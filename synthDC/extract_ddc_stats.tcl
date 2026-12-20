#!/usr/bin/tclsh
# Extract stats from DDC file

set ddc_file [lindex $argv 0]

if {$ddc_file == ""} {
    puts "Usage: dc_shell-xg-t -f extract_ddc_stats.tcl <ddc_file>"
    exit 1
}

# Read DDC
read_ddc $ddc_file

# Get current design
set designs [get_designs *]
puts "\n=== Designs in DDC ==="
foreach_in_collection d $designs {
    puts "[get_object_name $d]"
}

# Try to find the core design
set core_design ""
catch {
    set core_design [get_designs -hier *wallypipelinedcore*WIDTH*]
}

if {$core_design != ""} {
    current_design $core_design
    puts "\n=== Switched to design: [get_object_name $core_design] ==="
} else {
    # Use wrapper
    current_design [lindex [get_designs *wrapper*] 0]
    puts "\n=== Using wrapper design ==="
}

# Report area
puts "\n=== AREA REPORT ==="
report_area -hierarchy

# Report QOR
puts "\n=== QOR REPORT ==="
report_qor

puts "\n=== Done ==="
quit
