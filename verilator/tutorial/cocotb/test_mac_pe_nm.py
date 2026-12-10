
import random

import cocotb
from cocotb.clock import Clock
from cocotb.triggers import (
    FallingEdge,
    RisingEdge,
    ReadOnly,
    Timer,
)

from golden_model_mac_pe import MacPeReference


# Default parameters of mac_pe_nm.
PIXEL_WIDTH = 8
COEFF_WIDTH = 8
ACC_WIDTH = 32

CLOCK_PERIOD_NS = 10


def encode_signed(value, width):
    """Convert a signed integer into its fixed-width bit pattern."""
    return value & ((1 << width) - 1)


def decode_signed(signal):
    """Read a signed SystemVerilog output."""
    return signal.value.to_signed()


async def reset_dut(dut, model):
    """Apply reset and verify the reset state."""

    await FallingEdge(dut.clk)

    dut.reset.value = 1
    dut.valid_in.value = 0
    dut.pixel_in.value = 0
    dut.coeff_in.value = 0
    dut.partial_sum_in.value = 0

    model.reset()

    # Allow asynchronous reset to propagate.
    await Timer(1, unit="ns")
    await ReadOnly()

    assert int(dut.valid_out.value) == 0, (
        "valid_out was not cleared by reset"
    )

    assert decode_signed(dut.partial_sum_out) == 0, (
        "partial_sum_out was not cleared by reset"
    )

    # Deassert reset away from the active clock edge.
    await FallingEdge(dut.clk)
    dut.reset.value = 0

    # Check the first clock after reset.
    await RisingEdge(dut.clk)
    await ReadOnly()

    assert int(dut.valid_out.value) == 0, (
        "valid_out should remain zero after reset"
    )


async def run_cycle(
    dut,
    model,
    valid_in,
    pixel_in,
    coeff_in,
    partial_sum_in,
    cycle_number
):
    """Drive one input transaction and compare the PE output."""

    # Drive inputs on the falling edge.
    await FallingEdge(dut.clk)

    dut.valid_in.value = int(bool(valid_in))
    dut.pixel_in.value = pixel_in
    dut.coeff_in.value = encode_signed(
        coeff_in,
        COEFF_WIDTH
    )
    dut.partial_sum_in.value = encode_signed(
        partial_sum_in,
        ACC_WIDTH
    )

    # Sample outputs after the active clock edge.
    await RisingEdge(dut.clk)
    await ReadOnly()

    expected_valid, expected_sum = model.step(
        valid_in=valid_in,
        pixel_in=pixel_in,
        coeff_in=coeff_in,
        partial_sum_in=partial_sum_in
    )

    observed_valid = int(dut.valid_out.value)
    observed_sum = decode_signed(dut.partial_sum_out)

    assert observed_valid == expected_valid, (
        f"Cycle {cycle_number}: valid_out mismatch: "
        f"expected {expected_valid}, observed {observed_valid}"
    )

    assert observed_sum == expected_sum, (
        f"Cycle {cycle_number}: partial_sum_out mismatch: "
        f"expected {expected_sum}, observed {observed_sum}; "
        f"inputs: valid={valid_in}, pixel={pixel_in}, "
        f"coeff={coeff_in}, partial_sum={partial_sum_in}"
    )


def make_directed_vectors():
    """Generate deterministic arithmetic test vectors."""

    vectors = []

    # Basic arithmetic.
    vectors.extend([
        (1, 0, 0, 0),
        (1, 10, 5, 0),
        (1, 10, -5, 0),
        (1, 255, 127, 1000),
        (1, 255, -128, -1000),
        (1, 1, -1, 0),
    ])

    # Test the full signed coefficient range.
    coeff_values = [-128, -127, -1, 0, 1, 126, 127]
    pixel_values = [0, 1, 127, 128, 254, 255]

    for pixel in pixel_values:
        for coeff in coeff_values:
            vectors.append((1, pixel, coeff, 0))

    # Test signed accumulator boundary behavior.
    acc_min = -(1 << (ACC_WIDTH - 1))
    acc_max = (1 << (ACC_WIDTH - 1)) - 1

    vectors.extend([
        (1, 255, 127, acc_max),
        (1, 255, -128, acc_min),
        (1, 255, 127, acc_min),
        (1, 255, -128, acc_max),
    ])

    # Invalid cycles: output must hold its previous value.
    vectors.extend([
        (0, 255, 127, acc_max),
        (0, 0, -128, acc_min),
        (1, 20, 10, 1234),
        (0, 255, -128, -500),
        (0, 10, 10, 0),
        (1, 0, -128, -1234),
    ])

    return vectors


def make_random_vectors(count, seed=12345):
    """Generate reproducible randomized test vectors."""

    rng = random.Random(seed)

    pixel_max = (1 << PIXEL_WIDTH) - 1
    coeff_min = -(1 << (COEFF_WIDTH - 1))
    coeff_max = (1 << (COEFF_WIDTH - 1)) - 1

    acc_min = -(1 << (ACC_WIDTH - 1))
    acc_max = (1 << (ACC_WIDTH - 1)) - 1

    vectors = []

    for _ in range(count):
        valid = rng.random() >= 0.20

        pixel = rng.randint(0, pixel_max)
        coeff = rng.randint(coeff_min, coeff_max)
        partial_sum = rng.randint(acc_min, acc_max)

        vectors.append((
            int(valid),
            pixel,
            coeff,
            partial_sum
        ))

    return vectors


@cocotb.test()
async def test_mac_pe_nm(dut):

    cocotb.start_soon(
        Clock(
            dut.clk,
            CLOCK_PERIOD_NS,
            unit="ns"
        ).start()
    )

    model = MacPeReference(
        pixel_width=PIXEL_WIDTH,
        coeff_width=COEFF_WIDTH,
        acc_width=ACC_WIDTH
    )

    print("\nStarting mac_pe_nm verification")

    await reset_dut(dut, model)

    # --------------------------------------------------
    # Test 1: Directed arithmetic and boundary vectors
    # --------------------------------------------------

    print("\nTEST 1: Directed arithmetic tests")

    directed_vectors = make_directed_vectors()

    for index, vector in enumerate(directed_vectors):
        await run_cycle(
            dut,
            model,
            *vector,
            cycle_number=index
        )

    print(f"Passed {len(directed_vectors)} directed vectors")

    # --------------------------------------------------
    # Test 2: Randomized arithmetic and valid behavior
    # --------------------------------------------------

    print("\nTEST 2: Randomized tests")

    random_vectors = make_random_vectors(
        count=1000,
        seed=12345
    )

    offset = len(directed_vectors)

    for index, vector in enumerate(random_vectors):
        await run_cycle(
            dut,
            model,
            *vector,
            cycle_number=offset + index
        )

    print(f"Passed {len(random_vectors)} randomized vectors")

    # --------------------------------------------------
    # Test 3: Reset during operation
    # --------------------------------------------------

    print("\nTEST 3: Reset during operation")

    # First produce a non-zero result.
    await run_cycle(
        dut, model,
        1, 100, 10, 500,
        cycle_number=offset + len(random_vectors)
    )

    # Reset must clear both registered outputs.
    await reset_dut(dut, model)

    # Check normal operation after reset.
    await run_cycle(
        dut, model,
        1, 10, -10, 100,
        cycle_number=offset + len(random_vectors) + 1
    )

    print("\n========================================")
    print("ALL MAC PE TESTS PASSED")
    print("========================================")

