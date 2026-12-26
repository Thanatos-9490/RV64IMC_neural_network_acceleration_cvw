// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtestbench.h for the primary calling header

#ifndef VERILATED_VTESTBENCH___024ROOT_H_
#define VERILATED_VTESTBENCH___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtestbench_instrNameDecTB__X40;


class Vtestbench__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtestbench___024root final : public VerilatedModule {
  public:
    // CELLS
    Vtestbench_instrNameDecTB__X40* __PVT__testbench__DOT__it__DOT__fdec;
    Vtestbench_instrNameDecTB__X40* __PVT__testbench__DOT__it__DOT__ddec;
    Vtestbench_instrNameDecTB__X40* __PVT__testbench__DOT__it__DOT__edec;
    Vtestbench_instrNameDecTB__X40* __PVT__testbench__DOT__it__DOT__mdec;
    Vtestbench_instrNameDecTB__X40* __PVT__testbench__DOT__it__DOT__wdec;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ testbench__DOT__clk;
        CData/*0:0*/ testbench__DOT__TestComplete;
        CData/*0:0*/ testbench__DOT__TohostWrite;
        CData/*0:0*/ testbench__DOT__TohostStore;
        CData/*0:0*/ testbench__DOT__PrevPCZero;
        CData/*3:0*/ testbench__DOT__CurrState;
        CData/*3:0*/ testbench__DOT__NextState;
        CData/*0:0*/ testbench__DOT__TestBenchReset;
        CData/*2:0*/ testbench__DOT__ResetCount;
        CData/*5:0*/ testbench__DOT__stallinjector__DOT__StallDelay;
        CData/*5:0*/ testbench__DOT__stallinjector__DOT__StallLength;
        CData/*2:0*/ testbench__DOT__RstCounter__DOT__qnext;
        CData/*0:0*/ testbench__DOT__dut__DOT__resetsync__DOT__mid;
        CData/*0:0*/ testbench__DOT__dut__DOT__resetsync__DOT__sync;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__StallF;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__StallE;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__StallM;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__FlushE;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__FlushM;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__FlushW;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__IntDivE;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__InstrValidD;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__PCSrcE;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__XlpE;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__LpTakenF;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__DivBusyE;
        CData/*4:0*/ testbench__DOT__dut__DOT__core__DOT__RdE;
        CData/*4:0*/ testbench__DOT__dut__DOT__core__DOT__RdM;
        CData/*4:0*/ testbench__DOT__dut__DOT__core__DOT__RdW;
        CData/*1:0*/ testbench__DOT__dut__DOT__core__DOT__STATUS_MPP;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__BPWrongM;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__CompressedE;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrAccessFaultRawF;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpActive;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpClear;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillD;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillE;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillM;
        CData/*1:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__IROMce;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__CallD;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__ReturnD;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk11__DOT__CompressedD;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__CompressedM;
        CData/*1:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState;
        CData/*1:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__NextState;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1;
        CData/*1:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT____Vcellout__banks__DOT__AdrReg____pinNumber4;
        CData/*1:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegE____pinNumber6;
        CData/*3:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6;
        CData/*4:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__Rs2E;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrWriteW;
        CData/*4:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrRdW;
        CData/*4:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XlpD;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqreqD;
        CData/*1:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__XqnnEReg____pinNumber6;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XldpiM;
        CData/*4:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M;
        CData/*4:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6;
    };
    struct {
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgExtracted_hc2a476d0__0;
        CData/*7:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM;
        CData/*7:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__ByteM;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__we;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause;
        CData/*4:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SPP;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SIE;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__WaitedNextM;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__WriteMSTATUSM;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSWriteM;
        CData/*5:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__NextCauseM;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTrapM;
        CData/*1:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPP_NEXT;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPIE;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SPIE;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_UBE;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SBE;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MBE;
        CData/*3:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregD____pinNumber6;
        CData/*4:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregE____pinNumber6;
        CData/*4:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__W64M;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP;
        CData/*1:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state;
        CData/*4:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DivStartE;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignXE;
        CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignDE;
        CData/*2:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4;
        CData/*0:0*/ testbench__DOT__watchdog__DOT__TrapMD;
        CData/*0:0*/ testbench__DOT__watchdog__DOT__TrapEvent;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__testbench__DOT__clk__0;
        CData/*0:0*/ __VactContinue;
        SData/*15:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawE;
        SData/*15:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawM;
        SData/*15:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__InstrFirstHalfF;
        SData/*15:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM;
        SData/*11:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW;
        SData/*11:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable;
        IData/*31:0*/ testbench__DOT__INSTR_LIMIT;
        IData/*31:0*/ testbench__DOT__UART_LOG;
        IData/*31:0*/ testbench__DOT__test;
        IData/*31:0*/ testbench__DOT__totalerrors;
        IData/*31:0*/ testbench__DOT__outputFilePointer;
        IData/*31:0*/ testbench__DOT__elfListFD;
        IData/*31:0*/ testbench__DOT__NumTests;
        IData/*31:0*/ testbench__DOT__TohostHi;
        IData/*31:0*/ testbench__DOT__TohostValue;
        IData/*31:0*/ testbench__DOT__elfFD;
        IData/*31:0*/ testbench__DOT__uartoutfile;
        IData/*31:0*/ testbench__DOT__InstrM;
        IData/*31:0*/ testbench__DOT__genblk2__DOT__iromimage__DOT__unnamedblk3__DOT__i;
        IData/*31:0*/ testbench__DOT____Vlvbound_h9d28fb55__0;
        IData/*31:0*/ testbench__DOT__dut__DOT__core__DOT__InstrM;
        IData/*31:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawF;
        IData/*31:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF;
    };
    struct {
        IData/*31:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD;
        IData/*31:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE;
        IData/*31:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount;
        IData/*31:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank0F;
        IData/*31:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank1F;
        IData/*24:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6;
        IData/*31:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum;
        IData/*31:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM;
        IData/*19:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd;
        IData/*31:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW;
        VlWide<4>/*127:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M;
        VlWide<4>/*127:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M;
        VlWide<4>/*127:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M;
        VlWide<4>/*127:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M;
        IData/*31:0*/ testbench__DOT__watchdog__DOT__WatchDogTimerCount;
        IData/*31:0*/ testbench__DOT__watchdog__DOT__SameTrapPCCount;
        IData/*31:0*/ __VactIterCount;
        QData/*63:0*/ testbench__DOT__tohost_addr;
        QData/*63:0*/ testbench__DOT__begin_signature_addr;
        QData/*63:0*/ testbench__DOT__PCM;
        QData/*63:0*/ testbench__DOT__SigOffset;
        QData/*63:0*/ testbench__DOT____Vlvbound_h9f0cc92a__0;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__SrcAM;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__PCE;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__PCLinkE;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__PCM;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__CSRReadValW;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__MDUResultW;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__IEUAdrE;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__WriteDataM;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__IEUAdrM;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ReadDataW;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCNextF;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCSpillNextF;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCD;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpStart;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpEnd;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2F;
        QData/*32:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrW;
        QData/*44:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6;
        QData/*44:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellinp__controlregE____pinNumber5;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ImmExtD;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R1E;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R2E;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R3E;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcAE;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ResultW;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IFResultW;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ldpiptr__DOT__PtrM;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT____Vlvbound_h2acd0aef__0;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT____Vlvbound_h9f8d2370__0;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum;
        QData/*32:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Clamped;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__DTIMReadDataWordM;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LittleEndianWriteDataM;
        QData/*55:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr;
    };
    struct {
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadValM;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MEPC_REGW;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MSCRATCH_REGW;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MTVAL_REGW;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MCAUSE_REGW;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__PrelimResultM;
        QData/*62:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA;
        QData/*62:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber5;
        QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber4;
        QData/*63:0*/ testbench__DOT__watchdog__DOT__PCM;
        QData/*63:0*/ testbench__DOT__watchdog__DOT__PCW;
        QData/*63:0*/ testbench__DOT__watchdog__DOT__OldPCW;
        QData/*63:0*/ testbench__DOT__watchdog__DOT__LastTrapPC;
        VlUnpacked<QData/*63:0*/, 5> testbench__DOT__Signature;
        VlUnpacked<CData/*7:0*/, 5> testbench__DOT__header;
        VlUnpacked<QData/*63:0*/, 1048576> testbench__DOT__genblk2__DOT__IROMImage;
        VlUnpacked<QData/*53:0*/, 2> testbench__DOT__dut__DOT__core__DOT__PMPADDR_ARRAY_REGW;
        VlUnpacked<CData/*7:0*/, 2> testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW;
        VlUnpacked<IData/*31:0*/, 1048576> testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__bank0__DOT__ROM;
        VlUnpacked<IData/*31:0*/, 1048576> testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__bank1__DOT__ROM;
        VlUnpacked<QData/*63:0*/, 31> testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf;
        VlUnpacked<SData/*8:0*/, 8> testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA;
        VlUnpacked<CData/*7:0*/, 8> testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW;
        VlUnpacked<IData/*16:0*/, 8> testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod;
        VlUnpacked<QData/*63:0*/, 1048576> testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM;
        VlUnpacked<QData/*63:0*/, 7> testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW;
        VlUnpacked<QData/*63:0*/, 4> testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW;
        VlUnpacked<QData/*63:0*/, 7> testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM;
        VlUnpacked<QData/*63:0*/, 4> testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM;
    };
    VlQueue<std::string> testbench__DOT__elfPaths;
    std::string testbench__DOT__RISCV_DIR;
    std::string testbench__DOT__WALLY_DIR;
    std::string testbench__DOT__TEST;
    std::string testbench__DOT__ElfFile;
    std::string testbench__DOT__ElfList;
    std::string testbench__DOT__UART_LOG_FILE;
    std::string testbench__DOT__ProgramAddrMapFile;
    std::string testbench__DOT__ProgramLabelMapFile;
    std::string testbench__DOT__outputfile;
    std::string testbench__DOT__elfPathLine;
    std::string testbench__DOT__elffilename;
    std::string testbench__DOT__memfilename;
    std::string testbench__DOT__uartoutfilename;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtestbench__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtestbench___024root(Vtestbench__Syms* symsp, const char* v__name);
    ~Vtestbench___024root();
    VL_UNCOPYABLE(Vtestbench___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
