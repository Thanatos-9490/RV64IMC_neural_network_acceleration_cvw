#!/bin/bash
# Script to run regression with correct environment
set -e

cd /home/user/RV64IMC_neural_network_acceleration_cvw

# Activate conda
source ~/anaconda3/etc/profile.d/conda.sh
conda activate aca_term_prj

# Source Wally setup
source setup.sh

echo "Environment ready:"
echo "  WALLY=$WALLY"
echo "  PATH includes: $(which regression-wally)"
echo ""

# Run regression
echo "Running regression-wally..."
regression-wally "$@"
