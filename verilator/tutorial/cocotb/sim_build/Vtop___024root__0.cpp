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

void Vtop___024root___eval_triggers_vec__act(Vtop___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
void Vtop___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root___eval_triggers_vec__act(vlSelf);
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
void Vtop___024root___eval_body__nba(Vtop___024root* vlSelf);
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
        Vtop___024root___eval_body__nba(vlSelf);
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
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_22 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__valid_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_22 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__partial_sum_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_12 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__valid_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_12 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__partial_sum_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_02 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__valid_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_02 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__partial_sum_out;
    vlSelfRef.image_conv_3x3__DOT__pixel_valid = vlSelfRef.pixel_valid;
    vlSelfRef.image_conv_3x3__DOT__pixel_in = vlSelfRef.pixel_in;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_21 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__valid_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_21 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__partial_sum_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_20 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__valid_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_20 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__partial_sum_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_11 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__valid_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_11 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__partial_sum_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_10 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__valid_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_10 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__partial_sum_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_01 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__valid_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_01 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__partial_sum_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_00 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__valid_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_00 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__partial_sum_out;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__result_valid 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_2;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__result 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__final_sum;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_01 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_middle;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_02 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_right;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_11 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_middle;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_12 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_right;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_21 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_middle;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_22 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_right;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__pixel_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_01_d1;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__pixel_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d2;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__pixel_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_11_d1;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__pixel_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d2;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__pixel_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_21_d1;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__pixel_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d2;
    vlSelfRef.image_conv_3x3__DOT__window_valid = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__window_valid;
    vlSelfRef.image_conv_3x3__DOT__coeff_00 = vlSelfRef.coeff_00;
    vlSelfRef.image_conv_3x3__DOT__coeff_01 = vlSelfRef.coeff_01;
    vlSelfRef.image_conv_3x3__DOT__coeff_02 = vlSelfRef.coeff_02;
    vlSelfRef.image_conv_3x3__DOT__coeff_10 = vlSelfRef.coeff_10;
    vlSelfRef.image_conv_3x3__DOT__coeff_11 = vlSelfRef.coeff_11;
    vlSelfRef.image_conv_3x3__DOT__coeff_12 = vlSelfRef.coeff_12;
    vlSelfRef.image_conv_3x3__DOT__coeff_20 = vlSelfRef.coeff_20;
    vlSelfRef.image_conv_3x3__DOT__coeff_21 = vlSelfRef.coeff_21;
    vlSelfRef.image_conv_3x3__DOT__coeff_22 = vlSelfRef.coeff_22;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_00 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_left;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_10 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_left;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_20 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_left;
    vlSelfRef.image_conv_3x3__DOT__clk = vlSelfRef.clk;
    vlSelfRef.image_conv_3x3__DOT__reset = vlSelfRef.reset;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_valid 
        = vlSelfRef.image_conv_3x3__DOT__pixel_valid;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_in 
        = vlSelfRef.image_conv_3x3__DOT__pixel_in;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__valid_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_21;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__partial_sum_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_21;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__valid_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_20;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__partial_sum_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_20;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__valid_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_11;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__partial_sum_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_11;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__valid_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_10;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__partial_sum_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_10;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__valid_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_01;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__partial_sum_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_01;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__valid_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_00;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__partial_sum_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_00;
    vlSelfRef.image_conv_3x3__DOT__result_valid = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__result_valid;
    vlSelfRef.image_conv_3x3__DOT__result = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__result;
    vlSelfRef.image_conv_3x3__DOT__pixel_01 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_01;
    vlSelfRef.image_conv_3x3__DOT__pixel_02 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_02;
    vlSelfRef.image_conv_3x3__DOT__pixel_11 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_11;
    vlSelfRef.image_conv_3x3__DOT__pixel_12 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_12;
    vlSelfRef.image_conv_3x3__DOT__pixel_21 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_21;
    vlSelfRef.image_conv_3x3__DOT__pixel_22 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_22;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__pixel_operand 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__pixel_in;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__pixel_operand 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__pixel_in;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__pixel_operand 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__pixel_in;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__pixel_operand 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__pixel_in;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__pixel_operand 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__pixel_in;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__pixel_operand 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__pixel_in;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__window_valid 
        = vlSelfRef.image_conv_3x3__DOT__window_valid;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_00 
        = vlSelfRef.image_conv_3x3__DOT__coeff_00;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_01 
        = vlSelfRef.image_conv_3x3__DOT__coeff_01;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_02 
        = vlSelfRef.image_conv_3x3__DOT__coeff_02;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_10 
        = vlSelfRef.image_conv_3x3__DOT__coeff_10;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_11 
        = vlSelfRef.image_conv_3x3__DOT__coeff_11;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_12 
        = vlSelfRef.image_conv_3x3__DOT__coeff_12;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_20 
        = vlSelfRef.image_conv_3x3__DOT__coeff_20;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_21 
        = vlSelfRef.image_conv_3x3__DOT__coeff_21;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_22 
        = vlSelfRef.image_conv_3x3__DOT__coeff_22;
    vlSelfRef.image_conv_3x3__DOT__pixel_00 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_00;
    vlSelfRef.image_conv_3x3__DOT__pixel_10 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_10;
    vlSelfRef.image_conv_3x3__DOT__pixel_20 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_20;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__clk 
        = vlSelfRef.image_conv_3x3__DOT__clk;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__clk 
        = vlSelfRef.image_conv_3x3__DOT__clk;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__reset 
        = vlSelfRef.image_conv_3x3__DOT__reset;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset 
        = vlSelfRef.image_conv_3x3__DOT__reset;
    vlSelfRef.result_valid = vlSelfRef.image_conv_3x3__DOT__result_valid;
    vlSelfRef.result = vlSelfRef.image_conv_3x3__DOT__result;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_01 
        = vlSelfRef.image_conv_3x3__DOT__pixel_01;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02 
        = vlSelfRef.image_conv_3x3__DOT__pixel_02;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_11 
        = vlSelfRef.image_conv_3x3__DOT__pixel_11;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12 
        = vlSelfRef.image_conv_3x3__DOT__pixel_12;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_21 
        = vlSelfRef.image_conv_3x3__DOT__pixel_21;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22 
        = vlSelfRef.image_conv_3x3__DOT__pixel_22;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__valid_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__window_valid;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__valid_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__window_valid;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__valid_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__window_valid;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__coeff_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_00;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__coeff_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_01;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__coeff_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_02;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__coeff_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_10;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__coeff_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_11;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__coeff_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_12;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__coeff_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_20;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__coeff_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_21;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__coeff_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_22;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_00 
        = vlSelfRef.image_conv_3x3__DOT__pixel_00;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_10 
        = vlSelfRef.image_conv_3x3__DOT__pixel_10;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_20 
        = vlSelfRef.image_conv_3x3__DOT__pixel_20;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__clk 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__clk;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__clk 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__clk;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__clk 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__clk;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__clk 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__clk;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__clk 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__clk;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__clk 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__clk;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__clk 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__clk;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__clk 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__clk;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__clk 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__clk;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__reset 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__reset 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__reset 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__reset 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__reset 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__reset 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__reset 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__reset 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__reset 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__coeff_operand 
        = ((0x0001ff00U & ((- (IData)((1U & ((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__coeff_in) 
                                             >> 7U)))) 
                           << 8U)) | (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__coeff_in));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__coeff_operand 
        = ((0x0001ff00U & ((- (IData)((1U & ((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__coeff_in) 
                                             >> 7U)))) 
                           << 8U)) | (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__coeff_in));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__coeff_operand 
        = ((0x0001ff00U & ((- (IData)((1U & ((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__coeff_in) 
                                             >> 7U)))) 
                           << 8U)) | (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__coeff_in));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__coeff_operand 
        = ((0x0001ff00U & ((- (IData)((1U & ((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__coeff_in) 
                                             >> 7U)))) 
                           << 8U)) | (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__coeff_in));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__coeff_operand 
        = ((0x0001ff00U & ((- (IData)((1U & ((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__coeff_in) 
                                             >> 7U)))) 
                           << 8U)) | (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__coeff_in));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__coeff_operand 
        = ((0x0001ff00U & ((- (IData)((1U & ((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__coeff_in) 
                                             >> 7U)))) 
                           << 8U)) | (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__coeff_in));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__coeff_operand 
        = ((0x0001ff00U & ((- (IData)((1U & ((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__coeff_in) 
                                             >> 7U)))) 
                           << 8U)) | (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__coeff_in));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__coeff_operand 
        = ((0x0001ff00U & ((- (IData)((1U & ((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__coeff_in) 
                                             >> 7U)))) 
                           << 8U)) | (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__coeff_in));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__coeff_operand 
        = ((0x0001ff00U & ((- (IData)((1U & ((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__coeff_in) 
                                             >> 7U)))) 
                           << 8U)) | (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__coeff_in));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__pixel_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_00;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__pixel_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_10;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__pixel_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_20;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__coeff_operand));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__coeff_operand));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__coeff_operand));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__coeff_operand));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__coeff_operand));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__coeff_operand));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__pixel_operand 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__pixel_in;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__pixel_operand 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__pixel_in;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__pixel_operand 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__pixel_in;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__coeff_operand));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__coeff_operand));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__coeff_operand));
}

