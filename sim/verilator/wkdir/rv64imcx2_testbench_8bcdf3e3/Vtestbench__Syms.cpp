// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtestbench__pch.h"
#include "Vtestbench.h"
#include "Vtestbench___024root.h"
#include "Vtestbench___024unit.h"
#include "Vtestbench_instrNameDecTB__X40.h"

// FUNCTIONS
Vtestbench__Syms::~Vtestbench__Syms()
{
#ifdef VM_TRACE
    if (__Vm_dumping) _traceDumpClose();
#endif  // VM_TRACE
}

void Vtestbench__Syms::_traceDump() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    __Vm_dumperp->dump(VL_TIME_Q());
}

void Vtestbench__Syms::_traceDumpOpen() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    if (VL_UNLIKELY(!__Vm_dumperp)) {
        __Vm_dumperp = new VerilatedVcdC();
        __Vm_modelp->trace(__Vm_dumperp, 0, 0);
        std::string dumpfile = _vm_contextp__->dumpfileCheck();
        __Vm_dumperp->open(dumpfile.c_str());
        __Vm_dumping = true;
    }
}

void Vtestbench__Syms::_traceDumpClose() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    __Vm_dumping = false;
    VL_DO_CLEAR(delete __Vm_dumperp, __Vm_dumperp = nullptr);
}

Vtestbench__Syms::Vtestbench__Syms(VerilatedContext* contextp, const char* namep, Vtestbench* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__testbench__DOT__it__DOT__ddec{this, Verilated::catName(namep, "testbench.it.ddec")}
    , TOP__testbench__DOT__it__DOT__edec{this, Verilated::catName(namep, "testbench.it.edec")}
    , TOP__testbench__DOT__it__DOT__fdec{this, Verilated::catName(namep, "testbench.it.fdec")}
    , TOP__testbench__DOT__it__DOT__mdec{this, Verilated::catName(namep, "testbench.it.mdec")}
    , TOP__testbench__DOT__it__DOT__wdec{this, Verilated::catName(namep, "testbench.it.wdec")}
{
        // Check resources
        Verilated::stackCheck(2434);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT__testbench__DOT__it__DOT__ddec = &TOP__testbench__DOT__it__DOT__ddec;
    TOP.__PVT__testbench__DOT__it__DOT__edec = &TOP__testbench__DOT__it__DOT__edec;
    TOP.__PVT__testbench__DOT__it__DOT__fdec = &TOP__testbench__DOT__it__DOT__fdec;
    TOP.__PVT__testbench__DOT__it__DOT__mdec = &TOP__testbench__DOT__it__DOT__mdec;
    TOP.__PVT__testbench__DOT__it__DOT__wdec = &TOP__testbench__DOT__it__DOT__wdec;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__testbench__DOT__it__DOT__ddec.__Vconfigure(true);
    TOP__testbench__DOT__it__DOT__edec.__Vconfigure(false);
    TOP__testbench__DOT__it__DOT__fdec.__Vconfigure(false);
    TOP__testbench__DOT__it__DOT__mdec.__Vconfigure(false);
    TOP__testbench__DOT__it__DOT__wdec.__Vconfigure(false);
    // Setup scopes
    __Vscope_testbench.configure(this, name(), "testbench", "testbench", "<null>", -12, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
    }
}
