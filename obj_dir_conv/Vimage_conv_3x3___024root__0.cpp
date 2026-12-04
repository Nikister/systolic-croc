// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vimage_conv_3x3.h for the primary calling header

#include "Vimage_conv_3x3__pch.h"

void Vimage_conv_3x3___024root___eval_sample(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_sample\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vimage_conv_3x3___024root___eval_triggers_vec__ico(Vimage_conv_3x3___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_conv_3x3___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vimage_conv_3x3___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 2> &in);
void Vimage_conv_3x3___024root___eval_body__ico(Vimage_conv_3x3___024root* vlSelf);

bool Vimage_conv_3x3___024root___eval_ico(Vimage_conv_3x3___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_ico\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    vlSelfRef.__VicoTriggered[1U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[1U]) 
                                     | (IData)((IData)(firstIteration)));
    Vimage_conv_3x3___024root___eval_triggers_vec__ico(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vimage_conv_3x3___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = Vimage_conv_3x3___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        Vimage_conv_3x3___024root___eval_body__ico(vlSelf);
    }
    return (__VicoExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_conv_3x3___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
void Vimage_conv_3x3___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vimage_conv_3x3___024root___eval_act(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_act\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((((IData)(vlSelfRef.reset) 
                                                           & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__reset__1))) 
                                                          << 1U) 
                                                         | ((IData)(vlSelfRef.clk) 
                                                            & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__1))))));
        vlSelfRef.__Vtrigprevexpr___TOP__clk__1 = vlSelfRef.clk;
        vlSelfRef.__Vtrigprevexpr___TOP__reset__1 = vlSelfRef.reset;
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vimage_conv_3x3___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vimage_conv_3x3___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

