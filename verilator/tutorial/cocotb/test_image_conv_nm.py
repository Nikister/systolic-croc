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




    async def run_incomplete_image_test(self, image, coeff):
        """
        Send the first half of an image, pause and verify that the
        transaction remains incomplete, then send the remaining pixels.
        """


        self.results = []
        self.done_count = 0


        await self.set_coefficients(coeff)
        await self.start_transaction()


        input_pixels = self.reference.flatten(image)


        split_index = TOTAL_INPUT_PIXELS // 2


        # This test splits the image at a row boundary.
        assert split_index % IMAGE_WIDTH == 0, (
            "The incomplete-image test expects the split "
            "to occur at a row boundary"
        )


        # --------------------------------------------------------
        # Phase 1: Send the first half of the image
        # --------------------------------------------------------


        for pixel in input_pixels[:split_index]:
            await self.step(
                pixel_valid=1,
                pixel_in=pixel
            )


        assert self.done_count == 0, (
            "done asserted before the complete image was received"
        )


        # Calculate how many complete output rows should be available.
        received_rows = split_index // IMAGE_WIDTH


        expected_partial_rows = max(
            0,
            received_rows - KERNEL_ROWS + 1
        )


        expected_partial_outputs = expected_partial_rows * OUTPUT_WIDTH


        # --------------------------------------------------------
        # Phase 2: Pause input and allow the pipeline to drain
        # --------------------------------------------------------


        pipeline_latency = (
            KERNEL_COLS
            + max(0, (KERNEL_ROWS - 1).bit_length())
        )


        drain_cycles = pipeline_latency + 4
        idle_cycles = 10


        for i in range(drain_cycles + idle_cycles):


            result_valid, _, done = await self.step()


            assert not done, (
                "done asserted during incomplete-image pause"
            )


            # Once the pipeline has drained, no more results
            # should be produced without additional input pixels.
            if i >= drain_cycles:
                assert not result_valid, (
                    "Unexpected result after pipeline drained"
                )


        assert self.done_count == 0


        assert len(self.results) == expected_partial_outputs, (
            f"Expected {expected_partial_outputs} partial results, "
            f"received {len(self.results)}"
        )


        # --------------------------------------------------------
        # Phase 3: Send the remaining half of the image
        # --------------------------------------------------------


        for pixel in input_pixels[split_index:]:
            await self.step(
                pixel_valid=1,
                pixel_in=pixel
            )


        # --------------------------------------------------------
        # Phase 4: Wait for the final convolution result
        # --------------------------------------------------------


        timeout = 2000
        cycles = 0
        done = 0


        while not done and cycles < timeout:
            _, _, done = await self.step()
            cycles += 1


        assert done, (
            f"Timeout waiting for completion after {cycles} cycles "
            f"(results={len(self.results)}/{TOTAL_OUTPUTS})"
        )


        # Allow the active state to clear.
        await self.step()


        # --------------------------------------------------------
        # Phase 5: Verify the complete transaction
        # --------------------------------------------------------


        expected_matrix = self.reference.convolve(image, coeff)
        expected_results = self.reference.flatten(expected_matrix)


        assert len(self.results) == TOTAL_OUTPUTS, (
            f"Expected {TOTAL_OUTPUTS} results, "
            f"received {len(self.results)}"
        )


        assert self.done_count == 1, (
            f"Expected one done pulse, received {self.done_count}"
        )


        for index, (actual, expected) in enumerate(
            zip(self.results, expected_results)
        ):
            assert actual == expected, (
                f"Output mismatch at index {index}: "
                f"actual={actual}, expected={expected}"
            )

    async def run_extra_pixels_test(self, image, coeff):
        """Send extra valid pixels after TOTAL_INPUT_PIXELS and verify they are ignored."""
        expected_results = self.reference.flatten(self.reference.convolve(image, coeff))
        self.results = []
        self.done_count = 0

        await self.set_coefficients(coeff)
        await self.start_transaction()

        for pixel in self.reference.flatten(image):
            await self.step(pixel_valid=1, pixel_in=pixel)

        # Drive extra valid pixels immediately after the configured image size
        for extra in range(32):
            _, _, done_now = await self.step(
                pixel_valid=1,
                pixel_in=(extra * 17) & ((1 << PIXEL_WIDTH) - 1),
            )
            if len(self.results) < TOTAL_OUTPUTS:
                assert not done_now, "Early done asserted while driving extra pixels"

        timeout = 2000
        cycles = 0
        while self.done_count == 0 and cycles < timeout:
            await self.step()
            cycles += 1

        await self.step()
        assert self.done_count == 1, f"Expected 1 done pulse, got {self.done_count}"
        assert self.results == expected_results, "Extra pixels corrupted convolution results"

    async def run_start_while_busy_test(self, image, coeff):
        """Pulse start=1 mid-transaction and verify it is ignored."""
        expected_results = self.reference.flatten(self.reference.convolve(image, coeff))
        input_pixels = self.reference.flatten(image)
        self.results = []
        self.done_count = 0

        await self.set_coefficients(coeff)
        await self.start_transaction()

        mid = len(input_pixels) // 2
        for pixel in input_pixels[:mid]:
            await self.step(pixel_valid=1, pixel_in=pixel)

        # Pulse start while busy (with and without pixel_valid)
        await self.step(pixel_valid=0, start=1)
        await self.step(pixel_valid=1, pixel_in=input_pixels[mid], start=1)

        for pixel in input_pixels[mid + 1:]:
            await self.step(pixel_valid=1, pixel_in=pixel)

        timeout = 2000
        cycles = 0
        while self.done_count == 0 and cycles < timeout:
            await self.step()
            cycles += 1

        await self.step()
        assert self.done_count == 1, f"Expected 1 done pulse, got {self.done_count}"
        assert self.results == expected_results, "start while busy disrupted active transaction"

    async def run_start_during_drain_test(self, image, coeff):
        """
        Send a complete image, then pulse start while the MAC
        pipeline is still draining. The new start must be ignored.
        """

        expected_results = self.reference.flatten(
            self.reference.convolve(image, coeff)
        )

        input_pixels = self.reference.flatten(image)

        self.results = []
        self.done_count = 0

        await self.set_coefficients(coeff)
        await self.start_transaction()

        # --------------------------------------------------------
        # Phase 1: Send the complete image
        # --------------------------------------------------------

        for pixel in input_pixels:
            await self.step(
                pixel_valid=1,
                pixel_in=pixel
            )

        # --------------------------------------------------------
        # Phase 2: Confirm that the transaction is still active
        # --------------------------------------------------------

        assert self.done_count == 0, (
            "Transaction completed immediately after the final input pixel"
        )

        assert len(self.results) < TOTAL_OUTPUTS, (
            "All convolution results were produced before the drain test"
        )

        # --------------------------------------------------------
        # Phase 3: Attempt to start another transaction during drain
        # --------------------------------------------------------

        await self.step(start=1)

        # --------------------------------------------------------
        # Phase 4: Drain the original transaction
        # --------------------------------------------------------

        timeout = 1000
        cycles = 0

        while self.done_count == 0 and cycles < timeout:
            await self.step()
            cycles += 1

        assert self.done_count == 1, (
            f"Expected one done pulse, received {self.done_count}"
        )

        # Allow the top-level active flag to clear.
        await self.step()

        # --------------------------------------------------------
        # Phase 5: Verify the original transaction
        # --------------------------------------------------------

        assert len(self.results) == TOTAL_OUTPUTS, (
            f"Expected {TOTAL_OUTPUTS} results, "
            f"received {len(self.results)}"
        )

        assert self.done_count == 1, (
            f"Expected exactly one done pulse, received {self.done_count}"
        )

        for index, (actual, expected) in enumerate(
            zip(self.results, expected_results)
        ):
            assert actual == expected, (
                f"Output mismatch at index {index}: "
                f"actual={actual}, expected={expected}"
            )

    async def run_reset_during_drain_test(self, image, coeff):
        """
        Send a complete image, then assert reset while the MAC
        pipeline is still producing convolution results.

        After reset, verify that no stale results are produced
        and that a new transaction completes correctly.
        """

        input_pixels = self.reference.flatten(image)

        self.results = []
        self.done_count = 0

        await self.set_coefficients(coeff)
        await self.start_transaction()

        # --------------------------------------------------------
        # Phase 1: Send the complete image
        # --------------------------------------------------------

        for pixel in input_pixels:
            await self.step(
                pixel_valid=1,
                pixel_in=pixel
            )

        # --------------------------------------------------------
        # Phase 2: Wait for the first output during pipeline drain
        # --------------------------------------------------------

        timeout = 1000
        cycles = 0

        while len(self.results) == 0 and cycles < timeout:
            await self.step()
            cycles += 1

        assert len(self.results) > 0, (
            "No convolution results received before timeout"
        )

        assert self.done_count == 0, (
            "Transaction completed before reset could be asserted"
        )

        assert len(self.results) < TOTAL_OUTPUTS, (
            "All convolution results were produced before reset"
        )

        # --------------------------------------------------------
        # Phase 3: Assert reset during pipeline drain
        # --------------------------------------------------------

        await self.reset()

        # --------------------------------------------------------
        # Phase 4: Check that no stale results appear after reset
        # --------------------------------------------------------

        for cycle in range(20):
            await self.step()

            assert len(self.results) == 0, (
                f"Stale result detected after reset at cycle {cycle}"
            )

            assert self.done_count == 0, (
                f"Unexpected done pulse after reset at cycle {cycle}"
            )

        # --------------------------------------------------------
        # Phase 5: Verify recovery with a new transaction
        # --------------------------------------------------------

        await self.run_transaction(image, coeff)

    async def run_reset_during_transmission_test(self, image, coeff):
        """Assert reset mid-stream, confirm no stale outputs, then run a clean transaction."""
        input_pixels = self.reference.flatten(image)
        self.results = []
        self.done_count = 0

        await self.set_coefficients(coeff)
        await self.start_transaction()

        for pixel in input_pixels[: TOTAL_INPUT_PIXELS // 2]:
            await self.step(pixel_valid=1, pixel_in=pixel)

        # Abort mid-transaction via reset
        await self.reset()

        # Verify idle cycles after reset emit no stale results or done
        for _ in range(20):
            result_valid, _, done = await self.step()
            assert not result_valid, "Stale result_valid observed after mid-stream reset"
            assert not done, "Stale done observed after mid-stream reset"

        # Verify a subsequent full transaction succeeds cleanly
        await self.run_transaction(image=image, coeff=coeff)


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

    selected = os.getenv("CONTROL_TEST", "all").lower()
    image = generate_random_image(seed=1001)
    coeff = generate_random_coefficients(seed=1002)

    async def test_input_gaps():
        await tester.run_transaction(
            image=generate_random_image(seed=1011),
            coeff=generate_random_coefficients(seed=1012),
            gap_probability=0.35,
            seed=2001,
        )

    async def test_incomplete_image():
        await tester.run_incomplete_image_test(image=image, coeff=coeff)

    async def test_extra_pixels():
        await tester.run_extra_pixels_test(image=image, coeff=coeff)

    async def test_start_while_busy():
        await tester.run_start_while_busy_test(image=image, coeff=coeff)

    async def test_start_during_drain():
        await tester.run_start_during_drain_test(image=image, coeff=coeff)
        
    async def test_reset_during_drain():
        await tester.run_reset_during_drain_test(image=image, coeff=coeff)

    async def test_reset_mid_stream():
        await tester.run_reset_during_transmission_test(image=image, coeff=coeff)

    async def test_back_to_back():
        await tester.run_transaction(
            image=generate_gradient_image(),
            coeff=generate_random_coefficients(seed=1021),
        )
        await tester.run_transaction(
            image=generate_random_image(seed=1022),
            coeff=generate_random_coefficients(seed=1023),
        )

    tests = {
        "input_gaps": ("Input gaps", test_input_gaps),
        "incomplete_image": ("Incomplete image", test_incomplete_image),
        "extra_pixels": ("Extra input pixels", test_extra_pixels),
        "start_while_busy": ("start while busy", test_start_while_busy),
        "start_during_drain": ("start during pipeline drain", test_start_during_drain),
        "reset_during_drain": ("reset during pipeline drain", test_reset_during_drain),
        "reset_mid_stream": ("Reset during image transmission", test_reset_mid_stream),
        "back_to_back": ("Back-to-back transactions", test_back_to_back),
    }

    if selected != "all" and selected not in tests:
        raise ValueError(f"Unknown CONTROL_TEST '{selected}'. Choose from: {list(tests.keys())}")

    to_run = tests.items() if selected == "all" else [(selected, tests[selected])]

    for key, (label, fn) in to_run:
        await tester.reset()
        dut._log.info(f"Starting control test: {label}")
        await fn()
        dut._log.info(f"PASS: {label}")

    dut._log.info("Selected control tests passed.")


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
