// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtestbench.h for the primary calling header

#include "Vtestbench__pch.h"
#include "Vtestbench___024root.h"

VL_ATTR_COLD void Vtestbench___024root___eval_static__TOP(Vtestbench___024root* vlSelf);

VL_ATTR_COLD void Vtestbench___024root___eval_static(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___eval_static\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtestbench___024root___eval_static__TOP(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__testbench__DOT__clk__0
        = vlSelfRef.testbench__DOT__clk;
}

void Vtestbench___024root____Vdpiimwrap_testbench__DOT__getenvval_TOP(std::string env_name, std::string &getenvval__Vfuncrtn);

VL_ATTR_COLD void Vtestbench___024root___eval_static__TOP(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___eval_static__TOP\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    std::string __Vfunc_testbench__DOT__getenvval__0__Vfuncout;
    std::string __Vfunc_testbench__DOT__getenvval__1__Vfuncout;
    // Body
    Vtestbench___024root____Vdpiimwrap_testbench__DOT__getenvval_TOP(
                                                                     std::string{"RISCV"}, __Vfunc_testbench__DOT__getenvval__0__Vfuncout);
    vlSelfRef.testbench__DOT__RISCV_DIR = __Vfunc_testbench__DOT__getenvval__0__Vfuncout;
    Vtestbench___024root____Vdpiimwrap_testbench__DOT__getenvval_TOP(
                                                                     std::string{"WALLY"}, __Vfunc_testbench__DOT__getenvval__1__Vfuncout);
    vlSelfRef.testbench__DOT__WALLY_DIR = __Vfunc_testbench__DOT__getenvval__1__Vfuncout;
}

VL_ATTR_COLD void Vtestbench___024root___eval_final(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___eval_final\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtestbench___024root___dump_triggers__stl(Vtestbench___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtestbench___024root___eval_phase__stl(Vtestbench___024root* vlSelf);

VL_ATTR_COLD void Vtestbench___024root___eval_settle(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___eval_settle\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY(((0x64U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtestbench___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/home/user/RV64IMC_neural_network_acceleration_cvw/testbench/testbench.sv", 26, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtestbench___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtestbench___024root___dump_triggers__stl(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___dump_triggers__stl\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

extern const VlUnpacked<CData/*3:0*/, 256> Vtestbench__ConstPool__TABLE_hd2246ed4_0;

VL_ATTR_COLD void Vtestbench___024root___stl_sequent__TOP__0(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___stl_sequent__TOP__0\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____VdfgRegularize_h62f6ff41_4_7;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____VdfgRegularize_h62f6ff41_4_7 = 0;
    QData/*32:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgExtracted_h8d2753b2__0;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgExtracted_h8d2753b2__0 = 0;
    IData/*19:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_2;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_2 = 0;
    IData/*25:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_11;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_11 = 0;
    IData/*24:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_12;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_12 = 0;
    CData/*6:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_15;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_15 = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_4;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_4 = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_4;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_4 = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_5;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_5 = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_6;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_6 = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_7;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_7 = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_8;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_8 = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_9;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_9 = 0;
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_8;
    VlWide<3>/*95:0*/ __Vtemp_9;
    VlWide<3>/*95:0*/ __Vtemp_10;
    VlWide<3>/*95:0*/ __Vtemp_24;
    VlWide<3>/*95:0*/ __Vtemp_25;
    VlWide<3>/*95:0*/ __Vtemp_26;
    VlWide<4>/*127:0*/ __Vtemp_31;
    VlWide<4>/*127:0*/ __Vtemp_32;
    VlWide<3>/*95:0*/ __Vtemp_35;
    VlWide<3>/*95:0*/ __Vtemp_36;
    VlWide<3>/*95:0*/ __Vtemp_37;
    VlWide<3>/*95:0*/ __Vtemp_38;
    VlWide<3>/*95:0*/ __Vtemp_39;
    VlWide<4>/*127:0*/ __Vtemp_45;
    VlWide<4>/*127:0*/ __Vtemp_46;
    VlWide<3>/*95:0*/ __Vtemp_49;
    VlWide<3>/*95:0*/ __Vtemp_50;
    VlWide<3>/*95:0*/ __Vtemp_51;
    VlWide<3>/*95:0*/ __Vtemp_53;
    VlWide<3>/*95:0*/ __Vtemp_54;
    VlWide<3>/*95:0*/ __Vtemp_55;
    // Body
    vlSelfRef.testbench__DOT__RstCounter__DOT__qnext
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.testbench__DOT__ResetCount)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT____VdfgRegularize_h18df5dbe_0_2
        = (IData)((0U == (0xf8f80U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)));
    vlSelfRef.testbench__DOT__SigOffset = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                                           - vlSelfRef.testbench__DOT__begin_signature_addr);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM
        = (0xffU & ((VL_SHIFTL_III(8,32,32, (IData)(1U),
                                   ((IData)(1U) <<
                                    (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                           >> 0xdU))))
                     - (IData)(1U)) << (7U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__W[0U]
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XQ[0U]
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4;
    __Vtableidx1 = (((IData)(vlSelfRef.testbench__DOT__ResetCount)
                     << 5U) | (((IData)(vlSelfRef.testbench__DOT__TestComplete)
                                << 4U) | (IData)(vlSelfRef.testbench__DOT__CurrState)));
    vlSelfRef.testbench__DOT__NextState = Vtestbench__ConstPool__TABLE_hd2246ed4_0
        [__Vtableidx1];
    vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimeOut
        = VL_LTES_III(32, 0xf4240U, vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimerCount);
    vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCTimeOut
        = VL_LTES_III(32, 0x64U, vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCCount);
    if (VL_UNLIKELY((((IData)(vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimeOut)
                      | (IData)(vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCTimeOut))))) {
        if (VL_UNLIKELY((((std::string{"buildroot"}
                           == vlSelfRef.testbench__DOT__TEST)
                          & (IData)(vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimeOut))))) {
            VL_WRITEF_NX("Watch Dog Time Out triggered.  This is a normal termination for a full buildroot boot.  Check sim/<simulator>/logs/buildroot_uart.log to check if the boot printed the login prompt.\n",0);
        } else if (vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimeOut) {
            VL_WRITEF_NX("FAILURE: Watch Dog Time Out triggered. PCW stuck at %x for more than %11d cycles\n",0,
                         64,vlSelfRef.testbench__DOT__watchdog__DOT__PCW,
                         32,vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimerCount);
        } else {
            VL_WRITEF_NX("FAILURE: Watch Dog Time Out triggered. Instruction at PC %x trapped %11d times in a row; the core is livelocked in a recursive trap\n",0,
                         64,vlSelfRef.testbench__DOT__watchdog__DOT__LastTrapPC,
                         32,vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCCount);
        }
        VL_FINISH_MT("/home/user/RV64IMC_neural_network_acceleration_cvw/testbench/common/watchdog.sv", 75, "");
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[1U]
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
        [1U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                          >> 2U))) ? (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                                              [vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd]
                                              >> 0x20U))
            : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                      [vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd]));
    VL_ADD_W(4, __Vtemp_1, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M);
    VL_ADD_W(4, __Vtemp_2, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M, __Vtemp_1);
    VL_ADD_W(4, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M, __Vtemp_2);
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_4
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [0U] + (QData)((IData)((1U & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE = 0U;
    if ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE))) {
        if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE)
              == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM))
             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                >> 0x18U))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE = 2U;
        } else if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE)
                     == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdW))
                    & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6)
                       >> 4U))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE = 1U;
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCLinkE
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE
           + ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__CompressedE)
               ? 2ULL : 4ULL));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF
                          >> 1U))) ? ((1ULL + (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF
                                               >> 2U))
                                      << 2U) : (2ULL
                                                | (0xfffffffffffffffcULL
                                                   & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM = 0ULL;
    if (((0x323U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                     >> 0x14U)) & (0x33fU >= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                              >> 0x14U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM
            = ((0x327U > (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                          >> 0x14U)) ? ((3U >= (7U
                                                & ((0x1fU
                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                       >> 0x14U))
                                                   - (IData)(3U))))
                                         ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
                                        [(7U & ((0x1fU
                                                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                    >> 0x14U))
                                                - (IData)(3U)))]
                                         : 0ULL) : 0ULL);
    } else if (((0xc01U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                            >> 0x14U)) & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                             >> 0x11U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM = 0ULL;
    } else if ((((0xb00U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                             >> 0x14U)) & (0xb07U >
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                            >> 0x14U)))
                & (0xb01U != (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                              >> 0x14U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM
            = ((6U >= (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                             >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
               [(7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                       >> 0x14U))] : 0ULL);
    } else if (((0xb07U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                            >> 0x14U)) & (0xb20U >
                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                           >> 0x14U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM = 0ULL;
    } else if ((((0xc00U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                             >> 0x14U)) & (0xc03U >
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                            >> 0x14U)))
                & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                      >> 0x11U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM
            = ((6U >= (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                             >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
               [(7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                       >> 0x14U))] : 0ULL);
    } else if ((((0xc03U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                             >> 0x14U)) & (0xc07U >
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                            >> 0x14U)))
                & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                      >> 0x11U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM
            = ((6U >= (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                             >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
               [(7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                       >> 0x14U))] : 0ULL);
    } else if ((((0xc07U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                             >> 0x14U)) & (0xc20U >
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                            >> 0x14U)))
                & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                      >> 0x11U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM = 0ULL;
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IntDivE
        = (IData)((0x8004000ULL == (0x8004000ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF
        = ((2U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT____Vcellout__banks__DOT__AdrReg____pinNumber4))
            ? ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT____Vcellout__banks__DOT__AdrReg____pinNumber4))
                ? ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank0F
                    << 0x10U) | (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank1F
                                 >> 0x10U)) : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank1F)
            : ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT____Vcellout__banks__DOT__AdrReg____pinNumber4))
                ? ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank1F
                    << 0x10U) | (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank0F
                                 >> 0x10U)) : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank0F));
    if ((1U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2F;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
            = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF
                << 0x10U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__InstrFirstHalfF));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF;
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4
            << 1U) | (QData)((IData)((1U & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
                                                    >> 0x3fU))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE
        = ((3U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                 >> 0x1aU)))) & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                         >> 0x22U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM
        = (IData)((0U != (0x20080U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE = 0U;
    if ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E))) {
        if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E)
              == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM))
             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                >> 0x18U))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE = 2U;
        } else if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E)
                     == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdW))
                    & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6)
                       >> 4U))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE = 1U;
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE = 0U;
    if ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__Rs2E))) {
        if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__Rs2E)
              == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM))
             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                >> 0x18U))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE = 2U;
        } else if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__Rs2E)
                     == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdW))
                    & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6)
                       >> 4U))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE = 1U;
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM
        = (IData)((0U != (6U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM
        = (IData)((0U != (9U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM
        = ((0x302U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                       >> 0x14U)) | (0x303U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                >> 0x14U)));
    if ((1U & (~ ((0x3b0U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                              >> 0x14U)) & (0x3b0U
                                            > (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                               >> 0x14U)))))) {
        if ((1U & (~ (((0x3a0U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                   >> 0x14U)) & (0x3a0U
                                                 >
                                                 (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                  >> 0x14U)))
                      & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                            >> 0x14U)))))) {
            if ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                 >> 0x1fU)) {
                if ((0x40000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                    if ((0x20000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        if ((0x10000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            if ((0x8000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            } else if ((0x4000000U
                                        & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            } else if ((0x2000000U
                                        & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            } else if ((0x1000000U
                                        & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                if ((0x800000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                                } else if ((0x400000U
                                            & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                    if ((0x200000U
                                         & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                                    }
                                } else if ((1U & (~
                                                  (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                   >> 0x15U)))) {
                                    if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                  >> 0x14U)))) {
                                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                                    }
                                }
                            } else {
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            }
                        } else {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        }
                    } else {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                    }
                } else {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                }
            } else if ((0x40000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
            } else if ((0x20000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                if ((0x10000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                    if ((0x8000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                    } else if ((0x4000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        if ((0x2000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x1000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x800000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x400000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            if ((0x200000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            } else if ((0x100000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            }
                        }
                    } else if ((0x2000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        if ((0x1000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x800000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x400000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x200000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x100000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        }
                    } else if ((0x1000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                    } else if ((0x800000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                    } else if ((0x400000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        if ((0x200000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        }
                    }
                } else {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                }
            } else {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
            }
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRCAccessM = 0U;
    if ((1U & (~ ((0x323U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                              >> 0x14U)) & (0x33fU
                                            >= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                >> 0x14U)))))) {
        if ((1U & (~ ((0xc01U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                  >> 0x14U)) & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                                   >> 0x11U)))))) {
            if ((1U & (~ (((0xb00U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                       >> 0x14U)) &
                           (0xb07U > (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                      >> 0x14U))) &
                          (0xb01U != (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                      >> 0x14U)))))) {
                if ((1U & (~ ((0xb07U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                          >> 0x14U))
                              & (0xb20U > (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                           >> 0x14U)))))) {
                    if ((1U & (~ (((0xc00U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                               >> 0x14U))
                                   & (0xc03U > (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                >> 0x14U)))
                                  & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                        >> 0x11U)))))) {
                        if ((1U & (~ (((0xc03U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                   >> 0x14U))
                                       & (0xc07U >
                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                           >> 0x14U)))
                                      & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                            >> 0x11U)))))) {
                            if ((1U & (~ (((0xc07U
                                            <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                >> 0x14U))
                                           & (0xc20U
                                              > (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                 >> 0x14U)))
                                          & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                                >> 0x11U)))))) {
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRCAccessM = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ResultW
        = ((8U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6))
            ? 0ULL : ((4U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6))
                       ? ((2U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6))
                           ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__MDUResultW
                           : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRReadValW)
                       : ((2U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6))
                           ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ReadDataW
                           : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IFResultW)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__wfiM
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
            >> 0x10U) & (IData)((0x10500000U == (0xffff8000U
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
            >> 0x10U) & (IData)((0x30200000U == (0xffff8000U
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIP_REGW
        = (0x202U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
            >> 0x10U) & (IData)((0x100000U == (0xffff8000U
                                               & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
            >> 0x10U) & (IData)((0U == (0xffff8000U
                                        & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__SizeMisalignedM
        = (1U & ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                  ? ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                      ? (0U != (7U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))
                      : (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)
                          >> 1U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))
                  : ((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                            >> 0xdU)) && (1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__iromdec____pinNumber8
        = ((0xffffffffffffffULL == (0xffffffffffffffULL
                                    & (0x7fffffULL
                                       | (~ (0x80000000ULL
                                             ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))))
           & ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
               >> 0x14U) & (0xfU >> (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                           >> 0xdU)))));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgExtracted_h8d2753b2__0
        = ((0U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                         >> 5U))) ? (((QData)((IData)(
                                                      (0x5021U
                                                       | (0x1cU
                                                          & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))
                                      << 0x12U) | (QData)((IData)(
                                                                  (0x433U
                                                                   | ((0x38000U
                                                                       & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                          << 8U))
                                                                      | (0x380U
                                                                         & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))))
            : ((1U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                             >> 5U))) ? (((QData)((IData)(
                                                          (0x4021U
                                                           | (0x1cU
                                                              & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))
                                          << 0x12U)
                                         | (QData)((IData)(
                                                           (0x4433U
                                                            | ((0x38000U
                                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                   << 8U))
                                                               | (0x380U
                                                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))))
                : ((2U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                 >> 5U))) ? (((QData)((IData)(
                                                              (0x4021U
                                                               | (0x1cU
                                                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))
                                              << 0x12U)
                                             | (QData)((IData)(
                                                               (0x6433U
                                                                | ((0x38000U
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                       << 8U))
                                                                   | (0x380U
                                                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))))
                    : (((QData)((IData)((0x4021U |
                                         (0x1cU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))
                        << 0x12U) | (QData)((IData)(
                                                    (0x7433U
                                                     | ((0x38000U
                                                         & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                            << 8U))
                                                        | (0x380U
                                                           & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_8
        = ((0x18U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                     >> 7U)) | ((6U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                       >> 2U)) | (1U
                                                  & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                     >> 0xcU))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI
        = ((0xfe0U & ((- (IData)((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                        >> 0xcU))))
                      << 5U)) | (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                          >> 2U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIASP
        = (((0xe00U & ((- (IData)((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                         >> 0xcU))))
                       << 9U)) | ((0x180U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                             << 4U))
                                  | (0x40U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                              << 1U))))
           | ((0x20U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                        << 3U)) | (0x10U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                            >> 2U))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIW
        = ((0x3c0U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                      >> 1U)) | (((0x30U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                            >> 7U))
                                  | (8U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                           >> 2U)))
                                 | (4U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                          >> 4U))));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_2
        = (0x13U | ((0xf8000U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                 << 8U)) | (0xf80U
                                            & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_12
        = (0x84043bU | ((0x700000U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                      << 0x12U)) |
                        ((0x38000U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                      << 8U)) | (0x380U
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_15
        = ((0x78U & ((- (IData)((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                       >> 0xcU))))
                     << 3U)) | ((6U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                       >> 4U)) | (1U
                                                  & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                     >> 2U))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AccessRW
        = (IData)((0U != (0x180000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH
        = ((0x20U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                     >> 7U)) | (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                         >> 2U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM
        = (0xffffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                                     >> 1U))) ? (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM
                                                 >> 0x10U)
                       : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__PrelimResultM
        = ((0x8000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
            ? ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                ? ((4U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4))
                    ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
                    : ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4))
                        ? (1ULL + (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4))
                        : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4))
                : ((4U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4))
                    ? 0xffffffffffffffffULL : ((2U
                                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4))
                                                ? (1ULL
                                                   +
                                                   (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4))
                                                : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4)))
            : ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                ? ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                    ? (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[3U]))
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[2U])))
                    : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[3U]))
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[2U]))))
                : ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                    ? (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[3U]))
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[2U])))
                    : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[1U]))
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[0U]))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[0U]
        = testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_4;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrAccessFaultRawF
        = (1U & ((0ULL != (0xff00000000000000ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF))
                 | (~ (IData)((0xffffffffffffffULL
                               == (0xffffffffffffffULL
                                   & (0x7fffffULL |
                                      (~ (0x80000000ULL
                                          ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF)))))))));
    __Vtemp_8[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift);
    __Vtemp_8[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift
                             >> 0x20U));
    __Vtemp_8[2U] = 0U;
    __Vtemp_9[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB);
    __Vtemp_9[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB
                             >> 0x20U));
    __Vtemp_9[2U] = 1U;
    VL_ADD_W(3, __Vtemp_10, __Vtemp_8, __Vtemp_9);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]
        = __Vtemp_10[0U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]
        = __Vtemp_10[1U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]
        = (1U & __Vtemp_10[2U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ForwardedSrcCE
        = ((2U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE))
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM
            : ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE))
                ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ResultW
                : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R3E));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
        = ((2U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE))
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM
            : ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE))
                ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ResultW
                : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R1E));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
        = ((2U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE))
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM
            : ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE))
                ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ResultW
                : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R2E));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry = 0U;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM = 0ULL;
    if (((0x3b0U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                     >> 0x14U)) & (0x3b0U > (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                             >> 0x14U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPADDR_ARRAY_REGW
            [(1U & ((IData)(1U) + (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                   >> 0x14U)))];
    } else if ((((0x3a0U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                             >> 0x14U)) & (0x3a0U >
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                            >> 0x14U)))
                & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                      >> 0x14U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry
            = (0x3fU & VL_SHIFTL_III(6,32,32, ((0xffeU
                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                   >> 0x14U))
                                               - (IData)(0x3a0U)), 2U));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM
            = (((QData)((IData)((((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                   [(1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry))]
                                   << 0x18U) | (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                                [(1U
                                                  & ((IData)(1U)
                                                     + (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry)))]
                                                << 0x10U))
                                 | ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                     [(1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry))]
                                     << 8U) | vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                    [(1U & ((IData)(1U)
                                            + (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry)))]))))
                << 0x20U) | (QData)((IData)((((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                               [(1U
                                                 & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry))]
                                               << 0x18U)
                                              | (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                                 [(1U
                                                   & ((IData)(1U)
                                                      + (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry)))]
                                                 << 0x10U))
                                             | ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                                 [(1U
                                                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry))]
                                                 << 8U)
                                                | vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                                [(1U
                                                  & ((IData)(1U)
                                                     + (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry)))])))));
    } else if ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                >> 0x1fU)) {
        if ((0x40000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
            if ((0x20000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                if ((0x10000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                    if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                  >> 0x1bU)))) {
                        if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                      >> 0x1aU)))) {
                            if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                          >> 0x19U)))) {
                                if ((0x1000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                    if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                  >> 0x17U)))) {
                                        if ((0x400000U
                                             & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                            if ((1U
                                                 & (~
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                     >> 0x15U)))) {
                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM = 0ULL;
                                            }
                                        } else if (
                                                   (0x200000U
                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM
                                                = (
                                                   (0x100000U
                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
                                                    ? 0x100ULL
                                                    : 0x24ULL);
                                        } else if (
                                                   (0x100000U
                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM = 0x602ULL;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x1eU)))) {
        if ((0x20000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
            if ((0x10000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                              >> 0x1bU)))) {
                    if ((0x4000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                      >> 0x19U)))) {
                            if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                          >> 0x18U)))) {
                                if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                              >> 0x17U)))) {
                                    if ((0x400000U
                                         & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                        if ((1U & (~
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                    >> 0x15U)))) {
                                            if ((1U
                                                 & (~
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                     >> 0x14U)))) {
                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM
                                                    = (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIP_REGW));
                                            }
                                        }
                                    } else {
                                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM
                                            = ((0x200000U
                                                & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
                                                ? (
                                                   (0x100000U
                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
                                                    ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MTVAL_REGW
                                                    : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MCAUSE_REGW)
                                                : (
                                                   (0x100000U
                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
                                                    ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MEPC_REGW
                                                    : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MSCRATCH_REGW));
                                    }
                                }
                            }
                        }
                    } else if ((0x2000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                      >> 0x18U)))) {
                            if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                          >> 0x17U)))) {
                                if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                              >> 0x16U)))) {
                                    if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                  >> 0x15U)))) {
                                        if ((1U & (~
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                    >> 0x14U)))) {
                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM
                                                = (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW));
                                        }
                                    }
                                }
                            }
                        }
                    } else if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                         >> 0x18U)))) {
                        if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                      >> 0x17U)))) {
                            if ((0x400000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                              >> 0x15U)))) {
                                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM
                                        = ((0x100000U
                                            & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
                                            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW
                                            : (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW)));
                                }
                            } else {
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM
                                    = ((0x200000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
                                        ? 0ULL : ((0x100000U
                                                   & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
                                                   ? 0x8000000000001104ULL
                                                   :
                                                  (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MBE))
                                                    << 0x25U)
                                                   | (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SBE))
                                                       << 0x24U)
                                                      | (QData)((IData)(
                                                                        (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__STATUS_MPP)
                                                                          << 0xbU)
                                                                         | ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SPP)
                                                                              << 8U)
                                                                             | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPIE)
                                                                                << 7U))
                                                                            | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_UBE)
                                                                                << 6U)
                                                                               | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SPIE)
                                                                                << 5U)
                                                                                | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE)
                                                                                << 3U)
                                                                                | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SIE)
                                                                                << 1U))))))))))));
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__PendingIntsM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW)
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIP_REGW));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM
        = (1U & (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6)
                  >> 4U) | (((~ ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)
                                 | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM)
                                    | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM)
                                       | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__wfiM)))))
                             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                >> 0x10U)) | ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRCAccessM)
                                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM))
                                               & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                                  >> 0x12U))
                                              | ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                                  >> 0x11U)
                                                 & ((0xf11U
                                                     ==
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                      >> 0x14U))
                                                    | ((0xf12U
                                                        ==
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                         >> 0x14U))
                                                       | ((0xf13U
                                                           ==
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                            >> 0x14U))
                                                          | ((0xf14U
                                                              ==
                                                              (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                               >> 0x14U))
                                                             | (0xf15U
                                                                ==
                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                                 >> 0x14U)))))))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__SizeMisalignedM)
           & (IData)((0x100000U == (0x180000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__SizeMisalignedM)
           & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
              >> 0x13U));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AtomicAllowed
        = ((0xffffffffffffffULL == (0xffffffffffffffULL
                                    & (0x7fffffULL
                                       | (~ (0x80000000ULL
                                             ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))))
           & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AccessRW)
              & (0xfU >> (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                >> 0xdU)))));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_11
        = (0x45413U | ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH)
                         << 0x14U) | (0x38000U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                  << 8U)))
                       | (0x380U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__ByteM
        = (0xffU & ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM))
                     ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM)
                        >> 8U) : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__TakeSpillF
        = ((3U == (3U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF))
           & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrAccessFaultRawF))
              & (0x7ffffeULL == (0x7ffffeULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__NCJumpF
        = ((0x67U == (0x7fU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))
           | (0x6fU == (0x7fU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__genblk1__DOT__CompressedOpcF
        = ((0x18U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
                     << 3U)) | (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
                                      >> 0xdU)));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____VdfgRegularize_h62f6ff41_4_7
        = (IData)(((0U == (0x7cU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))
                   & (0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
                                      >> 7U)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XQ[1U]
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
            << 1U) | (QData)((IData)((1U & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__0__KET____DOT__divstep____pinNumber4
        = ((1U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift
            : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]))
                << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                          >> 0x21U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA
        = (0x7fffffffffffffffULL & ((- (QData)((IData)(
                                                       (1U
                                                        & (IData)(
                                                                  (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                                                   >> 0x3fU))))))
                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB
        = (0x7fffffffffffffffULL & ((- (QData)((IData)(
                                                       (1U
                                                        & (IData)(
                                                                  (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                                   >> 0x3fU))))))
                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP
        = (IData)(((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)
                   >> 0x3fU));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift
        = (VL_GTS_III(32, 0xffffffe1U, VL_EXTENDS_II(32,8,
                                                     (0xffU
                                                      & (IData)(
                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                                 >> 0x20U)))))
            ? 0x1fU : (VL_GTES_III(32, 0U, VL_EXTENDS_II(32,8,
                                                         (0xffU
                                                          & (IData)(
                                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                                     >> 0x20U)))))
                        ? (0x1fU & (- (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                               >> 0x20U))))
                        : 0U));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
        = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ForwardedSrcCE);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ForwardedSrcCE;
    if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                              >> 0x19U))))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[0U]
            = (0xffU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[0U]
            = (0xffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                       >> 0x1aU))) ? (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                              >> 0x20U))
                         : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[0U]
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 7U)) << 8U))
               | (0xffU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE)));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[0U]
            = (0xffU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[0U]
        = (0x1ffffU & VL_MULS_III(17, (0x1ffffU & VL_EXTENDS_II(17,9,
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA
                                                                [0U])),
                                  (0x1ffffU & VL_EXTENDS_II(17,8,
                                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW
                                                            [0U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
           + VL_EXTENDS_II(32,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                           [0U]));
    if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                              >> 0x19U))))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[1U]
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0xfU)) << 8U))
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 8U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[1U]
            = (0xffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                       >> 0x1aU))) ? (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                              >> 0x20U))
                         : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[1U]
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0xfU)) << 8U))
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 8U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[1U]
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                >> 8U)));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[1U]
        = (0x1ffffU & VL_MULS_III(17, (0x1ffffU & VL_EXTENDS_II(17,9,
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA
                                                                [1U])),
                                  (0x1ffffU & VL_EXTENDS_II(17,8,
                                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW
                                                            [1U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
           + VL_EXTENDS_II(32,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                           [1U]));
    if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                              >> 0x19U))))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[2U]
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                >> 0x10U)));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[2U]
            = (0xffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                       >> 0x1aU))) ? (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                              >> 0x28U))
                         : (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                    >> 8U))));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[2U]
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x17U)) << 8U))
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x10U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[2U]
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                >> 0x10U)));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[2U]
        = (0x1ffffU & VL_MULS_III(17, (0x1ffffU & VL_EXTENDS_II(17,9,
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA
                                                                [2U])),
                                  (0x1ffffU & VL_EXTENDS_II(17,8,
                                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW
                                                            [2U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
           + VL_EXTENDS_II(32,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                           [2U]));
    if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                              >> 0x19U))))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[3U]
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x1fU)) << 8U))
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x18U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[3U]
            = (0xffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                       >> 0x1aU))) ? (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                              >> 0x28U))
                         : (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                    >> 8U))));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[3U]
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x1fU)) << 8U))
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x18U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[3U]
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                >> 0x18U)));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[3U]
        = (0x1ffffU & VL_MULS_III(17, (0x1ffffU & VL_EXTENDS_II(17,9,
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA
                                                                [3U])),
                                  (0x1ffffU & VL_EXTENDS_II(17,8,
                                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW
                                                            [3U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
           + VL_EXTENDS_II(32,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                           [3U]));
    if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                              >> 0x19U))))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[4U]
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                >> 0x20U)));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[4U]
            = (0xffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                       >> 0x1aU))) ? (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                              >> 0x30U))
                         : (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                    >> 0x10U))));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[4U]
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x27U)) << 8U))
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x20U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[4U]
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                >> 0x20U)));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[4U]
        = (0x1ffffU & VL_MULS_III(17, (0x1ffffU & VL_EXTENDS_II(17,9,
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA
                                                                [4U])),
                                  (0x1ffffU & VL_EXTENDS_II(17,8,
                                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW
                                                            [4U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
           + VL_EXTENDS_II(32,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                           [4U]));
    if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                              >> 0x19U))))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[5U]
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x2fU)) << 8U))
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x28U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[5U]
            = (0xffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                       >> 0x1aU))) ? (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                              >> 0x30U))
                         : (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                    >> 0x10U))));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[5U]
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x2fU)) << 8U))
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x28U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[5U]
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                >> 0x28U)));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[5U]
        = (0x1ffffU & VL_MULS_III(17, (0x1ffffU & VL_EXTENDS_II(17,9,
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA
                                                                [5U])),
                                  (0x1ffffU & VL_EXTENDS_II(17,8,
                                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW
                                                            [5U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
           + VL_EXTENDS_II(32,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                           [5U]));
    if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                              >> 0x19U))))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[6U]
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                >> 0x30U)));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[6U]
            = (0xffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                       >> 0x1aU))) ? (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                              >> 0x38U))
                         : (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                    >> 0x18U))));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[6U]
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x37U)) << 8U))
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x30U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[6U]
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                >> 0x30U)));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[6U]
        = (0x1ffffU & VL_MULS_III(17, (0x1ffffU & VL_EXTENDS_II(17,9,
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA
                                                                [6U])),
                                  (0x1ffffU & VL_EXTENDS_II(17,8,
                                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW
                                                            [6U]))));
    if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                              >> 0x19U))))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[7U]
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x3fU)) << 8U))
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x38U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[7U]
            = (0xffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                       >> 0x1aU))) ? (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                              >> 0x38U))
                         : (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                    >> 0x18U))));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[7U]
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x3fU)) << 8U))
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   >> 0x38U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[7U]
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                >> 0x38U)));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
           + VL_EXTENDS_II(32,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                           [6U]));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[7U]
        = (0x1ffffU & VL_MULS_III(17, (0x1ffffU & VL_EXTENDS_II(17,9,
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA
                                                                [7U])),
                                  (0x1ffffU & VL_EXTENDS_II(17,8,
                                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW
                                                            [7U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
           + VL_EXTENDS_II(32,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                           [7U]));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum
            + VL_EXTENDS_QI(64,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                            [0U])) + VL_SHIFTL_QQI(64,64,32,
                                                   VL_EXTENDS_QI(64,17,
                                                                 vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                                                                 [1U]), 8U));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum
            + VL_EXTENDS_QI(64,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                            [2U])) + VL_SHIFTL_QQI(64,64,32,
                                                   VL_EXTENDS_QI(64,17,
                                                                 vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                                                                 [3U]), 8U));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum
            + VL_EXTENDS_QI(64,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                            [4U])) + VL_SHIFTL_QQI(64,64,32,
                                                   VL_EXTENDS_QI(64,17,
                                                                 vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                                                                 [5U]), 8U));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum
            + VL_EXTENDS_QI(64,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                            [6U])) + VL_SHIFTL_QQI(64,64,32,
                                                   VL_EXTENDS_QI(64,17,
                                                                 vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                                                                 [7U]), 8U));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Shifted
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE)
           << (VL_LTS_III(32, 0x1fU, VL_EXTENDS_II(32,8,
                                                   (0xffU
                                                    & (IData)(
                                                              (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                               >> 0x20U)))))
                ? 0x1fU : (VL_LTS_III(32, 0U, VL_EXTENDS_II(32,8,
                                                            (0xffU
                                                             & (IData)(
                                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                                        >> 0x20U)))))
                            ? (0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                >> 0x20U)))
                            : 0U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                          >> 0x20U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE);
    if ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                       >> 0x11U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE
            = VL_SHIFTL_QQI(64,64,32, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE, 0x20U);
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE
            = (((QData)((IData)((- (IData)((1U & ((~ (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                              >> 0x19U)))
                                                  & (IData)(
                                                            (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                             >> 0x1fU))))))))
                << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
            = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                              >> 0xfU))) ? (((QData)((IData)(
                                                             (- (IData)(
                                                                        (1U
                                                                         & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                                                >> 0x1fU)))))))
                                             << 0x20U)
                                            | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA)))
                : (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA)));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt
            = (0x3fU & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                         ? 0U : (0x1fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre))));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt
            = (0x3fU & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                         ? 0U : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre)));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE
        = (1U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                          >> 0x23U)) | ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                 >> 0x22U))
                                        & (((1U & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                           >> 0x1bU)))
                                             ? ((((QData)((IData)(
                                                                  ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                                                    >> 0x3fU)
                                                                   ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE))))
                                                  << 0x3fU)
                                                 | (0x7fffffffffffffffULL
                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE))
                                                < (
                                                   ((QData)((IData)(
                                                                    ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                                      >> 0x3fU)
                                                                     ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE))))
                                                    << 0x3fU)
                                                   | (0x7fffffffffffffffULL
                                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)))
                                             : (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                                == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE))
                                           ^ (IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                      >> 0x19U))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadValM
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM
           | vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WaitM
        = ((~ (IData)((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__PendingIntsM))))
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__wfiM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE)
            ? (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__PendingIntsM)
            : 0U);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__SelDTIM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AtomicAllowed)
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__iromdec____pinNumber8));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__PMAAccessFault
        = ((((~ ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__iromdec____pinNumber8)
                 | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AtomicAllowed)))
             | (0U != (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                                        >> 0x38U)))))
            & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AccessRW)
               | (0U != (0x1eU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6))))
           | ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AtomicAllowed))
              & (0U != (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                              >> 0xaU)))));
    if ((3U == (3U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
            = (0x100000000ULL | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
            = (QData)((IData)((0xffffU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)));
        if ((2U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
            if ((1U & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))) {
                if ((0x8000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                    if ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                            = ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)
                                ? (0x100000000ULL | (QData)((IData)(
                                                                    (0x13023U
                                                                     | (((0x1c000000U
                                                                          & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                             << 0x13U))
                                                                         | ((0x2000000U
                                                                             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                                << 0xdU))
                                                                            | (0x1f00000U
                                                                               & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                                << 0x12U))))
                                                                        | (0xc00U
                                                                           & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))))
                                : (0x100000000ULL | (QData)((IData)(
                                                                    (0x12023U
                                                                     | (((0xc000000U
                                                                          & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                             << 0x13U))
                                                                         | ((0x2000000U
                                                                             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                                << 0xdU))
                                                                            | (0x1f00000U
                                                                               & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                                << 0x12U))))
                                                                        | (0xe00U
                                                                           & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))))));
                    } else if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                         >> 0xdU)))) {
                        if ((0x1000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                = ((0U == (0x1fU &
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                            >> 2U)))
                                    ? ((0U == (0x1fU
                                               & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                  >> 7U)))
                                        ? 0x100100073ULL
                                        : (0x100000000ULL
                                           | (QData)((IData)(
                                                             (0xe7U
                                                              | (0xf8000U
                                                                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                    << 8U)))))))
                                    : ((0U != (0x1fU
                                               & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                  >> 7U)))
                                        ? (((QData)((IData)(
                                                            (0x1000U
                                                             | (0x1fU
                                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                   >> 2U)))))
                                            << 0x14U)
                                           | (QData)((IData)(
                                                             (0x33U
                                                              | ((0xf8000U
                                                                  & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                     << 8U))
                                                                 | (0xf80U
                                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))))
                                        : 0x100000013ULL));
                        } else if ((0U == (0x1fU &
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                            >> 2U)))) {
                            if ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                 >> 7U)))) {
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                    = (0x100000000ULL
                                       | (QData)((IData)(
                                                         (0x67U
                                                          | (0xf8000U
                                                             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                << 8U))))));
                            }
                        } else {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                = ((0U != (0x1fU &
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                            >> 7U)))
                                    ? (0x100000000ULL
                                       | (QData)((IData)(
                                                         (0x33U
                                                          | ((0x1f00000U
                                                              & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                 << 0x12U))
                                                             | (0xf80U
                                                                & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))))
                                    : 0x100000013ULL);
                        }
                    }
                } else if ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                    if ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                        if ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                             >> 7U)))) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                = (0x100000000ULL | (QData)((IData)(
                                                                    (0x13003U
                                                                     | ((((0x1c000000U
                                                                           & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                              << 0x18U))
                                                                          | (0x2000000U
                                                                             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                                << 0xdU)))
                                                                         | (0x1800000U
                                                                            & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                               << 0x12U)))
                                                                        | (0xf80U
                                                                           & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))));
                        }
                    } else if ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                >> 7U)))) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                            = (0x100000000ULL | (QData)((IData)(
                                                                (0x12003U
                                                                 | ((((0xc000000U
                                                                       & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                          << 0x18U))
                                                                      | (0x2000000U
                                                                         & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                            << 0xdU)))
                                                                     | (0x1c00000U
                                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                           << 0x12U)))
                                                                    | (0xf80U
                                                                       & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))));
                    }
                } else if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                     >> 0xdU)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                        = ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH))
                            ? ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                >> 7U)))
                                ? (((QData)((IData)(
                                                    (0x1000U
                                                     | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH))))
                                    << 0x14U) | (QData)((IData)(
                                                                (0x1013U
                                                                 | ((0xf8000U
                                                                     & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                        << 8U))
                                                                    | (0xf80U
                                                                       & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))))
                                : 0x100000013ULL) : 0x100000013ULL);
                }
            }
        } else if ((1U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
            if ((0x8000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                if ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                        = ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)
                            ? (0x100000000ULL | (QData)((IData)(
                                                                (0x41063U
                                                                 | (((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_15)
                                                                     << 0x19U)
                                                                    | ((0x38000U
                                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                           << 8U))
                                                                       | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_8)
                                                                          << 7U)))))))
                            : (0x100000000ULL | (QData)((IData)(
                                                                (0x40063U
                                                                 | (((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_15)
                                                                     << 0x19U)
                                                                    | ((0x38000U
                                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                           << 8U))
                                                                       | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_8)
                                                                          << 7U))))))));
                } else if ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                        = (0x100000000ULL | (QData)((IData)(
                                                            (0x6fU
                                                             | (((((0x80000000U
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                       << 0x13U))
                                                                   | (0x40000000U
                                                                      & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                         << 0x16U)))
                                                                  | ((0x30000000U
                                                                      & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                         << 0x13U))
                                                                     | ((0x8000000U
                                                                         & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                            << 0x15U))
                                                                        | (0x4000000U
                                                                           & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                              << 0x13U)))))
                                                                 | ((0x2000000U
                                                                     & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                        << 0x17U))
                                                                    | ((0x1000000U
                                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                           << 0xdU))
                                                                       | (0xe00000U
                                                                          & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                             << 0x12U)))))
                                                                | (0x1ff000U
                                                                   & ((- (IData)(
                                                                                (1U
                                                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                                >> 0xcU))))
                                                                      << 0xcU)))))));
                } else if ((0U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                         >> 0xaU)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                        = (0x100000000ULL | (QData)((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_11)));
                } else if ((1U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                         >> 0xaU)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                        = (0x140000000ULL | (QData)((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_11)));
                } else if ((2U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                         >> 0xaU)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                        = (0x100000000ULL | (QData)((IData)(
                                                            (0x47413U
                                                             | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI)
                                                                 << 0x14U)
                                                                | ((0x38000U
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                       << 8U))
                                                                   | (0x380U
                                                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))))));
                } else if ((3U == (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                         >> 0xaU)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                        = testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgExtracted_h8d2753b2__0;
                } else if ((0U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                         >> 5U)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                        = (0x140000000ULL | (QData)((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_12)));
                } else if ((1U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                         >> 5U)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                        = (0x100000000ULL | (QData)((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_12)));
                }
            } else if ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                if ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                    if ((2U == (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                         >> 7U)))) {
                        if ((0U != (0x3fU & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIASP)
                                             >> 4U)))) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                = (0x100000000ULL | (QData)((IData)(
                                                                    (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIASP)
                                                                      << 0x14U)
                                                                     | testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_2))));
                        }
                    } else if ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH))) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                            = ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                >> 7U)))
                                ? (0x100000000ULL | (QData)((IData)(
                                                                    (0x37U
                                                                     | (((- (IData)(
                                                                                (1U
                                                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                                >> 0xcU))))
                                                                         << 0x11U)
                                                                        | ((0x1f000U
                                                                            & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                               << 0xaU))
                                                                           | (0xf80U
                                                                              & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))))))
                                : 0x100000013ULL);
                    }
                } else {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                        = ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                            >> 7U)))
                            ? (0x100000000ULL | (QData)((IData)(
                                                                (0x13U
                                                                 | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI)
                                                                     << 0x14U)
                                                                    | (0xf80U
                                                                       & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))))
                            : 0x100000013ULL);
                }
            } else if ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                if ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                     >> 7U)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                        = (0x100000000ULL | (QData)((IData)(
                                                            (0x1bU
                                                             | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI)
                                                                 << 0x14U)
                                                                | ((0xf8000U
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                       << 8U))
                                                                   | (0xf80U
                                                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))))));
                }
            } else {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                    = ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                        >> 7U))) ?
                       ((0U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH))
                         ? 0x100000013ULL : (0x100000000ULL
                                             | (QData)((IData)(
                                                               (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI)
                                                                 << 0x14U)
                                                                | testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_2)))))
                        : 0x100000013ULL);
            }
        } else if ((0x8000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
            if ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                    = ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)
                        ? (0x100000000ULL | (QData)((IData)(
                                                            (0x843023U
                                                             | ((((0xc000000U
                                                                   & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                      << 0x15U))
                                                                  | (0x2000000U
                                                                     & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                        << 0xdU)))
                                                                 | (0x700000U
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                       << 0x12U)))
                                                                | ((0x38000U
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                       << 8U))
                                                                   | (0xc00U
                                                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))))))
                        : (0x100000000ULL | (QData)((IData)(
                                                            (0x842023U
                                                             | ((((0x4000000U
                                                                   & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                      << 0x15U))
                                                                  | (0x2000000U
                                                                     & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                        << 0xdU)))
                                                                 | (0x700000U
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                       << 0x12U)))
                                                                | ((0x38000U
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                       << 8U))
                                                                   | ((0xc00U
                                                                       & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)
                                                                      | (0x200U
                                                                         & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                            << 3U))))))))));
            }
        } else if ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                = ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)
                    ? (0x100000000ULL | (QData)((IData)(
                                                        (0x43403U
                                                         | (((0xc000000U
                                                              & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                 << 0x15U))
                                                             | (0x3800000U
                                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                   << 0xdU)))
                                                            | ((0x38000U
                                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                   << 8U))
                                                               | (0x380U
                                                                  & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                     << 5U))))))))
                    : (0x100000000ULL | (QData)((IData)(
                                                        (0x42403U
                                                         | (((0x4000000U
                                                              & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                 << 0x15U))
                                                             | ((0x3800000U
                                                                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                    << 0xdU))
                                                                | (0x400000U
                                                                   & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                      << 0x10U))))
                                                            | ((0x38000U
                                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                   << 8U))
                                                               | (0x380U
                                                                  & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                     << 5U)))))))));
        } else if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                             >> 0xdU)))) {
            if ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIW))) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                    = (0x100000000ULL | (QData)((IData)(
                                                        (0x10413U
                                                         | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIW)
                                                             << 0x14U)
                                                            | (0x380U
                                                               & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                  << 5U)))))));
            }
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1
        = ((0U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState))
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__TakeSpillF));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjalr
        = ((0x14U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__genblk1__DOT__CompressedOpcF))
           & ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
               >> 0xcU) & (IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____VdfgRegularize_h62f6ff41_4_7)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjr
        = ((~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
               >> 0xcU)) & ((0x14U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__genblk1__DOT__CompressedOpcF))
                            & (IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____VdfgRegularize_h62f6ff41_4_7)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__W[1U]
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__0__KET____DOT__divstep____pinNumber4;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__0__KET____DOT__divstep____pinNumber4
            << 1U) | (QData)((IData)((1U & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
                                                    >> 0x3eU))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignXE
        = (IData)(((~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                       >> 0x19U)) & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE
                                     >> 0x3fU)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignDE
        = (IData)(((~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                       >> 0x19U)) & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE
                                     >> 0x3fU)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__AB
        = VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Shifted),
                      VL_EXTENDS_QI(64,32, (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__Bsign
        = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE))
           & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre
              >> 0x3fU));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                          >> 0xfU))) ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                                         ? 0xffffffffffffffffULL
                                         : (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre))
            : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                ? 0ULL : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSrcM
        = ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
            ? (QData)((IData)((0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                        >> 0xfU))))
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__SrcAM);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadVal2M
        = (((0x344U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                        >> 0x14U)) | (0x144U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                 >> 0x14U)))
            ? (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable))
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadValM);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRWM
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSrcM;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRSM
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadVal2M
           | vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSrcM);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRCM
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadVal2M
           & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSrcM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
        = ((1U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0xcU))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRWM
            : ((2U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                             >> 0xcU))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRSM
                : ((3U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                 >> 0xcU))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRCM
                    : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadValM)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM))
                 & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM)
                    >> 9U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM))
                 & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM)
                    >> 1U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM))
                 & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM)
                    >> 5U)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_3_13 = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM))
                                                 & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM)
                                                    >> 0xbU));
    vlSelfRef.__VdfgRegularize_hd87f99a1_3_14 = (1U
                                                 & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM))
                                                    & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM)
                                                       >> 3U)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_3_15 = (1U
                                                 & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM))
                                                    & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM)
                                                       >> 7U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM
        = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM))
           & ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM))
              & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                 >> 6U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSULoadAccessFaultM
        = (IData)(((0x100000U == (0x180000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6))
                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__PMAAccessFault)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSUStoreAmoAccessFaultM
        = ((IData)((0U != (0x8001eU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)))
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__PMAAccessFault));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XlpD
        = (IData)((0x2bULL == (0x707fULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__AFunctD
        = ((2U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                 >> 0xcU)))) | (3U
                                                ==
                                                (7U
                                                 & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                            >> 0xcU)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_3
        = (IData)(((0x40000000ULL == (0xfe000000ULL
                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))
                   & ((0U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                            >> 0xcU))))
                      | (5U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                              >> 0xcU)))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqreqD
        = (IData)((0x400000bULL == (0xfe00707fULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_8
        = ((0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                             >> 7U))) != (0x1fU & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                           >> 0xfU))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__legalcheck__DOT__Funct7ShiftZeroD
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                          >> 3U))) ? (0U == (0x7fU
                                             & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                        >> 0x19U))))
            : (0U == (0x3fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                       >> 0x1aU)))));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_4
        = ((0U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                 >> 0xcU)))) | (1U
                                                ==
                                                (7U
                                                 & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                            >> 0xcU)))));
    __Vtemp_24[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift);
    __Vtemp_24[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift
                              >> 0x20U));
    __Vtemp_24[2U] = 0U;
    __Vtemp_25[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB);
    __Vtemp_25[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB
                              >> 0x20U));
    __Vtemp_25[2U] = 1U;
    VL_ADD_W(3, __Vtemp_26, __Vtemp_24, __Vtemp_25);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]
        = __Vtemp_26[0U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]
        = __Vtemp_26[1U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]
        = (1U & __Vtemp_26[2U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__AB
           + (VL_LTES_IQQ(64, 0ULL, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__AB)
               ? 0x40000000ULL : 0xffffffffc0000001ULL));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
           + (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB
              + (QData)((IData)((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                               >> 0xfU)))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPP_NEXT
        = ((3U == (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
                                 >> 0xbU)))) ? 3U : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__STATUS_MPP));
    vlSelfRef.__VdfgRegularize_hd87f99a1_3_19 = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM)
                                                  ? 0xbU
                                                  :
                                                 ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM)
                                                   ? 6U
                                                   :
                                                  ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM)
                                                    ? 4U
                                                    :
                                                   ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSUStoreAmoAccessFaultM)
                                                     ? 7U
                                                     :
                                                    ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSULoadAccessFaultM)
                                                      ? 5U
                                                      : 0U)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_3_5 = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSULoadAccessFaultM)
                                                | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSUStoreAmoAccessFaultM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IFunctD
        = (((IData)(((0x1000ULL == (0x7000ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))
                     & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__legalcheck__DOT__Funct7ShiftZeroD)))
            | (IData)(((0x5000ULL == (0x7000ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))
                       & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__legalcheck__DOT__Funct7ShiftZeroD)
                          | ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                            >> 3U)))
                              ? (0x20U == (0x7fU & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                            >> 0x19U))))
                              : (0x10U == (0x3fU & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                            >> 0x1aU)))))))))
           | ((1U != (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                    >> 0xcU)))) & (5U
                                                   !=
                                                   (7U
                                                    & (IData)(
                                                              (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                               >> 0xcU))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IWValidFunct3D
        = ((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_4)
           | (5U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                   >> 0xcU)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_5
        = ((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_4)
           | (2U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                   >> 0xcU)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XQ[2U]
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
            << 2U) | (QData)((IData)(((2U & ((~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
                                             << 1U))
                                      | (1U & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__1__KET____DOT__divstep____pinNumber4
        = ((1U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift
            : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]))
                << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm
        = (((0x80000000U == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Shifted)
            & (0x80000000U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)))
            ? 0x7fffffffU : (IData)((VL_GTS_IQQ(64, 0ULL, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged)
                                      ? VL_SHIFTRS_QQI(64,64,32,
                                                       (0x7fffffffULL
                                                        + vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged), 0x1fU)
                                      : VL_SHIFTRS_QQI(64,64,32, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged, 0x1fU))));
    if ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                       >> 0x1bU)))) {
        __Vtemp_31[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64);
        __Vtemp_31[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                  >> 0x20U));
        __Vtemp_31[2U] = (IData)((0x7fffffffffffffffULL
                                  & (- (QData)((IData)(
                                                       ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                         >> 0x3fU)
                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                           >> 0xfU)))))));
        __Vtemp_31[3U] = (IData)(((0x7fffffffffffffffULL
                                   & (- (QData)((IData)(
                                                        ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                          >> 0x3fU)
                                                         & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                            >> 0xfU))))))
                                  >> 0x20U));
        __Vtemp_45[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64);
        __Vtemp_45[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                  >> 0x20U));
        __Vtemp_45[2U] = (IData)((0x7fffffffffffffffULL
                                  & (- (QData)((IData)(
                                                       ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                         >> 0x3fU)
                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                           >> 0xfU)))))));
        __Vtemp_45[3U] = (IData)(((0x7fffffffffffffffULL
                                   & (- (QData)((IData)(
                                                        ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                          >> 0x3fU)
                                                         & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                            >> 0xfU))))))
                                  >> 0x20U));
    } else {
        __Vtemp_31[0U] = 0U;
        __Vtemp_31[1U] = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64)
                          << 0x1fU);
        __Vtemp_31[2U] = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64)
                           >> 1U) | ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                              >> 0x20U))
                                     << 0x1fU));
        __Vtemp_31[3U] = ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                   >> 0x20U)) >> 1U);
        __Vtemp_45[0U] = 0U;
        __Vtemp_45[1U] = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64)
                          << 0x1fU);
        __Vtemp_45[2U] = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64)
                           >> 1U) | ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                              >> 0x20U))
                                     << 0x1fU));
        __Vtemp_45[3U] = ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                   >> 0x20U)) >> 1U);
    }
    VL_SHIFTR_WWI(127,127,6, __Vtemp_32, __Vtemp_31,
                  (0x3fU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                           >> 0x1bU)))
                             ? (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt)
                             : (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt)))));
    __Vtemp_35[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA);
    __Vtemp_35[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                              >> 0x20U));
    __Vtemp_35[2U] = 0U;
    __Vtemp_36[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB);
    __Vtemp_36[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB
                              >> 0x20U));
    __Vtemp_36[2U] = 0U;
    __Vtemp_37[0U] = (1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                    >> 0xfU)));
    __Vtemp_37[1U] = 0U;
    __Vtemp_37[2U] = 0U;
    VL_ADD_W(3, __Vtemp_38, __Vtemp_36, __Vtemp_37);
    VL_ADD_W(3, __Vtemp_39, __Vtemp_35, __Vtemp_38);
    VL_SHIFTR_WWI(127,127,6, __Vtemp_46, __Vtemp_45,
                  (0x3fU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                           >> 0x1bU)))
                             ? (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt)
                             : (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                          >> 0x2cU))) ? ((1U & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                        >> 0x2bU)))
                                          ? ((1U & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                            >> 0x2aU)))
                                              ? (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB)
                                              : (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                 | vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB))
                                          : ((1U & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                            >> 0x2aU)))
                                              ? (((QData)((IData)(
                                                                  __Vtemp_32[1U]))
                                                  << 0x20U)
                                                 | (QData)((IData)(
                                                                   __Vtemp_32[0U])))
                                              : (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                 ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB)))
            : ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                              >> 0x2bU))) ? ((1U & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                            >> 0x2aU)))
                                              ? (QData)((IData)(
                                                                (1U
                                                                 & (~
                                                                    (1U
                                                                     & __Vtemp_39[2U])))))
                                              : (QData)((IData)(
                                                                (1U
                                                                 & (((IData)(
                                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                                              >> 0x3fU))
                                                                     & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__Bsign))
                                                                        | (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE
                                                                                >> 0x3fU))))
                                                                    | ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__Bsign))
                                                                       & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE
                                                                                >> 0x3fU))))))))
                : ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                  >> 0x2aU))) ? (((QData)((IData)(
                                                                  __Vtemp_46[1U]))
                                                  << 0x20U)
                                                 | (QData)((IData)(
                                                                   __Vtemp_46[0U])))
                    : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_3_4 = (1U
                                                & ((~ (IData)(
                                                              (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                               >> 0x23U)))
                                                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM)
            | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM)
               | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM)
                  | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM)
                     | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM)
                        | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM)
                           | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM)
                              | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM)
                                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_5)))))))))
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD
        = (IData)(((0x200000bULL == (0xfe00007fULL
                                     & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))
                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_5)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__W[2U]
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__1__KET____DOT__divstep____pinNumber4;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__1__KET____DOT__divstep____pinNumber4
            << 1U) | (QData)((IData)((1U & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
                                                    >> 0x3dU))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Biased
        = (0x1ffffffffULL & (VL_EXTENDS_QI(33,32, (
                                                   VL_SHIFTRS_III(32,32,5, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm, (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift))
                                                   +
                                                   (VL_GTS_III(32,
                                                               (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm
                                                                & (((IData)(1U)
                                                                    << (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift))
                                                                   - (IData)(1U))),
                                                               (VL_SHIFTRS_III(32,32,32,
                                                                               (((IData)(1U)
                                                                                << (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift))
                                                                                - (IData)(1U)), 1U)
                                                                +
                                                                (VL_GTS_III(32, 0U, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm)
                                                                  ? 1U
                                                                  : 0U)))
                                                     ? 1U
                                                     : 0U)))
                             + VL_EXTENDS_QI(33,8,
                                             (0xffU
                                              & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                         >> 0x28U))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr
        = (0xffffffffffffffULL & ((0x80000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                                   : ((0xfffffffffffffeULL
                                       & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE)
                                      | (QData)((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_4)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrE
        = ((0xfffffffffffffffeULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE)
           | (QData)((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_4)));
    vlSelfRef.testbench__DOT__watchdog__DOT__TrapEvent
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
           & (~ (IData)(vlSelfRef.testbench__DOT__watchdog__DOT__TrapMD)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync)
            ? 0U : ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_13)
                     ? 0xbU : ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_14)
                                ? 3U : ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_15)
                                         ? 7U : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4)
                                                  ? 9U
                                                  :
                                                 ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3)
                                                   ? 1U
                                                   :
                                                  ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2)
                                                    ? 5U
                                                    :
                                                   ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4)
                                                     ? 9U
                                                     :
                                                    ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3)
                                                      ? 1U
                                                      :
                                                     ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2)
                                                       ? 5U
                                                       :
                                                      ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM)
                                                        ? 0xcU
                                                        :
                                                       ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM)
                                                         ? 1U
                                                         :
                                                        ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM)
                                                          ? 2U
                                                          :
                                                         ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM)
                                                           ? 0U
                                                           :
                                                          ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM)
                                                            ? 3U
                                                            : (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_19))))))))))))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__NextCauseM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
            ? (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM)
                << 5U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM))
            : ((0x20U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
                                  >> 0x3fU)) << 5U))
               | (0x1fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpClear
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync)
           | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)
              | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
                 | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM)
                    | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__we
        = ((~ ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
               | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_5)
                  | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM)
                     | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM)))))
           & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__SelDTIM)
              & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                 >> 0x13U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
           | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM)
              | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE
        = ((((0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                               >> 0xfU))) == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE))
            | (((0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                  >> 0x14U))) == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE))
               | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD)
                  & ((0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                       >> 7U))) == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE)))))
           & (0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 1U;
    if (((((((((3U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))
               | (7U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
              | (0xbU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
             | (0x2bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
            | (0xfU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
           | (0x13U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
          | (0x17U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
         | (0x1bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))) {
        if ((3U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
            if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_5)
                 | ((4U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                          >> 0xcU))))
                    | ((5U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                             >> 0xcU))))
                       | ((3U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                >> 0xcU))))
                          | (6U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                  >> 0xcU))))))))) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x862000U;
            }
        } else if ((7U != (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
            if ((0xbU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD)
                     | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqreqD))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x800000U;
                }
            } else if ((0x2bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                if ((IData)(((0ULL == (0x7000ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))
                             & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_8)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x862000U;
                } else if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XlpD) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0U;
                }
            } else if ((0xfU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                if ((0U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                          >> 0xcU))))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0U;
                }
            } else if ((0x13U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IFunctD) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x840800U;
                }
            } else if ((0x17U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0xcc0000U;
            } else if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IFunctD)
                        & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IWValidFunct3D))) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x840900U;
            }
        }
    } else if (((((((((0x23U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))
                      | (0x27U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
                     | (0x2fU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
                    | (0x33U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
                   | (0x37U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
                  | (0x3bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
                 | (0x63U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
                | (0x67U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))) {
        if ((0x23U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
            if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_5)
                 | (3U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                         >> 0xcU)))))) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x150000U;
            }
        } else if ((0x27U != (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
            if ((0x2fU != (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                if ((0x33U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                    if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_3)
                         | (0U == (0x7fU & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                    >> 0x19U)))))) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x800800U;
                    } else if ((1U == (0x7fU & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                        >> 0x19U))))) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x806010U;
                    }
                } else if ((0x37U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0xc40200U;
                } else if ((0x3bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                    if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IWValidFunct3D)
                          & (0ULL == (0xfe000000ULL
                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))
                         | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_3))) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x800900U;
                    } else if ((IData)(((0x2000000ULL
                                         == (0xfe000000ULL
                                             & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))
                                        & (~ ((1U ==
                                               (7U
                                                & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                           >> 0xcU))))
                                              | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__AFunctD)))))) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x806110U;
                    }
                } else if ((0x63U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                    if ((1U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                              >> 0xdU))))) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x2c1000U;
                    }
                } else if ((0U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                 >> 0xcU))))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x840600U;
                }
            }
        }
    } else if ((0x6fU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0xbc0600U;
    } else if ((0x73U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
        if ((IData)((0ULL == (0x7f80ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x40U;
        } else if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                         >> 0xcU))))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x804080U;
        }
    }
    __Vtemp_49[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift);
    __Vtemp_49[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift
                              >> 0x20U));
    __Vtemp_49[2U] = 0U;
    __Vtemp_50[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB);
    __Vtemp_50[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB
                              >> 0x20U));
    __Vtemp_50[2U] = 1U;
    VL_ADD_W(3, __Vtemp_51, __Vtemp_49, __Vtemp_50);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]
        = __Vtemp_51[0U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]
        = __Vtemp_51[1U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]
        = (1U & __Vtemp_51[2U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Clamped
        = (0x1ffffffffULL & (VL_LTS_IQQ(33, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Biased,
                                        (0x1ffffffffULL
                                         & VL_EXTENDS_QI(33,8,
                                                         (0xffU
                                                          & (IData)(
                                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                                     >> 0x30U))))))
                              ? VL_EXTENDS_QI(33,8,
                                              (0xffU
                                               & (IData)(
                                                         (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                          >> 0x30U))))
                              : (VL_GTS_IQQ(33, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Biased,
                                            (0x1ffffffffULL
                                             & VL_EXTENDS_QI(33,8,
                                                             (0xffU
                                                              & (IData)(
                                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                                         >> 0x38U))))))
                                  ? VL_EXTENDS_QI(33,8,
                                                  (0xffU
                                                   & (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                              >> 0x38U))))
                                  : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Biased)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause)
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadStallD
        = (((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                     >> 0x25U)) | (4U == (7U & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                        >> 0x26U)))))
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD
        = (1U & ((~ (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                             >> 0x20U))) | vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XQ[3U]
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
            << 3U) | (QData)((IData)(((4U & ((~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
                                             << 2U))
                                      | ((2U & ((~
                                                 vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
                                                << 1U))
                                         | (1U & (~
                                                  vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__2__KET____DOT__divstep____pinNumber4
        = ((1U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift
            : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]))
                << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause))
            & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1))
           | (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW))
               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WaitM))
              | ((0U == (IData)(vlSelfRef.testbench__DOT__stallinjector__DOT__StallDelay))
                 & (0U != (IData)(vlSelfRef.testbench__DOT__stallinjector__DOT__StallLength)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__BranchD
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                    >> 0xcU)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ALUOpD
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                    >> 0xbU)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__CSRReadD
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                    >> 7U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__PrivilegedD
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                    >> 6U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ImmExtD
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
             ? 0U : (4U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                           >> 0x14U))) ? (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                            ? 0U :
                                           (2U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                                  >> 0x14U)))
                                           ? 0ULL :
                                          (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                             ? 0U :
                                            (1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                                   >> 0x14U)))
                                            ? 0ULL :
                                           (((- (QData)((IData)(
                                                                (1U
                                                                 & (IData)(
                                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                            >> 0x1fU))))))
                                             << 0x1fU)
                                            | (QData)((IData)(
                                                              (0x7ffff000U
                                                               & ((IData)(
                                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                           >> 0xcU))
                                                                  << 0xcU)))))))
            : (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                 ? 0U : (2U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                               >> 0x14U))) ? (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                                ? 0U
                                                : (1U
                                                   & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                                      >> 0x14U)))
                                               ? ((
                                                   (- (QData)((IData)(
                                                                      (1U
                                                                       & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                                >> 0x1fU))))))
                                                   << 0x14U)
                                                  | (QData)((IData)(
                                                                    (((0xff000U
                                                                       & ((IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                                >> 0xcU))
                                                                          << 0xcU))
                                                                      | (0x800U
                                                                         & ((IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                                >> 0x14U))
                                                                            << 0xbU)))
                                                                     | (0x7feU
                                                                        & ((IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                                >> 0x15U))
                                                                           << 1U))))))
                                               : ((
                                                   (- (QData)((IData)(
                                                                      (1U
                                                                       & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                                >> 0x1fU))))))
                                                   << 0xcU)
                                                  | (QData)((IData)(
                                                                    ((0x800U
                                                                      & ((IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                                >> 7U))
                                                                         << 0xbU))
                                                                     | ((0x7e0U
                                                                         & ((IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                                >> 0x19U))
                                                                            << 5U))
                                                                        | (0x1eU
                                                                           & ((IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                                >> 8U))
                                                                              << 1U))))))))
                : (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                     ? 0U : (1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                   >> 0x14U))) ? ((
                                                   (- (QData)((IData)(
                                                                      (1U
                                                                       & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                                >> 0x1fU))))))
                                                   << 0xcU)
                                                  | (QData)((IData)(
                                                                    ((0xfe0U
                                                                      & ((IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                                >> 0x19U))
                                                                         << 5U))
                                                                     | (0x1fU
                                                                        & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                                >> 7U)))))))
                    : (((- (QData)((IData)((1U & (IData)(
                                                         (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                          >> 0x1fU))))))
                        << 0xcU) | (QData)((IData)(
                                                   (0xfffU
                                                    & (IData)(
                                                              (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                               >> 0x14U)))))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__JumpD
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                    >> 0xaU)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreStallD
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                 & ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                     >> 0x11U) & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                          >> 0x24U)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__W[3U]
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__2__KET____DOT__divstep____pinNumber4;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__2__KET____DOT__divstep____pinNumber4
            << 1U) | (QData)((IData)((1U & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
                                                    >> 0x3cU))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTrapM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
           & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_11
        = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM))
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__WaitedNextM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)
           & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WaitM)
              | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DivStartE
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IntDivE)
           & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM))
              & (0U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM
        = (1U & ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                  >> 6U) & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM))
                            & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__CallD
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__JumpD)
           & (0x80ULL == (0xd80ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__ReturnD
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__JumpD)
           & (IData)((0x8000ULL == (0xd8008ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))));
    __Vtemp_53[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift);
    __Vtemp_53[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift
                              >> 0x20U));
    __Vtemp_53[2U] = 0U;
    __Vtemp_54[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB);
    __Vtemp_54[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB
                              >> 0x20U));
    __Vtemp_54[2U] = 1U;
    VL_ADD_W(3, __Vtemp_55, __Vtemp_53, __Vtemp_54);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]
        = __Vtemp_55[0U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]
        = __Vtemp_55[1U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]
        = (1U & __Vtemp_55[2U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__DivBusyE
        = ((1U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state))
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DivStartE));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSWriteM
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
            >> 0x11U) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__2__KET__
        = ((~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW
               >> 2U)) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_2
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__BPWrongM)
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_3
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6)
            >> 2U) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_12
        = (IData)(((2U == (6U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6)))
                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_0
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6)
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
            >> 0x11U) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber4
        = ((1U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift
            : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]))
                << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber5
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
            << 4U) | (QData)((IData)((((8U & ((~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
                                              << 3U))
                                       | (4U & ((~
                                                 vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
                                                << 2U)))
                                      | ((2U & ((~
                                                 vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
                                                << 1U))
                                         | (1U & (~
                                                  vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushECause
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause)
           | ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__DivBusyE))
              & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE)));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_5
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [2U] + (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__2__KET__)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__6__KET__
        = ((~ ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW
                >> 6U) | (0ULL == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
                          [3U]))) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_2));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__5__KET__
        = ((~ ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW
                >> 5U) | (0ULL == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
                          [2U]))) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_3));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__4__KET__
        = ((~ ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW
                >> 4U) | (0ULL == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
                          [1U]))) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_12));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__3__KET__
        = ((~ ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW
                >> 3U) | (0ULL == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
                          [0U]))) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_0));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__WriteMSTATUSM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0x300U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__6__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0x326U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__5__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0x325U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__4__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0x324U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__3__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0x323U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__6__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0xb06U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__5__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0xb05U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__4__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0xb04U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__3__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0xb03U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__2__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0xb02U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__1__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0xb01U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__0__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0xb00U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__W[4U]
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber4;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XQ[4U]
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber5;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushECause))
            & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__DivBusyE))
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[2U]
        = testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_5;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_9
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [6U] + (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__6__KET__)));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_8
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [5U] + (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__5__KET__)));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_7
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [4U] + (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__4__KET__)));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_6
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [3U] + (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__3__KET__)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[3U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__6__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
           [3U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[2U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__5__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
           [2U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[1U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__4__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
           [1U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[0U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__3__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
           [0U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[2U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__2__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_5);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[1U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__1__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [1U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[0U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__0__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_4);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM))
            & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE))
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause))
            & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadStallD)
               | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreStallD)
                  | (((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                               >> 0x1eU)) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE))
                     | (((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                  >> 0xeU)) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE))
                        | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                            & ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E))
                               & (((0x1fU & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                     >> 0xfU)))
                                   == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E))
                                  | (((0x1fU & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                        >> 0x14U)))
                                      == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E))
                                     | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD)
                                        & ((0x1fU & (IData)(
                                                            (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                             >> 7U)))
                                           == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E)))))))
                           | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XldpiM)
                              & ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M))
                                 & (((0x1fU & (IData)(
                                                      (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                       >> 0xfU)))
                                     == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M))
                                    | (((0x1fU & (IData)(
                                                         (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                          >> 0x14U)))
                                        == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M))
                                       | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD)
                                          & ((0x1fU
                                              & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                         >> 7U)))
                                             == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M)))))))))))))
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[6U]
        = testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_9;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[6U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__6__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_9);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[5U]
        = testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_8;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[5U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__5__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_8);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[4U]
        = testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_7;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[4U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__4__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_7);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[3U]
        = testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_6;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[3U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__3__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_6);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__NextState
        = ((0U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState))
            ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__TakeSpillF)
                ? 1U : 0U) : ((1U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState))
                               ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF)
                                   ? 1U : 0U) : 0U));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE))
            & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF))
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushECause));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__IROMce
        = (1U & ((~ ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1))
                     & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF)))
                 | (IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpTaken
        = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF))
           & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpActive)
              & ((1U < vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount)
                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpEnd
                    == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCNextF
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync)
            ? 0x80000000ULL : (0xfffffffffffffffeULL
                               & (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE)
                                   | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpTaken))
                                   ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE)
                                       ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCLinkE
                                       : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpStart)
                                   : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
                                       ? (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM)
                                           & (1U ==
                                              (3U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW))))
                                           ? ((0xffffffffffffffc0ULL
                                               & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW)
                                              | (QData)((IData)(
                                                                (((IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync)
                                                                   ? 0U
                                                                   :
                                                                  ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_13)
                                                                    ? 0xbU
                                                                    :
                                                                   ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_14)
                                                                     ? 3U
                                                                     :
                                                                    ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_15)
                                                                      ? 7U
                                                                      :
                                                                     ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4)
                                                                       ? 9U
                                                                       :
                                                                      ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3)
                                                                        ? 1U
                                                                        :
                                                                       ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2)
                                                                         ? 5U
                                                                         :
                                                                        ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4)
                                                                          ? 9U
                                                                          :
                                                                         ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3)
                                                                           ? 1U
                                                                           :
                                                                          ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2)
                                                                            ? 5U
                                                                            :
                                                                           ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM)
                                                                             ? 0xcU
                                                                             :
                                                                            ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM)
                                                                              ? 1U
                                                                              :
                                                                             ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM)
                                                                               ? 2U
                                                                               :
                                                                              ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM)
                                                                                ? 0U
                                                                                :
                                                                               ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM)
                                                                                 ? 3U
                                                                                 :
                                                                                (0xfU
                                                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_19)))))))))))))))))
                                                                 << 2U))))
                                           : (0xfffffffffffffffcULL
                                              & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW))
                                       : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)
                                           ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)
                                               ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MEPC_REGW
                                               : 0ULL)
                                           : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM)
                                               ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE
                                               : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE)
                                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrE
                                                   :
                                                  ((3U
                                                    !=
                                                    (3U
                                                     & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))
                                                    ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF
                                                    :
                                                   (((1ULL
                                                      +
                                                      (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF
                                                       >> 2U))
                                                     << 2U)
                                                    | (QData)((IData)(
                                                                      (3U
                                                                       & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF)))))))))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCSpillNextF
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause))
            & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1))
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCNextF);
}

