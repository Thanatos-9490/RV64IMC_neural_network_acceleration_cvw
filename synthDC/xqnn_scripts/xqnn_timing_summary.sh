#!/bin/bash
# Collect the per-block timing written by xqnn_timing.sh into one TSV (stdout).
# Columns: config, freq, run, block (A Xqnn unit / B IEUResultMReg / C PtrMReg / D whole core), arrival, slack, Fmax[MHz]
# Fmax = 1000 / (period - slack), period = 1000/freq.   Usage: cd $WALLY/synthDC && ./xqnn_scripts/xqnn_timing_summary.sh
cd "$(dirname "$0")/.." || exit 1
printf "cfg\tfreq\trun_stamp\tblock\tdata_arrival_ns\tslack_ns\tFmax_MHz\n"
for rep in runs/*/reports/xqnn_timing.rep; do
  [ -f "$rep" ] || continue
  d=$(basename "$(dirname "$(dirname "$rep")")")
  cfg=$(echo "$d" | sed -E 's/wallypipelinedcore_syn_(rv64imc[x2]*)_orig.*/\1/')
  f=$(echo "$d" | sed -E 's/.*nm_([0-9]+)_MHz.*/\1/')
  st=$(echo "$d" | sed -E 's/.*MHz_([0-9-]+)_.*/\1/')
  awk -v cfg="$cfg" -v f="$f" -v st="$st" '
    /^## [A-D]\. / { blk=substr($2,1,1); next }
    /data arrival time/ && blk!="" && !(blk in arr) { arr[blk]=$(NF) }
    /slack \((MET|VIOLATED)/ && blk!="" && !(blk in sl) { sl[blk]=$(NF) }
    END {
      n=split("A B C D", ks, " ")
      for (i=1;i<=n;i++) { k=ks[i]
        if (k in sl) { p=1000.0/f; printf "%s\t%s\t%s\t%s\t%s\t%s\t%.1f\n", cfg, f, st, k, arr[k], sl[k], 1000.0/(p-sl[k]) }
      } }' "$rep"
done | sort -t$'\t' -k4,4 -k2,2n -k1,1
