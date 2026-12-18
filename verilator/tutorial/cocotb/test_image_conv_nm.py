# test_image_conv_nm.py

import os
import random

import cocotb
from cocotb.clock import Clock
from cocotb.triggers import FallingEdge, RisingEdge, ReadOnly, Timer

from golden_model_image_conv import ImageConvReference


# ------------------------------------------------------------
# Configuration
# ------------------------------------------------------------

IMAGE_WIDTH = int(os.getenv("IMAGE_WIDTH", "32"))
IMAGE_HEIGHT = int(os.getenv("IMAGE_HEIGHT", "32"))

KERNEL_ROWS = int(os.getenv("KERNEL_ROWS", "3"))
KERNEL_COLS = int(os.getenv("KERNEL_COLS", "3"))

PIXEL_WIDTH = int(os.getenv("PIXEL_WIDTH", "8"))
COEFF_WIDTH = int(os.getenv("COEFF_WIDTH", "8"))
ACC_WIDTH = int(os.getenv("ACC_WIDTH", "32"))

TEST_SUITE = os.getenv("TEST_SUITE", "functional").lower()

TOTAL_INPUT_PIXELS = IMAGE_WIDTH * IMAGE_HEIGHT

OUTPUT_WIDTH = IMAGE_WIDTH - KERNEL_COLS + 1
OUTPUT_HEIGHT = IMAGE_HEIGHT - KERNEL_ROWS + 1

TOTAL_OUTPUTS = OUTPUT_WIDTH * OUTPUT_HEIGHT


# ------------------------------------------------------------
# Test driver
# ------------------------------------------------------------

class ImageConvTester:

    def __init__(self, dut):

        self.dut = dut

        self.reference = ImageConvReference(
            image_width=IMAGE_WIDTH,
            image_height=IMAGE_HEIGHT,
            kernel_rows=KERNEL_ROWS,
            kernel_cols=KERNEL_COLS,
            acc_width=ACC_WIDTH
        )

        self.results = []
        self.done_count = 0

    async def step(
        self,
        pixel_valid=0,
        pixel_in=0,
        start=0
    ):
        """Drive one cycle and sample the outputs."""

        await FallingEdge(self.dut.clk)

        self.dut.start.value = start
        self.dut.pixel_valid.value = pixel_valid
        self.dut.pixel_in.value = pixel_in

        await RisingEdge(self.dut.clk)
        await ReadOnly()

        result_valid = int(self.dut.result_valid.value)
        done = int(self.dut.done.value)

        result = None

        if result_valid:
            result = self.dut.result.value.to_signed()

            self.results.append(result)

        if done:
            self.done_count += 1

        # Completion must coincide with a valid result.
        assert not done or result_valid, (
            "done asserted without result_valid"
        )

        # Completion must occur with the final expected result.
        if done:
            assert len(self.results) == TOTAL_OUTPUTS, (
                f"done asserted after {len(self.results)} results; "
                f"expected {TOTAL_OUTPUTS}"
            )

        # The final result must coincide with done.
        if result_valid and len(self.results) == TOTAL_OUTPUTS:
            assert done, (
                "Final convolution result produced without done"
            )

        return result_valid, result, done

    async def reset(self):

        # Reset is asserted asynchronously.
        await FallingEdge(self.dut.clk)

        self.dut.start.value = 0
        self.dut.pixel_valid.value = 0
        self.dut.pixel_in.value = 0
        self.dut.reset.value = 0

        assert int(self.dut.reset.value) == 0

        self.dut.reset.value = 1

        await Timer(1, unit="ns")

        assert int(self.dut.reset.value) == 1

        assert int(self.dut.result_valid.value) == 0
        assert int(self.dut.done.value) == 0

        await RisingEdge(self.dut.clk)
        await ReadOnly()

        assert int(self.dut.result_valid.value) == 0
        assert int(self.dut.done.value) == 0

        await FallingEdge(self.dut.clk)
        self.dut.reset.value = 0

        self.results = []
        self.done_count = 0

    async def set_coefficients(self, coeff):

        await FallingEdge(self.dut.clk)

        mask = (1 << COEFF_WIDTH) - 1

        for r in range(KERNEL_ROWS):
            for c in range(KERNEL_COLS):

                self.dut.coeff[r][c].value = (
                    coeff[r][c] & mask
                )

    async def start_transaction(self):

        assert int(self.dut.done.value) == 0

        # Start is asserted for one clock cycle.
        await self.step(start=1)

        # The following cycle is the internal datapath reset cycle.
        await self.step(start=0)

    async def run_transaction(
        self,
        image,
        coeff,
        gap_probability=0.0,
        seed=12345
    ):
        """
        Run one complete image transaction and compare
        every convolution result against the golden model.
        """

        rng = random.Random(seed)

        expected_matrix = self.reference.convolve(image, coeff)
        expected_results = self.reference.flatten(expected_matrix)

        assert len(expected_results) == TOTAL_OUTPUTS

        self.results = []
        self.done_count = 0

        await self.set_coefficients(coeff)

        await self.start_transaction()

        # Send image pixels in raster order.
        input_pixels = self.reference.flatten(image)

        for pixel in input_pixels:

            if rng.random() < gap_probability:
                await self.step(pixel_valid=0)

            await self.step(
                pixel_valid=1,
                pixel_in=pixel
            )

        # Drain the remaining MAC pipeline.
        timeout = 1000
        cycles = 0
        done = 0

        while not done and cycles < timeout:

            _, _, done = await self.step()

            cycles += 1

        assert done, (
            f"Timeout waiting for done after {timeout} cycles"
        )

        # Allow the top-level active flag to clear before
        # starting another transaction.
        await self.step()

        assert self.done_count == 1, (
            f"Expected one done pulse, observed {self.done_count}"
        )

        assert len(self.results) == TOTAL_OUTPUTS, (
            f"Expected {TOTAL_OUTPUTS} results, "
            f"received {len(self.results)}"
        )

        # Compare every output in raster order.
        for index, (actual, expected) in enumerate(
            zip(self.results, expected_results)
        ):

            assert actual == expected, (
                f"Output mismatch at index {index}: "
                f"actual={actual}, expected={expected}"
            )


