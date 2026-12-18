// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTESTBENCH__SYMS_H_
#define VERILATED_VTESTBENCH__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtestbench.h"

// INCLUDE MODULE CLASSES
#include "Vtestbench___024root.h"
#include "Vtestbench___024unit.h"
#include "Vtestbench_instrNameDecTB__X40.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtestbench__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtestbench* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtestbench___024root           TOP;
    Vtestbench_instrNameDecTB__X40 TOP__testbench__DOT__it__DOT__ddec;
    Vtestbench_instrNameDecTB__X40 TOP__testbench__DOT__it__DOT__edec;
    Vtestbench_instrNameDecTB__X40 TOP__testbench__DOT__it__DOT__fdec;
    Vtestbench_instrNameDecTB__X40 TOP__testbench__DOT__it__DOT__mdec;
    Vtestbench_instrNameDecTB__X40 TOP__testbench__DOT__it__DOT__wdec;

    // SCOPE NAMES
    VerilatedScope __Vscope_testbench;

    // CONSTRUCTORS
    Vtestbench__Syms(VerilatedContext* contextp, const char* namep, Vtestbench* modelp);
    ~Vtestbench__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
