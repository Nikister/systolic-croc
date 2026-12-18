#!/usr/bin/env bash
set -euo pipefail

# Run from the directory containing your cocotb Makefile and test_image_conv_nm.py.
SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
cd "$SCRIPT_DIR"

PIXEL_WIDTH="${PIXEL_WIDTH:-8}"
COEFF_WIDTH="${COEFF_WIDTH:-8}"
ACC_WIDTH="${ACC_WIDTH:-32}"

RUN_ID="$(date +%Y%m%d_%H%M%S)"
LOG_DIR="sim_logs/conv_${RUN_ID}"
mkdir -p "$LOG_DIR"

PASSED=0
FAILED=0

run_config() {
    local stage="$1"
    local label="$2"
    local img_w="$3"
    local img_h="$4"
    local ker_r="$5"
    local ker_c="$6"
    local extra_env="${7:-}"

    local sim_build_dir="sim_build/conv_${img_w}x${img_h}_${ker_r}x${ker_c}_${label}"
    local log_file="${LOG_DIR}/${stage}_${label}_${img_w}x${img_h}_${ker_r}x${ker_c}.log"

    echo "============================================================"
    echo "[${stage}] ${label}: image=${img_w}x${img_h}, kernel=${ker_r}x${ker_c}"
    echo "Log: ${log_file}"
    echo "============================================================"

    # Clean stale build artifacts for this configuration before compiling.
    rm -rf "$sim_build_dir"

    set +e
    if [[ -n "$extra_env" ]]; then
        # shellcheck disable=SC2086
        env $extra_env \
            IMAGE_WIDTH="$img_w" \
            IMAGE_HEIGHT="$img_h" \
            KERNEL_ROWS="$ker_r" \
            KERNEL_COLS="$ker_c" \
            PIXEL_WIDTH="$PIXEL_WIDTH" \
            COEFF_WIDTH="$COEFF_WIDTH" \
            ACC_WIDTH="$ACC_WIDTH" \
            SIM_BUILD="$sim_build_dir" \
            make -f Makefile.image_conv_nm SIM=verilator >"$log_file" 2>&1
        rc=$?
    else
        IMAGE_WIDTH="$img_w" \
        IMAGE_HEIGHT="$img_h" \
        KERNEL_ROWS="$ker_r" \
        KERNEL_COLS="$ker_c" \
        PIXEL_WIDTH="$PIXEL_WIDTH" \
        COEFF_WIDTH="$COEFF_WIDTH" \
        ACC_WIDTH="$ACC_WIDTH" \
        SIM_BUILD="$sim_build_dir" \
        make -f Makefile.image_conv_nm SIM=verilator >"$log_file" 2>&1
        rc=$?
    fi
    set -e

    if [[ $rc -eq 0 ]]; then
        echo "PASS: [${stage}] ${label} (${img_w}x${img_h}, ${ker_r}x${ker_c})"
        PASSED=$((PASSED + 1))
    else
        echo "FAIL (exit=${rc}): [${stage}] ${label} (${img_w}x${img_h}, ${ker_r}x${ker_c})"
        echo "--- Last 25 lines of log ---"
        tail -n 25 "$log_file" || true
        FAILED=$((FAILED + 1))
    fi
}

# ------------------------------------------------------------
# Stage A: Parameter configurations (8x8 image)
# ------------------------------------------------------------
run_config "stage_a" "cfg1_min_kernel"      8 8 1 1
run_config "stage_a" "cfg2_horiz_only"      8 8 1 5
run_config "stage_a" "cfg3_vert_only"       8 8 5 1
run_config "stage_a" "cfg4_wide_rect"       8 8 3 5
run_config "stage_a" "cfg5_tall_rect"       8 8 5 3
run_config "stage_a" "cfg6_near_full_img"   8 8 5 8

# ------------------------------------------------------------
# Stage B: Control logic (default 32x32 image, 3x3 kernel)
# ------------------------------------------------------------
# Pass a control-suite selector if your cocotb testbench reads TEST_SUITE
# (or uses separate @cocotb.test() functions / COCOTB_TESTCASE).
run_config "stage_b" "ctrl_logic_32x32_3x3" 32 32 3 3 "TEST_SUITE=control"

echo ""
echo "Summary: ${PASSED} passed, ${FAILED} failed. Logs saved in ${LOG_DIR}"

if [[ $FAILED -ne 0 ]]; then
    exit 1
fi