void Vtop___024root___eval_triggers_vec__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers_vec__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    (((((((IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__reset) 
                                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_image_window_3x3__DOT__reset__0))) 
                                                         << 5U) 
                                                        | (((IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__clk) 
                                                            & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_image_window_3x3__DOT__clk__0))) 
                                                           << 4U)) 
                                                       | (((((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__reset) 
                                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__reset__0))) 
                                                            << 3U) 
                                                           | (((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__clk__0))) 
                                                              << 2U)) 
                                                          | ((((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__reset) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__reset__0))) 
                                                              << 1U) 
                                                             | ((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__clk) 
                                                                & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__clk__0)))))) 
                                                      << 0x00000010U) 
                                                     | ((((((((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__reset) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__reset__0))) 
                                                             << 3U) 
                                                            | (((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__clk) 
                                                                & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__clk__0))) 
                                                               << 2U)) 
                                                           | ((((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__reset) 
                                                                & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__reset__0))) 
                                                               << 1U) 
                                                              | ((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__clk) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__clk__0))))) 
                                                          << 0x0000000cU) 
                                                         | ((((((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__reset) 
                                                                & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__reset__0))) 
                                                               << 3U) 
                                                              | (((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__clk) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__clk__0))) 
                                                                 << 2U)) 
                                                             | ((((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__reset) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__reset__0))) 
                                                                 << 1U) 
                                                                | ((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__clk) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__clk__0))))) 
                                                            << 8U)) 
                                                        | (((((((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__reset) 
                                                                & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__reset__0))) 
                                                               << 3U) 
                                                              | (((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__clk) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__clk__0))) 
                                                                 << 2U)) 
                                                             | ((((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__reset) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__reset__0))) 
                                                                 << 1U) 
                                                                | ((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__clk) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__clk__0))))) 
                                                            << 4U) 
                                                           | (((((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__reset) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__reset__0))) 
                                                                << 3U) 
                                                               | (((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__clk) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__clk__0))) 
                                                                  << 2U)) 
                                                              | ((((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset__0))) 
                                                                  << 1U) 
                                                                 | ((IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__clk) 
                                                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__clk__0))))))))));
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__clk__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__clk__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__reset__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__clk__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__reset__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__clk__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__reset__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__clk__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__reset__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__clk__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__reset__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__clk__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__reset__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__clk__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__reset__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__clk__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__reset__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__clk__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__reset__0 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_image_window_3x3__DOT__clk__0 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3__DOT__i_image_window_3x3__DOT__reset__0 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__reset;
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

