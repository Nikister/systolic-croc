// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop___024root___eval_sample(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_sample\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vtop___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf);

bool Vtop___024root___eval_ico(Vtop___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = Vtop___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        {
            // Inlined CFunc: _eval_body__ico
            if ((1ULL & vlSelfRef.__VicoTriggered[0U])) {
                Vtop___024root___ico_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VicoExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
void Vtop___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset) 
                                                           & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0))) 
                                                          << 1U) 
                                                         | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk) 
                                                            & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0))))));
        vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0 
            = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0 
            = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset;
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtop___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

bool Vtop___024root___eval_inact(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_inact\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtop___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vtop___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtop___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out 
                        = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset))) 
                           && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in));
                    if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset) {
                        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
                    } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in) {
                        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out 
                            = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended;
                    }
                    vlSelfRef.mac_array_nm__DOT__pe_valid[0U][0U] 
                        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out;
                    vlSelfRef.mac_array_nm__DOT__pe_sum[0U][0U] 
                        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out;
                    vlSelfRef.mac_array_nm__DOT__reduce_valid 
                        = vlSelfRef.mac_array_nm__DOT__pe_valid[0U][0U];
                    vlSelfRef.mac_array_nm__DOT__reduce_data[0U][0U] 
                        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][0U];
                    vlSelfRef.mac_array_nm__DOT__result_valid 
                        = vlSelfRef.mac_array_nm__DOT__reduce_valid;
                    vlSelfRef.mac_array_nm__DOT__result 
                        = vlSelfRef.mac_array_nm__DOT__reduce_data[0U][0U];
                    vlSelfRef.result_valid = vlSelfRef.mac_array_nm__DOT__result_valid;
                    vlSelfRef.result = vlSelfRef.mac_array_nm__DOT__result;
                }
            }
        }
        Vtop___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtop___024root___eval_obs(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_obs\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtop___024root___eval_react(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_react\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtop___024root___eval_postponed(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_postponed\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

bool Vtop___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__ico\n"); );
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

void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.mac_array_nm__DOT__clk = vlSelfRef.clk;
    vlSelfRef.mac_array_nm__DOT__reset = vlSelfRef.reset;
    vlSelfRef.mac_array_nm__DOT__window_valid = vlSelfRef.window_valid;
    vlSelfRef.mac_array_nm__DOT__pe_sum[0U][0U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[0U][0U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__coeff = vlSelfRef.coeff;
    vlSelfRef.mac_array_nm__DOT__pixel_window = vlSelfRef.pixel_window;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__window_valid;
    vlSelfRef.mac_array_nm__DOT__reduce_data[0U][0U] 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][0U];
    vlSelfRef.mac_array_nm__DOT__reduce_valid = vlSelfRef.mac_array_nm__DOT__pe_valid[0U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[0U][0U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][0U] 
        = vlSelfRef.mac_array_nm__DOT__pixel_window[0U][0U];
    vlSelfRef.mac_array_nm__DOT__result = vlSelfRef.mac_array_nm__DOT__reduce_data[0U][0U];
    vlSelfRef.mac_array_nm__DOT__result_valid = vlSelfRef.mac_array_nm__DOT__reduce_valid;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][0U];
    vlSelfRef.result = vlSelfRef.mac_array_nm__DOT__result;
    vlSelfRef.result_valid = vlSelfRef.mac_array_nm__DOT__result_valid;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product));
}

bool Vtop___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__act\n"); );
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

void Vtop___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vtop___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk & 0xfeU)))) {
        Verilated::overWidthError("clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.reset & 0xfeU)))) {
        Verilated::overWidthError("reset");
    }
    if (VL_UNLIKELY(((vlSelfRef.window_valid & 0xfeU)))) {
        Verilated::overWidthError("window_valid");
    }
}
#endif  // VL_DEBUG
