#!/bin/bash
# Quick setup verification script

echo "==========================================="
echo "SYNTHESIS SETUP VERIFICATION"
echo "==========================================="
echo ""

# Check required files
echo "1. Checking setup files..."
files=(
    ".synopsys_dc.setup"
    ".synopsys_rtl_arch.setup"
    "scripts/synth.tcl"
    "scripts/build_saed32_stdcell_ndm.tcl"
)

all_ok=true
for f in "${files[@]}"; do
    if [ -f "$f" ]; then
        echo "   ✅ $f"
    else
        echo "   ❌ $f - MISSING!"
        all_ok=false
    fi
done

echo ""
echo "2. Checking critical fix in synth.tcl..."
if grep -q "wallypipelinedcore.*no wrapper" scripts/synth.tcl; then
    echo "   ✅ Fix applied: wallypipelinedcore will synthesize without wrapper"
else
    echo "   ❌ Fix NOT found! Wrapper may cause issues"
    all_ok=false
fi

echo ""
echo "3. Checking SAED32_SRAM define..."
if grep -q "SAED32_SRAM" scripts/synth.tcl; then
    echo "   ✅ SAED32_SRAM define present"
else
    echo "   ⚠️  SAED32_SRAM define not found"
fi

echo ""
echo "4. Checking environment variables..."
if [ -n "$WALLY" ]; then
    echo "   ✅ WALLY = $WALLY"
else
    echo "   ❌ WALLY not set!"
    all_ok=false
fi

if [ -n "$SAED32" ]; then
    echo "   ✅ SAED32 = $SAED32"
else
    echo "   ❌ SAED32 not set!"
    all_ok=false
fi

echo ""
echo "5. Checking SAED32 library files..."
if [ -f "$SAED32/lib/stdcell_rvt/db_nldm/saed32rvt_tt1p05v25c.db" ]; then
    echo "   ✅ Standard cell library found"
else
    echo "   ❌ Standard cell library NOT found!"
    all_ok=false
fi

echo ""
echo "==========================================="
if [ "$all_ok" = true ]; then
    echo "✅ SETUP OK - Ready to run synthesis!"
    echo ""
    echo "Run synthesis with:"
    echo "  make synth DESIGN=wallypipelinedcore CONFIG=rv64imc \\"
    echo "    TECH=saed32 FREQ=1000 USESRAM=0 MAXOPT=0 SAIFPOWER=0"
else
    echo "❌ SETUP HAS ISSUES - Fix problems above first"
fi
echo "==========================================="
