// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtestbench.h for the primary calling header

#include "Vtestbench__pch.h"
#include "Vtestbench__Syms.h"
#include "Vtestbench___024root.h"

VL_ATTR_COLD void Vtestbench___024root___eval_initial__TOP(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___eval_initial__TOP\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    std::string testbench__DOT__sim_log_prefix;
    IData/*31:0*/ testbench__DOT__unnamedblk1__DOT__elfIdx;
    testbench__DOT__unnamedblk1__DOT__elfIdx = 0;
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<5>/*159:0*/ __Vtemp_3;
    VlWide<3>/*95:0*/ __Vtemp_4;
    VlWide<4>/*127:0*/ __Vtemp_5;
    VlWide<3>/*95:0*/ __Vtemp_6;
    std::string __Vtemp_7;
    std::string __Vtemp_8;
    VlWide<4>/*127:0*/ __Vtemp_10;
    // Body
    if ((! VL_VALUEPLUSARGS_INN(64, std::string{"TEST=%s"},
                                vlSelfRef.testbench__DOT__TEST))) {
        vlSelfRef.testbench__DOT__TEST = std::string{"none"};
    }
    __Vtemp_1[0U] = 0x653d2573U;
    __Vtemp_1[1U] = 0x6646696cU;
    __Vtemp_1[2U] = 0x456cU;
    if ((! VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_1),
                                vlSelfRef.testbench__DOT__ElfFile))) {
        vlSelfRef.testbench__DOT__ElfFile = std::string{"none"};
    }
    __Vtemp_2[0U] = 0x543d2564U;
    __Vtemp_2[1U] = 0x4c494d49U;
    __Vtemp_2[2U] = 0x5354525fU;
    __Vtemp_2[3U] = 0x494eU;
    if ((! VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(4, __Vtemp_2),
                                vlSelfRef.testbench__DOT__INSTR_LIMIT))) {
        vlSelfRef.testbench__DOT__INSTR_LIMIT = 0U;
    }
    __Vtemp_3[0U] = 0x783d2573U;
    __Vtemp_3[1U] = 0x72656669U;
    __Vtemp_3[2U] = 0x6f675f70U;
    __Vtemp_3[3U] = 0x696d5f6cU;
    __Vtemp_3[4U] = 0x73U;
    if ((! VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(5, __Vtemp_3),
                                testbench__DOT__sim_log_prefix))) {
        testbench__DOT__sim_log_prefix = std::string{};
    }
    __Vtemp_4[0U] = 0x473d2564U;
    __Vtemp_4[1U] = 0x545f4c4fU;
    __Vtemp_4[2U] = 0x554152U;
    if ((! VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(3, __Vtemp_4),
                                vlSelfRef.testbench__DOT__UART_LOG))) {
        vlSelfRef.testbench__DOT__UART_LOG = (std::string{"buildroot"}
                                              == vlSelfRef.testbench__DOT__TEST);
    }
    __Vtemp_5[0U] = 0x453d2573U;
    __Vtemp_5[1U] = 0x5f46494cU;
    __Vtemp_5[2U] = 0x5f4c4f47U;
    __Vtemp_5[3U] = 0x55415254U;
    if ((! VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(4, __Vtemp_5),
                                vlSelfRef.testbench__DOT__UART_LOG_FILE))) {
        vlSelfRef.testbench__DOT__UART_LOG_FILE = VL_CONCATN_NNN(
                                                                 VL_CONCATN_NNN(
                                                                                std::string{"logs/"}, vlSelfRef.testbench__DOT__TEST),
                                                                 std::string{"_uart.out"});
    }
    __Vtemp_6[0U] = 0x743d2573U;
    __Vtemp_6[1U] = 0x664c6973U;
    __Vtemp_6[2U] = 0x456cU;
    if ((! VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_6),
                                vlSelfRef.testbench__DOT__ElfList))) {
        vlSelfRef.testbench__DOT__ElfList = std::string{"none"};
    }
    if (VL_LIKELY((((std::string{"buildroot"} == vlSelfRef.testbench__DOT__TEST)
                    | (std::string{"fpga"} == vlSelfRef.testbench__DOT__TEST))))) {
        vlSelfRef.testbench__DOT__NumTests = 1U;
    } else {
        if (VL_UNLIKELY(((std::string{"none"} != vlSelfRef.testbench__DOT__ElfList)))) {
            vlSelfRef.testbench__DOT__elfListFD = VL_FOPEN_NN(
                                                              VL_CVT_PACK_STR_NN(vlSelfRef.testbench__DOT__ElfList)
                                                              ,
                                                              std::string{"r"});
            ;
            if (VL_UNLIKELY(((0U == vlSelfRef.testbench__DOT__elfListFD)))) {
                VL_WRITEF_NX("Error: Could not open ELF list file %@\n",0,
                             -1,&(vlSelfRef.testbench__DOT__ElfList));
                VL_FINISH_MT("/home/user/RV64IMC_neural_network_acceleration_cvw/testbench/testbench.sv", 171, "");
            }
            while ((1U == VL_FSCANF_INX(vlSelfRef.testbench__DOT__elfListFD,"%s",0,
                                        -1,&(vlSelfRef.testbench__DOT__elfPathLine)) )) {
                vlSelfRef.testbench__DOT__elfPaths.push_back(vlSelfRef.testbench__DOT__elfPathLine);
            }
            VL_FCLOSE_I(vlSelfRef.testbench__DOT__elfListFD); } else if (
                                                                         (std::string{"none"}
                                                                          != vlSelfRef.testbench__DOT__ElfFile)) {
            vlSelfRef.testbench__DOT__elfPaths.push_back(vlSelfRef.testbench__DOT__ElfFile);
        }
        vlSelfRef.testbench__DOT__NumTests = vlSelfRef.testbench__DOT__elfPaths.size();
        if (VL_UNLIKELY(((0U == vlSelfRef.testbench__DOT__NumTests)))) {
            VL_WRITEF_NX("Error: No ELF files to run.  Pass +ElfList=<listfile> or +ElfFile=<elf>.\n",0);
            VL_FINISH_MT("/home/user/RV64IMC_neural_network_acceleration_cvw/testbench/testbench.sv", 181, "");
        }
        vlSelfRef.testbench__DOT__ElfFile = vlSelfRef.testbench__DOT__elfPaths.at(0U);
        VL_WRITEF_NX("Running %0d test%s\n",0,32,vlSelfRef.testbench__DOT__NumTests,
                     8,((1U == vlSelfRef.testbench__DOT__NumTests)
                         ? 0U : 0x73U));
        testbench__DOT__unnamedblk1__DOT__elfIdx = 0U;
        while (VL_LTS_III(32, testbench__DOT__unnamedblk1__DOT__elfIdx, vlSelfRef.testbench__DOT__elfPaths.size())) {
            vlSelfRef.testbench__DOT__elfFD = VL_FOPEN_NN(
                                                          VL_CVT_PACK_STR_NN(vlSelfRef.testbench__DOT__elfPaths.at(testbench__DOT__unnamedblk1__DOT__elfIdx))
                                                          ,
                                                          std::string{"rb"});
            ;
            if (VL_UNLIKELY(((0U == vlSelfRef.testbench__DOT__elfFD)))) {
                __Vtemp_7 = vlSelfRef.testbench__DOT__elfPaths.at(testbench__DOT__unnamedblk1__DOT__elfIdx);
                VL_WRITEF_NX("Error: Could not open ELF file %@\n",0,
                             -1,&(__Vtemp_7));
                VL_FINISH_MT("/home/user/RV64IMC_neural_network_acceleration_cvw/testbench/testbench.sv", 191, "");
            }
            vlSelfRef.testbench__DOT__readBytes = (0xffU
                                                   & VL_FREAD_I(8
                                                                ,0
                                                                ,5
                                                                , &(vlSelfRef.testbench__DOT__header)
                                                                , vlSelfRef.testbench__DOT__elfFD
                                                                , 0
                                                                , 5));
            VL_FCLOSE_I(vlSelfRef.testbench__DOT__elfFD); if (VL_UNLIKELY((
                                                                           (1U
                                                                            ==
                                                                            VL_EXTENDS_II(32,8,
                                                                                vlSelfRef.testbench__DOT__header
                                                                                [4U]))))) {
                __Vtemp_8 = vlSelfRef.testbench__DOT__elfPaths.at(testbench__DOT__unnamedblk1__DOT__elfIdx);
                VL_WRITEF_NX("Error: You can not run a 32 bit elf (%@) on a 64 bit DUT\n",0,
                             -1,&(__Vtemp_8));
                VL_FINISH_MT("/home/user/RV64IMC_neural_network_acceleration_cvw/testbench/testbench.sv", 197, "");
            }
            testbench__DOT__unnamedblk1__DOT__elfIdx
                = ((IData)(1U) + testbench__DOT__unnamedblk1__DOT__elfIdx);
        }
    }
    __Vtemp_10[0U] = 0x2e766364U;
    __Vtemp_10[1U] = 0x656e6368U;
    __Vtemp_10[2U] = 0x65737462U;
    __Vtemp_10[3U] = 0x74U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(4, __Vtemp_10));
    vlSymsp->_traceDumpOpen();
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__bank0__DOT__ROM[0U] = 0x2197U;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__bank1__DOT__ROM[0U] = 0x2197U;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERH_REGW[0U] = 0ULL;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERH_REGW[1U] = 0ULL;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERH_REGW[2U] = 0ULL;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERH_REGW[3U] = 0ULL;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERH_REGW[4U] = 0ULL;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERH_REGW[5U] = 0ULL;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERH_REGW[6U] = 0ULL;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtestbench___024root___dump_triggers__stl(Vtestbench___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtestbench___024root___eval_triggers__stl(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___eval_triggers__stl\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered.setBit(0U, (IData)(vlSelfRef.__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtestbench___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void Vtestbench___024root___stl_sequent__TOP__0(Vtestbench___024root* vlSelf);
VL_ATTR_COLD void Vtestbench___024root____Vm_traceActivitySetAll(Vtestbench___024root* vlSelf);
void Vtestbench_instrNameDecTB__X40___nba_sequent__TOP__testbench__DOT__it__DOT__mdec__0(Vtestbench_instrNameDecTB__X40* vlSelf);
void Vtestbench___024root___nba_sequent__TOP__2(Vtestbench___024root* vlSelf);

VL_ATTR_COLD void Vtestbench___024root___eval_stl(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___eval_stl\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtestbench___024root___stl_sequent__TOP__0(vlSelf);
        Vtestbench___024root____Vm_traceActivitySetAll(vlSelf);
        Vtestbench_instrNameDecTB__X40___nba_sequent__TOP__testbench__DOT__it__DOT__mdec__0((&vlSymsp->TOP__testbench__DOT__it__DOT__mdec));
        Vtestbench___024root___nba_sequent__TOP__2(vlSelf);
    }
}
