// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmac_array_3x3_tb.h for the primary calling header

#include "Vmac_array_3x3_tb__pch.h"

VlCoroutine Vmac_array_3x3_tb___024root___eval_initial__TOP__Vtiming__0(Vmac_array_3x3_tb___024root* vlSelf);
VlCoroutine Vmac_array_3x3_tb___024root___eval_initial__TOP__Vtiming__1(Vmac_array_3x3_tb___024root* vlSelf);
VlCoroutine Vmac_array_3x3_tb___024root___eval_initial__TOP__Vtiming__2(Vmac_array_3x3_tb___024root* vlSelf);

void Vmac_array_3x3_tb___024root___eval_initial(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_initial\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vmac_array_3x3_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vmac_array_3x3_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vmac_array_3x3_tb___024root___eval_initial__TOP__Vtiming__2(vlSelf);
}

void Vmac_array_3x3_tb___024root___eval_sample(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_sample\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmac_array_3x3_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vmac_array_3x3_tb___024root___eval_ico(Vmac_array_3x3_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_ico\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmac_array_3x3_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vmac_array_3x3_tb___024root___timing_ready(Vmac_array_3x3_tb___024root* vlSelf);
void Vmac_array_3x3_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vmac_array_3x3_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vmac_array_3x3_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vmac_array_3x3_tb___024root___timing_resume(Vmac_array_3x3_tb___024root* vlSelf);
void Vmac_array_3x3_tb___024root___act_comb__TOP__0(Vmac_array_3x3_tb___024root* vlSelf);

bool Vmac_array_3x3_tb___024root___eval_act(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_act\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        (((((~ (IData)(vlSelfRef.mac_array_3x3_tb__DOT__clk)) 
                                                            & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__clk__0)) 
                                                           << 3U) 
                                                          | (vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                             << 2U)) 
                                                         | ((((IData)(vlSelfRef.mac_array_3x3_tb__DOT__reset) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__reset__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__clk__0 
            = vlSelfRef.mac_array_3x3_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__reset__0 
            = vlSelfRef.mac_array_3x3_tb__DOT__reset;
    }
    Vmac_array_3x3_tb___024root___timing_ready(vlSelf);
    Vmac_array_3x3_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmac_array_3x3_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vmac_array_3x3_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vmac_array_3x3_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vmac_array_3x3_tb___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_body__act
            if ((0x000000000000000dULL & vlSelfRef.__VactTriggered[0U])) {
                Vmac_array_3x3_tb___024root___act_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VactExecute);
}

bool Vmac_array_3x3_tb___024root___eval_inact(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_inact\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("verilator/tutorial/mac_array_3x3_tb.sv", 4, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vmac_array_3x3_tb___024root___nba_sequent__TOP__0(Vmac_array_3x3_tb___024root* vlSelf);
void Vmac_array_3x3_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vmac_array_3x3_tb___024root___eval_nba(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_nba\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vmac_array_3x3_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vmac_array_3x3_tb___024root___nba_sequent__TOP__0(vlSelf);
            }
            if ((0x000000000000000fULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_comb__TOP__0
                    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_22__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_22) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_22)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_22_d2)));
                    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_12__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_12) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_12)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_12_d2)));
                    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_02__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_02) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_02)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_02_d2)));
                    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_21__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_21) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_21)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_21_d1)));
                    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_11__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_11) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_11)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_11_d1)));
                    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_01__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_01) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_01)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_01_d1)));
                }
            }
            if ((0x000000000000000dULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_comb__TOP__1
                    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_20__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_20) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_20)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__pixel_20)));
                    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_10__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_10) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_10)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__pixel_10)));
                    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_00__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_00) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_00)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__pixel_00)));
                }
            }
        }
        Vmac_array_3x3_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vmac_array_3x3_tb___024root___eval_obs(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_obs\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vmac_array_3x3_tb___024root___eval_react(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_react\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vmac_array_3x3_tb___024root___eval_postponed(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_postponed\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vmac_array_3x3_tb___024root___eval_initial__TOP__Vtiming__0(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.mac_array_3x3_tb__DOT__clk = 0U;
    while (true) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "verilator/tutorial/mac_array_3x3_tb.sv", 
                                             66);
        vlSelfRef.mac_array_3x3_tb__DOT__clk = (1U 
                                                & (~ (IData)(vlSelfRef.mac_array_3x3_tb__DOT__clk)));
    }
    co_return;
}

void Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(Vmac_array_3x3_tb___024root* vlSelf, const char* __VeventDescription);
void Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45bb9__0(Vmac_array_3x3_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vmac_array_3x3_tb___024root___eval_initial__TOP__Vtiming__1(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ mac_array_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    mac_array_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c00;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c01;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c02;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c10;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c11;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c12;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c20;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c21;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c22;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c22 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__1__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__1__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__1__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__1__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__1__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__1__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__1__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__1__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__1__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__1__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__3__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__3__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__3__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__3__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__3__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__3__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__3__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__3__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__4__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__4__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__4__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__4__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__4__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__4__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__4__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__4__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__5__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__5__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__5__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__5__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__5__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__5__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__5__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__5__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__6__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__6__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__6__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__6__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__6__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__6__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__6__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__6__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__7__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__7__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__7__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__7__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__7__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__7__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__7__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__7__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__8__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__8__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__8__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__8__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__8__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__8__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__8__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__8__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__9__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__9__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__9__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__9__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__9__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__9__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__9__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__9__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__10__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__10__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__10__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__10__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__10__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__10__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__10__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__10__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__11__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__11__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__11__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__11__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__11__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__11__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__11__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__11__pixel_extended = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__12__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__12__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__12__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__12__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__12__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__12__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__12__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__12__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__12__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__12__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__14__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__14__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__14__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__14__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__14__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__14__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__14__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__14__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__15__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__15__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__15__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__15__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__15__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__15__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__15__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__15__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__16__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__16__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__16__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__16__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__16__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__16__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__16__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__16__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__17__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__17__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__17__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__17__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__17__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__17__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__17__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__17__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__18__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__18__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__18__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__18__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__18__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__18__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__18__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__18__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__19__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__19__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__19__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__19__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__19__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__19__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__19__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__19__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__20__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__20__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__20__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__20__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__20__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__20__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__20__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__20__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__21__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__21__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__21__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__21__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__21__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__21__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__21__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__21__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__22__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__22__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__22__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__22__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__22__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__22__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__22__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__22__pixel_extended = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__23__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__23__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__23__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__23__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__23__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__23__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__23__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__23__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__23__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__23__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__25__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__25__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__25__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__25__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__25__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__25__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__25__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__25__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__26__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__26__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__26__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__26__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__26__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__26__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__26__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__26__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__27__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__27__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__27__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__27__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__27__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__27__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__27__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__27__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__28__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__28__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__28__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__28__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__28__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__28__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__28__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__28__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__29__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__29__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__29__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__29__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__29__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__29__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__29__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__29__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__30__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__30__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__30__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__30__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__30__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__30__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__30__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__30__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__31__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__31__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__31__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__31__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__31__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__31__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__31__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__31__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__32__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__32__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__32__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__32__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__32__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__32__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__32__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__32__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__33__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__33__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__33__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__33__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__33__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__33__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__33__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__33__pixel_extended = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__idle_cycles__34__cycles;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__34__cycles = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__idle_cycles__34__i;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__34__i = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c00;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c01;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c02;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c10;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c11;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c12;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c20;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c21;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c22;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c22 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__36__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__36__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__36__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__36__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__36__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__36__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__36__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__36__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__36__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__36__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__38__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__38__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__38__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__38__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__38__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__38__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__38__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__38__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__39__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__39__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__39__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__39__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__39__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__39__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__39__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__39__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__40__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__40__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__40__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__40__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__40__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__40__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__40__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__40__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__41__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__41__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__41__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__41__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__41__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__41__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__41__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__41__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__42__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__42__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__42__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__42__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__42__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__42__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__42__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__42__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__43__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__43__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__43__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__43__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__43__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__43__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__43__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__43__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__44__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__44__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__44__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__44__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__44__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__44__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__44__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__44__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__45__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__45__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__45__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__45__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__45__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__45__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__45__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__45__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__46__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__46__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__46__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__46__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__46__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__46__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__46__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__46__pixel_extended = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__47__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__47__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__47__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__47__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__47__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__47__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__47__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__47__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__47__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__47__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__49__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__49__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__49__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__49__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__49__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__49__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__49__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__49__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__50__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__50__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__50__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__50__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__50__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__50__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__50__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__50__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__51__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__51__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__51__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__51__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__51__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__51__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__51__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__51__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__52__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__52__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__52__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__52__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__52__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__52__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__52__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__52__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__53__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__53__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__53__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__53__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__53__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__53__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__53__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__53__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__54__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__54__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__54__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__54__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__54__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__54__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__54__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__54__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__55__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__55__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__55__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__55__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__55__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__55__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__55__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__55__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__56__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__56__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__56__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__56__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__56__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__56__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__56__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__56__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__57__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__57__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__57__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__57__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__57__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__57__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__57__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__57__pixel_extended = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__58__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__58__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__58__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__58__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__58__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__58__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__58__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__58__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__58__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__58__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__60__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__60__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__60__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__60__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__60__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__60__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__60__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__60__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__61__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__61__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__61__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__61__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__61__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__61__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__61__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__61__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__62__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__62__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__62__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__62__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__62__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__62__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__62__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__62__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__63__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__63__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__63__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__63__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__63__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__63__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__63__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__63__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__64__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__64__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__64__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__64__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__64__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__64__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__64__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__64__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__65__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__65__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__65__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__65__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__65__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__65__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__65__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__65__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__66__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__66__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__66__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__66__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__66__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__66__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__66__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__66__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__67__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__67__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__67__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__67__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__67__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__67__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__67__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__67__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__68__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__68__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__68__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__68__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__68__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__68__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__68__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__68__pixel_extended = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__idle_cycles__69__cycles;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__69__cycles = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__idle_cycles__69__i;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__69__i = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c00;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c01;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c02;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c10;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c11;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c12;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c20;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c21;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c22;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c22 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__71__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__71__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__71__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__71__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__71__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__71__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__71__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__71__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__71__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__71__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__73__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__73__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__73__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__73__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__73__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__73__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__73__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__73__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__74__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__74__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__74__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__74__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__74__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__74__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__74__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__74__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__75__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__75__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__75__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__75__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__75__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__75__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__75__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__75__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__76__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__76__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__76__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__76__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__76__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__76__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__76__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__76__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__77__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__77__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__77__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__77__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__77__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__77__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__77__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__77__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__78__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__78__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__78__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__78__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__78__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__78__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__78__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__78__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__79__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__79__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__79__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__79__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__79__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__79__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__79__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__79__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__80__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__80__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__80__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__80__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__80__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__80__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__80__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__80__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__81__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__81__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__81__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__81__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__81__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__81__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__81__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__81__pixel_extended = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__82__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__82__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__82__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__82__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__82__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__82__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__82__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__82__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__82__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__82__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__84__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__84__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__84__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__84__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__84__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__84__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__84__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__84__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__85__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__85__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__85__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__85__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__85__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__85__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__85__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__85__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__86__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__86__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__86__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__86__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__86__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__86__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__86__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__86__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__87__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__87__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__87__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__87__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__87__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__87__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__87__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__87__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__88__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__88__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__88__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__88__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__88__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__88__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__88__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__88__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__89__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__89__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__89__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__89__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__89__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__89__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__89__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__89__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__90__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__90__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__90__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__90__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__90__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__90__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__90__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__90__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__91__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__91__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__91__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__91__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__91__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__91__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__91__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__91__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__92__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__92__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__92__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__92__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__92__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__92__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__92__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__92__pixel_extended = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__idle_cycles__93__cycles;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__93__cycles = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__idle_cycles__93__i;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__93__i = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c00;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c01;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c02;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c10;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c11;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c12;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c20;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c21;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c22;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c22 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__95__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__95__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__95__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__95__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__95__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__95__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__95__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__95__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__95__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__95__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__97__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__97__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__97__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__97__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__97__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__97__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__97__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__97__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__98__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__98__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__98__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__98__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__98__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__98__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__98__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__98__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__99__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__99__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__99__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__99__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__99__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__99__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__99__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__99__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__100__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__100__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__100__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__100__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__100__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__100__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__100__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__100__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__101__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__101__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__101__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__101__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__101__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__101__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__101__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__101__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__102__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__102__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__102__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__102__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__102__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__102__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__102__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__102__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__103__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__103__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__103__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__103__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__103__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__103__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__103__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__103__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__104__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__104__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__104__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__104__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__104__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__104__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__104__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__104__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__105__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__105__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__105__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__105__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__105__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__105__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__105__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__105__pixel_extended = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__106__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__106__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__106__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__106__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__106__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__106__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__106__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__106__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__106__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__106__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__108__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__108__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__108__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__108__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__108__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__108__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__108__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__108__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__109__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__109__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__109__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__109__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__109__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__109__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__109__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__109__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__110__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__110__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__110__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__110__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__110__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__110__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__110__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__110__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__111__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__111__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__111__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__111__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__111__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__111__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__111__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__111__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__112__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__112__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__112__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__112__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__112__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__112__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__112__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__112__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__113__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__113__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__113__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__113__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__113__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__113__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__113__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__113__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__114__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__114__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__114__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__114__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__114__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__114__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__114__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__114__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__115__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__115__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__115__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__115__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__115__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__115__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__115__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__115__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__116__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__116__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__116__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__116__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__116__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__116__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__116__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__116__pixel_extended = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__117__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__117__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__117__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__117__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__117__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__117__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__117__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__117__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__117__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__117__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__119__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__119__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__119__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__119__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__119__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__119__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__119__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__119__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__120__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__120__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__120__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__120__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__120__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__120__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__120__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__120__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__121__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__121__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__121__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__121__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__121__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__121__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__121__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__121__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__122__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__122__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__122__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__122__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__122__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__122__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__122__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__122__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__123__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__123__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__123__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__123__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__123__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__123__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__123__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__123__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__124__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__124__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__124__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__124__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__124__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__124__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__124__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__124__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__125__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__125__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__125__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__125__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__125__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__125__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__125__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__125__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__126__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__126__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__126__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__126__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__126__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__126__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__126__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__126__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__127__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__127__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__127__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__127__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__127__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__127__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__127__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__127__pixel_extended = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__idle_cycles__128__cycles;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__128__cycles = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__idle_cycles__128__i;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__128__i = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c00;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c01;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c02;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c10;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c11;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c12;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c20;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c21;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c22;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c22 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__130__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__130__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__130__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__130__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__130__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__130__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__130__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__130__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__130__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__130__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__132__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__132__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__132__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__132__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__132__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__132__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__132__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__132__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__133__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__133__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__133__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__133__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__133__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__133__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__133__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__133__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__134__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__134__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__134__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__134__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__134__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__134__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__134__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__134__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__135__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__135__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__135__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__135__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__135__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__135__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__135__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__135__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__136__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__136__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__136__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__136__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__136__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__136__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__136__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__136__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__137__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__137__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__137__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__137__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__137__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__137__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__137__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__137__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__138__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__138__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__138__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__138__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__138__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__138__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__138__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__138__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__139__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__139__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__139__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__139__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__139__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__139__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__139__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__139__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__140__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__140__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__140__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__140__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__140__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__140__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__140__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__140__pixel_extended = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__idle_cycles__141__cycles;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__141__cycles = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__idle_cycles__141__i;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__141__i = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c00;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c01;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c02;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c10;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c11;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c12;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c20;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c21;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c22;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c22 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__143__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__143__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__143__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__143__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__143__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__143__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__143__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__143__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__143__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__143__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__145__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__145__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__145__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__145__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__145__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__145__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__145__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__145__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__146__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__146__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__146__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__146__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__146__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__146__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__146__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__146__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__147__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__147__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__147__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__147__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__147__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__147__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__147__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__147__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__148__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__148__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__148__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__148__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__148__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__148__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__148__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__148__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__149__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__149__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__149__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__149__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__149__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__149__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__149__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__149__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__150__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__150__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__150__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__150__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__150__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__150__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__150__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__150__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__151__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__151__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__151__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__151__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__151__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__151__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__151__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__151__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__152__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__152__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__152__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__152__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__152__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__152__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__152__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__152__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__153__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__153__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__153__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__153__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__153__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__153__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__153__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__153__pixel_extended = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__idle_cycles__154__cycles;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__154__cycles = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__idle_cycles__154__i;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__154__i = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c00;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c01;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c02;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c10;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c11;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c12;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c20;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c21;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c22;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c22 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__156__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__156__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__156__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__156__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__156__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__156__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__156__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__156__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__156__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__156__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__158__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__158__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__158__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__158__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__158__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__158__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__158__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__158__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__159__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__159__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__159__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__159__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__159__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__159__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__159__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__159__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__160__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__160__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__160__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__160__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__160__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__160__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__160__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__160__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__161__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__161__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__161__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__161__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__161__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__161__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__161__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__161__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__162__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__162__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__162__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__162__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__162__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__162__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__162__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__162__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__163__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__163__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__163__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__163__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__163__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__163__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__163__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__163__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__164__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__164__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__164__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__164__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__164__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__164__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__164__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__164__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__165__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__165__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__165__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__165__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__165__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__165__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__165__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__165__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__166__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__166__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__166__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__166__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__166__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__166__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__166__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__166__pixel_extended = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__167__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__167__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__167__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__167__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__167__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__167__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__167__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__167__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__167__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__167__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__169__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__169__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__169__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__169__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__169__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__169__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__169__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__169__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__170__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__170__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__170__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__170__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__170__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__170__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__170__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__170__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__171__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__171__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__171__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__171__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__171__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__171__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__171__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__171__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__172__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__172__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__172__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__172__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__172__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__172__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__172__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__172__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__173__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__173__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__173__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__173__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__173__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__173__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__173__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__173__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__174__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__174__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__174__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__174__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__174__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__174__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__174__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__174__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__175__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__175__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__175__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__175__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__175__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__175__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__175__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__175__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__176__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__176__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__176__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__176__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__176__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__176__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__176__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__176__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__177__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__177__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__177__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__177__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__177__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__177__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__177__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__177__pixel_extended = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__178__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__178__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__178__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__178__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__178__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__178__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__178__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__178__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__178__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__178__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__180__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__180__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__180__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__180__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__180__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__180__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__180__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__180__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__181__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__181__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__181__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__181__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__181__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__181__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__181__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__181__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__182__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__182__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__182__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__182__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__182__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__182__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__182__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__182__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__183__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__183__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__183__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__183__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__183__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__183__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__183__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__183__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__184__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__184__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__184__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__184__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__184__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__184__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__184__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__184__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__185__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__185__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__185__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__185__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__185__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__185__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__185__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__185__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__186__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__186__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__186__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__186__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__186__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__186__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__186__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__186__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__187__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__187__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__187__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__187__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__187__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__187__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__187__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__187__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__188__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__188__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__188__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__188__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__188__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__188__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__188__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__188__pixel_extended = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__idle_cycles__189__cycles;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__189__cycles = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__idle_cycles__189__i;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__189__i = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__190__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__190__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__190__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__190__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__190__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__190__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__190__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__190__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__190__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__190__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__192__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__192__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__192__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__192__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__192__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__192__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__192__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__192__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__193__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__193__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__193__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__193__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__193__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__193__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__193__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__193__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__194__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__194__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__194__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__194__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__194__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__194__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__194__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__194__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__195__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__195__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__195__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__195__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__195__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__195__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__195__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__195__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__196__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__196__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__196__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__196__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__196__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__196__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__196__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__196__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__197__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__197__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__197__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__197__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__197__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__197__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__197__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__197__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__198__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__198__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__198__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__198__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__198__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__198__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__198__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__198__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__199__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__199__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__199__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__199__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__199__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__199__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__199__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__199__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__200__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__200__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__200__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__200__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__200__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__200__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__200__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__200__pixel_extended = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__201__p00;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p00 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__201__p01;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p01 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__201__p02;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p02 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__201__p10;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p10 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__201__p11;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p11 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__201__p12;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p12 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__201__p20;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p20 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__201__p21;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p21 = 0;
    CData/*7:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__201__p22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p22 = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__send_window__201__expected;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__expected = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p00 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p01 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p02 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p10 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p11 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p12 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p20 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p21 = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p22 = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_8__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_8__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_7__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_7__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_6__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_6__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_5__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_5__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_4__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_4__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_3__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_3__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_2__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_2__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_1__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_1__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_0__mac_term;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_0__mac_term = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__203__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__203__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__203__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__203__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__203__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__203__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__203__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__203__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__204__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__204__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__204__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__204__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__204__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__204__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__204__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__204__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__205__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__205__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__205__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__205__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__205__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__205__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__205__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__205__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__206__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__206__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__206__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__206__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__206__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__206__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__206__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__206__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__207__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__207__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__207__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__207__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__207__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__207__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__207__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__207__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__208__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__208__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__208__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__208__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__208__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__208__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__208__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__208__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__209__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__209__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__209__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__209__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__209__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__209__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__209__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__209__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__210__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__210__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__210__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__210__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__210__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__210__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__210__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__210__pixel_extended = 0;
    IData/*31:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__211__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__211__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__211__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__211__pixel = 0;
    CData/*7:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__211__coeff;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__211__coeff = 0;
    SData/*8:0*/ __Vfunc_mac_array_3x3_tb__DOT__mac_term__211__pixel_extended;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__211__pixel_extended = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__idle_cycles__212__cycles;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__212__cycles = 0;
    IData/*31:0*/ __Vtask_mac_array_3x3_tb__DOT__idle_cycles__212__i;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__212__i = 0;
    // Body
    vlSelfRef.mac_array_3x3_tb__DOT__reset = 1U;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_00 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_01 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_02 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_10 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_11 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_12 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_20 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_21 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_22 = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__write_idx = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__read_idx = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__result_count = 0U;
    vlSelfRef.mac_array_3x3_tb__DOT__error_count = 0U;
    VL_WRITEF_NX("----------------------------------------\nStarting 3x3 MAC array test\n----------------------------------------\n",0);
    mac_array_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    while (VL_LTS_III(32, 0U, mac_array_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                                "@(negedge mac_array_3x3_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mac_array_3x3_tb.clk)", 
                                                             "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                             272);
        mac_array_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (mac_array_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    vlSelfRef.mac_array_3x3_tb__DOT__reset = 0U;
    VL_WRITEF_NX("\nTEST 1: Identity kernel\n",0);
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c22 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c21 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c20 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c12 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c11 = 1U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c10 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c02 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c01 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c00 = 0U;
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         129);
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_00 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c00;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_01 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c01;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_02 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c02;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_10 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c10;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_11 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c11;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_12 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c12;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_20 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c20;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_21 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c21;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_22 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__0__c22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p22 = 0x5aU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p21 = 0x50U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p20 = 0x46U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p12 = 0x3cU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p11 = 0x37U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p10 = 0x28U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p02 = 0x1eU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p01 = 0x14U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__p00 = 0x0aU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__expected = 0;
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__1__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__3__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__3__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__3__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__3__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__3__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__3__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__3__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__3__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__3__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__3__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__4__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__4__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__4__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__4__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__4__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__4__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__4__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__4__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__4__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__4__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__5__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__5__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__5__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__5__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__5__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__5__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__5__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__5__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__5__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__5__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__6__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__6__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__6__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__6__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__6__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__6__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__6__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__6__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__6__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__6__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__7__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__7__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__7__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__7__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__7__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__7__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__7__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__7__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__7__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__7__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__8__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__8__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__8__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__8__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__8__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__8__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__8__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__8__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__8__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__8__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__9__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__9__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__9__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__9__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__9__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__9__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__9__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__9__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__9__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__9__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__10__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__10__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__10__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__10__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__10__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__10__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__10__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__10__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__10__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__10__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__11__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__11__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__11__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__11__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__11__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__11__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__11__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__11__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__11__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__11__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__1__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__2__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p22 = 9U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p21 = 8U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p20 = 7U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p12 = 6U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p11 = 0x80U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p10 = 4U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p02 = 3U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p01 = 2U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__p00 = 1U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__expected = 0;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__1__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__12__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__14__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__14__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__14__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__14__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__14__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__14__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__14__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__14__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__14__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__14__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__15__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__15__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__15__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__15__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__15__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__15__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__15__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__15__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__15__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__15__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__16__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__16__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__16__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__16__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__16__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__16__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__16__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__16__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__16__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__16__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__17__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__17__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__17__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__17__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__17__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__17__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__17__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__17__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__17__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__17__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__18__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__18__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__18__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__18__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__18__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__18__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__18__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__18__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__18__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__18__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__19__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__19__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__19__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__19__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__19__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__19__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__19__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__19__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__19__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__19__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__20__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__20__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__20__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__20__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__20__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__20__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__20__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__20__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__20__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__20__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__21__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__21__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__21__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__21__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__21__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__21__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__21__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__21__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__21__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__21__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__22__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__22__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__22__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__22__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__22__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__22__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__22__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__22__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__22__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__22__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__12__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__13__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p22 = 3U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p21 = 4U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p20 = 5U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p12 = 0x0aU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p11 = 0xc8U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p10 = 0x19U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p02 = 0x32U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p01 = 0x64U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__p00 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__expected = 0;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__12__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__23__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__25__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__25__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__25__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__25__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__25__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__25__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__25__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__25__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__25__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__25__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__26__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__26__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__26__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__26__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__26__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__26__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__26__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__26__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__26__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__26__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__27__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__27__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__27__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__27__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__27__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__27__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__27__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__27__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__27__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__27__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__28__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__28__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__28__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__28__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__28__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__28__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__28__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__28__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__28__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__28__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__29__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__29__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__29__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__29__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__29__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__29__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__29__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__29__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__29__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__29__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__30__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__30__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__30__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__30__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__30__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__30__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__30__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__30__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__30__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__30__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__31__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__31__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__31__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__31__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__31__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__31__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__31__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__31__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__31__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__31__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__32__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__32__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__32__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__32__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__32__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__32__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__32__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__32__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__32__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__32__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__33__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__33__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__33__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__33__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__33__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__33__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__33__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__33__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__33__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__33__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__23__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__24__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__34__cycles = 7U;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__34__i = 0;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__34__i = 0U;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__23__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    while (VL_LTS_III(32, __Vtask_mac_array_3x3_tb__DOT__idle_cycles__34__i, __Vtask_mac_array_3x3_tb__DOT__idle_cycles__34__cycles)) {
        Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                                "@(negedge mac_array_3x3_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mac_array_3x3_tb.clk)", 
                                                             "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                             201);
        vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 0U;
        __Vtask_mac_array_3x3_tb__DOT__idle_cycles__34__i 
            = ((IData)(1U) + __Vtask_mac_array_3x3_tb__DOT__idle_cycles__34__i);
    }
    VL_WRITEF_NX("\nTEST 2: All-ones kernel\n",0);
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c22 = 1U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c21 = 1U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c20 = 1U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c12 = 1U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c11 = 1U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c10 = 1U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c02 = 1U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c01 = 1U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c00 = 1U;
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         129);
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_00 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c00;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_01 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c01;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_02 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c02;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_10 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c10;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_11 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c11;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_12 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c12;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_20 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c20;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_21 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c21;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_22 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__35__c22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p22 = 9U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p21 = 8U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p20 = 7U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p12 = 6U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p11 = 5U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p10 = 4U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p02 = 3U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p01 = 2U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__p00 = 1U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__expected = 0;
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__36__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__38__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__38__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__38__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__38__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__38__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__38__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__38__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__38__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__38__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__38__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__39__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__39__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__39__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__39__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__39__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__39__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__39__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__39__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__39__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__39__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__40__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__40__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__40__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__40__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__40__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__40__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__40__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__40__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__40__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__40__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__41__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__41__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__41__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__41__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__41__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__41__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__41__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__41__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__41__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__41__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__42__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__42__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__42__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__42__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__42__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__42__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__42__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__42__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__42__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__42__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__43__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__43__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__43__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__43__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__43__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__43__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__43__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__43__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__43__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__43__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__44__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__44__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__44__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__44__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__44__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__44__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__44__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__44__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__44__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__44__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__45__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__45__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__45__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__45__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__45__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__45__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__45__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__45__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__45__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__45__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__46__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__46__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__46__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__46__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__46__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__46__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__46__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__46__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__46__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__46__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__36__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__37__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p22 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p21 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p20 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p12 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p11 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p10 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p02 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p01 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__p00 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__expected = 0;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__36__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__47__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__49__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__49__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__49__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__49__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__49__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__49__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__49__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__49__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__49__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__49__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__50__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__50__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__50__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__50__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__50__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__50__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__50__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__50__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__50__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__50__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__51__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__51__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__51__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__51__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__51__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__51__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__51__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__51__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__51__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__51__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__52__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__52__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__52__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__52__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__52__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__52__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__52__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__52__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__52__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__52__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__53__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__53__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__53__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__53__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__53__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__53__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__53__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__53__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__53__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__53__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__54__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__54__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__54__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__54__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__54__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__54__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__54__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__54__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__54__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__54__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__55__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__55__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__55__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__55__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__55__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__55__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__55__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__55__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__55__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__55__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__56__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__56__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__56__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__56__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__56__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__56__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__56__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__56__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__56__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__56__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__57__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__57__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__57__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__57__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__57__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__57__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__57__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__57__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__57__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__57__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__47__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__48__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p22 = 0x5aU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p21 = 0x50U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p20 = 0x46U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p12 = 0x3cU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p11 = 0x32U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p10 = 0x28U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p02 = 0x1eU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p01 = 0x14U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__p00 = 0x0aU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__expected = 0;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__47__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__58__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__60__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__60__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__60__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__60__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__60__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__60__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__60__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__60__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__60__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__60__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__61__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__61__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__61__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__61__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__61__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__61__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__61__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__61__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__61__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__61__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__62__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__62__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__62__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__62__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__62__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__62__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__62__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__62__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__62__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__62__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__63__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__63__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__63__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__63__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__63__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__63__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__63__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__63__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__63__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__63__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__64__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__64__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__64__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__64__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__64__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__64__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__64__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__64__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__64__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__64__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__65__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__65__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__65__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__65__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__65__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__65__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__65__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__65__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__65__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__65__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__66__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__66__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__66__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__66__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__66__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__66__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__66__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__66__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__66__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__66__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__67__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__67__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__67__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__67__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__67__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__67__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__67__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__67__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__67__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__67__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__68__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__68__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__68__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__68__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__68__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__68__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__68__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__68__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__68__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__68__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__58__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__59__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__69__cycles = 7U;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__69__i = 0;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__69__i = 0U;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__58__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    while (VL_LTS_III(32, __Vtask_mac_array_3x3_tb__DOT__idle_cycles__69__i, __Vtask_mac_array_3x3_tb__DOT__idle_cycles__69__cycles)) {
        Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                                "@(negedge mac_array_3x3_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mac_array_3x3_tb.clk)", 
                                                             "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                             201);
        vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 0U;
        __Vtask_mac_array_3x3_tb__DOT__idle_cycles__69__i 
            = ((IData)(1U) + __Vtask_mac_array_3x3_tb__DOT__idle_cycles__69__i);
    }
    VL_WRITEF_NX("\nTEST 3: All-negative-one kernel\n",0);
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c22 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c21 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c20 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c12 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c11 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c10 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c02 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c01 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c00 = 0xffU;
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         129);
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_00 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c00;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_01 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c01;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_02 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c02;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_10 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c10;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_11 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c11;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_12 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c12;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_20 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c20;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_21 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c21;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_22 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__70__c22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p22 = 9U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p21 = 8U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p20 = 7U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p12 = 6U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p11 = 5U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p10 = 4U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p02 = 3U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p01 = 2U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__p00 = 1U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__expected = 0;
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__71__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__73__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__73__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__73__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__73__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__73__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__73__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__73__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__73__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__73__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__73__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__74__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__74__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__74__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__74__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__74__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__74__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__74__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__74__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__74__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__74__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__75__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__75__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__75__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__75__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__75__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__75__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__75__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__75__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__75__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__75__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__76__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__76__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__76__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__76__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__76__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__76__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__76__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__76__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__76__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__76__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__77__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__77__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__77__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__77__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__77__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__77__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__77__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__77__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__77__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__77__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__78__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__78__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__78__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__78__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__78__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__78__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__78__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__78__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__78__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__78__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__79__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__79__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__79__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__79__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__79__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__79__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__79__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__79__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__79__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__79__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__80__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__80__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__80__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__80__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__80__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__80__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__80__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__80__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__80__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__80__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__81__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__81__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__81__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__81__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__81__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__81__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__81__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__81__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__81__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__81__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__71__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__72__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p22 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p21 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p20 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p12 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p11 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p10 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p02 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p01 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__p00 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__expected = 0;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__71__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__82__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__84__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__84__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__84__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__84__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__84__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__84__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__84__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__84__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__84__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__84__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__85__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__85__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__85__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__85__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__85__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__85__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__85__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__85__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__85__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__85__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__86__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__86__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__86__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__86__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__86__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__86__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__86__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__86__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__86__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__86__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__87__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__87__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__87__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__87__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__87__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__87__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__87__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__87__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__87__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__87__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__88__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__88__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__88__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__88__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__88__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__88__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__88__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__88__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__88__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__88__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__89__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__89__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__89__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__89__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__89__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__89__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__89__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__89__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__89__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__89__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__90__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__90__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__90__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__90__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__90__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__90__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__90__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__90__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__90__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__90__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__91__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__91__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__91__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__91__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__91__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__91__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__91__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__91__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__91__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__91__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__92__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__92__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__92__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__92__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__92__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__92__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__92__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__92__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__92__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__92__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__82__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__83__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__93__cycles = 7U;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__93__i = 0;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__93__i = 0U;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__82__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    while (VL_LTS_III(32, __Vtask_mac_array_3x3_tb__DOT__idle_cycles__93__i, __Vtask_mac_array_3x3_tb__DOT__idle_cycles__93__cycles)) {
        Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                                "@(negedge mac_array_3x3_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mac_array_3x3_tb.clk)", 
                                                             "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                             201);
        vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 0U;
        __Vtask_mac_array_3x3_tb__DOT__idle_cycles__93__i 
            = ((IData)(1U) + __Vtask_mac_array_3x3_tb__DOT__idle_cycles__93__i);
    }
    VL_WRITEF_NX("\nTEST 4: Mixed signed coefficients\n",0);
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c22 = 9U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c21 = 0xf8U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c20 = 7U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c12 = 0xfaU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c11 = 5U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c10 = 0xfcU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c02 = 3U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c01 = 0xfeU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c00 = 1U;
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         129);
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_00 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c00;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_01 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c01;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_02 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c02;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_10 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c10;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_11 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c11;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_12 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c12;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_20 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c20;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_21 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c21;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_22 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__94__c22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p22 = 0x5aU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p21 = 0x50U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p20 = 0x46U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p12 = 0x3cU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p11 = 0x32U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p10 = 0x28U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p02 = 0x1eU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p01 = 0x14U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__p00 = 0x0aU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__expected = 0;
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__95__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__97__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__97__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__97__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__97__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__97__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__97__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__97__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__97__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__97__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__97__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__98__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__98__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__98__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__98__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__98__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__98__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__98__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__98__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__98__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__98__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__99__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__99__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__99__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__99__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__99__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__99__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__99__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__99__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__99__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__99__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__100__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__100__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__100__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__100__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__100__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__100__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__100__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__100__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__100__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__100__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__101__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__101__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__101__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__101__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__101__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__101__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__101__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__101__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__101__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__101__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__102__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__102__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__102__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__102__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__102__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__102__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__102__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__102__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__102__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__102__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__103__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__103__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__103__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__103__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__103__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__103__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__103__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__103__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__103__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__103__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__104__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__104__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__104__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__104__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__104__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__104__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__104__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__104__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__104__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__104__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__105__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__105__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__105__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__105__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__105__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__105__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__105__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__105__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__105__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__105__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__95__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__96__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p22 = 0x20U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p21 = 0x40U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p20 = 0x7fU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p12 = 2U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p11 = 0xc8U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p10 = 1U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p02 = 0x80U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p01 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__p00 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__expected = 0;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__95__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__106__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__108__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__108__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__108__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__108__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__108__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__108__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__108__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__108__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__108__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__108__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__109__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__109__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__109__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__109__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__109__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__109__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__109__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__109__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__109__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__109__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__110__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__110__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__110__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__110__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__110__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__110__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__110__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__110__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__110__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__110__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__111__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__111__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__111__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__111__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__111__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__111__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__111__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__111__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__111__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__111__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__112__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__112__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__112__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__112__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__112__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__112__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__112__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__112__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__112__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__112__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__113__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__113__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__113__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__113__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__113__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__113__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__113__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__113__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__113__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__113__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__114__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__114__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__114__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__114__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__114__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__114__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__114__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__114__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__114__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__114__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__115__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__115__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__115__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__115__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__115__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__115__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__115__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__115__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__115__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__115__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__116__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__116__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__116__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__116__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__116__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__116__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__116__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__116__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__116__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__116__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__106__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__107__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p22 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p21 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p20 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p12 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p11 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p10 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p02 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p01 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__p00 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__expected = 0;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__106__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__117__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__119__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__119__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__119__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__119__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__119__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__119__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__119__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__119__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__119__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__119__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__120__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__120__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__120__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__120__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__120__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__120__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__120__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__120__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__120__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__120__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__121__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__121__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__121__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__121__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__121__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__121__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__121__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__121__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__121__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__121__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__122__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__122__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__122__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__122__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__122__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__122__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__122__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__122__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__122__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__122__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__123__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__123__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__123__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__123__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__123__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__123__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__123__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__123__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__123__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__123__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__124__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__124__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__124__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__124__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__124__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__124__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__124__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__124__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__124__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__124__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__125__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__125__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__125__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__125__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__125__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__125__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__125__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__125__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__125__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__125__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__126__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__126__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__126__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__126__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__126__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__126__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__126__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__126__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__126__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__126__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__127__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__127__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__127__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__127__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__127__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__127__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__127__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__127__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__127__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__127__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__117__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__118__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__128__cycles = 7U;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__128__i = 0;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__128__i = 0U;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__117__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    while (VL_LTS_III(32, __Vtask_mac_array_3x3_tb__DOT__idle_cycles__128__i, __Vtask_mac_array_3x3_tb__DOT__idle_cycles__128__cycles)) {
        Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                                "@(negedge mac_array_3x3_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mac_array_3x3_tb.clk)", 
                                                             "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                             201);
        vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 0U;
        __Vtask_mac_array_3x3_tb__DOT__idle_cycles__128__i 
            = ((IData)(1U) + __Vtask_mac_array_3x3_tb__DOT__idle_cycles__128__i);
    }
    VL_WRITEF_NX("\nTEST 5: Minimum coefficient and maximum pixels\n",0);
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c22 = 0x80U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c21 = 0x80U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c20 = 0x80U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c12 = 0x80U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c11 = 0x80U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c10 = 0x80U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c02 = 0x80U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c01 = 0x80U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c00 = 0x80U;
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         129);
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_00 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c00;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_01 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c01;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_02 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c02;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_10 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c10;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_11 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c11;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_12 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c12;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_20 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c20;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_21 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c21;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_22 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__129__c22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p22 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p21 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p20 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p12 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p11 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p10 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p02 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p01 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__p00 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__expected = 0;
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__130__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__132__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__132__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__132__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__132__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__132__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__132__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__132__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__132__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__132__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__132__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__133__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__133__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__133__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__133__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__133__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__133__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__133__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__133__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__133__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__133__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__134__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__134__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__134__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__134__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__134__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__134__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__134__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__134__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__134__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__134__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__135__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__135__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__135__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__135__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__135__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__135__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__135__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__135__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__135__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__135__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__136__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__136__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__136__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__136__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__136__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__136__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__136__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__136__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__136__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__136__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__137__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__137__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__137__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__137__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__137__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__137__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__137__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__137__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__137__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__137__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__138__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__138__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__138__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__138__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__138__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__138__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__138__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__138__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__138__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__138__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__139__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__139__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__139__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__139__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__139__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__139__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__139__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__139__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__139__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__139__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__140__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__140__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__140__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__140__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__140__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__140__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__140__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__140__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__140__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__140__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__130__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__131__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__141__cycles = 7U;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__141__i = 0;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__141__i = 0U;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__130__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    while (VL_LTS_III(32, __Vtask_mac_array_3x3_tb__DOT__idle_cycles__141__i, __Vtask_mac_array_3x3_tb__DOT__idle_cycles__141__cycles)) {
        Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                                "@(negedge mac_array_3x3_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mac_array_3x3_tb.clk)", 
                                                             "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                             201);
        vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 0U;
        __Vtask_mac_array_3x3_tb__DOT__idle_cycles__141__i 
            = ((IData)(1U) + __Vtask_mac_array_3x3_tb__DOT__idle_cycles__141__i);
    }
    VL_WRITEF_NX("\nTEST 6: Maximum coefficient and maximum pixels\n",0);
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c22 = 0x7fU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c21 = 0x7fU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c20 = 0x7fU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c12 = 0x7fU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c11 = 0x7fU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c10 = 0x7fU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c02 = 0x7fU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c01 = 0x7fU;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c00 = 0x7fU;
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         129);
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_00 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c00;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_01 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c01;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_02 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c02;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_10 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c10;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_11 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c11;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_12 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c12;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_20 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c20;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_21 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c21;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_22 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__142__c22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p22 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p21 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p20 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p12 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p11 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p10 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p02 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p01 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__p00 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__expected = 0;
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__143__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__145__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__145__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__145__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__145__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__145__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__145__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__145__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__145__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__145__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__145__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__146__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__146__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__146__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__146__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__146__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__146__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__146__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__146__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__146__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__146__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__147__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__147__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__147__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__147__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__147__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__147__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__147__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__147__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__147__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__147__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__148__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__148__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__148__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__148__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__148__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__148__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__148__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__148__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__148__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__148__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__149__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__149__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__149__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__149__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__149__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__149__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__149__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__149__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__149__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__149__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__150__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__150__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__150__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__150__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__150__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__150__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__150__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__150__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__150__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__150__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__151__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__151__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__151__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__151__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__151__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__151__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__151__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__151__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__151__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__151__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__152__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__152__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__152__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__152__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__152__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__152__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__152__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__152__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__152__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__152__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__153__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__153__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__153__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__153__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__153__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__153__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__153__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__153__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__153__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__153__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__143__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__144__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__154__cycles = 7U;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__154__i = 0;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__154__i = 0U;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__143__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    while (VL_LTS_III(32, __Vtask_mac_array_3x3_tb__DOT__idle_cycles__154__i, __Vtask_mac_array_3x3_tb__DOT__idle_cycles__154__cycles)) {
        Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                                "@(negedge mac_array_3x3_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mac_array_3x3_tb.clk)", 
                                                             "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                             201);
        vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 0U;
        __Vtask_mac_array_3x3_tb__DOT__idle_cycles__154__i 
            = ((IData)(1U) + __Vtask_mac_array_3x3_tb__DOT__idle_cycles__154__i);
    }
    VL_WRITEF_NX("\nTEST 7: Back-to-back windows and input gaps\n",0);
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c22 = 9U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c21 = 8U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c20 = 7U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c12 = 6U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c11 = 5U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c10 = 4U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c02 = 3U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c01 = 2U;
    __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c00 = 1U;
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         129);
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_00 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c00;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_01 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c01;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_02 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c02;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_10 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c10;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_11 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c11;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_12 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c12;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_20 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c20;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_21 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c21;
    vlSelfRef.mac_array_3x3_tb__DOT__coeff_22 = __Vtask_mac_array_3x3_tb__DOT__set_kernel__155__c22;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p22 = 9U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p21 = 8U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p20 = 7U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p12 = 6U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p11 = 5U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p10 = 4U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p02 = 3U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p01 = 2U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__p00 = 1U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__expected = 0;
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__156__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__158__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__158__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__158__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__158__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__158__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__158__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__158__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__158__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__158__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__158__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__159__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__159__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__159__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__159__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__159__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__159__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__159__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__159__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__159__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__159__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__160__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__160__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__160__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__160__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__160__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__160__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__160__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__160__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__160__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__160__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__161__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__161__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__161__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__161__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__161__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__161__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__161__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__161__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__161__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__161__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__162__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__162__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__162__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__162__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__162__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__162__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__162__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__162__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__162__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__162__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__163__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__163__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__163__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__163__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__163__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__163__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__163__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__163__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__163__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__163__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__164__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__164__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__164__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__164__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__164__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__164__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__164__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__164__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__164__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__164__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__165__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__165__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__165__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__165__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__165__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__165__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__165__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__165__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__165__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__165__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__166__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__166__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__166__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__166__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__166__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__166__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__166__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__166__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__166__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__166__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__156__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__157__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p22 = 1U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p21 = 2U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p20 = 3U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p12 = 4U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p11 = 5U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p10 = 6U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p02 = 7U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p01 = 8U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__p00 = 9U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__expected = 0;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__156__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__167__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__169__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__169__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__169__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__169__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__169__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__169__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__169__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__169__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__169__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__169__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__170__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__170__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__170__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__170__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__170__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__170__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__170__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__170__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__170__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__170__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__171__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__171__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__171__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__171__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__171__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__171__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__171__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__171__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__171__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__171__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__172__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__172__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__172__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__172__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__172__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__172__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__172__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__172__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__172__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__172__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__173__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__173__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__173__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__173__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__173__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__173__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__173__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__173__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__173__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__173__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__174__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__174__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__174__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__174__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__174__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__174__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__174__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__174__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__174__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__174__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__175__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__175__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__175__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__175__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__175__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__175__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__175__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__175__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__175__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__175__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__176__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__176__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__176__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__176__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__176__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__176__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__176__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__176__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__176__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__176__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__177__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__177__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__177__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__177__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__177__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__177__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__177__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__177__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__177__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__177__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__167__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__168__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p22 = 0xb4U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p21 = 0xaaU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p20 = 0xa0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p12 = 0x96U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p11 = 0x8cU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p10 = 0x82U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p02 = 0x78U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p01 = 0x6eU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__p00 = 0x64U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__expected = 0;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__167__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__178__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__180__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__180__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__180__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__180__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__180__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__180__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__180__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__180__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__180__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__180__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__181__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__181__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__181__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__181__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__181__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__181__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__181__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__181__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__181__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__181__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__182__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__182__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__182__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__182__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__182__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__182__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__182__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__182__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__182__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__182__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__183__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__183__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__183__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__183__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__183__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__183__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__183__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__183__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__183__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__183__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__184__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__184__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__184__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__184__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__184__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__184__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__184__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__184__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__184__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__184__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__185__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__185__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__185__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__185__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__185__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__185__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__185__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__185__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__185__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__185__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__186__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__186__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__186__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__186__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__186__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__186__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__186__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__186__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__186__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__186__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__187__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__187__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__187__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__187__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__187__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__187__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__187__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__187__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__187__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__187__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__188__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__188__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__188__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__188__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__188__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__188__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__188__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__188__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__188__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__188__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__178__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__179__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__189__cycles = 2U;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__189__i = 0;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__189__i = 0U;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__178__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    while (VL_LTS_III(32, __Vtask_mac_array_3x3_tb__DOT__idle_cycles__189__i, __Vtask_mac_array_3x3_tb__DOT__idle_cycles__189__cycles)) {
        Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                                "@(negedge mac_array_3x3_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mac_array_3x3_tb.clk)", 
                                                             "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                             201);
        vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 0U;
        __Vtask_mac_array_3x3_tb__DOT__idle_cycles__189__i 
            = ((IData)(1U) + __Vtask_mac_array_3x3_tb__DOT__idle_cycles__189__i);
    }
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p22 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p21 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p20 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p12 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p11 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p10 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p02 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p01 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__p00 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__expected = 0;
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__190__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__192__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__192__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__192__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__192__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__192__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__192__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__192__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__192__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__192__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__192__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__193__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__193__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__193__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__193__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__193__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__193__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__193__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__193__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__193__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__193__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__194__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__194__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__194__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__194__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__194__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__194__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__194__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__194__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__194__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__194__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__195__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__195__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__195__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__195__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__195__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__195__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__195__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__195__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__195__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__195__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__196__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__196__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__196__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__196__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__196__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__196__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__196__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__196__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__196__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__196__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__197__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__197__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__197__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__197__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__197__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__197__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__197__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__197__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__197__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__197__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__198__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__198__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__198__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__198__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__198__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__198__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__198__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__198__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__198__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__198__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__199__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__199__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__199__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__199__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__199__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__199__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__199__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__199__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__199__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__199__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__200__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__200__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__200__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__200__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__200__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__200__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__200__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__200__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__200__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__200__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__190__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__191__Vfuncout;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p22 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p21 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p20 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p12 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p11 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p10 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p02 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p01 = 0xffU;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__p00 = 0U;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__expected = 0;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__190__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                            "@(negedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         159);
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_00 = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p00;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_01 = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p01;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_02 = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p02;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_10 = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p10;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_11 = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p11;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_12 = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p12;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_20 = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p20;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_21 = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p21;
    vlSelfRef.mac_array_3x3_tb__DOT__pixel_22 = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p22;
    vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 1U;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p22 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p22;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p21 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p21;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p20 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p20;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p12 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p12;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p11 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p11;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p10 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p10;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p02 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p02;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p01 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p01;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p00 
        = __Vtask_mac_array_3x3_tb__DOT__send_window__201__p00;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum = 0;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum = 0U;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__203__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__203__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p00;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__203__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__203__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__203__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__203__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__203__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__203__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__203__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_0__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__203__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_0__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__204__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__204__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p01;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__204__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__204__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__204__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__204__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__204__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__204__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__204__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_1__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__204__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_1__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__205__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__205__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p02;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__205__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__205__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__205__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__205__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__205__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__205__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__205__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_2__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__205__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_2__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__206__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__206__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p10;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__206__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__206__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__206__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__206__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__206__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__206__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__206__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_3__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__206__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_3__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__207__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__207__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p11;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__207__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__207__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__207__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__207__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__207__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__207__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__207__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_4__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__207__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_4__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__208__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__208__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p12;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__208__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__208__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__208__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__208__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__208__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__208__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__208__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_5__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__208__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_5__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__209__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__209__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p20;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__209__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__209__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__209__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__209__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__209__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__209__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__209__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_6__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__209__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_6__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__210__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__210__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p21;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__210__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__210__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__210__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__210__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__210__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__210__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__210__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_7__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__210__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_7__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__211__coeff 
        = vlSelfRef.mac_array_3x3_tb__DOT__coeff_22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__211__pixel 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__p22;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__211__Vfuncout = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__211__pixel_extended = 0;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__211__pixel_extended 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__211__pixel;
    __Vfunc_mac_array_3x3_tb__DOT__mac_term__211__Vfuncout 
        = VL_MULS_III(32, VL_EXTENDS_II(32,9, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__211__pixel_extended)), 
                      VL_EXTENDS_II(32,8, (IData)(__Vfunc_mac_array_3x3_tb__DOT__mac_term__211__coeff)));
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_8__mac_term 
        = __Vfunc_mac_array_3x3_tb__DOT__mac_term__211__Vfuncout;
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
        = (__Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum 
           + __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202____VlefCall_8__mac_term);
    __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__Vfuncout 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__sum;
    __Vtask_mac_array_3x3_tb__DOT__send_window__201__expected 
        = __Vfunc_mac_array_3x3_tb__DOT__reference_sum__202__Vfuncout;
    if (VL_LIKELY((VL_GTS_III(32, 0x00000100U, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
        vlSelfRef.mac_array_3x3_tb__DOT__expected_mem[(0x000000ffU 
                                                       & vlSelfRef.mac_array_3x3_tb__DOT__write_idx)] 
            = __Vtask_mac_array_3x3_tb__DOT__send_window__201__expected;
        vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__write_idx);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: mac_array_3x3_tb.sv:186: Assertion failed in %m: Scoreboard storage overflow\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb.send_window", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 186, "");
        vlSelfRef.mac_array_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    }
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__212__cycles = 7U;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__212__i = 0;
    __Vtask_mac_array_3x3_tb__DOT__idle_cycles__212__i = 0U;
    while (VL_LTS_III(32, __Vtask_mac_array_3x3_tb__DOT__idle_cycles__212__i, __Vtask_mac_array_3x3_tb__DOT__idle_cycles__212__cycles)) {
        Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(vlSelf, 
                                                                "@(negedge mac_array_3x3_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h32f45a7a__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mac_array_3x3_tb.clk)", 
                                                             "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                             201);
        vlSelfRef.mac_array_3x3_tb__DOT__window_valid = 0U;
        __Vtask_mac_array_3x3_tb__DOT__idle_cycles__212__i 
            = ((IData)(1U) + __Vtask_mac_array_3x3_tb__DOT__idle_cycles__212__i);
    }
    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45bb9__0(vlSelf, 
                                                            "@(posedge mac_array_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h32f45bb9__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge mac_array_3x3_tb.clk)", 
                                                         "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                         490);
    co_await vlSelfRef.__VdlySched.delay(0x00000000000007d0ULL, 
                                         nullptr, "verilator/tutorial/mac_array_3x3_tb.sv", 
                                         491);
    VL_WRITEF_NX("\n----------------------------------------\nMAC ARRAY TEST REPORT\n----------------------------------------\nExpected results : %0d\nObserved results : %0d\nUnprocessed      : %0d\nErrors           : %0d\n----------------------------------------\n",4
                 , '~',32,vlSelfRef.mac_array_3x3_tb__DOT__write_idx
                 , '~',32,vlSelfRef.mac_array_3x3_tb__DOT__result_count
                 , '~',32,(vlSelfRef.mac_array_3x3_tb__DOT__write_idx 
                           - vlSelfRef.mac_array_3x3_tb__DOT__read_idx)
                 , '~',32,vlSelfRef.mac_array_3x3_tb__DOT__error_count);
    if (VL_LIKELY(((((0U == vlSelfRef.mac_array_3x3_tb__DOT__error_count) 
                     & (vlSelfRef.mac_array_3x3_tb__DOT__read_idx 
                        == vlSelfRef.mac_array_3x3_tb__DOT__write_idx)) 
                    & (vlSelfRef.mac_array_3x3_tb__DOT__result_count 
                       == vlSelfRef.mac_array_3x3_tb__DOT__write_idx))))) {
        VL_WRITEF_NX("TEST PASSED\n",0);
    } else {
        VL_WRITEF_NX("TEST FAILED\n[%0t] %%Fatal: mac_array_3x3_tb.sv:509: Assertion failed in %m: MAC array verification failed\n",3, 'M',vlSymsp->name(),"mac_array_3x3_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/mac_array_3x3_tb.sv", 509, "", false);
    }
    VL_FINISH_MT("verilator/tutorial/mac_array_3x3_tb.sv", 512, "");
    co_return;
}

VlCoroutine Vmac_array_3x3_tb___024root___eval_initial__TOP__Vtiming__2(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_initial__TOP__Vtiming__2\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45bb9__0(vlSelf, 
                                                                "@(posedge mac_array_3x3_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h32f45bb9__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge mac_array_3x3_tb.clk)", 
                                                             "verilator/tutorial/mac_array_3x3_tb.sv", 
                                                             214);
        co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                             nullptr, 
                                             "verilator/tutorial/mac_array_3x3_tb.sv", 
                                             215);
        if (((~ (IData)(vlSelfRef.mac_array_3x3_tb__DOT__reset)) 
             & (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__reduce_valid_2))) {
            if (VL_UNLIKELY((VL_GTES_III(32, vlSelfRef.mac_array_3x3_tb__DOT__read_idx, vlSelfRef.mac_array_3x3_tb__DOT__write_idx)))) {
                VL_WRITEF_NX("ERROR: Unexpected output at time %0t: %0d\n",3, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__final_sum);
                vlSelfRef.mac_array_3x3_tb__DOT__error_count 
                    = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
            } else {
                vlSelfRef.mac_array_3x3_tb__DOT__expected_result 
                    = vlSelfRef.mac_array_3x3_tb__DOT__expected_mem
                    [(0x000000ffU & vlSelfRef.mac_array_3x3_tb__DOT__read_idx)];
                if (VL_UNLIKELY(((vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__final_sum 
                                  != vlSelfRef.mac_array_3x3_tb__DOT__expected_result)))) {
                    VL_WRITEF_NX("ERROR: Result mismatch at output %0d\n  Expected: %0d\n  Actual  : %0d\n",3
                                 , '~',32,vlSelfRef.mac_array_3x3_tb__DOT__result_count
                                 , '~',32,vlSelfRef.mac_array_3x3_tb__DOT__expected_result
                                 , '~',32,vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__final_sum);
                    vlSelfRef.mac_array_3x3_tb__DOT__error_count 
                        = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__error_count);
                }
                vlSelfRef.mac_array_3x3_tb__DOT__read_idx 
                    = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__read_idx);
            }
            vlSelfRef.mac_array_3x3_tb__DOT__result_count 
                = ((IData)(1U) + vlSelfRef.mac_array_3x3_tb__DOT__result_count);
        }
    }
    co_return;
}

