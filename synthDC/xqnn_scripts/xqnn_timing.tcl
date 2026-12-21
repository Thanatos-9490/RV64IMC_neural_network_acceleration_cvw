#
# xqnn_timing.tcl - timing of the Xqnn execute unit, read back from an existing synthesis run.
#
# Does NOT re-synthesize and does NOT touch the run: it only reads <run>/mapped/wallypipelinedcore.ddc and
# writes <run>/reports/xqnn_timing.rep.  Run it through xqnn_timing.sh (sets the environment).
#
# Why: in the 40-50 MHz runs the worst path is the MDU divider, so reports/timing.rep says nothing about the Xqnn unit.
# Here report_timing is restricted with -through / -to so that each block gets its own worst path:
#   A. through the Xqnn unit            (only exists in rv64imcx / rv64imcx2)
#   B. to the Execute->Memory result register IEUResultMReg  (ALU in imc; ALU + Xqnn in imcx)
#   C. to the ldpi pointer register PtrMReg                  (exists in all, only meaningful in imcx2)
#   D. whole core (reference, equals timing.rep)
# Fmax(path) = 1000 / (clock period - slack)  [MHz], ideal clock, same constraints as the run.
#
set run  $::env(XQNN_RUN)
set mode $::env(XQNN_TIMING_MODE)   ;# topo (saed32psyn, uses the run's Milkyway lib) is the default of xqnn_timing.sh

set ddc "$run/mapped/wallypipelinedcore.ddc"
set out "$run/reports/xqnn_timing.rep"

if {$mode == "topo"} {
    # the run's own Milkyway library (created by synth.tcl in $outputDir/$MY_LIB_NAME) carries the technology
    set mwlib "$run/wallypipelinedcorewrapper"
    if {[file isdirectory $mwlib]} {
        # work on a copy: never open the original library of a finished run
        set mwcopy "$run/xqnn_timing_mwlib"
        file delete -force $mwcopy
        file copy -force $mwlib $mwcopy
        file delete -force "$mwcopy/.lock"
        catch {open_mw_lib $mwcopy}
        catch {set_tlu_plus_files -max_tluplus $MAX_TLU_FILE -min_tluplus $MIN_TLU_FILE -tech2itf_map $PRS_MAP_FILE}
    }
}

set designs [read_ddc $ddc]
echo "read designs: $designs"
# the ddc holds the whole hierarchy; the top is the parameterized core (name wallypipelinedcore__...) or wallypipelinedcore
set top ""
foreach d $designs {
    if {[string match "wallypipelinedcore__*" $d] || $d == "wallypipelinedcore"} { set top $d; break }
}
if {$top == ""} { set top [lindex $designs 0] }
echo "top design: $top"
current_design $top
link

# make sure the clock constraint is the one of the run (it is stored in the ddc; re-create only if missing)
if {[sizeof_collection [get_clocks -quiet clk]] == 0} {
    set period [expr 1000.0 / $::env(XQNN_FREQ)]
    create_clock -period $period clk
}

proc xq_report {title args} {
    echo ""
    echo "################################################################"
    echo "## $title"
    echo "################################################################"
    if {[catch {report_timing -nosplit -transition_time -nets {*}$args} msg]} {
        echo "(report not available: $msg)"
    }
}

redirect $out {
    echo "run: $run"
    echo "design: [get_object_name [current_design]]"
    echo "clock: [get_object_name [get_clocks]]  period: [get_attribute [get_clocks clk] period] ns"

    # A. through any pin of the Xqnn unit
    set xq_pins [get_pins -quiet -hierarchical "*xqnnunit*/*"]
    if {[sizeof_collection $xq_pins] > 0} {
        xq_report "A. worst path THROUGH the Xqnn unit (xqnn.xqnnunit)" -through $xq_pins -nworst 1
    } else {
        echo ""
        echo "## A. no cell *xqnnunit* in this netlist (baseline, or the hierarchy was flattened: use a hierarchical run, MAXOPT=0)"
    }

    # B. Execute -> Memory result register
    # full hierarchical path (hierarchical run: ieu/dp/IEUResultMReg/q_reg[i]/D; flattened run: same names)
    set res_pins [get_pins -quiet "ieu/dp/IEUResultMReg/q_reg*/D"]
    if {[sizeof_collection $res_pins] == 0} { set res_pins [get_pins -quiet -hierarchical "*IEUResultMReg*q_reg*/D"] }
    if {[sizeof_collection $res_pins] > 0} {
        xq_report "B. worst path TO IEUResultMReg (Execute result: ALU / Xqnn / forwarding)" -to $res_pins -nworst 1
    } else {
        echo "## B. IEUResultMReg pins not found"
    }

    # C. ldpi pointer register
    set ptr_pins [get_pins -quiet "ieu/dp/PtrMReg/q_reg*/D"]
    if {[sizeof_collection $ptr_pins] == 0} { set ptr_pins [get_pins -quiet -hierarchical "*PtrMReg*q_reg*/D"] }
    if {[sizeof_collection $ptr_pins] > 0} {
        xq_report "C. worst path TO PtrMReg (ldpi base + imm)" -to $ptr_pins -nworst 1
    }

    # D. whole core
    xq_report "D. worst path of the whole core (reference)" -nworst 1
}

echo "wrote $out"
exit
