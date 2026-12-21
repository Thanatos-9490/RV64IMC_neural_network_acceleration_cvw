#!/bin/bash
# Per-block timing of the Xqnn unit from existing synthesis runs (no re-synthesis, run directories are not modified,
# except for the new files reports/xqnn_timing.rep and xqnn_timing.log, and a temporary copy of the run's Milkyway lib).
#
# Usage (from $WALLY/synthDC):
#   ./xqnn_scripts/xqnn_timing.sh                         # all hierarchical (40/50 MHz, maxopt 0) runs of the 3 configs
#   ./xqnn_scripts/xqnn_timing.sh runs/<run_dir> ...      # chosen runs
#   MODE=flat ./xqnn_scripts/xqnn_timing.sh ...           # non-topographical dc_shell (if the topographical read fails)
# Then:  ./xqnn_scripts/xqnn_timing_summary.sh            # one table with Fmax per block
set -u
cd "$(dirname "$0")/.." || exit 1
: "${WALLY:?WALLY is not set}"
: "${SAED32:?SAED32 is not set (see synthDC/README.md)}"
export TECH=saed32psyn
MODE=${MODE:-topo}
export XQNN_TIMING_MODE=$MODE

if [ $# -eq 0 ]; then
  set -- $(ls -d runs/wallypipelinedcore_syn_rv64imc*_orig_saed32psynnm_{40,50}_MHz_2026-12-20-13-{10,13,17,20,25,30}_* 2>/dev/null)
fi
[ $# -eq 0 ] && { echo "no run directories found"; exit 1; }

for run in "$@"; do
  run=${run%/}
  [ -f "$run/mapped/wallypipelinedcore.ddc" ] || { echo "skip $run (no mapped ddc)"; continue; }
  export XQNN_RUN=$PWD/$run
  export XQNN_FREQ=$(echo "$run" | sed -E 's/.*nm_([0-9]+)_MHz.*/\1/')
  echo "=== $run"
  if [ "$MODE" = topo ]; then
    dc_shell-xg-t -64bit -topographical_mode -f xqnn_scripts/xqnn_timing.tcl > "$run/xqnn_timing.log" 2>&1
  else
    dc_shell-xg-t -64bit -f xqnn_scripts/xqnn_timing.tcl > "$run/xqnn_timing.log" 2>&1
  fi
  rm -rf "$run/xqnn_timing_mwlib"
  [ -s "$run/reports/xqnn_timing.rep" ] && echo "  -> $run/reports/xqnn_timing.rep" || echo "  FAILED, see $run/xqnn_timing.log"
done
