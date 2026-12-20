#!/usr/bin/env python3
"""
Parse synthesis log to extract actual core statistics
"""

import sys
import re

def parse_log(log_file):
    with open(log_file, 'r') as f:
        content = f.read()
    
    print("="*60)
    print("SYNTHESIS STATISTICS EXTRACTED FROM LOG")
    print("="*60)
    print()
    
    # Find compile summary section
    compile_match = re.search(r'Compiling (\w+).*?Done', content, re.DOTALL)
    if compile_match:
        print(f"Design compiled: {compile_match.group(1)}")
        print()
    
    # Find design hierarchy being optimized
    dut_refs = re.findall(r'dut/([\w./]+)', content)
    if dut_refs:
        print(f"Core modules found: {len(set(dut_refs))} unique submodules")
        print(f"Sample modules: {', '.join(list(set(dut_refs))[:5])}")
        print()
    
    # Find register counts
    reg_removed = len(re.findall(r"The register '.*?' will be removed", content))
    reg_constant = len(re.findall(r"The register '.*?' is a constant", content))
    
    print(f"Registers removed by optimization: {reg_removed}")
    print(f"Registers identified as constant: {reg_constant}")
    print()
    
    # Find memory/CPU usage
    mem_match = re.search(r'Memory usage for this session (\d+) Mbytes', content)
    cpu_match = re.search(r'CPU usage for this session (\d+) seconds', content)
    elapsed_match = re.search(r'Elapsed time for this session (\d+) seconds', content)
    
    if mem_match:
        print(f"Peak memory usage: {mem_match.group(1)} MB")
    if cpu_match:
        print(f"CPU time: {cpu_match.group(1)} seconds ({int(cpu_match.group(1))//60} min)")
    if elapsed_match:
        print(f"Wall time: {elapsed_match.group(1)} seconds ({int(elapsed_match.group(1))//60} min)")
    
    print()
    print("="*60)
    print("ANALYSIS")
    print("="*60)
    print()
    
    # Analyze wrapper vs core
    wrapper_only = reg_removed == 0 and reg_constant == 0
    
    if wrapper_only:
        print("❌ WARNING: Only wrapper was synthesized!")
        print("   No registers found - only port inverters")
        print("   This is NOT the full core synthesis")
    else:
        print("✅ Core was synthesized successfully!")
        print(f"   {reg_removed + reg_constant} registers processed")
        print("   Full processor core was optimized")
        print()
        print("⚠️  However, final reports show wrapper (not core)")
        print("   Need to extract correct reports from DDC file")
    
    print()
    print("="*60)
    print("NEXT STEPS")
    print("="*60)
    print()
    
    if not wrapper_only:
        print("Option 1: Extract reports manually from dc_shell:")
        print("  cd synthDC")
        print("  dc_shell-xg-t")
        print("  > read_ddc runs/.../mapped/wallypipelinedcore.ddc")
        print("  > current_design wallypipelinedcorewrapper")
        print("  > report_area -hier")
        print()
        print("Option 2: Check mapped netlist size:")
        mapped_sv = log_file.replace('synth.out', 'mapped/wallypipelinedcore.sv')
        print(f"  wc -l {mapped_sv}")
        print("  (should be >100K lines for full core)")
        print()
        print("Option 3: Re-run synthesis with fixed reporting")

if __name__ == '__main__':
    if len(sys.argv) < 2:
        print("Usage: python3 parse_synth_log.py <synth.out>")
        sys.exit(1)
    
    parse_log(sys.argv[1])