void Vtop___024root___nba_sequent__TOP__1(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*4:0*/ __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count;
    __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count = 0;
    CData/*4:0*/ __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count;
    __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count = 0;
    // Body
    __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count;
    __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count;
    if (vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__reset) {
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_left = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_left = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_left = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_middle = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_middle = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_middle = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_right = 0U;
        __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count = 0U;
        __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_right = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_right = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__window_valid = 0U;
    } else {
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__window_valid = 0U;
        if (vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_valid) {
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_left 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_middle;
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_left 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_middle;
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_left 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_middle;
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_middle 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_right;
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_middle 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_right;
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_middle 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_right;
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_right 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_in;
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_right 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2
                [vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count];
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_right 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1
                [vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count];
            if (((2U <= (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count)) 
                 & (2U <= (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count)))) {
                vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__window_valid = 1U;
            }
            if ((0x1fU == (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count))) {
                __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count 
                    = ((0x1fU == (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count))
                        ? 0U : (0x0000001fU & ((IData)(1U) 
                                               + (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count))));
                __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count = 0U;
            } else {
                __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count 
                    = (0x0000001fU & ((IData)(1U) + (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count)));
            }
        }
    }
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_20 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_left;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_00 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_left;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_10 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_left;
    vlSelfRef.image_conv_3x3__DOT__pixel_20 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_20;
    vlSelfRef.image_conv_3x3__DOT__pixel_00 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_00;
    vlSelfRef.image_conv_3x3__DOT__pixel_10 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_10;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_20 
        = vlSelfRef.image_conv_3x3__DOT__pixel_20;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_21 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_middle;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_00 
        = vlSelfRef.image_conv_3x3__DOT__pixel_00;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_01 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_middle;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_10 
        = vlSelfRef.image_conv_3x3__DOT__pixel_10;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_11 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_middle;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__pixel_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_20;
    vlSelfRef.image_conv_3x3__DOT__pixel_21 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_21;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__pixel_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_00;
    vlSelfRef.image_conv_3x3__DOT__pixel_01 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_01;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__pixel_in 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_10;
    vlSelfRef.image_conv_3x3__DOT__pixel_11 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_11;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count 
        = __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count 
        = __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__pixel_operand 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__pixel_in;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_22 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_right;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__pixel_operand 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__pixel_in;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__pixel_operand 
        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__pixel_in;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_02 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_right;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_12 
        = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_right;
    vlSelfRef.image_conv_3x3__DOT__window_valid = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__window_valid;
    vlSelfRef.image_conv_3x3__DOT__pixel_22 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_22;
    vlSelfRef.image_conv_3x3__DOT__pixel_02 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_02;
    vlSelfRef.image_conv_3x3__DOT__pixel_12 = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_12;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__window_valid 
        = vlSelfRef.image_conv_3x3__DOT__window_valid;
}

