#!/bin/bash
set -o pipefail
# Output file
OUTPUT_FILE="imagewindowtest.txt"

# Clear/create the output file
> "$OUTPUT_FILE"

# Counters for summary
TOTAL_TESTS=0
PASSED_TESTS=0
FAILED_TESTS=0
FAILED_LIST=""

# Function to run a test and save output
run_test() {
    TOTAL_TESTS=$((TOTAL_TESTS + 1))

    echo "===================================================================" | tee -a "$OUTPUT_FILE"
    echo "TEST $TOTAL_TESTS: KERNEL_ROWS=$1 KERNEL_COLS=$2 ${3:+IMAGE_WIDTH=$3 IMAGE_HEIGHT=$4}" | tee -a "$OUTPUT_FILE"
    echo "Command: make -f Makefile.image_window_nm SIM=verilator $*" | tee -a "$OUTPUT_FILE"
    echo "-------------------------------------------------------------------" | tee -a "$OUTPUT_FILE"

    # Run the make command and capture output
    if make -f Makefile.image_window_nm SIM=verilator "$@" 2>&1 | tee -a "$OUTPUT_FILE"; then
        echo "" | tee -a "$OUTPUT_FILE"
        echo "✓ TEST $TOTAL_TESTS PASSED" | tee -a "$OUTPUT_FILE"
        PASSED_TESTS=$((PASSED_TESTS + 1))
    else
        echo "" | tee -a "$OUTPUT_FILE"
        echo "✗ TEST $TOTAL_TESTS FAILED" | tee -a "$OUTPUT_FILE"
        FAILED_TESTS=$((FAILED_TESTS + 1))
        FAILED_LIST="$FAILED_LIST\n  Test $TOTAL_TESTS: $*"
    fi

    echo "" | tee -a "$OUTPUT_FILE"
    echo "" | tee -a "$OUTPUT_FILE"
}

echo "Image Window NM Tests - Started: $(date)" | tee -a "$OUTPUT_FILE"
echo "===================================================================" | tee -a "$OUTPUT_FILE"
echo "" | tee -a "$OUTPUT_FILE"

# Test 1-7: Default image dimensions
run_test KERNEL_ROWS=1 KERNEL_COLS=1
run_test KERNEL_ROWS=1 KERNEL_COLS=5
run_test KERNEL_ROWS=5 KERNEL_COLS=1
run_test KERNEL_ROWS=3 KERNEL_COLS=5
run_test KERNEL_ROWS=5 KERNEL_COLS=3
run_test KERNEL_ROWS=5 KERNEL_COLS=5
run_test KERNEL_ROWS=5 KERNEL_COLS=8

# Test 8-9: Custom image dimensions
run_test IMAGE_WIDTH=32 IMAGE_HEIGHT=32 KERNEL_ROWS=3 KERNEL_COLS=3
run_test IMAGE_WIDTH=16 IMAGE_HEIGHT=12 KERNEL_ROWS=5 KERNEL_COLS=3

echo "===================================================================" | tee -a "$OUTPUT_FILE"
echo "TEST SUMMARY" | tee -a "$OUTPUT_FILE"
echo "===================================================================" | tee -a "$OUTPUT_FILE"
echo "Total tests: $TOTAL_TESTS" | tee -a "$OUTPUT_FILE"
echo "Passed:      $PASSED_TESTS" | tee -a "$OUTPUT_FILE"
echo "Failed:      $FAILED_TESTS" | tee -a "$OUTPUT_FILE"

if [ $FAILED_TESTS -gt 0 ]; then
    echo "" | tee -a "$OUTPUT_FILE"
    echo "Failed tests:" | tee -a "$OUTPUT_FILE"
    echo -e "$FAILED_LIST" | tee -a "$OUTPUT_FILE"
fi

echo "===================================================================" | tee -a "$OUTPUT_FILE"
echo "Image Window NM Tests - Completed: $(date)" | tee -a "$OUTPUT_FILE"

# Exit with failure code if any test failed
if [ $FAILED_TESTS -gt 0 ]; then
    exit 1
fi
exit 0
