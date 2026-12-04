// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vimage_window_3x3_tb.h for the primary calling header

#include "Vimage_window_3x3_tb__pch.h"

VlCoroutine Vimage_window_3x3_tb___024root___eval_initial__TOP__Vtiming__0(Vimage_window_3x3_tb___024root* vlSelf);
VlCoroutine Vimage_window_3x3_tb___024root___eval_initial__TOP__Vtiming__1(Vimage_window_3x3_tb___024root* vlSelf);

void Vimage_window_3x3_tb___024root___eval_initial(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_initial\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vimage_window_3x3_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vimage_window_3x3_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vimage_window_3x3_tb___024root___eval_sample(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_sample\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_window_3x3_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vimage_window_3x3_tb___024root___eval_ico(Vimage_window_3x3_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_ico\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vimage_window_3x3_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vimage_window_3x3_tb___024root___timing_ready(Vimage_window_3x3_tb___024root* vlSelf);
void Vimage_window_3x3_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_window_3x3_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vimage_window_3x3_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vimage_window_3x3_tb___024root___timing_resume(Vimage_window_3x3_tb___024root* vlSelf);

bool Vimage_window_3x3_tb___024root___eval_act(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_act\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        (((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                           << 3U) 
                                                          | (((~ (IData)(vlSelfRef.image_window_3x3_tb__DOT__clk)) 
                                                              & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__clk__0)) 
                                                             << 2U)) 
                                                         | ((((IData)(vlSelfRef.image_window_3x3_tb__DOT__reset) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__reset__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.image_window_3x3_tb__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__clk__0 
            = vlSelfRef.image_window_3x3_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__reset__0 
            = vlSelfRef.image_window_3x3_tb__DOT__reset;
    }
    Vimage_window_3x3_tb___024root___timing_ready(vlSelf);
    Vimage_window_3x3_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vimage_window_3x3_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vimage_window_3x3_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vimage_window_3x3_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vimage_window_3x3_tb___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vimage_window_3x3_tb___024root___eval_inact(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_inact\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("verilator/tutorial/image_window_3x3_tb.sv", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vimage_window_3x3_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vimage_window_3x3_tb___024root___eval_nba(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_nba\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vimage_window_3x3_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    vlSelfRef.__VdlySet__image_window_3x3_tb__DOT__dut__DOT__line_buffer_1__v0 = 0U;
                    vlSelfRef.__VdlySet__image_window_3x3_tb__DOT__dut__DOT__line_buffer_2__v0 = 0U;
                    if (((~ (IData)(vlSelfRef.image_window_3x3_tb__DOT__reset)) 
                         & (IData)(vlSelfRef.image_window_3x3_tb__DOT__pixel_valid))) {
                        vlSelfRef.__VdlyVal__image_window_3x3_tb__DOT__dut__DOT__line_buffer_1__v0 
                            = vlSelfRef.image_window_3x3_tb__DOT__pixel_in;
                        vlSelfRef.__VdlyDim0__image_window_3x3_tb__DOT__dut__DOT__line_buffer_1__v0 
                            = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__x_count;
                        vlSelfRef.__VdlySet__image_window_3x3_tb__DOT__dut__DOT__line_buffer_1__v0 = 1U;
                        vlSelfRef.__VdlyVal__image_window_3x3_tb__DOT__dut__DOT__line_buffer_2__v0 
                            = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__line_buffer_1
                            [vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__x_count];
                        vlSelfRef.__VdlyDim0__image_window_3x3_tb__DOT__dut__DOT__line_buffer_2__v0 
                            = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__x_count;
                        vlSelfRef.__VdlySet__image_window_3x3_tb__DOT__dut__DOT__line_buffer_2__v0 = 1U;
                    }
                }
            }
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__1
                    CData/*4:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__image_window_3x3_tb__DOT__dut__DOT__x_count;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__image_window_3x3_tb__DOT__dut__DOT__x_count = 0;
                    CData/*4:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__image_window_3x3_tb__DOT__dut__DOT__y_count;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__image_window_3x3_tb__DOT__dut__DOT__y_count = 0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__image_window_3x3_tb__DOT__dut__DOT__x_count 
                        = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__x_count;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__image_window_3x3_tb__DOT__dut__DOT__y_count 
                        = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__y_count;
                    if (vlSelfRef.image_window_3x3_tb__DOT__reset) {
                        vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__bottom_left = 0U;
                        vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__top_left = 0U;
                        vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__middle_left = 0U;
                        vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__bottom_middle = 0U;
                        vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__top_middle = 0U;
                        vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__middle_middle = 0U;
                        vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__bottom_right = 0U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__image_window_3x3_tb__DOT__dut__DOT__x_count = 0U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__image_window_3x3_tb__DOT__dut__DOT__y_count = 0U;
                        vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__top_right = 0U;
                        vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__middle_right = 0U;
                        vlSelfRef.image_window_3x3_tb__DOT__window_valid = 0U;
                    } else {
                        vlSelfRef.image_window_3x3_tb__DOT__window_valid = 0U;
                        if (vlSelfRef.image_window_3x3_tb__DOT__pixel_valid) {
                            vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__bottom_left 
                                = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__bottom_middle;
                            vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__top_left 
                                = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__top_middle;
                            vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__middle_left 
                                = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__middle_middle;
                            vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__bottom_middle 
                                = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__bottom_right;
                            vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__top_middle 
                                = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__top_right;
                            vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__middle_middle 
                                = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__middle_right;
                            vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__bottom_right 
                                = vlSelfRef.image_window_3x3_tb__DOT__pixel_in;
                            vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__top_right 
                                = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__line_buffer_2
                                [vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__x_count];
                            vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__middle_right 
                                = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__line_buffer_1
                                [vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__x_count];
                            if (((2U <= (IData)(vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__x_count)) 
                                 & (2U <= (IData)(vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__y_count)))) {
                                vlSelfRef.image_window_3x3_tb__DOT__window_valid = 1U;
                            }
                            if ((0x1fU == (IData)(vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__x_count))) {
                                __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__image_window_3x3_tb__DOT__dut__DOT__y_count 
                                    = ((0x1fU == (IData)(vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__y_count))
                                        ? 0U : (0x0000001fU 
                                                & ((IData)(1U) 
                                                   + (IData)(vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__y_count))));
                                __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__image_window_3x3_tb__DOT__dut__DOT__x_count = 0U;
                            } else {
                                __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__image_window_3x3_tb__DOT__dut__DOT__x_count 
                                    = (0x0000001fU 
                                       & ((IData)(1U) 
                                          + (IData)(vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__x_count)));
                            }
                        }
                    }
                    vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__y_count 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__image_window_3x3_tb__DOT__dut__DOT__y_count;
                    vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__x_count 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__image_window_3x3_tb__DOT__dut__DOT__x_count;
                }
            }
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__2
                    if (vlSelfRef.__VdlySet__image_window_3x3_tb__DOT__dut__DOT__line_buffer_2__v0) {
                        vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__line_buffer_2[vlSelfRef.__VdlyDim0__image_window_3x3_tb__DOT__dut__DOT__line_buffer_2__v0] 
                            = vlSelfRef.__VdlyVal__image_window_3x3_tb__DOT__dut__DOT__line_buffer_2__v0;
                    }
                    if (vlSelfRef.__VdlySet__image_window_3x3_tb__DOT__dut__DOT__line_buffer_1__v0) {
                        vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__line_buffer_1[vlSelfRef.__VdlyDim0__image_window_3x3_tb__DOT__dut__DOT__line_buffer_1__v0] 
                            = vlSelfRef.__VdlyVal__image_window_3x3_tb__DOT__dut__DOT__line_buffer_1__v0;
                    }
                }
            }
        }
        Vimage_window_3x3_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vimage_window_3x3_tb___024root___eval_obs(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_obs\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vimage_window_3x3_tb___024root___eval_react(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_react\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vimage_window_3x3_tb___024root___eval_postponed(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_postponed\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vimage_window_3x3_tb___024root____VbeforeTrig_h5eec6844__0(Vimage_window_3x3_tb___024root* vlSelf, const char* __VeventDescription);
void Vimage_window_3x3_tb___024root____VbeforeTrig_h5eec6903__0(Vimage_window_3x3_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vimage_window_3x3_tb___024root___eval_initial__TOP__Vtiming__0(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ image_window_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    image_window_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ image_window_3x3_tb__DOT__unnamedblk1__DOT__y;
    image_window_3x3_tb__DOT__unnamedblk1__DOT__y = 0;
    CData/*7:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__0__Vfuncout;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__0__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__0__x;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__0__x = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__0__y;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__0__y = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_window__1__x;
    __Vtask_image_window_3x3_tb__DOT__check_window__1__x = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_window__1__y;
    __Vtask_image_window_3x3_tb__DOT__check_window__1__y = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_8__image_pixel;
    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_8__image_pixel = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_7__image_pixel;
    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_7__image_pixel = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_6__image_pixel;
    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_6__image_pixel = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_5__image_pixel;
    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_5__image_pixel = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_4__image_pixel;
    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_4__image_pixel = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_3__image_pixel;
    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_3__image_pixel = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_2__image_pixel;
    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_2__image_pixel = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_1__image_pixel;
    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_1__image_pixel = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_0__image_pixel;
    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_0__image_pixel = 0;
    CData/*7:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__2__Vfuncout;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__2__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__2__x;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__2__x = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__2__y;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__2__y = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__3__actual;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__3__actual = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__3__expected;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__3__expected = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__3__window_x;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__3__window_x = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__3__window_y;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__3__window_y = 0;
    CData/*7:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__4__Vfuncout;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__4__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__4__x;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__4__x = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__4__y;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__4__y = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__5__actual;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__5__actual = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__5__expected;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__5__expected = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__5__window_x;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__5__window_x = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__5__window_y;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__5__window_y = 0;
    CData/*7:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__6__Vfuncout;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__6__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__6__x;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__6__x = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__6__y;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__6__y = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__7__actual;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__7__actual = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__7__expected;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__7__expected = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__7__window_x;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__7__window_x = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__7__window_y;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__7__window_y = 0;
    CData/*7:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__8__Vfuncout;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__8__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__8__x;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__8__x = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__8__y;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__8__y = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__9__actual;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__9__actual = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__9__expected;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__9__expected = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__9__window_x;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__9__window_x = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__9__window_y;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__9__window_y = 0;
    CData/*7:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__10__Vfuncout;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__10__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__10__x;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__10__x = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__10__y;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__10__y = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__11__actual;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__11__actual = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__11__expected;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__11__expected = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__11__window_x;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__11__window_x = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__11__window_y;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__11__window_y = 0;
    CData/*7:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__12__Vfuncout;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__12__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__12__x;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__12__x = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__12__y;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__12__y = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__13__actual;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__13__actual = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__13__expected;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__13__expected = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__13__window_x;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__13__window_x = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__13__window_y;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__13__window_y = 0;
    CData/*7:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__14__Vfuncout;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__14__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__14__x;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__14__x = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__14__y;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__14__y = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__15__actual;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__15__actual = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__15__expected;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__15__expected = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__15__window_x;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__15__window_x = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__15__window_y;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__15__window_y = 0;
    CData/*7:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__16__Vfuncout;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__16__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__16__x;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__16__x = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__16__y;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__16__y = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__17__actual;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__17__actual = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__17__expected;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__17__expected = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__17__window_x;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__17__window_x = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__17__window_y;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__17__window_y = 0;
    CData/*7:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__18__Vfuncout;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__18__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__18__x;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__18__x = 0;
    IData/*31:0*/ __Vfunc_image_window_3x3_tb__DOT__image_pixel__18__y;
    __Vfunc_image_window_3x3_tb__DOT__image_pixel__18__y = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__19__actual;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__19__actual = 0;
    CData/*7:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__19__expected;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__19__expected = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__19__window_x;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__19__window_x = 0;
    IData/*31:0*/ __Vtask_image_window_3x3_tb__DOT__check_pixel__19__window_y;
    __Vtask_image_window_3x3_tb__DOT__check_pixel__19__window_y = 0;
    // Body
    VL_WRITEF_NX("Starting 32x32 image-window generator test...\n",0);
    image_window_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    while (VL_LTS_III(32, 0U, image_window_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vimage_window_3x3_tb___024root____VbeforeTrig_h5eec6844__0(vlSelf, 
                                                                   "@(posedge image_window_3x3_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h5eec6844__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge image_window_3x3_tb.clk)", 
                                                             "verilator/tutorial/image_window_3x3_tb.sv", 
                                                             74);
        image_window_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (image_window_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    Vimage_window_3x3_tb___024root____VbeforeTrig_h5eec6903__0(vlSelf, 
                                                               "@(negedge image_window_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h5eec6903__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge image_window_3x3_tb.clk)", 
                                                         "verilator/tutorial/image_window_3x3_tb.sv", 
                                                         75);
    vlSelfRef.image_window_3x3_tb__DOT__reset = 0U;
    image_window_3x3_tb__DOT__unnamedblk1__DOT__y = 0U;
    while (VL_GTS_III(32, 0x00000020U, image_window_3x3_tb__DOT__unnamedblk1__DOT__y)) {
        vlSelfRef.image_window_3x3_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x = 0U;
        while (VL_GTS_III(32, 0x00000020U, vlSelfRef.image_window_3x3_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x)) {
            Vimage_window_3x3_tb___024root____VbeforeTrig_h5eec6903__0(vlSelf, 
                                                                       "@(negedge image_window_3x3_tb.clk)");
            co_await vlSelfRef.__VtrigSched_h5eec6903__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge image_window_3x3_tb.clk)", 
                                                                 "verilator/tutorial/image_window_3x3_tb.sv", 
                                                                 81);
            vlSelfRef.image_window_3x3_tb__DOT__pixel_valid = 1U;
            __Vfunc_image_window_3x3_tb__DOT__image_pixel__0__y 
                = image_window_3x3_tb__DOT__unnamedblk1__DOT__y;
            __Vfunc_image_window_3x3_tb__DOT__image_pixel__0__x 
                = vlSelfRef.image_window_3x3_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x;
            __Vfunc_image_window_3x3_tb__DOT__image_pixel__0__Vfuncout = 0;
            __Vfunc_image_window_3x3_tb__DOT__image_pixel__0__Vfuncout 
                = (0x000000ffU & (VL_MULS_III(32, (IData)(7U), __Vfunc_image_window_3x3_tb__DOT__image_pixel__0__x) 
                                  + VL_MULS_III(32, (IData)(0x0000000dU), __Vfunc_image_window_3x3_tb__DOT__image_pixel__0__y)));
            vlSelfRef.image_window_3x3_tb__DOT__pixel_in 
                = __Vfunc_image_window_3x3_tb__DOT__image_pixel__0__Vfuncout;
            Vimage_window_3x3_tb___024root____VbeforeTrig_h5eec6844__0(vlSelf, 
                                                                       "@(posedge image_window_3x3_tb.clk)");
            co_await vlSelfRef.__VtrigSched_h5eec6844__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge image_window_3x3_tb.clk)", 
                                                                 "verilator/tutorial/image_window_3x3_tb.sv", 
                                                                 85);
            co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                                 nullptr, 
                                                 "verilator/tutorial/image_window_3x3_tb.sv", 
                                                 86);
            if ((VL_LTES_III(32, 2U, vlSelfRef.image_window_3x3_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x) 
                 & VL_LTES_III(32, 2U, image_window_3x3_tb__DOT__unnamedblk1__DOT__y))) {
                if (VL_LIKELY((vlSelfRef.image_window_3x3_tb__DOT__window_valid))) {
                    vlSelfRef.image_window_3x3_tb__DOT__window_count 
                        = ((IData)(1U) + vlSelfRef.image_window_3x3_tb__DOT__window_count);
                    __Vtask_image_window_3x3_tb__DOT__check_window__1__y 
                        = image_window_3x3_tb__DOT__unnamedblk1__DOT__y;
                    __Vtask_image_window_3x3_tb__DOT__check_window__1__x 
                        = vlSelfRef.image_window_3x3_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x;
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__2__y 
                        = (__Vtask_image_window_3x3_tb__DOT__check_window__1__y 
                           - (IData)(2U));
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__2__x 
                        = (__Vtask_image_window_3x3_tb__DOT__check_window__1__x 
                           - (IData)(2U));
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__2__Vfuncout = 0;
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__2__Vfuncout 
                        = (0x000000ffU & (VL_MULS_III(32, (IData)(7U), __Vfunc_image_window_3x3_tb__DOT__image_pixel__2__x) 
                                          + VL_MULS_III(32, (IData)(0x0000000dU), __Vfunc_image_window_3x3_tb__DOT__image_pixel__2__y)));
                    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_0__image_pixel 
                        = __Vfunc_image_window_3x3_tb__DOT__image_pixel__2__Vfuncout;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__3__window_y 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__y;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__3__window_x 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__x;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__3__expected 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_0__image_pixel;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__3__actual 
                        = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__top_left;
                    vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__3__pixel_name = "pixel_00"s;
                    if (VL_UNLIKELY((((IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__3__actual) 
                                      != (IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__3__expected))))) {
                        VL_WRITEF_NX("ERROR: window ending at (%0d,%0d), %s: got %0d (0x%02x), expected %0d (0x%02x)\n",7
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__3__window_x
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__3__window_y
                                     , 'S',&(vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__3__pixel_name)
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__3__actual)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__3__actual
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__3__expected)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__3__expected);
                        vlSelfRef.image_window_3x3_tb__DOT__error_count 
                            = ((IData)(1U) + vlSelfRef.image_window_3x3_tb__DOT__error_count);
                    }
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__4__y 
                        = (__Vtask_image_window_3x3_tb__DOT__check_window__1__y 
                           - (IData)(2U));
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__4__x 
                        = (__Vtask_image_window_3x3_tb__DOT__check_window__1__x 
                           - (IData)(1U));
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__4__Vfuncout = 0;
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__4__Vfuncout 
                        = (0x000000ffU & (VL_MULS_III(32, (IData)(7U), __Vfunc_image_window_3x3_tb__DOT__image_pixel__4__x) 
                                          + VL_MULS_III(32, (IData)(0x0000000dU), __Vfunc_image_window_3x3_tb__DOT__image_pixel__4__y)));
                    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_1__image_pixel 
                        = __Vfunc_image_window_3x3_tb__DOT__image_pixel__4__Vfuncout;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__5__window_y 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__y;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__5__window_x 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__x;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__5__expected 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_1__image_pixel;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__5__actual 
                        = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__top_middle;
                    vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__5__pixel_name = "pixel_01"s;
                    if (VL_UNLIKELY((((IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__5__actual) 
                                      != (IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__5__expected))))) {
                        VL_WRITEF_NX("ERROR: window ending at (%0d,%0d), %s: got %0d (0x%02x), expected %0d (0x%02x)\n",7
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__5__window_x
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__5__window_y
                                     , 'S',&(vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__5__pixel_name)
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__5__actual)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__5__actual
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__5__expected)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__5__expected);
                        vlSelfRef.image_window_3x3_tb__DOT__error_count 
                            = ((IData)(1U) + vlSelfRef.image_window_3x3_tb__DOT__error_count);
                    }
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__6__y 
                        = (__Vtask_image_window_3x3_tb__DOT__check_window__1__y 
                           - (IData)(2U));
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__6__x 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__x;
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__6__Vfuncout = 0;
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__6__Vfuncout 
                        = (0x000000ffU & (VL_MULS_III(32, (IData)(7U), __Vfunc_image_window_3x3_tb__DOT__image_pixel__6__x) 
                                          + VL_MULS_III(32, (IData)(0x0000000dU), __Vfunc_image_window_3x3_tb__DOT__image_pixel__6__y)));
                    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_2__image_pixel 
                        = __Vfunc_image_window_3x3_tb__DOT__image_pixel__6__Vfuncout;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__7__window_y 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__y;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__7__window_x 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__x;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__7__expected 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_2__image_pixel;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__7__actual 
                        = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__top_right;
                    vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__7__pixel_name = "pixel_02"s;
                    if (VL_UNLIKELY((((IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__7__actual) 
                                      != (IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__7__expected))))) {
                        VL_WRITEF_NX("ERROR: window ending at (%0d,%0d), %s: got %0d (0x%02x), expected %0d (0x%02x)\n",7
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__7__window_x
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__7__window_y
                                     , 'S',&(vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__7__pixel_name)
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__7__actual)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__7__actual
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__7__expected)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__7__expected);
                        vlSelfRef.image_window_3x3_tb__DOT__error_count 
                            = ((IData)(1U) + vlSelfRef.image_window_3x3_tb__DOT__error_count);
                    }
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__8__y 
                        = (__Vtask_image_window_3x3_tb__DOT__check_window__1__y 
                           - (IData)(1U));
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__8__x 
                        = (__Vtask_image_window_3x3_tb__DOT__check_window__1__x 
                           - (IData)(2U));
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__8__Vfuncout = 0;
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__8__Vfuncout 
                        = (0x000000ffU & (VL_MULS_III(32, (IData)(7U), __Vfunc_image_window_3x3_tb__DOT__image_pixel__8__x) 
                                          + VL_MULS_III(32, (IData)(0x0000000dU), __Vfunc_image_window_3x3_tb__DOT__image_pixel__8__y)));
                    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_3__image_pixel 
                        = __Vfunc_image_window_3x3_tb__DOT__image_pixel__8__Vfuncout;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__9__window_y 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__y;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__9__window_x 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__x;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__9__expected 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_3__image_pixel;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__9__actual 
                        = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__middle_left;
                    vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__9__pixel_name = "pixel_10"s;
                    if (VL_UNLIKELY((((IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__9__actual) 
                                      != (IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__9__expected))))) {
                        VL_WRITEF_NX("ERROR: window ending at (%0d,%0d), %s: got %0d (0x%02x), expected %0d (0x%02x)\n",7
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__9__window_x
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__9__window_y
                                     , 'S',&(vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__9__pixel_name)
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__9__actual)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__9__actual
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__9__expected)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__9__expected);
                        vlSelfRef.image_window_3x3_tb__DOT__error_count 
                            = ((IData)(1U) + vlSelfRef.image_window_3x3_tb__DOT__error_count);
                    }
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__10__y 
                        = (__Vtask_image_window_3x3_tb__DOT__check_window__1__y 
                           - (IData)(1U));
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__10__x 
                        = (__Vtask_image_window_3x3_tb__DOT__check_window__1__x 
                           - (IData)(1U));
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__10__Vfuncout = 0;
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__10__Vfuncout 
                        = (0x000000ffU & (VL_MULS_III(32, (IData)(7U), __Vfunc_image_window_3x3_tb__DOT__image_pixel__10__x) 
                                          + VL_MULS_III(32, (IData)(0x0000000dU), __Vfunc_image_window_3x3_tb__DOT__image_pixel__10__y)));
                    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_4__image_pixel 
                        = __Vfunc_image_window_3x3_tb__DOT__image_pixel__10__Vfuncout;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__11__window_y 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__y;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__11__window_x 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__x;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__11__expected 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_4__image_pixel;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__11__actual 
                        = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__middle_middle;
                    vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__11__pixel_name = "pixel_11"s;
                    if (VL_UNLIKELY((((IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__11__actual) 
                                      != (IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__11__expected))))) {
                        VL_WRITEF_NX("ERROR: window ending at (%0d,%0d), %s: got %0d (0x%02x), expected %0d (0x%02x)\n",7
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__11__window_x
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__11__window_y
                                     , 'S',&(vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__11__pixel_name)
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__11__actual)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__11__actual
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__11__expected)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__11__expected);
                        vlSelfRef.image_window_3x3_tb__DOT__error_count 
                            = ((IData)(1U) + vlSelfRef.image_window_3x3_tb__DOT__error_count);
                    }
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__12__y 
                        = (__Vtask_image_window_3x3_tb__DOT__check_window__1__y 
                           - (IData)(1U));
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__12__x 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__x;
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__12__Vfuncout = 0;
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__12__Vfuncout 
                        = (0x000000ffU & (VL_MULS_III(32, (IData)(7U), __Vfunc_image_window_3x3_tb__DOT__image_pixel__12__x) 
                                          + VL_MULS_III(32, (IData)(0x0000000dU), __Vfunc_image_window_3x3_tb__DOT__image_pixel__12__y)));
                    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_5__image_pixel 
                        = __Vfunc_image_window_3x3_tb__DOT__image_pixel__12__Vfuncout;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__13__window_y 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__y;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__13__window_x 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__x;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__13__expected 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_5__image_pixel;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__13__actual 
                        = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__middle_right;
                    vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__13__pixel_name = "pixel_12"s;
                    if (VL_UNLIKELY((((IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__13__actual) 
                                      != (IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__13__expected))))) {
                        VL_WRITEF_NX("ERROR: window ending at (%0d,%0d), %s: got %0d (0x%02x), expected %0d (0x%02x)\n",7
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__13__window_x
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__13__window_y
                                     , 'S',&(vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__13__pixel_name)
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__13__actual)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__13__actual
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__13__expected)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__13__expected);
                        vlSelfRef.image_window_3x3_tb__DOT__error_count 
                            = ((IData)(1U) + vlSelfRef.image_window_3x3_tb__DOT__error_count);
                    }
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__14__y 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__y;
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__14__x 
                        = (__Vtask_image_window_3x3_tb__DOT__check_window__1__x 
                           - (IData)(2U));
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__14__Vfuncout = 0;
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__14__Vfuncout 
                        = (0x000000ffU & (VL_MULS_III(32, (IData)(7U), __Vfunc_image_window_3x3_tb__DOT__image_pixel__14__x) 
                                          + VL_MULS_III(32, (IData)(0x0000000dU), __Vfunc_image_window_3x3_tb__DOT__image_pixel__14__y)));
                    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_6__image_pixel 
                        = __Vfunc_image_window_3x3_tb__DOT__image_pixel__14__Vfuncout;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__15__window_y 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__y;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__15__window_x 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__x;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__15__expected 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_6__image_pixel;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__15__actual 
                        = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__bottom_left;
                    vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__15__pixel_name = "pixel_20"s;
                    if (VL_UNLIKELY((((IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__15__actual) 
                                      != (IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__15__expected))))) {
                        VL_WRITEF_NX("ERROR: window ending at (%0d,%0d), %s: got %0d (0x%02x), expected %0d (0x%02x)\n",7
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__15__window_x
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__15__window_y
                                     , 'S',&(vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__15__pixel_name)
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__15__actual)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__15__actual
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__15__expected)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__15__expected);
                        vlSelfRef.image_window_3x3_tb__DOT__error_count 
                            = ((IData)(1U) + vlSelfRef.image_window_3x3_tb__DOT__error_count);
                    }
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__16__y 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__y;
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__16__x 
                        = (__Vtask_image_window_3x3_tb__DOT__check_window__1__x 
                           - (IData)(1U));
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__16__Vfuncout = 0;
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__16__Vfuncout 
                        = (0x000000ffU & (VL_MULS_III(32, (IData)(7U), __Vfunc_image_window_3x3_tb__DOT__image_pixel__16__x) 
                                          + VL_MULS_III(32, (IData)(0x0000000dU), __Vfunc_image_window_3x3_tb__DOT__image_pixel__16__y)));
                    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_7__image_pixel 
                        = __Vfunc_image_window_3x3_tb__DOT__image_pixel__16__Vfuncout;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__17__window_y 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__y;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__17__window_x 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__x;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__17__expected 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_7__image_pixel;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__17__actual 
                        = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__bottom_middle;
                    vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__17__pixel_name = "pixel_21"s;
                    if (VL_UNLIKELY((((IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__17__actual) 
                                      != (IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__17__expected))))) {
                        VL_WRITEF_NX("ERROR: window ending at (%0d,%0d), %s: got %0d (0x%02x), expected %0d (0x%02x)\n",7
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__17__window_x
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__17__window_y
                                     , 'S',&(vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__17__pixel_name)
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__17__actual)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__17__actual
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__17__expected)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__17__expected);
                        vlSelfRef.image_window_3x3_tb__DOT__error_count 
                            = ((IData)(1U) + vlSelfRef.image_window_3x3_tb__DOT__error_count);
                    }
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__18__y 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__y;
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__18__x 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__x;
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__18__Vfuncout = 0;
                    __Vfunc_image_window_3x3_tb__DOT__image_pixel__18__Vfuncout 
                        = (0x000000ffU & (VL_MULS_III(32, (IData)(7U), __Vfunc_image_window_3x3_tb__DOT__image_pixel__18__x) 
                                          + VL_MULS_III(32, (IData)(0x0000000dU), __Vfunc_image_window_3x3_tb__DOT__image_pixel__18__y)));
                    __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_8__image_pixel 
                        = __Vfunc_image_window_3x3_tb__DOT__image_pixel__18__Vfuncout;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__19__window_y 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__y;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__19__window_x 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1__x;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__19__expected 
                        = __Vtask_image_window_3x3_tb__DOT__check_window__1____VlefCall_8__image_pixel;
                    __Vtask_image_window_3x3_tb__DOT__check_pixel__19__actual 
                        = vlSelfRef.image_window_3x3_tb__DOT__dut__DOT__bottom_right;
                    vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__19__pixel_name = "pixel_22"s;
                    if (VL_UNLIKELY((((IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__19__actual) 
                                      != (IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__19__expected))))) {
                        VL_WRITEF_NX("ERROR: window ending at (%0d,%0d), %s: got %0d (0x%02x), expected %0d (0x%02x)\n",7
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__19__window_x
                                     , '~',32,__Vtask_image_window_3x3_tb__DOT__check_pixel__19__window_y
                                     , 'S',&(vlSelfRef.__Vtask_image_window_3x3_tb__DOT__check_pixel__19__pixel_name)
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__19__actual)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__19__actual
                                     , '#',8,(IData)(__Vtask_image_window_3x3_tb__DOT__check_pixel__19__expected)
                                     , '#',8,__Vtask_image_window_3x3_tb__DOT__check_pixel__19__expected);
                        vlSelfRef.image_window_3x3_tb__DOT__error_count 
                            = ((IData)(1U) + vlSelfRef.image_window_3x3_tb__DOT__error_count);
                    }
                } else {
                    VL_WRITEF_NX("ERROR: expected valid window at input coordinate (%0d,%0d)\n",2
                                 , '~',32,vlSelfRef.image_window_3x3_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x
                                 , '~',32,image_window_3x3_tb__DOT__unnamedblk1__DOT__y);
                    vlSelfRef.image_window_3x3_tb__DOT__error_count 
                        = ((IData)(1U) + vlSelfRef.image_window_3x3_tb__DOT__error_count);
                }
            } else if (VL_UNLIKELY((vlSelfRef.image_window_3x3_tb__DOT__window_valid))) {
                VL_WRITEF_NX("ERROR: unexpected valid window at input coordinate (%0d,%0d)\n",2
                             , '~',32,vlSelfRef.image_window_3x3_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x
                             , '~',32,image_window_3x3_tb__DOT__unnamedblk1__DOT__y);
                vlSelfRef.image_window_3x3_tb__DOT__error_count 
                    = ((IData)(1U) + vlSelfRef.image_window_3x3_tb__DOT__error_count);
            }
            vlSelfRef.image_window_3x3_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x 
                = ((IData)(1U) + vlSelfRef.image_window_3x3_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x);
        }
        image_window_3x3_tb__DOT__unnamedblk1__DOT__y 
            = ((IData)(1U) + image_window_3x3_tb__DOT__unnamedblk1__DOT__y);
    }
    Vimage_window_3x3_tb___024root____VbeforeTrig_h5eec6903__0(vlSelf, 
                                                               "@(negedge image_window_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h5eec6903__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge image_window_3x3_tb.clk)", 
                                                         "verilator/tutorial/image_window_3x3_tb.sv", 
                                                         106);
    vlSelfRef.image_window_3x3_tb__DOT__pixel_valid = 0U;
    vlSelfRef.image_window_3x3_tb__DOT__pixel_in = 0U;
    Vimage_window_3x3_tb___024root____VbeforeTrig_h5eec6844__0(vlSelf, 
                                                               "@(posedge image_window_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h5eec6844__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge image_window_3x3_tb.clk)", 
                                                         "verilator/tutorial/image_window_3x3_tb.sv", 
                                                         109);
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "verilator/tutorial/image_window_3x3_tb.sv", 
                                         110);
    if (VL_UNLIKELY((vlSelfRef.image_window_3x3_tb__DOT__window_valid))) {
        VL_WRITEF_NX("ERROR: window_valid remained high after input stopped\n",0);
        vlSelfRef.image_window_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.image_window_3x3_tb__DOT__error_count);
    }
    VL_WRITEF_NX("----------------------------------------\nExpected windows : 900\nObserved windows : %0d\nErrors           : %0d\n----------------------------------------\n",2
                 , '~',32,vlSelfRef.image_window_3x3_tb__DOT__window_count
                 , '~',32,vlSelfRef.image_window_3x3_tb__DOT__error_count);
    if (((0x00000384U != vlSelfRef.image_window_3x3_tb__DOT__window_count) 
         | (0U != vlSelfRef.image_window_3x3_tb__DOT__error_count))) {
        VL_WRITEF_NX("[%0t] %%Fatal: image_window_3x3_tb.sv:123: Assertion failed in %m: TEST FAILED\n",3, 'M',vlSymsp->name(),"image_window_3x3_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("verilator/tutorial/image_window_3x3_tb.sv", 123, "", false);
    } else {
        VL_WRITEF_NX("TEST PASSED\n",0);
        VL_FINISH_MT("verilator/tutorial/image_window_3x3_tb.sv", 126, "");
    }
    co_return;
}

