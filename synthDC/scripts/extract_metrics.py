#!/usr/bin/env python3
"""
Extract synthesis metrics from Design Compiler and RTL Architect reports
Usage: python3 extract_metrics.py <run_directory>
"""
import sys, os, re
from pathlib import Path

def extract_metrics(reports_dir):
    """Extract key metrics from synthesis reports"""
    metrics = {}
    
    # Extract from QoR report
    qor_file = reports_dir / "qor.rep"
    if qor_file.exists():
        with open(qor_file) as f:
            content = f.read()
            # Area
            m = re.search(r'Total cell area:\s+([\d.]+)', content)
            if m: 
                metrics['area_um2'] = float(m.group(1))
            # Slack
            m = re.search(r'slack.*?([\d.-]+)', content)
            if m: 
                metrics['slack_ns'] = float(m.group(1))
            # Period
            m = re.search(r'period\s+([\d.]+)', content, re.IGNORECASE)
            if m: 
                metrics['period_ns'] = float(m.group(1))
    
    # Calculate max frequency
    if 'period_ns' in metrics and 'slack_ns' in metrics:
        achieved = metrics['period_ns'] - metrics['slack_ns']
        metrics['max_freq_mhz'] = 1000.0 / achieved
        metrics['timing_met'] = metrics['slack_ns'] >= 0
    
    return metrics

def print_metrics(metrics, run_name):
    """Print formatted metrics"""
    print(f"\n{'='*60}")
    print(f"Synthesis Metrics: {run_name}")
    print(f"{'='*60}")
    print(f"  Area:          {metrics.get('area_um2', 'N/A'):>12} um²")
    print(f"  Period:        {metrics.get('period_ns', 'N/A'):>12} ns")
    print(f"  Slack:         {metrics.get('slack_ns', 'N/A'):>12} ns")
    print(f"  Timing Met:    {metrics.get('timing_met', 'N/A'):>12}")
    print(f"  Max Freq:      {metrics.get('max_freq_mhz', 'N/A'):>12.2f} MHz")
    print(f"{'='*60}\n")

if __name__ == "__main__":
    if len(sys.argv) < 2:
        print(__doc__)
        sys.exit(1)
    
    run_dir = Path(sys.argv[1])
    reports = run_dir / "reports"
    
    if not reports.exists():
        print(f"Error: {reports} not found")
        sys.exit(1)
    
    metrics = extract_metrics(reports)
    print_metrics(metrics, run_dir.name)
