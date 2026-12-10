
import os
import random
import sys

import cocotb
from cocotb.clock import Clock
from cocotb.triggers import (
    FallingEdge,
    RisingEdge,
    ReadOnly,
    Timer,
)

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

from golden_model_mac_array import reference_mac_array


# ------------------------------------------------------------
# Configuration
# ------------------------------------------------------------

KERNEL_ROWS = int(os.getenv("KERNEL_ROWS", "3"))
KERNEL_COLS = int(os.getenv("KERNEL_COLS", "3"))

PIXEL_WIDTH = 8
COEFF_WIDTH = 8
ACC_WIDTH = 32

CLOCK_PERIOD_NS = 10

RANDOM_SEED = 54321
RANDOM_WINDOWS = 200


# ------------------------------------------------------------
# Utility functions
# ------------------------------------------------------------

def encode_signed(value, width):
    """Convert a signed integer into its fixed-width bit pattern."""
    return value & ((1 << width) - 1)


def decode_signed(signal):
    """Read a signed SystemVerilog output."""
    return signal.value.to_signed()


def expected_latency():
    """Calculate the expected pipeline latency of mac_array_nm."""
    reduction_levels = (KERNEL_ROWS - 1).bit_length()

    return KERNEL_COLS + reduction_levels


def generate_kernel(pattern):
    """Generate a coefficient matrix for a given test scenario."""

    kernel = [
        [0 for _ in range(KERNEL_COLS)]
        for _ in range(KERNEL_ROWS)
    ]

    if pattern == "identity":
        kernel[0][0] = 1

    elif pattern == "ones":
        for r in range(KERNEL_ROWS):
            for c in range(KERNEL_COLS):
                kernel[r][c] = 1

    elif pattern == "mixed":
        values = [-128, -7, -1, 0, 1, 5, 63, 127]

        for r in range(KERNEL_ROWS):
            for c in range(KERNEL_COLS):
                kernel[r][c] = values[
                    (r * KERNEL_COLS + c) % len(values)
                ]

    elif pattern == "minimum":
        for r in range(KERNEL_ROWS):
            for c in range(KERNEL_COLS):
                kernel[r][c] = -128

    elif pattern == "maximum":
        for r in range(KERNEL_ROWS):
            for c in range(KERNEL_COLS):
                kernel[r][c] = 127

    else:
        raise ValueError(f"Unknown kernel pattern: {pattern}")

    return kernel


def generate_pixel_window(rng, index):
    """Generate a rectangular pixel window."""

    boundary_values = [0, 1, 127, 128, 254, 255]

    window = [
        [0 for _ in range(KERNEL_COLS)]
        for _ in range(KERNEL_ROWS)
    ]

    for r in range(KERNEL_ROWS):
        for c in range(KERNEL_COLS):

            if index % 5 == 0:
                # Exercise pixel boundaries.
                pixel = boundary_values[
                    (index + r * KERNEL_COLS + c)
                    % len(boundary_values)
                ]

            elif index % 5 == 1:
                # All pixels zero.
                pixel = 0

            elif index % 5 == 2:
                # All pixels maximum.
                pixel = 255

            else:
                # Random unsigned pixel.
                pixel = rng.randint(0, 255)

            window[r][c] = pixel

    return window


def generate_valid_pattern(rng):
    """Generate valid/invalid input cycles."""

    # Approximately 80% valid cycles.
    return int(rng.random() >= 0.20)


# ------------------------------------------------------------
# DUT helpers
# ------------------------------------------------------------

async def reset_dut(dut):
    """Reset the MAC array and verify reset outputs."""

    await FallingEdge(dut.clk)

    dut.reset.value = 1
    dut.window_valid.value = 0

    for r in range(KERNEL_ROWS):
        for c in range(KERNEL_COLS):
            dut.pixel_window[r][c].value = 0
            dut.coeff[r][c].value = 0

    await Timer(1, unit="ns")
    await ReadOnly()

    assert int(dut.result_valid.value) == 0, (
        "result_valid was not cleared by reset"
    )

    assert decode_signed(dut.result) == 0, (
        "result was not cleared by reset"
    )

    # Deassert reset on a falling edge.
    await FallingEdge(dut.clk)
    dut.reset.value = 0

    await RisingEdge(dut.clk)
    await ReadOnly()

    assert int(dut.result_valid.value) == 0, (
        "result_valid should remain zero after reset"
    )


