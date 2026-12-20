#!/bin/bash
# Extract correct reports from DDC file

RUN_DIR=$1

if [ -z "$RUN_DIR" ]; then
    echo "Usage: $0 <run_directory>"
    exit 1
fi

DDC_FILE="$RUN_DIR/mapped/wallypipelinedcore.ddc"
REPORT_DIR="$RUN_DIR/reports_correct"

if [ ! -f "$DDC_FILE" ]; then
    echo "Error: DDC file not found: $DDC_FILE"
    exit 1
fi

echo "Creating corrected reports directory..."
mkdir -p "$REPORT_DIR"

echo "Extracting reports from DDC..."

dc_shell-xg-t << EOF
# Read DDC
read_ddc $DDC_FILE

# List all designs
set all_designs [get_designs *]
echo "=== Available designs ==="
foreach_in_collection d \$all_designs {
    echo "  [get_object_name \$d]"
}

# Find core design (not wrapper)
set core_designs [get_designs -hier *wallypipelinedcore*]
set wrapper_designs [get_designs *wrapper*]

echo ""
echo "=== Core designs found ==="
foreach_in_collection d \$core_designs {
    echo "  [get_object_name \$d]"
}

# Switch to first core design
if { [sizeof_collection \$core_designs] > 0 } {
    set target_design [lindex \$core_designs 0]
    current_design \$target_design
    echo ""
    echo "=== Switched to: [get_object_name \$target_design] ==="
} else {
    echo ""
    echo "Warning: No core design found, using wrapper"
    current_design [lindex \$wrapper_designs 0]
}

# Generate reports
echo ""
echo "=== Generating reports ==="

redirect $REPORT_DIR/area_correct.rep { report_area -hierarchy -nosplit -physical -designware }
echo "  - area_correct.rep"

redirect $REPORT_DIR/qor_correct.rep { report_qor }
echo "  - qor_correct.rep"

redirect $REPORT_DIR/timing_correct.rep { report_timing -capacitance -transition_time -nets -nworst 1 }
echo "  - timing_correct.rep"

redirect $REPORT_DIR/power_correct.rep { report_power -hierarchy -levels 1 }
echo "  - power_correct.rep"

# Calculate fmax
redirect $REPORT_DIR/fmax_correct.rep { 
    echo "Edges      Slack (ns)  Required period (ns)"
    
    set my_period 1.0
    set my_clk clk
    
    foreach {launch capture cycles} {rise rise 1 fall fall 1 rise fall 0.5 fall rise 0.5} {
        set path [get_timing_paths -\${launch}_from [get_clocks \$my_clk] -\${capture}_to [get_clocks \$my_clk] -max_paths 1]
        if { [sizeof_collection \$path] > 0 } {
            set slack [get_attribute \$path slack]
            if { [string is double -strict \$slack] } {
                set req [expr {\$my_period - \$slack / \$cycles}]
                echo [format "%-4s %-4s  %10.6f  %10.6f" \$launch \$capture \$slack \$req]
            }
        }
    }
}
echo "  - fmax_correct.rep"

echo ""
echo "=== Done! Reports saved to: $REPORT_DIR ==="

quit
EOF

echo ""
echo "========================================="  
echo "RESULTS:"
echo "========================================="
echo ""
echo "=== AREA ==="
grep -A5 "Total cell area\|Combinational area\|Noncombinational area" $REPORT_DIR/area_correct.rep | head -10
echo ""
echo "=== QOR ==="
grep -A20 "Cell Count\|Area\|Design.*WNS" $REPORT_DIR/qor_correct.rep | head -30
echo ""
echo "Full reports in: $REPORT_DIR"
