
import cocotb
from cocotb.clock import Clock
from cocotb.triggers import (
    ClockCycles,
    FallingEdge,
    RisingEdge,
    ReadOnly,
)

import numpy as np

from golden_model import (
    reference_convolution,
    generate_test_image,
)


IMAGE_WIDTH = 32
IMAGE_HEIGHT = 32


# Maps the row-major NumPy kernel to the RTL ports.
COEFFICIENT_PORTS = [
    "coeff_00", "coeff_01", "coeff_02",
    "coeff_10", "coeff_11", "coeff_12",
    "coeff_20", "coeff_21", "coeff_22",
]

async def reset_dut(dut):
    # Wait until the next falling edge before driving inputs.
    await FallingEdge(dut.clk)

    dut.reset.value = 1
    dut.pixel_valid.value = 0
    dut.pixel_in.value = 0

    # Hold reset for five clock cycles.
    await ClockCycles(dut.clk, 5)

    # Deassert reset on a falling edge.
    await FallingEdge(dut.clk)
    dut.reset.value = 0

    # Allow the DUT to resume normal operation.
    await ClockCycles(dut.clk, 1)

def configure_kernel(dut, kernel):

    coefficients = kernel.flatten()

    for port_name, coefficient in zip(
        COEFFICIENT_PORTS, coefficients
    ):
        # Convert signed coefficient to its 8-bit
        # two's-complement representation.
        getattr(dut, port_name).value = int(coefficient) & 0xFF


def read_result(dut):

    # Convert the 32-bit output to a signed integer.
    return dut.result.value.to_signed()


async def run_cycle(dut, pixel=None):

    """
    Execute one clock cycle.

    pixel=None means that no valid pixel is supplied.
    """

    await FallingEdge(dut.clk)

    if pixel is None:
        dut.pixel_valid.value = 0
        dut.pixel_in.value = 0

    else:
        dut.pixel_valid.value = 1
        dut.pixel_in.value = int(pixel)

    await RisingEdge(dut.clk)
    await ReadOnly()

    if int(dut.result_valid.value):
        return read_result(dut)

    return None


async def run_convolution_test(
    dut,
    image_pattern,
    kernel,
    gap_interval=0,
    gap_cycles=0,
):

    image = generate_test_image(
        IMAGE_WIDTH,
        IMAGE_HEIGHT,
        image_pattern,
    )

    expected = reference_convolution(image, kernel)
    expected_flat = expected.flatten()

    expected_count = len(expected_flat)
    observed_count = 0

    print("")
    print("----------------------------------------")
    print(f"Image pattern : {image_pattern}")
    print(f"Kernel:\n{kernel}")
    print(f"Expected outputs: {expected_count}")
    print("----------------------------------------")

    await reset_dut(dut)
    configure_kernel(dut, kernel)

    async def check_output(value):

        nonlocal observed_count

        if observed_count >= expected_count:
            raise AssertionError(
                f"Unexpected extra output: {value}"
            )

        expected_value = int(expected_flat[observed_count])

        if value != expected_value:
            raise AssertionError(
                f"Mismatch at output {observed_count}: "
                f"expected {expected_value}, got {value}"
            )

        observed_count += 1

    # Send pixels in row-major order.
    pixel_stream = image.flatten()

    for index, pixel in enumerate(pixel_stream):

        value = await run_cycle(dut, pixel)

        if value is not None:
            await check_output(value)

        # Optional input gaps.
        if (
            gap_interval > 0
            and (index + 1) % gap_interval == 0
            and index + 1 < len(pixel_stream)
        ):

            for _ in range(gap_cycles):

                value = await run_cycle(dut)

                if value is not None:
                    await check_output(value)

    # Stop the input stream.
    for _ in range(10):

        value = await run_cycle(dut)

        if value is not None:
            await check_output(value)

    # Check the final output count.
    assert observed_count == expected_count, (
        f"Output count mismatch: "
        f"expected {expected_count}, "
        f"observed {observed_count}"
    )

    print(f"Observed outputs: {observed_count}")
    print("TEST PASSED")


@cocotb.test()
async def test_convolution_3x3(dut):

    print("Starting cocotb 3x3 convolution verification")

    cocotb.start_soon(
        Clock(dut.clk, 10, unit="ns").start()
    )

    # Sharpening kernel.
    sharpen = np.array([
        [ 0, -1,  0],
        [-1,  5, -1],
        [ 0, -1,  0],
    ], dtype=np.int8)

    # All-ones kernel.
    all_ones = np.ones((3, 3), dtype=np.int8)

    # Mixed signed coefficients.
    mixed = np.array([
        [ 1, -2,  3],
        [-4,  5, -6],
        [ 7, -8,  9],
    ], dtype=np.int8)

    # Minimum coefficient.
    minimum = np.full((3, 3), -128, dtype=np.int8)

    # Maximum coefficient.
    maximum = np.full((3, 3), 127, dtype=np.int8)

    # Test 1: Gradient + sharpening.
    await run_convolution_test(
        dut,
        "gradient",
        sharpen,
    )

    # Test 2: Checkerboard + all ones.
    await run_convolution_test(
        dut,
        "checkerboard",
        all_ones,
        gap_interval=37,
        gap_cycles=2,
    )

    # Test 3: Impulse + mixed signed coefficients.
    await run_convolution_test(
        dut,
        "impulse",
        mixed,
    )

    # Test 4: Random image + minimum coefficients.
    await run_convolution_test(
        dut,
        "random",
        minimum,
        gap_interval=73,
        gap_cycles=3,
    )

    # Test 5: Random image + maximum coefficients.
    await run_convolution_test(
        dut,
        "random",
        maximum,
    )

    print("")
    print("========================================")
    print("ALL COCOTB TESTS PASSED")
    print("========================================")