async def set_coefficients(dut, kernel):
    """Set the coefficient matrix and keep it stable."""

    await FallingEdge(dut.clk)

    for r in range(KERNEL_ROWS):
        for c in range(KERNEL_COLS):
            dut.coeff[r][c].value = encode_signed(
                kernel[r][c],
                COEFF_WIDTH
            )


async def run_cycle(
    dut,
    pixel_window,
    valid,
    expected_outputs,
    cycle_number
):
    """
    Drive one input window and check the corresponding output.

    expected_outputs maps output cycle numbers to expected values.
    """

    await FallingEdge(dut.clk)

    dut.window_valid.value = valid

    for r in range(KERNEL_ROWS):
        for c in range(KERNEL_COLS):
            dut.pixel_window[r][c].value = pixel_window[r][c]

    # Schedule the expected result at the exact output cycle.
    if valid:
        latency = expected_latency()

        expected_outputs[cycle_number + latency - 1] = (
            reference_mac_array(
                pixel_window,
                CURRENT_KERNEL,
                ACC_WIDTH
            )
        )

    await RisingEdge(dut.clk)
    await ReadOnly()

    observed_valid = int(dut.result_valid.value)

    expected_valid = int(cycle_number in expected_outputs)

    assert observed_valid == expected_valid, (
        f"Cycle {cycle_number}: result_valid mismatch: "
        f"expected {expected_valid}, observed {observed_valid}"
    )

    if expected_valid:
        expected_result = expected_outputs.pop(cycle_number)
        observed_result = decode_signed(dut.result)

        assert observed_result == expected_result, (
            f"Cycle {cycle_number}: result mismatch: "
            f"expected {expected_result}, observed {observed_result}; "
            f"valid input={valid}, "
            f"pixel window={pixel_window}"
        )


# The active kernel is assigned by run_scenario().
CURRENT_KERNEL = None


# ------------------------------------------------------------
# Test scenario
# ------------------------------------------------------------

async def run_scenario(dut, kernel_pattern, seed):
    global CURRENT_KERNEL

    CURRENT_KERNEL = generate_kernel(kernel_pattern)

    rng = random.Random(seed)

    print("\n----------------------------------------")
    print(f"Configuration : {KERNEL_ROWS}x{KERNEL_COLS}")
    print(f"Kernel pattern: {kernel_pattern}")
    print("Kernel:")

    for row in CURRENT_KERNEL:
        print(row)

    print(f"Expected latency: {expected_latency()} cycles")
    print("----------------------------------------")

    await reset_dut(dut)
    await set_coefficients(dut, CURRENT_KERNEL)

    expected_outputs = {}
    cycle_number = 0

    # Generate input windows with a mixture of valid and invalid cycles.
    for index in range(RANDOM_WINDOWS):

        pixel_window = generate_pixel_window(rng, index)
        valid = generate_valid_pattern(rng)

        await run_cycle(
            dut,
            pixel_window,
            valid,
            expected_outputs,
            cycle_number
        )

        cycle_number += 1

    # Drain the pipeline.
    zero_window = [
        [0 for _ in range(KERNEL_COLS)]
        for _ in range(KERNEL_ROWS)
    ]

    for _ in range(expected_latency() + 2):
        await run_cycle(
            dut,
            zero_window,
            0,
            expected_outputs,
            cycle_number
        )

        cycle_number += 1

    assert not expected_outputs, (
        f"Some expected outputs were not observed: {expected_outputs}"
    )

    print(
        f"Passed {RANDOM_WINDOWS} input cycles "
        f"with {kernel_pattern} coefficients"
    )


# ------------------------------------------------------------
# Main test
# ------------------------------------------------------------

@cocotb.test()
async def test_mac_array_nm(dut):

    cocotb.start_soon(
        Clock(
            dut.clk,
            CLOCK_PERIOD_NS,
            unit="ns"
        ).start()
    )

    print("\n========================================")
    print("Starting parameterized MAC array test")
    print(f"Configuration: {KERNEL_ROWS}x{KERNEL_COLS}")
    print("========================================")

    scenarios = [
        ("identity", 1001),
        ("ones", 1002),
        ("mixed", 1003),
        ("minimum", 1004),
        ("maximum", 1005),
    ]

    for pattern, seed in scenarios:
        await run_scenario(dut, pattern, seed)

    print("\n========================================")
    print("ALL MAC ARRAY TESTS PASSED")
    print("========================================")