void Vtop___024root___eval_body__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_body__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((0x0000000000100000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__0
            vlSelfRef.__VdlySet__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1__v0 = 0U;
            vlSelfRef.__VdlySet__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2__v0 = 0U;
            if (((~ (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__reset)) 
                 & (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_valid))) {
                vlSelfRef.__VdlyVal__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1__v0 
                    = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_in;
                vlSelfRef.__VdlyDim0__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1__v0 
                    = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count;
                vlSelfRef.__VdlySet__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1__v0 = 1U;
                vlSelfRef.__VdlyVal__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2__v0 
                    = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1
                    [vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count];
                vlSelfRef.__VdlyDim0__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2__v0 
                    = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count;
                vlSelfRef.__VdlySet__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2__v0 = 1U;
            }
        }
    }
    if ((0x0000000000300000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((0x000000000000000cULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__2
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__reset))) 
                   && (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__valid_in));
            if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__reset) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__valid_in) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__partial_sum_out 
                    = (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__partial_sum_in 
                       + (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product 
                                             >> 0x10U)))) 
                           << 0x00000011U) | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product));
            }
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_22 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__valid_out;
        }
    }
    if ((0x0000000000000300ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__3
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__reset))) 
                   && (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__valid_in));
            if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__reset) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__valid_in) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__partial_sum_out 
                    = (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__partial_sum_in 
                       + (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product 
                                             >> 0x10U)))) 
                           << 0x00000011U) | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product));
            }
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_12 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__valid_out;
        }
    }
    if ((0x000000000000c000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__4
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__reset))) 
                   && (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__valid_in));
            if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__reset) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__valid_in) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__partial_sum_out 
                    = (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__partial_sum_in 
                       + (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product 
                                             >> 0x10U)))) 
                           << 0x00000011U) | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product));
            }
        }
    }
    if ((0x0000000000000030ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__5
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__reset))) 
                   && (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__valid_in));
            if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__reset) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__valid_in) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__partial_sum_out 
                    = (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__partial_sum_in 
                       + (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product 
                                             >> 0x10U)))) 
                           << 0x00000011U) | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product));
            }
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_21 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__valid_out;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_21 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__partial_sum_out;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__valid_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_21;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__partial_sum_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_21;
        }
    }
    if ((0x00000000000000c0ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__6
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__reset))) 
                   && (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__valid_in));
            if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__reset) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__valid_in) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__partial_sum_out 
                    = (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product 
                                          >> 0x10U)))) 
                        << 0x00000011U) | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product);
            }
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_20 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__valid_out;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_20 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__partial_sum_out;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__valid_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_20;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__partial_sum_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_20;
        }
    }
    if ((0x0000000000000c00ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__7
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__reset))) 
                   && (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__valid_in));
            if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__reset) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__valid_in) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__partial_sum_out 
                    = (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__partial_sum_in 
                       + (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product 
                                             >> 0x10U)))) 
                           << 0x00000011U) | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product));
            }
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_11 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__valid_out;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_11 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__partial_sum_out;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__valid_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_11;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__partial_sum_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_11;
        }
    }
    if ((0x0000000000003000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__8
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__reset))) 
                   && (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__valid_in));
            if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__reset) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__valid_in) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__partial_sum_out 
                    = (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product 
                                          >> 0x10U)))) 
                        << 0x00000011U) | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product);
            }
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_10 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__valid_out;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_10 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__partial_sum_out;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__valid_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_10;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__partial_sum_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_10;
        }
    }
    if ((0x0000000000030000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__9
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__reset))) 
                   && (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__valid_in));
            if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__reset) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__valid_in) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__partial_sum_out 
                    = (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__partial_sum_in 
                       + (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product 
                                             >> 0x10U)))) 
                           << 0x00000011U) | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product));
            }
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_01 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__valid_out;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_01 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__partial_sum_out;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__valid_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_01;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__partial_sum_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_01;
        }
    }
    if ((0x00000000000c0000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__10
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__reset))) 
                   && (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__valid_in));
            if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__reset) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__valid_in) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__partial_sum_out 
                    = (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product 
                                          >> 0x10U)))) 
                        << 0x00000011U) | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product);
            }
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_00 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__valid_out;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_00 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__partial_sum_out;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__valid_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_00;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__partial_sum_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_00;
        }
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__11
            if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset) {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_01_d1 = 0U;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_11_d1 = 0U;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_21_d1 = 0U;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d2 = 0U;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d2 = 0U;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d2 = 0U;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__final_sum = 0U;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_2 = 0U;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d1 = 0U;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d1 = 0U;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d1 = 0U;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_2 = 0U;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_01 = 0U;
            } else {
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_01_d1 
                    = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_01;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_11_d1 
                    = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_11;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_21_d1 
                    = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_21;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d2 
                    = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d1;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d2 
                    = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d1;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d2 
                    = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d1;
                if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_1) {
                    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_2 = 1U;
                    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__final_sum 
                        = (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_01 
                           + vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_2);
                } else {
                    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_2 = 0U;
                }
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d1 
                    = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d1 
                    = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22;
                vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d1 
                    = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02;
                if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_02) {
                    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_2 
                        = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_22;
                    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_01 
                        = (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_02 
                           + vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_12);
                }
            }
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__pixel_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_01_d1;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__pixel_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_11_d1;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__pixel_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_21_d1;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__pixel_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d2;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__pixel_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d2;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__pixel_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d2;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__result 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__final_sum;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__result_valid 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_2;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_1 
                = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset))) 
                   && (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_02));
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__pixel_operand 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__pixel_in;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__pixel_operand 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__pixel_in;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__pixel_operand 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__pixel_in;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__pixel_operand 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__pixel_in;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__pixel_operand 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__pixel_in;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__pixel_operand 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__pixel_in;
            vlSelfRef.image_conv_3x3__DOT__result = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__result;
            vlSelfRef.image_conv_3x3__DOT__result_valid 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__result_valid;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__coeff_operand));
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__coeff_operand));
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__coeff_operand));
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__coeff_operand));
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__coeff_operand));
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__coeff_operand));
            vlSelfRef.result = vlSelfRef.image_conv_3x3__DOT__result;
            vlSelfRef.result_valid = vlSelfRef.image_conv_3x3__DOT__result_valid;
        }
    }
    if ((0x0000000000100000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__12
            if (vlSelfRef.__VdlySet__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2__v0) {
                vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2[vlSelfRef.__VdlyDim0__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2__v0] 
                    = vlSelfRef.__VdlyVal__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2__v0;
            }
            if (vlSelfRef.__VdlySet__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1__v0) {
                vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1[vlSelfRef.__VdlyDim0__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1__v0] 
                    = vlSelfRef.__VdlyVal__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1__v0;
            }
        }
    }
    if ((0x0000000000300000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__13
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__valid_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__window_valid;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__coeff_operand));
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__valid_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__window_valid;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__coeff_operand));
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__valid_in 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__window_valid;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__pixel_operand, vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__coeff_operand));
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_01 
                = vlSelfRef.image_conv_3x3__DOT__pixel_01;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_11 
                = vlSelfRef.image_conv_3x3__DOT__pixel_11;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_21 
                = vlSelfRef.image_conv_3x3__DOT__pixel_21;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12 
                = vlSelfRef.image_conv_3x3__DOT__pixel_12;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22 
                = vlSelfRef.image_conv_3x3__DOT__pixel_22;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02 
                = vlSelfRef.image_conv_3x3__DOT__pixel_02;
        }
    }
    if ((0x000000000000000cULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__14
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_22 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__partial_sum_out;
        }
    }
    if ((0x000000000000c000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__15
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_02 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__partial_sum_out;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_02 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__valid_out;
        }
    }
    if ((0x0000000000000300ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__16
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_12 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__partial_sum_out;
        }
    }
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
    if (VL_UNLIKELY(((vlSelfRef.pixel_valid & 0xfeU)))) {
        Verilated::overWidthError("pixel_valid");
    }
}
#endif  // VL_DEBUG