# ------------------------------------------------------------
# Test data generation
# ------------------------------------------------------------

def generate_gradient_image():

    return [
        [
            (y * IMAGE_WIDTH + x) % (1 << PIXEL_WIDTH)
            for x in range(IMAGE_WIDTH)
        ]
        for y in range(IMAGE_HEIGHT)
    ]


def generate_zero_image():

    return [
        [0 for _ in range(IMAGE_WIDTH)]
        for _ in range(IMAGE_HEIGHT)
    ]


def generate_max_image():

    maximum = (1 << PIXEL_WIDTH) - 1

    return [
        [maximum for _ in range(IMAGE_WIDTH)]
        for _ in range(IMAGE_HEIGHT)
    ]


def generate_random_image(seed=12345):

    rng = random.Random(seed)

    return [
        [
            rng.randint(0, (1 << PIXEL_WIDTH) - 1)
            for _ in range(IMAGE_WIDTH)
        ]
        for _ in range(IMAGE_HEIGHT)
    ]


def generate_impulse_image():

    image = generate_zero_image()

    image[IMAGE_HEIGHT // 2][IMAGE_WIDTH // 2] = (
        (1 << PIXEL_WIDTH) - 1
    )

    return image


def generate_random_coefficients(seed=54321):

    rng = random.Random(seed)

    minimum = -(1 << (COEFF_WIDTH - 1))
    maximum = (1 << (COEFF_WIDTH - 1)) - 1

    return [
        [
            rng.randint(minimum, maximum)
            for _ in range(KERNEL_COLS)
        ]
        for _ in range(KERNEL_ROWS)
    ]


def generate_constant_coefficients(value):

    return [
        [value for _ in range(KERNEL_COLS)]
        for _ in range(KERNEL_ROWS)
    ]


# ------------------------------------------------------------
# Functional and control test suites
# ------------------------------------------------------------

async def run_functional_suite(dut):

    cocotb.start_soon(
        Clock(dut.clk, 10, unit="ns").start()
    )

    tester = ImageConvTester(dut)

    await tester.reset()

    coeff_min = -(1 << (COEFF_WIDTH - 1))
    coeff_max = (1 << (COEFF_WIDTH - 1)) - 1

    test_cases = [
        (
            "Gradient with mixed coefficients",
            generate_gradient_image(),
            generate_random_coefficients(seed=1),
            0.0,
            1001
        ),
        (
            "Zero image with positive coefficients",
            generate_zero_image(),
            generate_constant_coefficients(coeff_max),
            0.0,
            1002
        ),
        (
            "Maximum image with positive coefficients",
            generate_max_image(),
            generate_constant_coefficients(coeff_max),
            0.0,
            1003
        ),
        (
            "Random image with minimum coefficients",
            generate_random_image(seed=2),
            generate_constant_coefficients(coeff_min),
            0.0,
            1004
        ),
        (
            "Impulse image with mixed coefficients",
            generate_impulse_image(),
            generate_random_coefficients(seed=3),
            0.0,
            1005
        ),
        (
            "Random image with random coefficients and input gaps",
            generate_random_image(seed=4),
            generate_random_coefficients(seed=4),
            0.20,
            1006
        )
    ]

    for (
        name,
        image,
        coeff,
        gap_probability,
        seed
    ) in test_cases:

        dut._log.info(f"Starting test: {name}")

        await tester.run_transaction(
            image=image,
            coeff=coeff,
            gap_probability=gap_probability,
            seed=seed
        )

        dut._log.info(f"PASS: {name}")

    dut._log.info(
        "All functional image_conv_nm tests passed."
    )


async def run_control_suite(dut):

    cocotb.start_soon(
        Clock(dut.clk, 10, unit="ns").start()
    )

    tester = ImageConvTester(dut)

    await tester.reset()

    # Add control-logic scenarios here:
    # 1. Input gaps (pixel_valid=0 cycles)
    # 2. Incomplete image (fewer than TOTAL_INPUT_PIXELS; no early done)
    # 3. Extra input pixels (extra pixel_valid=1 after TOTAL_INPUT_PIXELS ignored)
    # 4. start while busy (start=1 while active=1 ignored; current tx finishes)
    # 5. Reset during image transmission (reset=1 mid-stream clears state)
    # 6. Back-to-back transactions (new tx after previous completes)
    # 7. Single-cycle done (done asserted once with final valid result)
    raise NotImplementedError(
        "Implement control-logic assertions in run_control_suite"
    )


@cocotb.test()
async def test_image_conv_nm(dut):

    if TEST_SUITE == "functional":
        await run_functional_suite(dut)

    elif TEST_SUITE == "control":
        await run_control_suite(dut)

    elif TEST_SUITE == "all":
        await run_functional_suite(dut)
        await run_control_suite(dut)

    else:
        raise ValueError(
            f"Unknown TEST_SUITE value: {TEST_SUITE}"
        )