VL_ATTR_COLD void Vtestbench___024root___eval_triggers__stl(Vtestbench___024root* vlSelf);
VL_ATTR_COLD void Vtestbench___024root___eval_stl(Vtestbench___024root* vlSelf);

VL_ATTR_COLD bool Vtestbench___024root___eval_phase__stl(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___eval_phase__stl\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtestbench___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtestbench___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtestbench___024root___dump_triggers__act(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___dump_triggers__act\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge testbench.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge testbench.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtestbench___024root___dump_triggers__nba(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___dump_triggers__nba\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge testbench.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge testbench.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtestbench___024root____Vm_traceActivitySetAll(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root____Vm_traceActivitySetAll\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
}

VL_ATTR_COLD void Vtestbench___024root___ctor_var_reset(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___ctor_var_reset\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->testbench__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__INSTR_LIMIT = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__UART_LOG = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__test = 0;
    vlSelf->testbench__DOT__i = 0;
    vlSelf->testbench__DOT__errors = 0;
    vlSelf->testbench__DOT__totalerrors = 0;
    vlSelf->testbench__DOT__outputFilePointer = 0;
    vlSelf->testbench__DOT__elfListFD = 0;
    vlSelf->testbench__DOT__NumTests = 0;
    vlSelf->testbench__DOT__TestComplete = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__TohostWrite = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__TohostStore = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__TohostHi = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__TohostValue = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        vlSelf->testbench__DOT__Signature[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->testbench__DOT__PrevPCZero = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__elfFD = 0;
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        vlSelf->testbench__DOT__header[__Vi0] = 0;
    }
    vlSelf->testbench__DOT__readBytes = 0;
    vlSelf->testbench__DOT__CurrState = VL_RAND_RESET_I(4);
    vlSelf->testbench__DOT__NextState = VL_RAND_RESET_I(4);
    vlSelf->testbench__DOT__TestBenchReset = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__ResetCount = VL_RAND_RESET_I(3);
    vlSelf->testbench__DOT__tohost_addr = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__begin_signature_addr = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__uartoutfile = 0;
    vlSelf->testbench__DOT__memFile = 0;
    vlSelf->testbench__DOT__uncoreMemFile = 0;
    vlSelf->testbench__DOT__readResult = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__adrindex = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__InstrM = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__InstrW = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__PCM = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__SigOffset = VL_RAND_RESET_Q(64);
    for (int __Vi0 = 0; __Vi0 < 1048576; ++__Vi0) {
        vlSelf->testbench__DOT__genblk2__DOT__IROMImage[__Vi0] = 0;
    }
    vlSelf->testbench__DOT__genblk2__DOT__iromimage__DOT__unnamedblk3__DOT__i = 0;
    vlSelf->testbench__DOT__stallinjector__DOT__StallDelay = VL_RAND_RESET_I(6);
    vlSelf->testbench__DOT__stallinjector__DOT__StallLength = VL_RAND_RESET_I(6);
    vlSelf->testbench__DOT____Vlvbound_h9f0cc92a__0 = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT____Vlvbound_h9d28fb55__0 = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__RstCounter__DOT__qnext = VL_RAND_RESET_I(3);
    vlSelf->testbench__DOT__dut__DOT__resetsync__DOT__mid = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__resetsync__DOT__sync = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__StallF = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__StallE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__StallM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__FlushE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__FlushM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__FlushW = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__IntDivE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__SrcAM = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__InstrM = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__PCSpillF = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__PCE = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__PCLinkE = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__PCM = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__CSRReadValW = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__MDUResultW = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__InstrValidD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__PCSrcE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__XlpE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__DivBusyE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__LoadStallD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__StoreStallD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__RdE = VL_RAND_RESET_I(5);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__RdM = VL_RAND_RESET_I(5);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__RdW = VL_RAND_RESET_I(5);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__STATUS_MPP = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__PMPADDR_ARRAY_REGW[__Vi0] = VL_RAND_RESET_Q(54);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->testbench__DOT__dut__DOT__core__DOT__IEUAdrE = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__WriteDataM = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__IEUAdrM = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ReadDataW = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__BPWrongM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__IClassWrongM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__BranchD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__JumpD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__WaitM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCNextF = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCSpillNextF = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCD = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__ICacheInstrF = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__CompressedE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__ShiftUncachedInstr = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrAccessFaultRawF = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpActive = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpStart = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpEnd = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpTaken = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpClear = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__StallMQ = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF = VL_RAND_RESET_I(2);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__IROMce = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__CallD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__ReturnD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk11__DOT__CompressedD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__CompressedM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawE = VL_RAND_RESET_I(16);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawM = VL_RAND_RESET_I(16);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState = VL_RAND_RESET_I(2);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__NextState = VL_RAND_RESET_I(2);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2F = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__TakeSpillF = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__InstrFirstHalfF = VL_RAND_RESET_I(16);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1 = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank0F = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank1F = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT____Vcellout__banks__DOT__AdrReg____pinNumber4 = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 1048576; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__bank0__DOT__ROM[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1048576; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__bank1__DOT__ROM[__Vi0] = 0;
    }
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__IClassWrongE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegE____pinNumber6 = VL_RAND_RESET_I(2);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6 = VL_RAND_RESET_I(4);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegW____pinNumber6 = VL_RAND_RESET_I(4);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__PredInstrClassRegD____pinNumber6 = VL_RAND_RESET_I(4);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjr = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjalr = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__NCJumpF = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__genblk1__DOT__CompressedOpcF = VL_RAND_RESET_I(5);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD = VL_RAND_RESET_Q(33);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI = VL_RAND_RESET_I(12);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIASP = VL_RAND_RESET_I(12);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIW = VL_RAND_RESET_I(12);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH = VL_RAND_RESET_I(6);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_8 = VL_RAND_RESET_I(5);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__Rs2E = VL_RAND_RESET_I(5);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE = VL_RAND_RESET_I(2);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE = VL_RAND_RESET_I(2);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE = VL_RAND_RESET_I(2);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrWriteW = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrW = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrRdW = VL_RAND_RESET_I(5);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E = VL_RAND_RESET_I(5);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ALUOpD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__CSRReadD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__PrivilegedD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = VL_RAND_RESET_I(24);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IFunctD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__AFunctD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IWValidFunct3D = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XlpD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqreqD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 = VL_RAND_RESET_Q(45);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__XqnnEReg____pinNumber6 = VL_RAND_RESET_I(2);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XldpiM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M = VL_RAND_RESET_I(5);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 = VL_RAND_RESET_I(25);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6 = VL_RAND_RESET_I(5);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__legalcheck__DOT__Funct7ShiftZeroD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_3 = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_5 = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_8 = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ImmExtD = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R1E = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R2E = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R3E = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ForwardedSrcCE = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ResultW = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IFResultW = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__PtrM = VL_RAND_RESET_Q(64);
    for (int __Vi0 = 0; __Vi0 < 31; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT____Vlvbound_h2acd0aef__0 = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT____Vlvbound_h9f8d2370__0 = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__Bsign = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt = VL_RAND_RESET_I(6);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64 = VL_RAND_RESET_Q(64);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[__Vi0] = VL_RAND_RESET_I(9);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[__Vi0] = VL_RAND_RESET_I(17);
    }
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Shifted = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift = VL_RAND_RESET_I(5);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__AB = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Biased = VL_RAND_RESET_Q(33);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Clamped = VL_RAND_RESET_Q(33);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM = VL_RAND_RESET_I(8);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSULoadAccessFaultM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSUStoreAmoAccessFaultM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__SelDTIM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr = VL_RAND_RESET_Q(56);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__ByteM = VL_RAND_RESET_I(8);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM = VL_RAND_RESET_I(16);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__SizeMisalignedM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__PMAAccessFault = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AccessRW = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AtomicAllowed = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__iromdec____pinNumber8 = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__we = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 1048576; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM[__Vi0] = 0;
    }
    vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd = VL_RAND_RESET_I(20);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__genblk1__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushECause = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM = VL_RAND_RESET_I(5);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SPP = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SIE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIP_REGW = VL_RAND_RESET_I(12);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW = VL_RAND_RESET_I(12);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__wfiM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__WaitedNextM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT____VdfgRegularize_h18df5dbe_0_2 = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadValM = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSrcM = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRWM = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRSM = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRCM = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MEPC_REGW = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__WriteMSTATUSM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSWriteM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__NextCauseM = VL_RAND_RESET_I(6);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRCAccessM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadVal2M = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable = VL_RAND_RESET_I(12);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTrapM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_TW_INT = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_TSR_INT = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_TVM_INT = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MXR_INT = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SUM_INT = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPRV_INT = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_FS_INT = VL_RAND_RESET_I(2);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPP_NEXT = VL_RAND_RESET_I(2);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPIE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SPIE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_UBE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SBE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MBE = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__PMPADDR_ARRAY_PREGRAIN_REGW[__Vi0] = VL_RAND_RESET_Q(54);
    }
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MSCRATCH_REGW = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MTVAL_REGW = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MCAUSE_REGW = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry = VL_RAND_RESET_I(6);
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERH_REGW[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__LoadStallE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__LoadStallM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__StoreStallE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__StoreStallM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__6__KET__ = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__5__KET__ = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__4__KET__ = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__3__KET__ = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__2__KET__ = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__1__KET__ = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__0__KET__ = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERHM = VL_RAND_RESET_I(7);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__6__KET__ = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__5__KET__ = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__4__KET__ = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__3__KET__ = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__6__KET__ = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__5__KET__ = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__4__KET__ = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__3__KET__ = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__2__KET__ = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERHM[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_0 = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_2 = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_3 = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_11 = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_12 = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregD____pinNumber6 = VL_RAND_RESET_I(4);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregE____pinNumber6 = VL_RAND_RESET_I(5);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6 = VL_RAND_RESET_I(5);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__PendingIntsM = VL_RAND_RESET_I(12);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM = VL_RAND_RESET_I(12);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2 = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3 = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4 = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__PrelimResultM = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__W64M = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA = VL_RAND_RESET_Q(63);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB = VL_RAND_RESET_Q(63);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M);
    VL_RAND_RESET_W(128, vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M);
    VL_RAND_RESET_W(128, vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M);
    VL_RAND_RESET_W(128, vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__W[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XQ[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step = VL_RAND_RESET_I(5);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DivStartE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignXE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignDE = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4 = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4 = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4 = VL_RAND_RESET_I(3);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__0__KET____DOT__divstep____pinNumber4 = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__1__KET____DOT__divstep____pinNumber4 = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__2__KET____DOT__divstep____pinNumber4 = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber5 = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber4 = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift = VL_RAND_RESET_Q(64);
    VL_RAND_RESET_W(65, vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift = VL_RAND_RESET_Q(64);
    VL_RAND_RESET_W(65, vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift = VL_RAND_RESET_Q(64);
    VL_RAND_RESET_W(65, vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3);
    vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift = VL_RAND_RESET_Q(64);
    VL_RAND_RESET_W(65, vlSelf->testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3);
    vlSelf->testbench__DOT__watchdog__DOT__PCM = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__watchdog__DOT__PCW = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__watchdog__DOT__OldPCW = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__watchdog__DOT__WatchDogTimerCount = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__watchdog__DOT__WatchDogTimeOut = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__watchdog__DOT__LastTrapPC = VL_RAND_RESET_Q(64);
    vlSelf->testbench__DOT__watchdog__DOT__SameTrapPCCount = VL_RAND_RESET_I(32);
    vlSelf->testbench__DOT__watchdog__DOT__TrapMD = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__watchdog__DOT__TrapEvent = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__watchdog__DOT__SameTrapPCTimeOut = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__loggers__DOT__BeginSample = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__loggers__DOT__StartSample = VL_RAND_RESET_I(1);
    vlSelf->testbench__DOT__loggers__DOT__EndSample = VL_RAND_RESET_I(1);
    vlSelf->__VdfgRegularize_hd87f99a1_3_4 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgRegularize_hd87f99a1_3_5 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgRegularize_hd87f99a1_3_13 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgRegularize_hd87f99a1_3_14 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgRegularize_hd87f99a1_3_15 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgRegularize_hd87f99a1_3_19 = VL_RAND_RESET_I(5);
    vlSelf->__Vtrigprevexpr___TOP__testbench__DOT__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
