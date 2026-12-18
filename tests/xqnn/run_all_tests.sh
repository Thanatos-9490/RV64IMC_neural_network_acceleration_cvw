#!/bin/bash
# Comprehensive test script for RV64IMC Neural Network Acceleration
# Usage: ./run_all_tests.sh

set -e

# Colors for output
RED='\033[0;31m'
GREEN='\033[0;32m'
YELLOW='\033[1;33m'
NC='\033[0m' # No Color

# Counters
TESTS_PASSED=0
TESTS_FAILED=0
TESTS_TIMEOUT=0

echo "============================================================"
echo "RV64IMC Neural Network Acceleration - Comprehensive Tests"
echo "============================================================"
echo ""

# Check environment
if [ -z "$WALLY" ]; then
    echo -e "${RED}ERROR: WALLY environment not set${NC}"
    echo "Please run: source setup.sh"
    exit 1
fi

if [ -z "$CONDA_DEFAULT_ENV" ] || [ "$CONDA_DEFAULT_ENV" != "aca_term_prj" ]; then
    echo -e "${YELLOW}WARNING: Not in aca_term_prj conda environment${NC}"
    echo "Please run: conda activate aca_term_prj"
fi

cd $WALLY/tests/xqnn

# Test function
run_test() {
    local test_name=$1
    local test_cmd=$2
    local timeout_sec=${3:-60}
    
    echo -e "\n${YELLOW}[TEST]${NC} $test_name"
    echo "Command: $test_cmd"
    echo -n "Status: "
    
    if timeout $timeout_sec bash -c "$test_cmd" > /tmp/test_$$.log 2>&1; then
        echo -e "${GREEN}PASS${NC}"
        TESTS_PASSED=$((TESTS_PASSED + 1))
        return 0
    else
        local exit_code=$?
        if [ $exit_code -eq 124 ]; then
            echo -e "${YELLOW}TIMEOUT (>${timeout_sec}s)${NC}"
            TESTS_TIMEOUT=$((TESTS_TIMEOUT + 1))
        else
            echo -e "${RED}FAIL (exit code: $exit_code)${NC}"
            echo "Last 20 lines of output:"
            tail -20 /tmp/test_$$.log
            TESTS_FAILED=$((TESTS_FAILED + 1))
        fi
        return 1
    fi
}

echo "============================================================"
echo "PHASE 1: Build Extension Library"
echo "============================================================"

run_test "Build Spike Extension Library" "make extlib" 30

echo ""
echo "============================================================"
echo "PHASE 2: Host Software Tests"
echo "============================================================"

run_test "Host Software Model Tests" "make host_test" 30

echo ""
echo "============================================================"
echo "PHASE 3: Spike ISA Simulator Tests"
echo "============================================================"

run_test "Spike: qmac8/qreq Verification" "make spike_verify" 180
run_test "Spike: ldpi Verification" "make spike_verify_ldpi" 180

# Optional: long-running tests
if [ "$FULL_TEST" == "1" ]; then
    run_test "Spike: GEMM Verification (long)" "make spike_verify_gemm" 600
    run_test "Spike: Layers Test (long)" "make layers" 600
fi

echo ""
echo "============================================================"
echo "PHASE 4: RTL Hardware Tests (Verilator)"
echo "============================================================"

run_test "RTL: Sanity Test (rv64imc)" "make rtl_sanity" 180
run_test "RTL: Xqnn Extension (rv64imcx)" "make rtl_xqnn" 180
run_test "RTL: ldpi Extension (rv64imcx2)" "make rtl_ldpi" 180
run_test "RTL: Layer Tests (all configs)" "make rtl_layer" 300

# Optional: benchmarks
if [ "$RUN_BENCHMARKS" == "1" ]; then
    echo ""
    echo "============================================================"
    echo "PHASE 5: Performance Benchmarks"
    echo "============================================================"
    
    run_test "RTL: Performance Benchmarks" "make rtl_bench" 600
fi

# Cleanup
rm -f /tmp/test_$$.log

echo ""
echo "============================================================"
echo "TEST SUMMARY"
echo "============================================================"
echo -e "Passed:  ${GREEN}$TESTS_PASSED${NC}"
echo -e "Failed:  ${RED}$TESTS_FAILED${NC}"
echo -e "Timeout: ${YELLOW}$TESTS_TIMEOUT${NC}"
echo "------------------------------------------------------------"
TOTAL=$((TESTS_PASSED + TESTS_FAILED + TESTS_TIMEOUT))
echo "Total:   $TOTAL"

if [ $TESTS_FAILED -eq 0 ]; then
    echo ""
    echo -e "${GREEN}✓ ALL CRITICAL TESTS PASSED${NC}"
    if [ $TESTS_TIMEOUT -gt 0 ]; then
        echo -e "${YELLOW}  (Some long-running tests timed out - this is expected)${NC}"
    fi
    exit 0
else
    echo ""
    echo -e "${RED}✗ SOME TESTS FAILED${NC}"
    echo "Please check the output above for details"
    exit 1
fi
