
import os
import random

import cocotb
from cocotb.clock import Clock
from cocotb.triggers import FallingEdge, RisingEdge, ReadOnly, Timer

from golden_model_image_window import ImageWindowReference


IMAGE_WIDTH = int(os.getenv("IMAGE_WIDTH", "8"))
IMAGE_HEIGHT = int(os.getenv("IMAGE_HEIGHT", "8"))

KERNEL_ROWS = int(os.getenv("KERNEL_ROWS", "3"))
KERNEL_COLS = int(os.getenv("KERNEL_COLS", "3"))

PIXEL_WIDTH = int(os.getenv("PIXEL_WIDTH", "8"))
PIXEL_MAX = (1 << PIXEL_WIDTH) - 1


class ImageWindowTester:

    def __init__(self, dut):

        self.dut = dut

        self.reference = ImageWindowReference(
            image_width=IMAGE_WIDTH,
            image_height=IMAGE_HEIGHT,
            kernel_rows=KERNEL_ROWS,
            kernel_cols=KERNEL_COLS
        )
        self.last_observed_window = None
        self.last_valid_window = None
        self.cycle_number = 0

    def read_window(self):
        return [
            [
                int(self.dut.pixel_window[r][c].value)
                for c in range(KERNEL_COLS)
            ]
            for r in range(KERNEL_ROWS)
        ]

    async def reset(self):

        dut = self.dut

        # Assert reset on a falling clock edge.
        await FallingEdge(dut.clk)
    
        reset_before = int(dut.reset.value)
 

        assert reset_before == 0, (
            f"Reset was already asserted before reset(): {reset_before}"
        )

        dut.reset.value = 1
        dut.pixel_valid.value = 0
        dut.pixel_in.value = 0

        # Allow the asynchronous reset to propagate.
        await Timer(1, unit="ns")

        # Check whether asynchronous reset cleared the registers
        # before the next rising clock edge.
        async_reset_window = self.read_window()

        dut._log.info(
            f"Window immediately after reset assertion: "
            f"{async_reset_window}"
        )

        reset_after = int(dut.reset.value)


        assert reset_after == 1, "Reset signal was not asserted!"

        await RisingEdge(dut.clk)
        await ReadOnly()

        assert int(dut.window_valid.value) == 0, (
            "window_valid was not cleared by reset."
        )

        # All horizontal window registers are reset.
        for r in range(KERNEL_ROWS):
            for c in range(KERNEL_COLS):

                actual = int(dut.pixel_window[r][c].value)

                assert actual == 0, (
                    f"Window register [{r}][{c}] was not reset: "
                    f"got {actual}"
                )

        actual_window = self.read_window()

        self.reference.reset()
        self.last_observed_window = actual_window
        self.last_valid_window = None

        # Deassert reset on a falling edge.
        await FallingEdge(dut.clk)
        dut.reset.value = 0

    async def cycle(self, pixel_valid, pixel_in=0):

        dut = self.dut

        await FallingEdge(dut.clk)

        dut.pixel_valid.value = int(pixel_valid)
        dut.pixel_in.value = pixel_in

        await RisingEdge(dut.clk)
        await ReadOnly()

        self.cycle_number += 1

        expected_valid, expected_window = self.reference.step(
            pixel_valid=pixel_valid,
            pixel_in=pixel_in
        )

        actual_valid = int(dut.window_valid.value)

        assert actual_valid == int(expected_valid), (
            f"Cycle {self.cycle_number}: window_valid mismatch. "
            f"Expected {int(expected_valid)}, got {actual_valid}. "
            f"Input valid={pixel_valid}, pixel={pixel_in}, "
            f"reference coordinates after step="
            f"({self.reference.x}, {self.reference.y})"
        )

        actual_window = self.read_window()

        # Check the contents whenever a complete window exists.
        if expected_valid:
            assert actual_window == expected_window, (
                f"\nCycle {self.cycle_number}: window mismatch."
                f"\nExpected: {expected_window}"
                f"\nActual:   {actual_window}"
            )

        # When pixel_valid is low, the window registers must
        # hold their values from the previous clock cycle.
        if not pixel_valid and self.last_observed_window is not None:
            assert actual_window == self.last_observed_window, (
                f"\nCycle {self.cycle_number}: window changed "
                f"during an invalid input cycle."
                f"\nPrevious: {self.last_observed_window}"
                f"\nActual:   {actual_window}"
            )

        # Update the snapshot after EVERY cycle.
        self.last_observed_window = actual_window
        return expected_valid

    async def idle(self, cycles=1):

        for _ in range(cycles):
            await self.cycle(pixel_valid=False, pixel_in=0)

    async def send_frame(self, pixels, gap_probability=0.0, seed=1234):

        if len(pixels) != IMAGE_WIDTH * IMAGE_HEIGHT:
            raise ValueError("Incorrect number of pixels.")

        rng = random.Random(seed)

        count_before = self.reference.valid_window_count

        for pixel in pixels:

            # Optionally insert an invalid cycle before this pixel.
            if rng.random() < gap_probability:

                garbage_pixel = rng.randint(0, PIXEL_MAX)

                await self.cycle(
                    pixel_valid=False,
                    pixel_in=garbage_pixel
                )

            await self.cycle(
                pixel_valid=True,
                pixel_in=pixel
            )

        # Allow the output to settle and verify that valid
        # is deasserted during idle cycles.
        await self.idle(cycles=3)

        count_after = self.reference.valid_window_count
        generated_windows = count_after - count_before

        expected_count = (
            (IMAGE_WIDTH - KERNEL_COLS + 1)
            * (IMAGE_HEIGHT - KERNEL_ROWS + 1)
        )

        assert generated_windows == expected_count, (
            f"Incorrect number of windows: "
            f"expected {expected_count}, got {generated_windows}"
        )

        return generated_windows


