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
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag);
#endif  // VL_DEBUG
void Vtop___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 2> &out, const VlUnpacked<QData/*63:0*/, 2> &in);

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

bool Vtop___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 2> &in);
void Vtop___024root___eval_body__nba(Vtop___024root* vlSelf);
void Vtop___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 2> &out);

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
    vlSelfRef.mac_array_nm__DOT__window_valid = vlSelfRef.window_valid;
    vlSelfRef.mac_array_nm__DOT__clk = vlSelfRef.clk;
    vlSelfRef.mac_array_nm__DOT__reset = vlSelfRef.reset;
    vlSelfRef.mac_array_nm__DOT__pe_valid[0U][0U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[0U][1U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[0U][2U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[0U][3U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[0U][4U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[0U][5U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[0U][6U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[0U][7U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[1U][0U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[1U][1U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[1U][2U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[1U][3U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[1U][4U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[1U][5U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[1U][6U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[1U][7U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[2U][0U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[2U][1U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[2U][2U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[2U][3U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[2U][4U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[2U][5U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[2U][6U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[2U][7U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[3U][0U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[3U][1U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[3U][2U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[3U][3U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[3U][4U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[3U][5U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[3U][6U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[3U][7U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[4U][0U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[4U][1U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[4U][2U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[4U][3U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[4U][4U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[4U][5U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[4U][6U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_valid[4U][7U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[0U][0U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[0U][1U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[0U][2U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[0U][3U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[0U][4U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[0U][5U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[0U][6U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[0U][7U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[1U][0U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[1U][1U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[1U][2U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[1U][3U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[1U][4U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[1U][5U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[1U][6U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[1U][7U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[2U][0U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[2U][1U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[2U][2U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[2U][3U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[2U][4U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[2U][5U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[2U][6U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[2U][7U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[3U][0U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[3U][1U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[3U][2U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[3U][3U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[3U][4U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[3U][5U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[3U][6U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[3U][7U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[4U][0U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[4U][1U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[4U][2U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[4U][3U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[4U][4U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[4U][5U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[4U][6U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__pe_sum[4U][7U] = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
    vlSelfRef.mac_array_nm__DOT__coeff = vlSelfRef.coeff;
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][1U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay[0U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][2U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay[1U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][3U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay[2U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][4U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay[3U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][5U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay[4U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][6U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay[5U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][7U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay[6U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][1U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay[0U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][2U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay[1U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][3U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay[2U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][4U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay[3U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][5U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay[4U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][6U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay[5U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][7U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay[6U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][1U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay[0U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][2U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay[1U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][3U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay[2U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][4U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay[3U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][5U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay[4U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][6U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay[5U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][7U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay[6U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][1U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay[0U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][2U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay[1U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][3U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay[2U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][4U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay[3U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][5U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay[4U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][6U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay[5U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][7U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay[6U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][1U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay[0U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][2U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay[1U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][3U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay[2U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][4U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay[3U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][5U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay[4U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][6U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay[5U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][7U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay[6U];
    vlSelfRef.mac_array_nm__DOT__pixel_window = vlSelfRef.pixel_window;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__window_valid;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__window_valid;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__window_valid;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__window_valid;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__window_valid;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[0U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[0U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[0U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[0U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[0U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[0U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[0U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[1U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[1U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[1U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[1U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[1U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[1U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[1U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[2U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[2U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[2U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[2U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[2U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[2U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[2U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[3U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[3U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[3U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[3U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[3U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[3U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[3U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[4U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[4U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[4U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[4U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[4U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[4U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[4U][6U];
    vlSelfRef.mac_array_nm__DOT__reduce_valid = ((0x0eU 
                                                  & (IData)(vlSelfRef.mac_array_nm__DOT__reduce_valid)) 
                                                 | vlSelfRef.mac_array_nm__DOT__pe_valid[0U][7U]);
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[1U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[1U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[1U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[1U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[1U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[1U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[1U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[2U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[2U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[2U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[2U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[2U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[2U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[2U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[3U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[3U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[3U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[3U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[3U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[3U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[3U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[4U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[4U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[4U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[4U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[4U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[4U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[4U][6U];
    vlSelfRef.mac_array_nm__DOT__reduce_data[0U][0U] 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][7U];
    vlSelfRef.mac_array_nm__DOT__reduce_data[0U][1U] 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[1U][7U];
    vlSelfRef.mac_array_nm__DOT__reduce_data[0U][2U] 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[2U][7U];
    vlSelfRef.mac_array_nm__DOT__reduce_data[0U][3U] 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[3U][7U];
    vlSelfRef.mac_array_nm__DOT__reduce_data[0U][4U] 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[4U][7U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[0U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[0U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[0U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[0U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[0U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[0U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[0U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[0U][7U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[1U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[1U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[1U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[1U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[1U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[1U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[1U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[1U][7U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[2U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[2U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[2U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[2U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[2U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[2U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[2U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[2U][7U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[3U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[3U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[3U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[3U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[3U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[3U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[3U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[3U][7U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[4U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[4U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[4U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[4U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[4U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[4U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[4U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in 
        = vlSelfRef.mac_array_nm__DOT__coeff[4U][7U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][0U] 
        = vlSelfRef.mac_array_nm__DOT__pixel_window[0U][0U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][0U] 
        = vlSelfRef.mac_array_nm__DOT__pixel_window[1U][0U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][0U] 
        = vlSelfRef.mac_array_nm__DOT__pixel_window[2U][0U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][0U] 
        = vlSelfRef.mac_array_nm__DOT__pixel_window[3U][0U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][0U] 
        = vlSelfRef.mac_array_nm__DOT__pixel_window[4U][0U];
    vlSelfRef.mac_array_nm__DOT__result_valid = (1U 
                                                 & ((IData)(vlSelfRef.mac_array_nm__DOT__reduce_valid) 
                                                    >> 3U));
    vlSelfRef.mac_array_nm__DOT__result = vlSelfRef.mac_array_nm__DOT__reduce_data[3U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand 
        = ((0x00000100U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in) 
                           << 1U)) | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][7U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][7U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][7U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][7U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][7U];
    vlSelfRef.result_valid = vlSelfRef.mac_array_nm__DOT__result_valid;
    vlSelfRef.result = vlSelfRef.mac_array_nm__DOT__result;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
}

void Vtop___024root___eval_triggers_vec__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers_vec__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (((QData)((IData)(
                                                      ((((((((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                              << 3U) 
                                                             | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                << 2U)) 
                                                            | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                << 1U) 
                                                               | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))))) 
                                                           << 0x0000000cU) 
                                                          | ((((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                << 3U) 
                                                               | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                  << 2U)) 
                                                              | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                  << 1U) 
                                                                 | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))))) 
                                                             << 8U)) 
                                                         | (((((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                << 3U) 
                                                               | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                  << 2U)) 
                                                              | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                  << 1U) 
                                                                 | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))))) 
                                                             << 4U) 
                                                            | (((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                 << 3U) 
                                                                | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                   << 2U)) 
                                                               | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset) 
                                                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0))) 
                                                                   << 1U) 
                                                                  | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk) 
                                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0))))))) 
                                                        << 0x00000010U) 
                                                       | ((((((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                               << 3U) 
                                                              | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                 << 2U)) 
                                                             | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                 << 1U) 
                                                                | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))))) 
                                                            << 0x0000000cU) 
                                                           | ((((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                 << 3U) 
                                                                | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                   << 2U)) 
                                                               | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                   << 1U) 
                                                                  | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))))) 
                                                              << 8U)) 
                                                          | (((((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                 << 3U) 
                                                                | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                   << 2U)) 
                                                               | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                   << 1U) 
                                                                  | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))))) 
                                                              << 4U) 
                                                             | (((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                  << 3U) 
                                                                 | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                    << 2U)) 
                                                                | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset) 
                                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0))) 
                                                                    << 1U) 
                                                                   | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk) 
                                                                      & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0)))))))))) 
                                      << 0x00000020U) 
                                     | (QData)((IData)(
                                                       ((((((((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                               << 3U) 
                                                              | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                 << 2U)) 
                                                             | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                 << 1U) 
                                                                | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))))) 
                                                            << 0x0000000cU) 
                                                           | ((((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                 << 3U) 
                                                                | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                   << 2U)) 
                                                               | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                   << 1U) 
                                                                  | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))))) 
                                                              << 8U)) 
                                                          | (((((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                 << 3U) 
                                                                | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                   << 2U)) 
                                                               | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                   << 1U) 
                                                                  | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))))) 
                                                              << 4U) 
                                                             | (((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                  << 3U) 
                                                                 | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                    << 2U)) 
                                                                | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset) 
                                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0))) 
                                                                    << 1U) 
                                                                   | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk) 
                                                                      & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0))))))) 
                                                         << 0x00000010U) 
                                                        | ((((((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                << 3U) 
                                                               | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                  << 2U)) 
                                                              | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                  << 1U) 
                                                                 | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))))) 
                                                             << 0x0000000cU) 
                                                            | ((((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                  << 3U) 
                                                                 | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                    << 2U)) 
                                                                | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                    << 1U) 
                                                                   | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                      & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))))) 
                                                               << 8U)) 
                                                           | (((((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                  << 3U) 
                                                                 | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                    << 2U)) 
                                                                | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                    << 1U) 
                                                                   | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                      & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))))) 
                                                               << 4U) 
                                                              | (((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                   << 3U) 
                                                                  | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                      & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                     << 2U)) 
                                                                 | ((((IData)(vlSelfRef.mac_array_nm__DOT__reset) 
                                                                      & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__reset__0))) 
                                                                     << 1U) 
                                                                    | ((IData)(vlSelfRef.mac_array_nm__DOT__clk) 
                                                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__clk__0)))))))))));
    vlSelfRef.__VactTriggered[1U] = (QData)((IData)(
                                                    (((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset) 
                                                        & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0))) 
                                                       << 0x00000011U) 
                                                      | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk) 
                                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0))) 
                                                         << 0x00000010U)) 
                                                     | ((((((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                             << 3U) 
                                                            | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                               << 2U)) 
                                                           | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                               << 1U) 
                                                              | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))))) 
                                                          << 0x0000000cU) 
                                                         | ((((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                               << 3U) 
                                                              | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                 << 2U)) 
                                                             | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                 << 1U) 
                                                                | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))))) 
                                                            << 8U)) 
                                                        | (((((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                               << 3U) 
                                                              | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                 << 2U)) 
                                                             | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                 << 1U) 
                                                                | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))))) 
                                                            << 4U) 
                                                           | (((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0))) 
                                                                << 3U) 
                                                               | (((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0))) 
                                                                  << 2U)) 
                                                              | ((((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset) 
                                                                   & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0))) 
                                                                  << 1U) 
                                                                 | ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk) 
                                                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0))))))))));
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset;
}

bool Vtop___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 2> &in) {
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
    } while ((2U > n));
    return (0U);
}

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*3:0*/ __Vdly__mac_array_nm__DOT__reduce_valid;
    __Vdly__mac_array_nm__DOT__reduce_valid = 0;
    CData/*3:0*/ __VdlyMask__mac_array_nm__DOT__reduce_valid;
    __VdlyMask__mac_array_nm__DOT__reduce_valid = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*1:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 = 0;
    CData/*7:0*/ __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*2:0*/ __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2;
    __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 = 0;
    CData/*0:0*/ __VdlySet__mac_array_nm__DOT__reduce_data__v0;
    __VdlySet__mac_array_nm__DOT__reduce_data__v0 = 0;
    IData/*31:0*/ __VdlyVal__mac_array_nm__DOT__reduce_data__v1;
    __VdlyVal__mac_array_nm__DOT__reduce_data__v1 = 0;
    CData/*0:0*/ __VdlySet__mac_array_nm__DOT__reduce_data__v1;
    __VdlySet__mac_array_nm__DOT__reduce_data__v1 = 0;
    CData/*0:0*/ __VdlySet__mac_array_nm__DOT__reduce_data__v2;
    __VdlySet__mac_array_nm__DOT__reduce_data__v2 = 0;
    IData/*31:0*/ __VdlyVal__mac_array_nm__DOT__reduce_data__v3;
    __VdlyVal__mac_array_nm__DOT__reduce_data__v3 = 0;
    CData/*0:0*/ __VdlySet__mac_array_nm__DOT__reduce_data__v3;
    __VdlySet__mac_array_nm__DOT__reduce_data__v3 = 0;
    CData/*0:0*/ __VdlySet__mac_array_nm__DOT__reduce_data__v4;
    __VdlySet__mac_array_nm__DOT__reduce_data__v4 = 0;
    IData/*31:0*/ __VdlyVal__mac_array_nm__DOT__reduce_data__v5;
    __VdlyVal__mac_array_nm__DOT__reduce_data__v5 = 0;
    CData/*0:0*/ __VdlySet__mac_array_nm__DOT__reduce_data__v5;
    __VdlySet__mac_array_nm__DOT__reduce_data__v5 = 0;
    CData/*0:0*/ __VdlySet__mac_array_nm__DOT__reduce_data__v6;
    __VdlySet__mac_array_nm__DOT__reduce_data__v6 = 0;
    IData/*31:0*/ __VdlyVal__mac_array_nm__DOT__reduce_data__v7;
    __VdlyVal__mac_array_nm__DOT__reduce_data__v7 = 0;
    CData/*0:0*/ __VdlySet__mac_array_nm__DOT__reduce_data__v7;
    __VdlySet__mac_array_nm__DOT__reduce_data__v7 = 0;
    CData/*0:0*/ __VdlySet__mac_array_nm__DOT__reduce_data__v8;
    __VdlySet__mac_array_nm__DOT__reduce_data__v8 = 0;
    IData/*31:0*/ __VdlyVal__mac_array_nm__DOT__reduce_data__v9;
    __VdlyVal__mac_array_nm__DOT__reduce_data__v9 = 0;
    CData/*0:0*/ __VdlySet__mac_array_nm__DOT__reduce_data__v9;
    __VdlySet__mac_array_nm__DOT__reduce_data__v9 = 0;
    CData/*0:0*/ __VdlySet__mac_array_nm__DOT__reduce_data__v10;
    __VdlySet__mac_array_nm__DOT__reduce_data__v10 = 0;
    IData/*31:0*/ __VdlyVal__mac_array_nm__DOT__reduce_data__v11;
    __VdlyVal__mac_array_nm__DOT__reduce_data__v11 = 0;
    CData/*0:0*/ __VdlySet__mac_array_nm__DOT__reduce_data__v11;
    __VdlySet__mac_array_nm__DOT__reduce_data__v11 = 0;
    CData/*0:0*/ __VdlySet__mac_array_nm__DOT__reduce_data__v12;
    __VdlySet__mac_array_nm__DOT__reduce_data__v12 = 0;
    IData/*31:0*/ __VdlyVal__mac_array_nm__DOT__reduce_data__v13;
    __VdlyVal__mac_array_nm__DOT__reduce_data__v13 = 0;
    CData/*0:0*/ __VdlySet__mac_array_nm__DOT__reduce_data__v13;
    __VdlySet__mac_array_nm__DOT__reduce_data__v13 = 0;
    // Body
    __VdlySet__mac_array_nm__DOT__reduce_data__v0 = 0U;
    __VdlySet__mac_array_nm__DOT__reduce_data__v1 = 0U;
    __VdlySet__mac_array_nm__DOT__reduce_data__v2 = 0U;
    __VdlySet__mac_array_nm__DOT__reduce_data__v3 = 0U;
    __VdlySet__mac_array_nm__DOT__reduce_data__v4 = 0U;
    __VdlySet__mac_array_nm__DOT__reduce_data__v5 = 0U;
    __VdlySet__mac_array_nm__DOT__reduce_data__v6 = 0U;
    __VdlySet__mac_array_nm__DOT__reduce_data__v7 = 0U;
    __VdlySet__mac_array_nm__DOT__reduce_data__v8 = 0U;
    __VdlySet__mac_array_nm__DOT__reduce_data__v9 = 0U;
    __VdlySet__mac_array_nm__DOT__reduce_data__v10 = 0U;
    __VdlySet__mac_array_nm__DOT__reduce_data__v11 = 0U;
    __VdlySet__mac_array_nm__DOT__reduce_data__v12 = 0U;
    __VdlySet__mac_array_nm__DOT__reduce_data__v13 = 0U;
    __Vdly__mac_array_nm__DOT__reduce_valid = ((0x0dU 
                                                & (IData)(__Vdly__mac_array_nm__DOT__reduce_valid)) 
                                               | (((1U 
                                                    & (~ (IData)(vlSelfRef.mac_array_nm__DOT__reset))) 
                                                   && (1U 
                                                       & (IData)(vlSelfRef.mac_array_nm__DOT__reduce_valid))) 
                                                  << 1U));
    __VdlyMask__mac_array_nm__DOT__reduce_valid = (2U 
                                                   | (IData)(__VdlyMask__mac_array_nm__DOT__reduce_valid));
    __Vdly__mac_array_nm__DOT__reduce_valid = ((0x0bU 
                                                & (IData)(__Vdly__mac_array_nm__DOT__reduce_valid)) 
                                               | (((1U 
                                                    & (~ (IData)(vlSelfRef.mac_array_nm__DOT__reset))) 
                                                   && (1U 
                                                       & ((IData)(vlSelfRef.mac_array_nm__DOT__reduce_valid) 
                                                          >> 1U))) 
                                                  << 2U));
    __VdlyMask__mac_array_nm__DOT__reduce_valid = (4U 
                                                   | (IData)(__VdlyMask__mac_array_nm__DOT__reduce_valid));
    __Vdly__mac_array_nm__DOT__reduce_valid = ((7U 
                                                & (IData)(__Vdly__mac_array_nm__DOT__reduce_valid)) 
                                               | (((1U 
                                                    & (~ (IData)(vlSelfRef.mac_array_nm__DOT__reset))) 
                                                   && (1U 
                                                       & ((IData)(vlSelfRef.mac_array_nm__DOT__reduce_valid) 
                                                          >> 2U))) 
                                                  << 3U));
    __VdlyMask__mac_array_nm__DOT__reduce_valid = (8U 
                                                   | (IData)(__VdlyMask__mac_array_nm__DOT__reduce_valid));
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 1U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((0U >= (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[0U][1U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 1U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((0U >= (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((0U >= (1U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(1U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 2U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[0U][2U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 2U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                [(1U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                        - (IData)(1U)))];
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 3U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[0U][3U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 3U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((2U >= (3U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(3U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 4U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[0U][4U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 4U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                [(3U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                        - (IData)(1U)))];
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 5U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((4U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[0U][5U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 5U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((4U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((4U >= (7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 6U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((5U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[0U][6U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 6U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((5U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((5U >= (7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 7U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((6U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[0U][7U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 7U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((6U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((6U >= (7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 1U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((0U >= (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[1U][1U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 1U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((0U >= (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((0U >= (1U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(1U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 2U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[1U][2U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 2U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                [(1U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                        - (IData)(1U)))];
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 3U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[1U][3U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 3U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((2U >= (3U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(3U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 4U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[1U][4U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 4U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                [(3U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                        - (IData)(1U)))];
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 5U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((4U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[1U][5U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 5U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((4U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((4U >= (7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 6U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((5U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[1U][6U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 6U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((5U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((5U >= (7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 7U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((6U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[1U][7U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 7U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((6U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((6U >= (7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 1U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((0U >= (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[2U][1U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 1U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((0U >= (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((0U >= (1U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(1U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 2U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[2U][2U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 2U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                [(1U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                        - (IData)(1U)))];
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 3U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[2U][3U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 3U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((2U >= (3U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(3U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 4U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[2U][4U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 4U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                [(3U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                        - (IData)(1U)))];
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 5U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((4U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[2U][5U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 5U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((4U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((4U >= (7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 6U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((5U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[2U][6U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 6U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((5U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((5U >= (7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 7U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((6U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[2U][7U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 7U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((6U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((6U >= (7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 1U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((0U >= (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[3U][1U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 1U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((0U >= (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((0U >= (1U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(1U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 2U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[3U][2U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 2U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                [(1U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                        - (IData)(1U)))];
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 3U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[3U][3U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 3U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((2U >= (3U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(3U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 4U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[3U][4U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 4U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                [(3U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                        - (IData)(1U)))];
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 5U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((4U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[3U][5U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 5U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((4U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((4U >= (7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 6U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((5U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[3U][6U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 6U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((5U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((5U >= (7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 7U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((6U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[3U][7U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 7U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((6U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((6U >= (7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 1U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((0U >= (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[4U][1U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 1U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((0U >= (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((0U >= (1U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(1U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 2U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[4U][2U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 2U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                [(1U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                        - (IData)(1U)))];
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = (1U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 3U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[4U][3U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 3U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((2U >= (3U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(3U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 4U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[4U][4U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 4U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                [(3U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                        - (IData)(1U)))];
            __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                = (3U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
            vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 5U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((4U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[4U][5U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 5U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((4U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((4U >= (7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 6U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((5U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[4U][6U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 6U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((5U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((5U >= (7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d = 0U;
        while (VL_GTS_III(32, 7U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d)) {
            if (VL_LIKELY(((6U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d))))) {
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(0U, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v0));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d);
        }
    } else {
        __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1 
            = vlSelfRef.mac_array_nm__DOT__pixel_window[4U][7U];
        vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v1, 0U);
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d = 1U;
        while (VL_GTS_III(32, 7U, vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d)) {
            if (VL_LIKELY(((6U >= (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d))))) {
                __VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = ((6U >= (7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                                     - (IData)(1U))))
                        ? vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay
                       [(7U & (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                               - (IData)(1U)))] : 0U);
                __VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2 
                    = (7U & vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
                vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.enqueue(__VdlyVal__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2, (IData)(__VdlyDim0__mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay__v2));
            }
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d 
                = ((IData)(1U) + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d);
        }
    }
    if (vlSelfRef.mac_array_nm__DOT__reset) {
        __VdlySet__mac_array_nm__DOT__reduce_data__v0 = 1U;
        __VdlySet__mac_array_nm__DOT__reduce_data__v2 = 1U;
        __VdlySet__mac_array_nm__DOT__reduce_data__v4 = 1U;
        __VdlySet__mac_array_nm__DOT__reduce_data__v6 = 1U;
        __VdlySet__mac_array_nm__DOT__reduce_data__v8 = 1U;
        __VdlySet__mac_array_nm__DOT__reduce_data__v10 = 1U;
        __VdlySet__mac_array_nm__DOT__reduce_data__v12 = 1U;
    } else {
        if ((1U & (IData)(vlSelfRef.mac_array_nm__DOT__reduce_valid))) {
            __VdlyVal__mac_array_nm__DOT__reduce_data__v1 
                = (vlSelfRef.mac_array_nm__DOT__reduce_data[0U][0U] 
                   + vlSelfRef.mac_array_nm__DOT__reduce_data[0U][1U]);
            __VdlySet__mac_array_nm__DOT__reduce_data__v1 = 1U;
            __VdlyVal__mac_array_nm__DOT__reduce_data__v3 
                = (vlSelfRef.mac_array_nm__DOT__reduce_data[0U][2U] 
                   + vlSelfRef.mac_array_nm__DOT__reduce_data[0U][3U]);
            __VdlySet__mac_array_nm__DOT__reduce_data__v3 = 1U;
            __VdlyVal__mac_array_nm__DOT__reduce_data__v5 
                = (vlSelfRef.mac_array_nm__DOT__reduce_data[0U][4U] 
                   + vlSelfRef.mac_array_nm__DOT__reduce_data[0U][5U]);
            __VdlySet__mac_array_nm__DOT__reduce_data__v5 = 1U;
            __VdlyVal__mac_array_nm__DOT__reduce_data__v7 
                = (vlSelfRef.mac_array_nm__DOT__reduce_data[0U][6U] 
                   + vlSelfRef.mac_array_nm__DOT__reduce_data[0U][7U]);
            __VdlySet__mac_array_nm__DOT__reduce_data__v7 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.mac_array_nm__DOT__reduce_valid))) {
            __VdlyVal__mac_array_nm__DOT__reduce_data__v9 
                = (vlSelfRef.mac_array_nm__DOT__reduce_data[1U][0U] 
                   + vlSelfRef.mac_array_nm__DOT__reduce_data[1U][1U]);
            __VdlySet__mac_array_nm__DOT__reduce_data__v9 = 1U;
            __VdlyVal__mac_array_nm__DOT__reduce_data__v11 
                = (vlSelfRef.mac_array_nm__DOT__reduce_data[1U][2U] 
                   + vlSelfRef.mac_array_nm__DOT__reduce_data[1U][3U]);
            __VdlySet__mac_array_nm__DOT__reduce_data__v11 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.mac_array_nm__DOT__reduce_valid))) {
            __VdlyVal__mac_array_nm__DOT__reduce_data__v13 
                = (vlSelfRef.mac_array_nm__DOT__reduce_data[2U][0U] 
                   + vlSelfRef.mac_array_nm__DOT__reduce_data[2U][1U]);
            __VdlySet__mac_array_nm__DOT__reduce_data__v13 = 1U;
        }
    }
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.__VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay.commit(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay);
    vlSelfRef.mac_array_nm__DOT__reduce_valid = (((IData)(__Vdly__mac_array_nm__DOT__reduce_valid) 
                                                  & (IData)(__VdlyMask__mac_array_nm__DOT__reduce_valid)) 
                                                 | ((IData)(vlSelfRef.mac_array_nm__DOT__reduce_valid) 
                                                    & (~ (IData)(__VdlyMask__mac_array_nm__DOT__reduce_valid))));
    __VdlyMask__mac_array_nm__DOT__reduce_valid = 0U;
    if (__VdlySet__mac_array_nm__DOT__reduce_data__v0) {
        vlSelfRef.mac_array_nm__DOT__reduce_data[1U][0U] = 0U;
    }
    if (__VdlySet__mac_array_nm__DOT__reduce_data__v1) {
        vlSelfRef.mac_array_nm__DOT__reduce_data[1U][0U] 
            = __VdlyVal__mac_array_nm__DOT__reduce_data__v1;
    }
    if (__VdlySet__mac_array_nm__DOT__reduce_data__v2) {
        vlSelfRef.mac_array_nm__DOT__reduce_data[1U][1U] = 0U;
    }
    if (__VdlySet__mac_array_nm__DOT__reduce_data__v3) {
        vlSelfRef.mac_array_nm__DOT__reduce_data[1U][1U] 
            = __VdlyVal__mac_array_nm__DOT__reduce_data__v3;
    }
    if (__VdlySet__mac_array_nm__DOT__reduce_data__v4) {
        vlSelfRef.mac_array_nm__DOT__reduce_data[1U][2U] = 0U;
    }
    if (__VdlySet__mac_array_nm__DOT__reduce_data__v5) {
        vlSelfRef.mac_array_nm__DOT__reduce_data[1U][2U] 
            = __VdlyVal__mac_array_nm__DOT__reduce_data__v5;
    }
    if (__VdlySet__mac_array_nm__DOT__reduce_data__v6) {
        vlSelfRef.mac_array_nm__DOT__reduce_data[1U][3U] = 0U;
    }
    if (__VdlySet__mac_array_nm__DOT__reduce_data__v7) {
        vlSelfRef.mac_array_nm__DOT__reduce_data[1U][3U] 
            = __VdlyVal__mac_array_nm__DOT__reduce_data__v7;
    }
    if (__VdlySet__mac_array_nm__DOT__reduce_data__v8) {
        vlSelfRef.mac_array_nm__DOT__reduce_data[2U][0U] = 0U;
    }
    if (__VdlySet__mac_array_nm__DOT__reduce_data__v9) {
        vlSelfRef.mac_array_nm__DOT__reduce_data[2U][0U] 
            = __VdlyVal__mac_array_nm__DOT__reduce_data__v9;
    }
    if (__VdlySet__mac_array_nm__DOT__reduce_data__v10) {
        vlSelfRef.mac_array_nm__DOT__reduce_data[2U][1U] = 0U;
    }
    if (__VdlySet__mac_array_nm__DOT__reduce_data__v11) {
        vlSelfRef.mac_array_nm__DOT__reduce_data[2U][1U] 
            = __VdlyVal__mac_array_nm__DOT__reduce_data__v11;
    }
    if (__VdlySet__mac_array_nm__DOT__reduce_data__v12) {
        vlSelfRef.mac_array_nm__DOT__reduce_data[3U][0U] = 0U;
    }
    if (__VdlySet__mac_array_nm__DOT__reduce_data__v13) {
        vlSelfRef.mac_array_nm__DOT__reduce_data[3U][0U] 
            = __VdlyVal__mac_array_nm__DOT__reduce_data__v13;
    }
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][1U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay[0U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][2U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay[1U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][3U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay[2U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][4U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay[3U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][5U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay[4U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][6U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay[5U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][7U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay[6U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][1U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay[0U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][2U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay[1U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][3U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay[2U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][4U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay[3U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][5U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay[4U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][6U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay[5U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][7U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay[6U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][1U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay[0U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][2U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay[1U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][3U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay[2U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][4U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay[3U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][5U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay[4U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][6U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay[5U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][7U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay[6U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][1U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay[0U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][2U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay[1U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][3U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay[2U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][4U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay[3U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][5U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay[4U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][6U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay[5U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][7U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay[6U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][1U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay[0U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][2U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay[1U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][3U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__pixel_delay[2U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][4U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__pixel_delay[3U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][5U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__pixel_delay[4U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][6U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__pixel_delay[5U];
    vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][7U] 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__pixel_delay[6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[0U][7U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[1U][7U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[2U][7U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[3U][7U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in 
        = vlSelfRef.mac_array_nm__DOT__pixel_aligned[4U][7U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,9, (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand)))));
}

void Vtop___024root___nba_sequent__TOP__41(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__41\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product));
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended 
        = (((- (IData)((1U & ((IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product) 
                              >> 0x0000000fU)))) << 0x00000010U) 
           | (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product));
}

void Vtop___024root___nba_comb__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[0U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[0U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[0U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[0U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[0U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[0U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[0U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[1U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[1U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[1U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[1U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[1U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[1U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[1U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[2U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[2U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[2U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[2U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[2U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[2U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[2U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[3U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[3U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[3U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[3U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[3U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[3U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[3U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[4U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[4U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[4U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[4U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[4U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[4U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in 
        = vlSelfRef.mac_array_nm__DOT__pe_valid[4U][6U];
    vlSelfRef.mac_array_nm__DOT__reduce_valid = ((0x0eU 
                                                  & (IData)(vlSelfRef.mac_array_nm__DOT__reduce_valid)) 
                                                 | vlSelfRef.mac_array_nm__DOT__pe_valid[0U][7U]);
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[1U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[1U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[1U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[1U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[1U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[1U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[1U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[2U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[2U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[2U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[2U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[2U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[2U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[2U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[3U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[3U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[3U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[3U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[3U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[3U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[3U][6U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[4U][0U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[4U][1U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[4U][2U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[4U][3U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[4U][4U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[4U][5U];
    vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[4U][6U];
    vlSelfRef.mac_array_nm__DOT__reduce_data[0U][0U] 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[0U][7U];
    vlSelfRef.mac_array_nm__DOT__reduce_data[0U][1U] 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[1U][7U];
    vlSelfRef.mac_array_nm__DOT__reduce_data[0U][2U] 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[2U][7U];
    vlSelfRef.mac_array_nm__DOT__reduce_data[0U][3U] 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[3U][7U];
    vlSelfRef.mac_array_nm__DOT__reduce_data[0U][4U] 
        = vlSelfRef.mac_array_nm__DOT__pe_sum[4U][7U];
}

void Vtop___024root___eval_body__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_body__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((0x000000000000000cULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__1
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[4U][7U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[4U][7U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000000000000030ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__2
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[4U][6U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[4U][6U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x00000000000000c0ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__3
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[4U][5U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[4U][5U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000000000000300ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__4
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[4U][4U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[4U][4U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000000000000c00ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__5
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[4U][3U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[4U][3U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000000000003000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__6
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[4U][2U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[4U][2U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x000000000000c000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__7
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[4U][1U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[4U][1U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000000000030000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__8
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out 
                    = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended;
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[4U][0U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[4U][0U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x00000000000c0000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__9
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[3U][7U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[3U][7U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000000000300000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__10
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[3U][6U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[3U][6U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000000000c00000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__11
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[3U][5U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[3U][5U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000000003000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__12
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[3U][4U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[3U][4U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x000000000c000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__13
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[3U][3U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[3U][3U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000000030000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__14
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[3U][2U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[3U][2U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x00000000c0000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__15
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[3U][1U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[3U][1U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000000300000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__16
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out 
                    = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended;
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[3U][0U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[3U][0U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000000c00000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__17
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[2U][7U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[2U][7U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000003000000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__18
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[2U][6U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[2U][6U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x000000c000000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__19
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[2U][5U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[2U][5U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000030000000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__20
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[2U][4U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[2U][4U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x00000c0000000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__21
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[2U][3U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[2U][3U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000300000000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__22
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[2U][2U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[2U][2U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000c00000000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__23
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[2U][1U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[2U][1U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0003000000000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__24
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out 
                    = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended;
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[2U][0U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[2U][0U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x000c000000000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__25
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[1U][7U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[1U][7U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0030000000000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__26
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[1U][6U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[1U][6U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x00c0000000000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__27
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[1U][5U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[1U][5U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0300000000000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__28
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[1U][4U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[1U][4U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0c00000000000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__29
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[1U][3U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[1U][3U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x3000000000000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__30
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[1U][2U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[1U][2U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0xc000000000000000ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__31
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[1U][1U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[1U][1U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[1U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__32
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out 
                    = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended;
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[1U][0U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[1U][0U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x000000000000000cULL & vlSelfRef.__VnbaTriggered[1U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__33
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[0U][7U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[0U][7U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000000000000030ULL & vlSelfRef.__VnbaTriggered[1U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__34
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[0U][6U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[0U][6U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x00000000000000c0ULL & vlSelfRef.__VnbaTriggered[1U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__35
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[0U][5U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[0U][5U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000000000000300ULL & vlSelfRef.__VnbaTriggered[1U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__36
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[0U][4U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[0U][4U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000000000000c00ULL & vlSelfRef.__VnbaTriggered[1U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__37
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[0U][3U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[0U][3U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000000000003000ULL & vlSelfRef.__VnbaTriggered[1U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__38
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[0U][2U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[0U][2U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x000000000000c000ULL & vlSelfRef.__VnbaTriggered[1U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__39
            vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out 
                = ((1U & (~ (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset))) 
                   && (IData)(vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in));
            if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out = 0U;
            } else if (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in) {
                vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out 
                    = (vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in 
                       + vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended);
            }
            vlSelfRef.mac_array_nm__DOT__pe_valid[0U][1U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
            vlSelfRef.mac_array_nm__DOT__pe_sum[0U][1U] 
                = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        }
    }
    if ((0x0000000000030000ULL & vlSelfRef.__VnbaTriggered[1U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__40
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
        }
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop___024root___nba_sequent__TOP__41(vlSelf);
    }
    if (((0x000000000003ffffULL & vlSelfRef.__VnbaTriggered[1U]) 
         | (0xfffffffffffffffcULL & vlSelfRef.__VnbaTriggered[0U]))) {
        Vtop___024root___nba_comb__TOP__0(vlSelf);
    }
    if ((vlSelfRef.__VnbaTriggered[0U] | (0x000000000003ffffULL 
                                          & vlSelfRef.__VnbaTriggered[1U]))) {
        {
            // Inlined CFunc: _nba_comb__TOP__1
            vlSelfRef.mac_array_nm__DOT__result_valid 
                = (1U & ((IData)(vlSelfRef.mac_array_nm__DOT__reduce_valid) 
                         >> 3U));
            vlSelfRef.mac_array_nm__DOT__result = vlSelfRef.mac_array_nm__DOT__reduce_data[3U][0U];
            vlSelfRef.result_valid = vlSelfRef.mac_array_nm__DOT__result_valid;
            vlSelfRef.result = vlSelfRef.mac_array_nm__DOT__result;
        }
    }
}

void Vtop___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 2> &out, const VlUnpacked<QData/*63:0*/, 2> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((1U >= n));
}

void Vtop___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 2> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((2U > n));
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
