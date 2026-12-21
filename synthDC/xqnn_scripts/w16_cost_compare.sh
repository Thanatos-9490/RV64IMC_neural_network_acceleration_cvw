#!/bin/bash
# Compare the rv64imcx runs with and without qmac16 (made by run_w16_cost.sh).  Prints area, slack and the Xqnn unit area.
# W16 cost = area(with qmac16) - area(without), per matching run.   Usage: cd $WALLY/synthDC && ./xqnn_scripts/w16_cost_compare.sh
cd "$(dirname "$0")/.." || exit 1
pair() {  # $1 label, $2 time-stamp of the reference rv64imcx run, $3 title of the nw16 run
  ref=$(ls -d runs/wallypipelinedcore_syn_rv64imcx_orig_*_2026-12-20-$2__* 2>/dev/null | head -1)
  nw=$(ls -d runs/wallypipelinedcore_syn_rv64imcx_orig_*_$3_* 2>/dev/null | tail -1)
  [ -n "$ref" ] && [ -n "$nw" ] || { echo "$1: missing run (ref='$ref' nw16='$nw')"; return; }
  g() { grep -m1 "$2" "$1/reports/qor.rep" | awk '{print $NF}'; }
  a1=$(grep -m1 "Cell Area" $ref/reports/qor.rep | awk '{print $NF}'); a2=$(grep -m1 "Cell Area" $nw/reports/qor.rep | awk '{print $NF}')
  s1=$(grep -m1 "Critical Path Slack" $ref/reports/qor.rep | awk '{print $NF}'); s2=$(grep -m1 "Critical Path Slack" $nw/reports/qor.rep | awk '{print $NF}')
  u1=$(grep -m1 "xqnnunit" $ref/reports/area.rep | awk '{print $2}'); u2=$(grep -m1 "xqnnunit" $nw/reports/area.rep | awk '{print $2}')
  echo "== $1"
  echo "   with qmac16   : $ref"
  echo "   without qmac16: $nw"
  awk -v a1=$a1 -v a2=$a2 -v s1=$s1 -v s2=$s2 -v u1="${u1:-n/a}" -v u2="${u2:-n/a}" 'BEGIN{
    printf "   core area  um^2: with %.0f  without %.0f  -> W16 cost %.0f (%.2f%% of the core without W16)\n", a1, a2, a1-a2, 100*(a1-a2)/a2;
    printf "   worst slack ns : with %s  without %s\n", s1, s2;
    printf "   xqnnunit um^2  : with %s  without %s\n", u1, u2 }'
}
pair "run 1 (40 MHz, maxopt 0)" "13-17" "nw16_run1"
pair "run 3 (50 MHz, maxopt 1)" "13-42" "nw16_run3"
echo "Note: run 3 is flattened + retimed, so its area difference includes tool noise; use run 1 for the per-block number."