def make_gradient():
    return [
        ((y * 29) + (x * 17)) & PIXEL_MAX
        for y in range(IMAGE_HEIGHT)
        for x in range(IMAGE_WIDTH)
    ]


def make_constant(value):
    return [
        value
        for _ in range(IMAGE_WIDTH * IMAGE_HEIGHT)
    ]


def make_random(seed):
    rng = random.Random(seed)

    return [
        rng.randint(0, PIXEL_MAX)
        for _ in range(IMAGE_WIDTH * IMAGE_HEIGHT)
    ]


@cocotb.test()
async def test_image_window_nm(dut):

    dut._log.info(
        f"Testing image_window_nm: "
        f"image={IMAGE_WIDTH}x{IMAGE_HEIGHT}, "
        f"kernel={KERNEL_ROWS}x{KERNEL_COLS}, "
        f"pixel_width={PIXEL_WIDTH}"
    )

    tester = ImageWindowTester(dut)

    clock = Clock(dut.clk, 10, unit="ns")
    cocotb.start_soon(clock.start())

    # ------------------------------------------------
    # Initial reset
    # ------------------------------------------------

    await tester.reset()

    # ------------------------------------------------
    # TEST 1: Gradient image
    # ------------------------------------------------

    dut._log.info("TEST 1: Gradient image with input gaps")

    await tester.send_frame(
        pixels=make_gradient(),
        gap_probability=0.20,
        seed=1001
    )

    # ------------------------------------------------
    # TEST 2: All-zero image
    # ------------------------------------------------

    dut._log.info("TEST 2: All-zero image")

    await tester.send_frame(
        pixels=make_constant(0),
        gap_probability=0.0,
        seed=1002
    )

    # ------------------------------------------------
    # TEST 3: Maximum-value image
    # ------------------------------------------------

    dut._log.info("TEST 3: All-maximum image")

    await tester.send_frame(
        pixels=make_constant(PIXEL_MAX),
        gap_probability=0.10,
        seed=1003
    )

    # ------------------------------------------------
    # TEST 4: Random image
    # ------------------------------------------------

    dut._log.info("TEST 4: Random image")

    await tester.send_frame(
        pixels=make_random(seed=2001),
        gap_probability=0.25,
        seed=1004
    )

    # ------------------------------------------------
    # TEST 5: Reset during an incomplete image
    # ------------------------------------------------

    dut._log.info("TEST 5: Reset during image transmission")

    partial_pixels = make_gradient()

    partial_count = min(
        IMAGE_WIDTH * IMAGE_HEIGHT - 1,
        2 * IMAGE_WIDTH + 3
    )

    for pixel in partial_pixels[:partial_count]:
        await tester.cycle(
            pixel_valid=True,
            pixel_in=pixel
        )

    # Reset discards the partially received image.
    await tester.reset()

    # Send a new complete image after reset.
    dut._log.info("Sending a complete image after reset")

    await tester.send_frame(
        pixels=make_random(seed=3001),
        gap_probability=0.15,
        seed=1005
    )

    dut._log.info(
        "All image_window_nm tests passed."
    )

