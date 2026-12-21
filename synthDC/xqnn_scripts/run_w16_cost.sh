#!/bin/bash
# Isolated cost of qmac16 (W8A16): synthesize rv64imcx WITHOUT qmac16 and compare with the existing rv64imcx runs.
#
# Safe by construction: qmac16 is removed only when the preprocessor macro XQNN_NO_W16 is defined (src/ieu/xqnn.sv,
# src/ieu/controller.sv).  The macro is set by synth.tcl only if XQNN_NO_W16=1 is in the environment, so every other run
# (and all simulation) is unchanged.  The runs below use exactly the parameters of run 1 and run 3 in docs/xqnn/SYNTHESIS.md.
#
# Usage (from $WALLY/synthDC, takes ~10 min per run):   ./xqnn_scripts/run_w16_cost.sh [1|3|all]
set -u
cd "$(dirname "$0")/.." || exit 1
: "${WALLY:?WALLY is not set}"; : "${SAED32:?SAED32 is not set}"
which=${1:-all}

# make deriv must have produced config/deriv/syn_rv64imcx (it is untracked, generated from config/derivlist.txt)
[ -f ../config/deriv/syn_rv64imcx/config.vh ] || { echo "run 'make deriv' in $WALLY first"; exit 1; }

if [ "$which" = 1 ] || [ "$which" = all ]; then   # run 1: 40 MHz, MAXOPT=0 (compare with rv64imcx run 1)
  make synth DESIGN=wallypipelinedcore CONFIG=syn_rv64imcx TECH=saed32psyn FREQ=40 USESRAM=0 MAXOPT=0 MAXCORES=4 SAIFPOWER=0 \
       XQNN_NO_W16=1 TITLE=nw16_run1
fi
if [ "$which" = 3 ] || [ "$which" = all ]; then   # run 3: 50 MHz, MAXOPT=1 (compare with rv64imcx run 3)
  make synth DESIGN=wallypipelinedcore CONFIG=syn_rv64imcx TECH=saed32psyn FREQ=50 USESRAM=0 MAXOPT=1 MAXCORES=4 SAIFPOWER=0 \
       XQNN_NO_W16=1 TITLE=nw16_run3
fi
echo "done. Compare with:  ./xqnn_scripts/w16_cost_compare.sh"
