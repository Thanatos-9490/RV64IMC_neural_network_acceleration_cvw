#!/bin/bash
# Extract synthesis metrics of all runs into a TSV
cd /home/course/ee645510/RV64IMC_neural_network_acceleration_cvw/synthDC/runs || exit 1
printf "cfg\tfreq\tmaxopt\tperiod\tcrit_ns\tslack\tTNS\tviol\tcell_area\tcomb\tnoncomb\tleaf\tseq\tpower_uW\tcapviol\ttransviol\tstart\tend\n"
for d in */; do
  d=${d%/}
  r=$d/reports
  cfg=$(echo "$d" | sed -E 's/wallypipelinedcore_syn_(rv64imc[x2]*)_orig.*/\1/')
  f=$(echo "$d" | sed -E 's/.*saed32psynnm_([0-9]+)_MHz.*/\1/')
  t=$(echo "$d" | sed -E 's/.*MHz_2026-12-20-([0-9]+-[0-9]+)__.*/\1/')
  # Xqnn W8A16 cost runs (run_w16_cost.sh): rv64imcx synthesized without qmac16, TITLE nw16_run1 / nw16_run3
  case $d in *nw16_run1*) cfg="rv64imcx_noW16"; t="nw1";; *nw16_run3*) cfg="rv64imcx_noW16"; t="nw3";; esac
  case $t in nw1) mo="run1(40,maxopt0)";; nw3) mo="run3(50,maxopt1)";;
    13-10|13-13|13-17) mo="run1(40,maxopt0)";; 13-20|13-25|13-30) mo="run2(50,maxopt0)";; 13-32|13-37|13-42) mo="run3(50,maxopt1)";; *) mo="explore250";; esac
  g() { grep -m1 "$1" $r/qor.rep | awk '{print $NF}'; }
  crit=$(g "Critical Path Length")
  slack=$(g "Critical Path Slack")
  per=$(g "Critical Path Clk Period")
  tns=$(g "Total Negative Slack")
  viol=$(g "No. of Violating Paths")
  carea=$(g "Cell Area")
  comb=$(g "Combinational Area")
  nonc=$(g "Noncombinational Area")
  leaf=$(g "Leaf Cell Count")
  seq=$(g "Sequential Cell Count")
  cap=$(g "Max Cap Violations")
  tr=$(g "Max Trans Violations")
  pw=$(awk '/^wallypipelinedcore/ && NF>=6 {print $(NF-1); exit}' $r/power.rep)
  sp=$(grep -m1 "Startpoint" $r/timing.rep | awk '{print $2}')
  ep=$(grep -m1 "Endpoint" $r/timing.rep | awk '{print $2}')
  printf "%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\n" "$cfg" "$f" "$mo" "$per" "$crit" "$slack" "$tns" "$viol" "$carea" "$comb" "$nonc" "$leaf" "$seq" "$pw" "$cap" "$tr" "$sp" "$ep"
done | sort -t$'\t' -k3,3 -k1,1