VlCoroutine Vimage_window_3x3_tb___024root___eval_initial__TOP__Vtiming__1(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "verilator/tutorial/image_window_3x3_tb.sv", 
                                             33);
        vlSelfRef.image_window_3x3_tb__DOT__clk = (1U 
                                                   & (~ (IData)(vlSelfRef.image_window_3x3_tb__DOT__clk)));
    }
    co_return;
}

bool Vimage_window_3x3_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___trigger_anySet__ico\n"); );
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

bool Vimage_window_3x3_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___trigger_anySet__act\n"); );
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

void Vimage_window_3x3_tb___024root___timing_ready(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___timing_ready\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h5eec6844__0.ready("@(posedge image_window_3x3_tb.clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h5eec6903__0.ready("@(negedge image_window_3x3_tb.clk)");
    }
}

void Vimage_window_3x3_tb___024root___timing_resume(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___timing_resume\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_h5eec6844__0.moveToResumeQueue(
                                                          "@(posedge image_window_3x3_tb.clk)");
    vlSelfRef.__VtrigSched_h5eec6903__0.moveToResumeQueue(
                                                          "@(negedge image_window_3x3_tb.clk)");
    vlSelfRef.__VtrigSched_h5eec6844__0.resume("@(posedge image_window_3x3_tb.clk)");
    vlSelfRef.__VtrigSched_h5eec6903__0.resume("@(negedge image_window_3x3_tb.clk)");
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vimage_window_3x3_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vimage_window_3x3_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

void Vimage_window_3x3_tb___024root____VbeforeTrig_h5eec6844__0(Vimage_window_3x3_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root____VbeforeTrig_h5eec6844__0\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.image_window_3x3_tb__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__clk__0)) 
                                   << 2U) | ((IData)(vlSelfRef.image_window_3x3_tb__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__clk__0 
        = vlSelfRef.image_window_3x3_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h5eec6844__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h5eec6844__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h5eec6844__0.ready(__VeventDescription);
    }
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h5eec6903__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h5eec6903__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h5eec6903__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vimage_window_3x3_tb___024root____VbeforeTrig_h5eec6903__0(Vimage_window_3x3_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root____VbeforeTrig_h5eec6903__0\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.image_window_3x3_tb__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__clk__0)) 
                                   << 2U) | ((IData)(vlSelfRef.image_window_3x3_tb__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__clk__0 
        = vlSelfRef.image_window_3x3_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h5eec6844__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h5eec6844__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h5eec6844__0.ready(__VeventDescription);
    }
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h5eec6903__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h5eec6903__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h5eec6903__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vimage_window_3x3_tb___024root___eval_debug_assertions(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_debug_assertions\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