bool Vmac_array_3x3_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___trigger_anySet__ico\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vmac_array_3x3_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vmac_array_3x3_tb___024root___act_comb__TOP__0(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___act_comb__TOP__0\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_00__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_00) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_00)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__pixel_00)));
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_10__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_10) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_10)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__pixel_10)));
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_20__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_20) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_20)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__pixel_20)));
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_01__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_01) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_01)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_01_d1)));
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_02__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_02) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_02)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_02_d2)));
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_11__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_11) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_11)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_11_d1)));
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_12__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_12) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_12)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_12_d2)));
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_21__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_21) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_21)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_21_d1)));
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_22__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_22) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.mac_array_3x3_tb__DOT__coeff_22)), (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_22_d2)));
}

void Vmac_array_3x3_tb___024root___nba_sequent__TOP__0(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___nba_sequent__TOP__0\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.mac_array_3x3_tb__DOT__reset) {
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_01_d1 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_11_d1 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_21_d1 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_12_d2 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_22_d2 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_02_d2 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__final_sum = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__reduce_valid_2 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_12_d1 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_22_d1 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_02_d1 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__row_sum_2 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__row_sum_01 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_22 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_12 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_02 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_21 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_11 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_01 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_20 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_10 = 0U;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_00 = 0U;
    } else {
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_01_d1 
            = vlSelfRef.mac_array_3x3_tb__DOT__pixel_01;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_11_d1 
            = vlSelfRef.mac_array_3x3_tb__DOT__pixel_11;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_21_d1 
            = vlSelfRef.mac_array_3x3_tb__DOT__pixel_21;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_12_d2 
            = vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_12_d1;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_22_d2 
            = vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_22_d1;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_02_d2 
            = vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_02_d1;
        if (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__reduce_valid_1) {
            vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__reduce_valid_2 = 1U;
            vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__final_sum 
                = (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__row_sum_01 
                   + vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__row_sum_2);
        } else {
            vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__reduce_valid_2 = 0U;
        }
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_12_d1 
            = vlSelfRef.mac_array_3x3_tb__DOT__pixel_12;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_22_d1 
            = vlSelfRef.mac_array_3x3_tb__DOT__pixel_22;
        vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pixel_02_d1 
            = vlSelfRef.mac_array_3x3_tb__DOT__pixel_02;
        if (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_02) {
            vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__row_sum_2 
                = vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_22;
            vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__row_sum_01 
                = (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_02 
                   + vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_12);
        }
        if (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_21) {
            vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_22 
                = (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_21 
                   + (((- (IData)((1U & (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_22__DOT__product 
                                         >> 0x10U)))) 
                       << 0x00000011U) | vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_22__DOT__product));
        }
        if (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_11) {
            vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_12 
                = (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_11 
                   + (((- (IData)((1U & (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_12__DOT__product 
                                         >> 0x10U)))) 
                       << 0x00000011U) | vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_12__DOT__product));
        }
        if (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_01) {
            vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_02 
                = (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_01 
                   + (((- (IData)((1U & (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_02__DOT__product 
                                         >> 0x10U)))) 
                       << 0x00000011U) | vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_02__DOT__product));
        }
        if (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_20) {
            vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_21 
                = (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_20 
                   + (((- (IData)((1U & (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_21__DOT__product 
                                         >> 0x10U)))) 
                       << 0x00000011U) | vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_21__DOT__product));
        }
        if (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_10) {
            vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_11 
                = (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_10 
                   + (((- (IData)((1U & (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_11__DOT__product 
                                         >> 0x10U)))) 
                       << 0x00000011U) | vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_11__DOT__product));
        }
        if (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_00) {
            vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_01 
                = (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_00 
                   + (((- (IData)((1U & (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_01__DOT__product 
                                         >> 0x10U)))) 
                       << 0x00000011U) | vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_01__DOT__product));
        }
        if (vlSelfRef.mac_array_3x3_tb__DOT__window_valid) {
            vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_20 
                = (((- (IData)((1U & (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_20__DOT__product 
                                      >> 0x10U)))) 
                    << 0x00000011U) | vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_20__DOT__product);
            vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_10 
                = (((- (IData)((1U & (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_10__DOT__product 
                                      >> 0x10U)))) 
                    << 0x00000011U) | vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_10__DOT__product);
            vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__ps_00 
                = (((- (IData)((1U & (vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_00__DOT__product 
                                      >> 0x10U)))) 
                    << 0x00000011U) | vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__pe_00__DOT__product);
        }
    }
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__reduce_valid_1 
        = ((1U & (~ (IData)(vlSelfRef.mac_array_3x3_tb__DOT__reset))) 
           && (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_02));
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_02 
        = ((1U & (~ (IData)(vlSelfRef.mac_array_3x3_tb__DOT__reset))) 
           && (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_01));
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_21 
        = ((1U & (~ (IData)(vlSelfRef.mac_array_3x3_tb__DOT__reset))) 
           && (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_20));
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_11 
        = ((1U & (~ (IData)(vlSelfRef.mac_array_3x3_tb__DOT__reset))) 
           && (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_10));
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_01 
        = ((1U & (~ (IData)(vlSelfRef.mac_array_3x3_tb__DOT__reset))) 
           && (IData)(vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_00));
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_20 
        = ((1U & (~ (IData)(vlSelfRef.mac_array_3x3_tb__DOT__reset))) 
           && (IData)(vlSelfRef.mac_array_3x3_tb__DOT__window_valid));
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_10 
        = ((1U & (~ (IData)(vlSelfRef.mac_array_3x3_tb__DOT__reset))) 
           && (IData)(vlSelfRef.mac_array_3x3_tb__DOT__window_valid));
    vlSelfRef.mac_array_3x3_tb__DOT__dut__DOT__v_00 
        = ((1U & (~ (IData)(vlSelfRef.mac_array_3x3_tb__DOT__reset))) 
           && (IData)(vlSelfRef.mac_array_3x3_tb__DOT__window_valid));
}

