#!/bin/bash
# Setup script for RV64IMC Neural Network Acceleration Project
# This script sets up the environment variables needed for the project
# 
# Usage: source setup_project.sh
#
# SPDX-License-Identifier: Apache-2.0 WITH SHL-2.1

# Colors for terminal output
WARNING_COLOR='\033[93m'
SUCCESS_COLOR='\033[92m'
FAIL_COLOR='\033[91m'
ENDC='\033[0m' # Reset to default color

echo -e "${SUCCESS_COLOR}Setting up RV64IMC Neural Network Acceleration Project${ENDC}"

# Set WALLY to the project directory (not the original cvw)
PROJECT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
export WALLY="$PROJECT_DIR"
echo -e "  ${SUCCESS_COLOR}✓${ENDC} WALLY set to: $WALLY"

# Path to RISC-V Tools
if [ -d ~/riscv ]; then
    export RISCV=~/riscv
elif [ -d /opt/riscv ]; then
    export RISCV=/opt/riscv
else
    echo -e "${FAIL_COLOR}  ✗ \$RISCV directory not found. Checked /opt/riscv and ~/riscv.${ENDC}"
    return 1
fi
echo -e "  ${SUCCESS_COLOR}✓${ENDC} RISCV set to: $RISCV"

# Add project bin directory to PATH for wsim and other utilities
export PATH="$WALLY/bin:$PATH"
echo -e "  ${SUCCESS_COLOR}✓${ENDC} Added $WALLY/bin to PATH"

# Verilator needs a larger core file size to simulate CORE-V Wally
ulimit -c 300000
echo -e "  ${SUCCESS_COLOR}✓${ENDC} Core file size limit set to 300000"

# Load site licenses and tool locations
if [ -e "${RISCV}"/site-setup.sh ]; then
    source "${RISCV}"/site-setup.sh
    echo -e "  ${SUCCESS_COLOR}✓${ENDC} Sourced site-setup.sh"
else
    echo -e "${WARNING_COLOR}  ⚠ site-setup.sh not found in \$RISCV directory${ENDC}"
fi

# Check if conda environment is activated
if [[ "$CONDA_DEFAULT_ENV" == "aca_term_prj" ]]; then
    echo -e "  ${SUCCESS_COLOR}✓${ENDC} Conda environment 'aca_term_prj' is active"
else
    echo -e "${WARNING_COLOR}  ⚠ Conda environment 'aca_term_prj' is not active${ENDC}"
    echo -e "    Run: conda activate aca_term_prj"
fi

echo -e "\n${SUCCESS_COLOR}Setup complete!${ENDC}"
echo -e "\nYou can now run:"
echo -e "  ${SUCCESS_COLOR}make -C tests/xqnn rtl_all${ENDC}       # Run all RTL tests"
echo -e "  ${SUCCESS_COLOR}make -C tests/xqnn rtl_sanity${ENDC}    # Run sanity test"
echo -e "  ${SUCCESS_COLOR}make -C tests/xqnn all${ENDC}           # Run spike tests"
