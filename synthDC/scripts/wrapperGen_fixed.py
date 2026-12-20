#!/usr/bin/env python3
"""
wrapperGen_fixed.py

Fixed version that generates explicit port connections instead of wildcard

kekim@hmc.edu
Modified by: EE645510 for DC compatibility
"""

import argparse
import glob
import os
import re

#create argument parser
parser = argparse.ArgumentParser()

parser.add_argument("DESIGN")
parser.add_argument("HDLPATH")

args=parser.parse_args()

fin_path = glob.glob(f"{os.getenv('WALLY')}/src/**/{args.DESIGN}.sv",recursive=True)[0]

with open(fin_path, encoding="utf-8") as fin:
    lines = fin.readlines()

    # keeps track of what line number the module header begins
    lineModuleStart = 0

    # keeps track of what line number the module header ends
    lineModuleEnd = 0

    # keeps track of module name
    moduleName = ""

    # string that will keep track of the running module header
    buf = 'import cvw::*;\n`include "config.vh"\n`include "parameter-defs.vh"\n'

    # are we writing into the buffer
    writeBuf=False

    index=0

    # string copy logic
    for l in lines:
        if l.lstrip().find("module") == 0:
            lineModuleStart = index
            moduleName = l.split()[1]
            writeBuf = True
            buf += f"module {moduleName}wrapper (\n"
            continue
        if (writeBuf):
            buf += l
        if l.lstrip().find (");") == 0:
            lineModuleEnd = index
            break
        index+=1

    # post-processing buffer: Extract port names and create explicit connections
    # More comprehensive pattern to match all port declarations
    # Handles: input logic clk, reset,
    #          input logic [63:0] MTIME_CLINT,
    #          output logic [P.XLEN-1:0] HWDATA,
    port_lines = []
    in_port_list = False
    for line in buf.split('\n'):
        stripped = line.strip()
        if stripped.startswith('input') or stripped.startswith('output') or stripped.startswith('inout'):
            in_port_list = True
        if in_port_list:
            port_lines.append(line)
        if stripped.endswith(');'):
            break
    
    # Extract all port names from the port lines
    ports = []
    for line in port_lines:
        # Remove comments
        line = re.sub(r'//.*', '', line)
        # Pattern to find signal names (word after type/width, before comma or paren)
        # Matches: "clk," "reset," "MTIME_CLINT," "HWDATA," etc.
        matches = re.findall(r'\b(\w+)\s*[,\)]', line)
        # Filter out keywords
        keywords = {'input', 'output', 'inout', 'logic', 'wire', 'reg'}
        for match in matches:
            if match not in keywords and not match.startswith('P.'):
                ports.append(match)
    
    # Remove duplicates while preserving order
    seen = set()
    unique_ports = []
    for port in ports:
        if port not in seen:
            seen.add(port)
            unique_ports.append(port)
    
    # Build explicit port connections for DC
    if unique_ports:
        port_connections = ',\n\t\t'.join([f'.{p}({p})' for p in unique_ports])
        buf += f"\n\t{moduleName} #(P) dut(\n\t\t{port_connections}\n\t);\nendmodule\n"
    else:
        # Should not happen, but fallback
        print(f"Warning: No ports found for {moduleName}, using wildcard")
        buf += f"\t{moduleName} #(P) dut(.*);\\nendmodule\n"

    # path to wrapper
    wrapperPath = f"{args.HDLPATH}/{moduleName}wrapper.sv"

    with open(wrapperPath, "w", encoding="utf-8") as fout:
        fout.write(buf)
        
    print(f"Generated wrapper: {wrapperPath}")
    print(f"Ports found: {len(unique_ports)}")