bool Vimage_conv_3x3___024root___eval_inact(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_inact\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vimage_conv_3x3___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vimage_conv_3x3___024root___nba_sequent__TOP__1(Vimage_conv_3x3___024root* vlSelf);
void Vimage_conv_3x3___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vimage_conv_3x3___024root___eval_nba(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_nba\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vimage_conv_3x3___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    vlSelfRef.__VdlySet__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1__v0 = 0U;
                    vlSelfRef.__VdlySet__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2__v0 = 0U;
                    if (((~ (IData)(vlSelfRef.reset)) 
                         & (IData)(vlSelfRef.pixel_valid))) {
                        vlSelfRef.__VdlyVal__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1__v0 
                            = vlSelfRef.pixel_in;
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
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vimage_conv_3x3___024root___nba_sequent__TOP__1(vlSelf);
            }
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__2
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
        }
        Vimage_conv_3x3___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vimage_conv_3x3___024root___eval_obs(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_obs\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vimage_conv_3x3___024root___eval_react(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_react\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vimage_conv_3x3___024root___eval_postponed(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_postponed\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vimage_conv_3x3___024root___eval_triggers_vec__ico(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_triggers_vec__ico\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = (QData)((IData)(
                                                    (((((IData)(vlSelfRef.coeff_22) 
                                                        != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__coeff_22__0)) 
                                                       << 0x0000000cU) 
                                                      | ((((((IData)(vlSelfRef.coeff_21) 
                                                             != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__coeff_21__0)) 
                                                            << 3U) 
                                                           | (((IData)(vlSelfRef.coeff_20) 
                                                               != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__coeff_20__0)) 
                                                              << 2U)) 
                                                          | ((((IData)(vlSelfRef.coeff_12) 
                                                               != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__coeff_12__0)) 
                                                              << 1U) 
                                                             | ((IData)(vlSelfRef.coeff_11) 
                                                                != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__coeff_11__0)))) 
                                                         << 8U)) 
                                                     | (((((((IData)(vlSelfRef.coeff_10) 
                                                             != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__coeff_10__0)) 
                                                            << 3U) 
                                                           | (((IData)(vlSelfRef.coeff_02) 
                                                               != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__coeff_02__0)) 
                                                              << 2U)) 
                                                          | ((((IData)(vlSelfRef.coeff_01) 
                                                               != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__coeff_01__0)) 
                                                              << 1U) 
                                                             | ((IData)(vlSelfRef.coeff_00) 
                                                                != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__coeff_00__0)))) 
                                                         << 4U) 
                                                        | (((((IData)(vlSelfRef.pixel_in) 
                                                              != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__pixel_in__0)) 
                                                             << 3U) 
                                                            | (((IData)(vlSelfRef.pixel_valid) 
                                                                != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__pixel_valid__0)) 
                                                               << 2U)) 
                                                           | ((((IData)(vlSelfRef.reset) 
                                                                != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__reset__0)) 
                                                               << 1U) 
                                                              | ((IData)(vlSelfRef.clk) 
                                                                 != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0))))))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__reset__0 = vlSelfRef.reset;
    vlSelfRef.__Vtrigprevexpr___TOP__pixel_valid__0 
        = vlSelfRef.pixel_valid;
    vlSelfRef.__Vtrigprevexpr___TOP__pixel_in__0 = vlSelfRef.pixel_in;
    vlSelfRef.__Vtrigprevexpr___TOP__coeff_00__0 = vlSelfRef.coeff_00;
    vlSelfRef.__Vtrigprevexpr___TOP__coeff_01__0 = vlSelfRef.coeff_01;
    vlSelfRef.__Vtrigprevexpr___TOP__coeff_02__0 = vlSelfRef.coeff_02;
    vlSelfRef.__Vtrigprevexpr___TOP__coeff_10__0 = vlSelfRef.coeff_10;
    vlSelfRef.__Vtrigprevexpr___TOP__coeff_11__0 = vlSelfRef.coeff_11;
    vlSelfRef.__Vtrigprevexpr___TOP__coeff_12__0 = vlSelfRef.coeff_12;
    vlSelfRef.__Vtrigprevexpr___TOP__coeff_20__0 = vlSelfRef.coeff_20;
    vlSelfRef.__Vtrigprevexpr___TOP__coeff_21__0 = vlSelfRef.coeff_21;
    vlSelfRef.__Vtrigprevexpr___TOP__coeff_22__0 = vlSelfRef.coeff_22;
    if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__VicoDidInit)))))) {
        vlSelfRef.__VicoDidInit = 1U;
        vlSelfRef.__VicoTriggered[0U] = (1ULL | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (2ULL | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (4ULL | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (8ULL | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000010ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000020ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000040ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000080ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000100ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000200ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000400ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000000800ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
        vlSelfRef.__VicoTriggered[0U] = (0x0000000000001000ULL 
                                         | vlSelfRef.__VicoTriggered[0U]);
    }
}

bool Vimage_conv_3x3___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 2> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___trigger_anySet__ico\n"); );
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

void Vimage_conv_3x3___024root___eval_body__ico(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_body__ico\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((0x0000000000000010ULL & vlSelfRef.__VicoTriggered[0U])) {
        {
            // Inlined CFunc: _ico_sequent__TOP__0
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.coeff_00) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.coeff_00)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_left)));
        }
    }
    if ((0x0000000000000020ULL & vlSelfRef.__VicoTriggered[0U])) {
        {
            // Inlined CFunc: _ico_sequent__TOP__1
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.coeff_01) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.coeff_01)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_01_d1)));
        }
    }
    if ((0x0000000000000040ULL & vlSelfRef.__VicoTriggered[0U])) {
        {
            // Inlined CFunc: _ico_sequent__TOP__2
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.coeff_02) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.coeff_02)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d2)));
        }
    }
    if ((0x0000000000000080ULL & vlSelfRef.__VicoTriggered[0U])) {
        {
            // Inlined CFunc: _ico_sequent__TOP__3
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.coeff_10) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.coeff_10)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_left)));
        }
    }
    if ((0x0000000000000100ULL & vlSelfRef.__VicoTriggered[0U])) {
        {
            // Inlined CFunc: _ico_sequent__TOP__4
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.coeff_11) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.coeff_11)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_11_d1)));
        }
    }
    if ((0x0000000000000200ULL & vlSelfRef.__VicoTriggered[0U])) {
        {
            // Inlined CFunc: _ico_sequent__TOP__5
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.coeff_12) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.coeff_12)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d2)));
        }
    }
    if ((0x0000000000000400ULL & vlSelfRef.__VicoTriggered[0U])) {
        {
            // Inlined CFunc: _ico_sequent__TOP__6
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.coeff_20) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.coeff_20)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_left)));
        }
    }
    if ((0x0000000000000800ULL & vlSelfRef.__VicoTriggered[0U])) {
        {
            // Inlined CFunc: _ico_sequent__TOP__7
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.coeff_21) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.coeff_21)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_21_d1)));
        }
    }
    if ((0x0000000000001000ULL & vlSelfRef.__VicoTriggered[0U])) {
        {
            // Inlined CFunc: _ico_sequent__TOP__8
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.coeff_22) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.coeff_22)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d2)));
        }
    }
}

bool Vimage_conv_3x3___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___trigger_anySet__act\n"); );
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