void Vmac_array_3x3_tb___024root___timing_ready(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___timing_ready\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready("@(negedge mac_array_3x3_tb.clk)");
    }
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h32f45bb9__0.ready("@(posedge mac_array_3x3_tb.clk)");
    }
}

void Vmac_array_3x3_tb___024root___timing_resume(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___timing_resume\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_h32f45a7a__0.moveToResumeQueue(
                                                          "@(negedge mac_array_3x3_tb.clk)");
    vlSelfRef.__VtrigSched_h32f45bb9__0.moveToResumeQueue(
                                                          "@(posedge mac_array_3x3_tb.clk)");
    vlSelfRef.__VtrigSched_h32f45a7a__0.resume("@(negedge mac_array_3x3_tb.clk)");
    vlSelfRef.__VtrigSched_h32f45bb9__0.resume("@(posedge mac_array_3x3_tb.clk)");
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vmac_array_3x3_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vmac_array_3x3_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

void Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0(Vmac_array_3x3_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45a7a__0\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.mac_array_3x3_tb__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__clk__0)) 
                                   << 3U) | ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__clk__0 
        = vlSelfRef.mac_array_3x3_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h32f45bb9__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45bb9__0.ready(__VeventDescription);
    }
    if ((8ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45bb9__0(Vmac_array_3x3_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root____VbeforeTrig_h32f45bb9__0\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.mac_array_3x3_tb__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__clk__0)) 
                                   << 3U) | ((IData)(vlSelfRef.mac_array_3x3_tb__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__clk__0 
        = vlSelfRef.mac_array_3x3_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h32f45bb9__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45bb9__0.ready(__VeventDescription);
    }
    if ((8ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h32f45a7a__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vmac_array_3x3_tb___024root___eval_debug_assertions(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_debug_assertions\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
