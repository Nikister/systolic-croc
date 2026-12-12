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
                {
                    // Inlined CFunc: _ico_sequent__TOP__0
                    vlSelfRef.image_window_nm__DOT__clk 
                        = vlSelfRef.clk;
                    vlSelfRef.image_window_nm__DOT__reset 
                        = vlSelfRef.reset;
                    vlSelfRef.pixel_window = vlSelfRef.image_window_nm__DOT__pixel_window;
                    vlSelfRef.image_window_nm__DOT__pixel_valid 
                        = vlSelfRef.pixel_valid;
                    vlSelfRef.image_window_nm__DOT__pixel_in 
                        = vlSelfRef.pixel_in;
                    vlSelfRef.window_valid = vlSelfRef.image_window_nm__DOT__window_valid;
                    vlSelfRef.image_window_nm__DOT__horizontal_valid 
                        = (2U <= (IData)(vlSelfRef.image_window_nm__DOT__x_count));
                    vlSelfRef.image_window_nm__DOT__vertical_valid 
                        = (4U <= (IData)(vlSelfRef.image_window_nm__DOT__y_count));
                }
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
                                                        ((((IData)(vlSelfRef.image_window_nm__DOT__reset) 
                                                           & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_window_nm__DOT__reset__0))) 
                                                          << 1U) 
                                                         | ((IData)(vlSelfRef.image_window_nm__DOT__clk) 
                                                            & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_window_nm__DOT__clk__0))))));
        vlSelfRef.__Vtrigprevexpr___TOP__image_window_nm__DOT__clk__0 
            = vlSelfRef.image_window_nm__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__image_window_nm__DOT__reset__0 
            = vlSelfRef.image_window_nm__DOT__reset;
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
void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf);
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
                Vtop___024root___nba_sequent__TOP__0(vlSelf);
            }
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__1
                    CData/*7:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyVal__image_window_nm__DOT__line_buffer__v0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyVal__image_window_nm__DOT__line_buffer__v0 = 0;
                    CData/*3:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyDim0__image_window_nm__DOT__line_buffer__v0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyDim0__image_window_nm__DOT__line_buffer__v0 = 0;
                    CData/*0:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v0 = 0;
                    CData/*7:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyVal__image_window_nm__DOT__line_buffer__v1;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyVal__image_window_nm__DOT__line_buffer__v1 = 0;
                    CData/*3:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyDim0__image_window_nm__DOT__line_buffer__v1;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyDim0__image_window_nm__DOT__line_buffer__v1 = 0;
                    CData/*0:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v1;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v1 = 0;
                    CData/*7:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyVal__image_window_nm__DOT__line_buffer__v2;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyVal__image_window_nm__DOT__line_buffer__v2 = 0;
                    CData/*3:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyDim0__image_window_nm__DOT__line_buffer__v2;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyDim0__image_window_nm__DOT__line_buffer__v2 = 0;
                    CData/*0:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v2;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v2 = 0;
                    CData/*7:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyVal__image_window_nm__DOT__line_buffer__v3;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyVal__image_window_nm__DOT__line_buffer__v3 = 0;
                    CData/*3:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyDim0__image_window_nm__DOT__line_buffer__v3;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyDim0__image_window_nm__DOT__line_buffer__v3 = 0;
                    CData/*0:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v3;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v3 = 0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v0 = 0U;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v1 = 0U;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v2 = 0U;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v3 = 0U;
                    if (((~ (IData)(vlSelfRef.image_window_nm__DOT__reset)) 
                         & (IData)(vlSelfRef.image_window_nm__DOT__pixel_valid))) {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyVal__image_window_nm__DOT__line_buffer__v0 
                            = vlSelfRef.image_window_nm__DOT__pixel_in;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyDim0__image_window_nm__DOT__line_buffer__v0 
                            = vlSelfRef.image_window_nm__DOT__x_count;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v0 = 1U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyVal__image_window_nm__DOT__line_buffer__v1 
                            = vlSelfRef.image_window_nm__DOT__line_buffer[0U]
                            [vlSelfRef.image_window_nm__DOT__x_count];
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyDim0__image_window_nm__DOT__line_buffer__v1 
                            = vlSelfRef.image_window_nm__DOT__x_count;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v1 = 1U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyVal__image_window_nm__DOT__line_buffer__v2 
                            = vlSelfRef.image_window_nm__DOT__line_buffer[1U]
                            [vlSelfRef.image_window_nm__DOT__x_count];
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyDim0__image_window_nm__DOT__line_buffer__v2 
                            = vlSelfRef.image_window_nm__DOT__x_count;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v2 = 1U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyVal__image_window_nm__DOT__line_buffer__v3 
                            = vlSelfRef.image_window_nm__DOT__line_buffer[2U]
                            [vlSelfRef.image_window_nm__DOT__x_count];
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyDim0__image_window_nm__DOT__line_buffer__v3 
                            = vlSelfRef.image_window_nm__DOT__x_count;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v3 = 1U;
                    }
                    if (__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v0) {
                        vlSelfRef.image_window_nm__DOT__line_buffer[0U][__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyDim0__image_window_nm__DOT__line_buffer__v0] 
                            = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyVal__image_window_nm__DOT__line_buffer__v0;
                    }
                    if (__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v1) {
                        vlSelfRef.image_window_nm__DOT__line_buffer[1U][__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyDim0__image_window_nm__DOT__line_buffer__v1] 
                            = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyVal__image_window_nm__DOT__line_buffer__v1;
                    }
                    if (__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v2) {
                        vlSelfRef.image_window_nm__DOT__line_buffer[2U][__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyDim0__image_window_nm__DOT__line_buffer__v2] 
                            = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyVal__image_window_nm__DOT__line_buffer__v2;
                    }
                    if (__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlySet__image_window_nm__DOT__line_buffer__v3) {
                        vlSelfRef.image_window_nm__DOT__line_buffer[3U][__Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyDim0__image_window_nm__DOT__line_buffer__v3] 
                            = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___VdlyVal__image_window_nm__DOT__line_buffer__v3;
                    }
                }
            }
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__2
                    vlSelfRef.image_window_nm__DOT__x_count 
                        = vlSelfRef.__Vdly__image_window_nm__DOT__x_count;
                    vlSelfRef.image_window_nm__DOT__horizontal_valid 
                        = (2U <= (IData)(vlSelfRef.image_window_nm__DOT__x_count));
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

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*3:0*/ __Vdly__image_window_nm__DOT__y_count;
    __Vdly__image_window_nm__DOT__y_count = 0;
    CData/*1:0*/ __VdlyDim0__image_window_nm__DOT__pixel_window__v0;
    __VdlyDim0__image_window_nm__DOT__pixel_window__v0 = 0;
    CData/*7:0*/ __VdlyVal__image_window_nm__DOT__pixel_window__v1;
    __VdlyVal__image_window_nm__DOT__pixel_window__v1 = 0;
    CData/*1:0*/ __VdlyDim0__image_window_nm__DOT__pixel_window__v1;
    __VdlyDim0__image_window_nm__DOT__pixel_window__v1 = 0;
    CData/*7:0*/ __VdlyVal__image_window_nm__DOT__pixel_window__v2;
    __VdlyVal__image_window_nm__DOT__pixel_window__v2 = 0;
    CData/*1:0*/ __VdlyDim0__image_window_nm__DOT__pixel_window__v3;
    __VdlyDim0__image_window_nm__DOT__pixel_window__v3 = 0;
    CData/*7:0*/ __VdlyVal__image_window_nm__DOT__pixel_window__v4;
    __VdlyVal__image_window_nm__DOT__pixel_window__v4 = 0;
    CData/*1:0*/ __VdlyDim0__image_window_nm__DOT__pixel_window__v4;
    __VdlyDim0__image_window_nm__DOT__pixel_window__v4 = 0;
    CData/*7:0*/ __VdlyVal__image_window_nm__DOT__pixel_window__v5;
    __VdlyVal__image_window_nm__DOT__pixel_window__v5 = 0;
    CData/*1:0*/ __VdlyDim0__image_window_nm__DOT__pixel_window__v6;
    __VdlyDim0__image_window_nm__DOT__pixel_window__v6 = 0;
    CData/*7:0*/ __VdlyVal__image_window_nm__DOT__pixel_window__v7;
    __VdlyVal__image_window_nm__DOT__pixel_window__v7 = 0;
    CData/*1:0*/ __VdlyDim0__image_window_nm__DOT__pixel_window__v7;
    __VdlyDim0__image_window_nm__DOT__pixel_window__v7 = 0;
    CData/*7:0*/ __VdlyVal__image_window_nm__DOT__pixel_window__v8;
    __VdlyVal__image_window_nm__DOT__pixel_window__v8 = 0;
    CData/*1:0*/ __VdlyDim0__image_window_nm__DOT__pixel_window__v9;
    __VdlyDim0__image_window_nm__DOT__pixel_window__v9 = 0;
    CData/*7:0*/ __VdlyVal__image_window_nm__DOT__pixel_window__v10;
    __VdlyVal__image_window_nm__DOT__pixel_window__v10 = 0;
    CData/*1:0*/ __VdlyDim0__image_window_nm__DOT__pixel_window__v10;
    __VdlyDim0__image_window_nm__DOT__pixel_window__v10 = 0;
    CData/*7:0*/ __VdlyVal__image_window_nm__DOT__pixel_window__v11;
    __VdlyVal__image_window_nm__DOT__pixel_window__v11 = 0;
    CData/*1:0*/ __VdlyDim0__image_window_nm__DOT__pixel_window__v12;
    __VdlyDim0__image_window_nm__DOT__pixel_window__v12 = 0;
    CData/*7:0*/ __VdlyVal__image_window_nm__DOT__pixel_window__v13;
    __VdlyVal__image_window_nm__DOT__pixel_window__v13 = 0;
    CData/*1:0*/ __VdlyDim0__image_window_nm__DOT__pixel_window__v13;
    __VdlyDim0__image_window_nm__DOT__pixel_window__v13 = 0;
    CData/*7:0*/ __VdlyVal__image_window_nm__DOT__pixel_window__v14;
    __VdlyVal__image_window_nm__DOT__pixel_window__v14 = 0;
    // Body
    vlSelfRef.__Vdly__image_window_nm__DOT__x_count 
        = vlSelfRef.image_window_nm__DOT__x_count;
    __Vdly__image_window_nm__DOT__y_count = vlSelfRef.image_window_nm__DOT__y_count;
    if (vlSelfRef.image_window_nm__DOT__reset) {
        vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk1__DOT__c = 0U;
        while (VL_GTS_III(32, 3U, vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk1__DOT__c)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk1__DOT__c))))) {
                __VdlyDim0__image_window_nm__DOT__pixel_window__v12 
                    = (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk1__DOT__c);
                vlSelfRef.__VdlyCommitQueueimage_window_nm__DOT__pixel_window.enqueue(0U, 4U, (IData)(__VdlyDim0__image_window_nm__DOT__pixel_window__v12));
            }
            vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk1__DOT__c 
                = ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk1__DOT__c);
        }
    } else if (vlSelfRef.image_window_nm__DOT__pixel_valid) {
        vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk2__DOT__c = 0U;
        while (VL_GTS_III(32, 2U, vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk2__DOT__c)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk2__DOT__c))))) {
                __VdlyVal__image_window_nm__DOT__pixel_window__v13 
                    = ((2U >= (3U & ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk2__DOT__c)))
                        ? vlSelfRef.image_window_nm__DOT__pixel_window[4U]
                       [(3U & ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk2__DOT__c))]
                        : 0U);
                __VdlyDim0__image_window_nm__DOT__pixel_window__v13 
                    = (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk2__DOT__c);
                vlSelfRef.__VdlyCommitQueueimage_window_nm__DOT__pixel_window.enqueue(__VdlyVal__image_window_nm__DOT__pixel_window__v13, 4U, (IData)(__VdlyDim0__image_window_nm__DOT__pixel_window__v13));
            }
            vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk2__DOT__c 
                = ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk2__DOT__c);
        }
        __VdlyVal__image_window_nm__DOT__pixel_window__v14 
            = vlSelfRef.image_window_nm__DOT__pixel_in;
        vlSelfRef.__VdlyCommitQueueimage_window_nm__DOT__pixel_window.enqueue(__VdlyVal__image_window_nm__DOT__pixel_window__v14, 4U, 2U);
    }
    if (vlSelfRef.image_window_nm__DOT__reset) {
        vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c = 0U;
        while (VL_GTS_III(32, 3U, vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c))))) {
                __VdlyDim0__image_window_nm__DOT__pixel_window__v0 
                    = (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c);
                vlSelfRef.__VdlyCommitQueueimage_window_nm__DOT__pixel_window.enqueue(0U, 0U, (IData)(__VdlyDim0__image_window_nm__DOT__pixel_window__v0));
            }
            vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c 
                = ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c);
        }
    } else if (vlSelfRef.image_window_nm__DOT__pixel_valid) {
        vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c = 0U;
        while (VL_GTS_III(32, 2U, vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c))))) {
                __VdlyVal__image_window_nm__DOT__pixel_window__v1 
                    = ((2U >= (3U & ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c)))
                        ? vlSelfRef.image_window_nm__DOT__pixel_window[0U]
                       [(3U & ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c))]
                        : 0U);
                __VdlyDim0__image_window_nm__DOT__pixel_window__v1 
                    = (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c);
                vlSelfRef.__VdlyCommitQueueimage_window_nm__DOT__pixel_window.enqueue(__VdlyVal__image_window_nm__DOT__pixel_window__v1, 0U, (IData)(__VdlyDim0__image_window_nm__DOT__pixel_window__v1));
            }
            vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c 
                = ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c);
        }
        __VdlyVal__image_window_nm__DOT__pixel_window__v2 
            = vlSelfRef.image_window_nm__DOT__line_buffer[3U]
            [vlSelfRef.image_window_nm__DOT__x_count];
        vlSelfRef.__VdlyCommitQueueimage_window_nm__DOT__pixel_window.enqueue(__VdlyVal__image_window_nm__DOT__pixel_window__v2, 0U, 2U);
    }
    if (vlSelfRef.image_window_nm__DOT__reset) {
        vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c = 0U;
        while (VL_GTS_III(32, 3U, vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c))))) {
                __VdlyDim0__image_window_nm__DOT__pixel_window__v3 
                    = (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c);
                vlSelfRef.__VdlyCommitQueueimage_window_nm__DOT__pixel_window.enqueue(0U, 1U, (IData)(__VdlyDim0__image_window_nm__DOT__pixel_window__v3));
            }
            vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c 
                = ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c);
        }
    } else if (vlSelfRef.image_window_nm__DOT__pixel_valid) {
        vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c = 0U;
        while (VL_GTS_III(32, 2U, vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c))))) {
                __VdlyVal__image_window_nm__DOT__pixel_window__v4 
                    = ((2U >= (3U & ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c)))
                        ? vlSelfRef.image_window_nm__DOT__pixel_window[1U]
                       [(3U & ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c))]
                        : 0U);
                __VdlyDim0__image_window_nm__DOT__pixel_window__v4 
                    = (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c);
                vlSelfRef.__VdlyCommitQueueimage_window_nm__DOT__pixel_window.enqueue(__VdlyVal__image_window_nm__DOT__pixel_window__v4, 1U, (IData)(__VdlyDim0__image_window_nm__DOT__pixel_window__v4));
            }
            vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c 
                = ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c);
        }
        __VdlyVal__image_window_nm__DOT__pixel_window__v5 
            = vlSelfRef.image_window_nm__DOT__line_buffer[2U]
            [vlSelfRef.image_window_nm__DOT__x_count];
        vlSelfRef.__VdlyCommitQueueimage_window_nm__DOT__pixel_window.enqueue(__VdlyVal__image_window_nm__DOT__pixel_window__v5, 1U, 2U);
    }
    if (vlSelfRef.image_window_nm__DOT__reset) {
        vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c = 0U;
        while (VL_GTS_III(32, 3U, vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c))))) {
                __VdlyDim0__image_window_nm__DOT__pixel_window__v6 
                    = (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c);
                vlSelfRef.__VdlyCommitQueueimage_window_nm__DOT__pixel_window.enqueue(0U, 2U, (IData)(__VdlyDim0__image_window_nm__DOT__pixel_window__v6));
            }
            vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c 
                = ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c);
        }
    } else if (vlSelfRef.image_window_nm__DOT__pixel_valid) {
        vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c = 0U;
        while (VL_GTS_III(32, 2U, vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c))))) {
                __VdlyVal__image_window_nm__DOT__pixel_window__v7 
                    = ((2U >= (3U & ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c)))
                        ? vlSelfRef.image_window_nm__DOT__pixel_window[2U]
                       [(3U & ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c))]
                        : 0U);
                __VdlyDim0__image_window_nm__DOT__pixel_window__v7 
                    = (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c);
                vlSelfRef.__VdlyCommitQueueimage_window_nm__DOT__pixel_window.enqueue(__VdlyVal__image_window_nm__DOT__pixel_window__v7, 2U, (IData)(__VdlyDim0__image_window_nm__DOT__pixel_window__v7));
            }
            vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c 
                = ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c);
        }
        __VdlyVal__image_window_nm__DOT__pixel_window__v8 
            = vlSelfRef.image_window_nm__DOT__line_buffer[1U]
            [vlSelfRef.image_window_nm__DOT__x_count];
        vlSelfRef.__VdlyCommitQueueimage_window_nm__DOT__pixel_window.enqueue(__VdlyVal__image_window_nm__DOT__pixel_window__v8, 2U, 2U);
    }
    if (vlSelfRef.image_window_nm__DOT__reset) {
        vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c = 0U;
        while (VL_GTS_III(32, 3U, vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c))))) {
                __VdlyDim0__image_window_nm__DOT__pixel_window__v9 
                    = (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c);
                vlSelfRef.__VdlyCommitQueueimage_window_nm__DOT__pixel_window.enqueue(0U, 3U, (IData)(__VdlyDim0__image_window_nm__DOT__pixel_window__v9));
            }
            vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c 
                = ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c);
        }
    } else if (vlSelfRef.image_window_nm__DOT__pixel_valid) {
        vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c = 0U;
        while (VL_GTS_III(32, 2U, vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c)) {
            if (VL_LIKELY(((2U >= (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c))))) {
                __VdlyVal__image_window_nm__DOT__pixel_window__v10 
                    = ((2U >= (3U & ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c)))
                        ? vlSelfRef.image_window_nm__DOT__pixel_window[3U]
                       [(3U & ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c))]
                        : 0U);
                __VdlyDim0__image_window_nm__DOT__pixel_window__v10 
                    = (3U & vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c);
                vlSelfRef.__VdlyCommitQueueimage_window_nm__DOT__pixel_window.enqueue(__VdlyVal__image_window_nm__DOT__pixel_window__v10, 3U, (IData)(__VdlyDim0__image_window_nm__DOT__pixel_window__v10));
            }
            vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c 
                = ((IData)(1U) + vlSelfRef.image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c);
        }
        __VdlyVal__image_window_nm__DOT__pixel_window__v11 
            = vlSelfRef.image_window_nm__DOT__line_buffer[0U]
            [vlSelfRef.image_window_nm__DOT__x_count];
        vlSelfRef.__VdlyCommitQueueimage_window_nm__DOT__pixel_window.enqueue(__VdlyVal__image_window_nm__DOT__pixel_window__v11, 3U, 2U);
    }
    if (vlSelfRef.image_window_nm__DOT__reset) {
        vlSelfRef.__Vdly__image_window_nm__DOT__x_count = 0U;
        __Vdly__image_window_nm__DOT__y_count = 0U;
        vlSelfRef.image_window_nm__DOT__window_valid = 0U;
    } else {
        vlSelfRef.image_window_nm__DOT__window_valid = 0U;
        if (vlSelfRef.image_window_nm__DOT__pixel_valid) {
            if ((0x0fU == (IData)(vlSelfRef.image_window_nm__DOT__x_count))) {
                __Vdly__image_window_nm__DOT__y_count 
                    = ((0x0bU == (IData)(vlSelfRef.image_window_nm__DOT__y_count))
                        ? 0U : (0x0000000fU & ((IData)(1U) 
                                               + (IData)(vlSelfRef.image_window_nm__DOT__y_count))));
                vlSelfRef.__Vdly__image_window_nm__DOT__x_count = 0U;
            } else {
                vlSelfRef.__Vdly__image_window_nm__DOT__x_count 
                    = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.image_window_nm__DOT__x_count)));
            }
            if (((IData)(vlSelfRef.image_window_nm__DOT__horizontal_valid) 
                 & (IData)(vlSelfRef.image_window_nm__DOT__vertical_valid))) {
                vlSelfRef.image_window_nm__DOT__window_valid = 1U;
            }
        }
    }
    vlSelfRef.__VdlyCommitQueueimage_window_nm__DOT__pixel_window.commit(vlSelfRef.image_window_nm__DOT__pixel_window);
    vlSelfRef.image_window_nm__DOT__y_count = __Vdly__image_window_nm__DOT__y_count;
    vlSelfRef.pixel_window = vlSelfRef.image_window_nm__DOT__pixel_window;
    vlSelfRef.image_window_nm__DOT__vertical_valid 
        = (4U <= (IData)(vlSelfRef.image_window_nm__DOT__y_count));
    vlSelfRef.window_valid = vlSelfRef.image_window_nm__DOT__window_valid;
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