void Vimage_conv_3x3___024root___nba_sequent__TOP__1(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___nba_sequent__TOP__1\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
    if (vlSelfRef.reset) {
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d2 = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_21_d1 = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_left = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d2 = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d2 = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_01_d1 = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_11_d1 = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_left = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_left = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__final_sum = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_2 = 0U;
    } else {
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d2 
            = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d1;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_21_d1 
            = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_middle;
        if (vlSelfRef.pixel_valid) {
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_left 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_middle;
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_left 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_middle;
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_left 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_middle;
        }
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d2 
            = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d1;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d2 
            = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d1;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_01_d1 
            = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_middle;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_11_d1 
            = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_middle;
        if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_1) {
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_2 = 1U;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__final_sum 
                = (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_01 
                   + vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_2);
        } else {
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_2 = 0U;
        }
    }
    vlSelfRef.result = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__final_sum;
    vlSelfRef.result_valid = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_2;
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_1 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_02));
    if (vlSelfRef.reset) {
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d1 = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_middle = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d1 = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d1 = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_middle = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_middle = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_2 = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_01 = 0U;
    } else {
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d1 
            = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_right;
        if (vlSelfRef.pixel_valid) {
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_middle 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_right;
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_middle 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_right;
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_middle 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_right;
        }
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d1 
            = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_right;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d1 
            = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_right;
        if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_02) {
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_2 
                = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_22;
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_01 
                = (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_02 
                   + vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_12);
        }
    }
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_02 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_01));
    if (vlSelfRef.reset) {
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_right = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_22 = 0U;
    } else {
        if (vlSelfRef.pixel_valid) {
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_right 
                = vlSelfRef.pixel_in;
        }
        if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_21) {
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_22 
                = (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_21 
                   + (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product 
                                         >> 0x10U)))) 
                       << 0x00000011U) | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product));
        }
    }
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.coeff_22) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.coeff_22)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d2)));
    if (vlSelfRef.reset) {
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_12 = 0U;
    } else if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_11) {
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_12 
            = (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_11 
               + (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product 
                                     >> 0x10U)))) << 0x00000011U) 
                  | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product));
    }
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.coeff_12) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.coeff_12)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d2)));
    if (vlSelfRef.reset) {
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_02 = 0U;
    } else if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_01) {
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_02 
            = (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_01 
               + (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product 
                                     >> 0x10U)))) << 0x00000011U) 
                  | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product));
    }
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.coeff_02) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.coeff_02)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d2)));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_21 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_20));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_11 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_10));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_01 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_00));
    if (vlSelfRef.reset) {
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_21 = 0U;
    } else if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_20) {
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_21 
            = (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_20 
               + (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product 
                                     >> 0x10U)))) << 0x00000011U) 
                  | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product));
    }
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.coeff_21) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.coeff_21)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_21_d1)));
    if (vlSelfRef.reset) {
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_11 = 0U;
    } else if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_10) {
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_11 
            = (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_10 
               + (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product 
                                     >> 0x10U)))) << 0x00000011U) 
                  | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product));
    }
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.coeff_11) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.coeff_11)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_11_d1)));
    if (vlSelfRef.reset) {
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_01 = 0U;
    } else if (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_00) {
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_01 
            = (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_00 
               + (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product 
                                     >> 0x10U)))) << 0x00000011U) 
                  | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product));
    }
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.coeff_01) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.coeff_01)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_01_d1)));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_20 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.image_conv_3x3__DOT__window_valid));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_10 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.image_conv_3x3__DOT__window_valid));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_00 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && (IData)(vlSelfRef.image_conv_3x3__DOT__window_valid));
    if (vlSelfRef.reset) {
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_20 = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_10 = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_00 = 0U;
        __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count = 0U;
        __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_right = 0U;
        vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_right = 0U;
        vlSelfRef.image_conv_3x3__DOT__window_valid = 0U;
    } else {
        if (vlSelfRef.image_conv_3x3__DOT__window_valid) {
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_20 
                = (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product 
                                      >> 0x10U)))) 
                    << 0x00000011U) | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product);
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_10 
                = (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product 
                                      >> 0x10U)))) 
                    << 0x00000011U) | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product);
            vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_00 
                = (((- (IData)((1U & (vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product 
                                      >> 0x10U)))) 
                    << 0x00000011U) | vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product);
        }
        vlSelfRef.image_conv_3x3__DOT__window_valid = 0U;
        if (vlSelfRef.pixel_valid) {
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_right 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2
                [vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count];
            vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_right 
                = vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1
                [vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count];
            if (((2U <= (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count)) 
                 & (2U <= (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count)))) {
                vlSelfRef.image_conv_3x3__DOT__window_valid = 1U;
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
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.coeff_20) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.coeff_20)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_left)));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.coeff_10) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.coeff_10)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_left)));
    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.coeff_00) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.coeff_00)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_left)));
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count 
        = __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count;
    vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count 
        = __Vdly__image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count;
}

void Vimage_conv_3x3___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vimage_conv_3x3___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___trigger_clear__act\n"); );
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
void Vimage_conv_3x3___024root___eval_debug_assertions(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_debug_assertions\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
