// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_image_window_3x3.h for the primary calling header

#include "Vtb_image_window_3x3__pch.h"

VlCoroutine Vtb_image_window_3x3___024root___eval_initial__TOP__Vtiming__0(Vtb_image_window_3x3___024root* vlSelf);
VlCoroutine Vtb_image_window_3x3___024root___eval_initial__TOP__Vtiming__1(Vtb_image_window_3x3___024root* vlSelf);
VlCoroutine Vtb_image_window_3x3___024root___eval_initial__TOP__Vtiming__2(Vtb_image_window_3x3___024root* vlSelf);
VlCoroutine Vtb_image_window_3x3___024root___eval_initial__TOP__Vtiming__3(Vtb_image_window_3x3___024root* vlSelf);

void Vtb_image_window_3x3___024root___eval_initial(Vtb_image_window_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___eval_initial\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_image_window_3x3___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_image_window_3x3___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_image_window_3x3___024root___eval_initial__TOP__Vtiming__2(vlSelf);
    Vtb_image_window_3x3___024root___eval_initial__TOP__Vtiming__3(vlSelf);
}

void Vtb_image_window_3x3___024root___eval_sample(Vtb_image_window_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___eval_sample\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_image_window_3x3___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtb_image_window_3x3___024root___eval_ico(Vtb_image_window_3x3___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___eval_ico\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_image_window_3x3___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_image_window_3x3___024root___timing_ready(Vtb_image_window_3x3___024root* vlSelf);
void Vtb_image_window_3x3___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_image_window_3x3___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vtb_image_window_3x3___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vtb_image_window_3x3___024root___timing_resume(Vtb_image_window_3x3___024root* vlSelf);

bool Vtb_image_window_3x3___024root___eval_act(Vtb_image_window_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___eval_act\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 2U) 
                                                         | ((((IData)(vlSelfRef.tb_image_window_3x3__DOT__reset) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_image_window_3x3__DOT__reset__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.tb_image_window_3x3__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_image_window_3x3__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_image_window_3x3__DOT__clk__0 
            = vlSelfRef.tb_image_window_3x3__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__tb_image_window_3x3__DOT__reset__0 
            = vlSelfRef.tb_image_window_3x3__DOT__reset;
    }
    Vtb_image_window_3x3___024root___timing_ready(vlSelf);
    Vtb_image_window_3x3___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_image_window_3x3___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_image_window_3x3___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_image_window_3x3___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_image_window_3x3___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_image_window_3x3___024root___eval_inact(Vtb_image_window_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___eval_inact\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("verilator/tutorial/tb_image_window_3x3.sv", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_image_window_3x3___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vtb_image_window_3x3___024root___eval_nba(Vtb_image_window_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___eval_nba\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_image_window_3x3___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    vlSelfRef.__VdlySet__tb_image_window_3x3__DOT__dut__DOT__line_buffer_1__v0 = 0U;
                    vlSelfRef.__VdlySet__tb_image_window_3x3__DOT__dut__DOT__line_buffer_2__v0 = 0U;
                    if (((~ (IData)(vlSelfRef.tb_image_window_3x3__DOT__reset)) 
                         & (IData)(vlSelfRef.tb_image_window_3x3__DOT__pixel_valid))) {
                        vlSelfRef.__VdlyVal__tb_image_window_3x3__DOT__dut__DOT__line_buffer_1__v0 
                            = vlSelfRef.tb_image_window_3x3__DOT__pixel_in;
                        vlSelfRef.__VdlyDim0__tb_image_window_3x3__DOT__dut__DOT__line_buffer_1__v0 
                            = vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__x_count;
                        vlSelfRef.__VdlySet__tb_image_window_3x3__DOT__dut__DOT__line_buffer_1__v0 = 1U;
                        vlSelfRef.__VdlyVal__tb_image_window_3x3__DOT__dut__DOT__line_buffer_2__v0 
                            = vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__line_buffer_1
                            [vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__x_count];
                        vlSelfRef.__VdlyDim0__tb_image_window_3x3__DOT__dut__DOT__line_buffer_2__v0 
                            = vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__x_count;
                        vlSelfRef.__VdlySet__tb_image_window_3x3__DOT__dut__DOT__line_buffer_2__v0 = 1U;
                    }
                }
            }
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__1
                    CData/*4:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__tb_image_window_3x3__DOT__dut__DOT__x_count;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__tb_image_window_3x3__DOT__dut__DOT__x_count = 0;
                    CData/*4:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__tb_image_window_3x3__DOT__dut__DOT__y_count;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__tb_image_window_3x3__DOT__dut__DOT__y_count = 0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__tb_image_window_3x3__DOT__dut__DOT__x_count 
                        = vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__x_count;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__tb_image_window_3x3__DOT__dut__DOT__y_count 
                        = vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__y_count;
                    if (vlSelfRef.tb_image_window_3x3__DOT__reset) {
                        vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__bottom_right = 0U;
                        vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__middle_middle = 0U;
                        vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__top_left = 0U;
                        vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__top_middle = 0U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__tb_image_window_3x3__DOT__dut__DOT__x_count = 0U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__tb_image_window_3x3__DOT__dut__DOT__y_count = 0U;
                        vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__top_right = 0U;
                        vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__middle_right = 0U;
                        vlSelfRef.tb_image_window_3x3__DOT__window_valid = 0U;
                    } else {
                        vlSelfRef.tb_image_window_3x3__DOT__window_valid = 0U;
                        if (vlSelfRef.tb_image_window_3x3__DOT__pixel_valid) {
                            vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__bottom_right 
                                = vlSelfRef.tb_image_window_3x3__DOT__pixel_in;
                            vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__middle_middle 
                                = vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__middle_right;
                            vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__top_left 
                                = vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__top_middle;
                            vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__top_middle 
                                = vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__top_right;
                            vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__top_right 
                                = vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__line_buffer_2
                                [vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__x_count];
                            vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__middle_right 
                                = vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__line_buffer_1
                                [vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__x_count];
                            if (((2U <= (IData)(vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__x_count)) 
                                 & (2U <= (IData)(vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__y_count)))) {
                                vlSelfRef.tb_image_window_3x3__DOT__window_valid = 1U;
                            }
                            if ((0x1fU == (IData)(vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__x_count))) {
                                __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__tb_image_window_3x3__DOT__dut__DOT__y_count 
                                    = ((0x1fU == (IData)(vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__y_count))
                                        ? 0U : (0x0000001fU 
                                                & ((IData)(1U) 
                                                   + (IData)(vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__y_count))));
                                __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__tb_image_window_3x3__DOT__dut__DOT__x_count = 0U;
                            } else {
                                __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__tb_image_window_3x3__DOT__dut__DOT__x_count 
                                    = (0x0000001fU 
                                       & ((IData)(1U) 
                                          + (IData)(vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__x_count)));
                            }
                        }
                    }
                    vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__y_count 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__tb_image_window_3x3__DOT__dut__DOT__y_count;
                    vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__x_count 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__1___Vdly__tb_image_window_3x3__DOT__dut__DOT__x_count;
                }
            }
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__2
                    if (vlSelfRef.__VdlySet__tb_image_window_3x3__DOT__dut__DOT__line_buffer_2__v0) {
                        vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__line_buffer_2[vlSelfRef.__VdlyDim0__tb_image_window_3x3__DOT__dut__DOT__line_buffer_2__v0] 
                            = vlSelfRef.__VdlyVal__tb_image_window_3x3__DOT__dut__DOT__line_buffer_2__v0;
                    }
                    if (vlSelfRef.__VdlySet__tb_image_window_3x3__DOT__dut__DOT__line_buffer_1__v0) {
                        vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__line_buffer_1[vlSelfRef.__VdlyDim0__tb_image_window_3x3__DOT__dut__DOT__line_buffer_1__v0] 
                            = vlSelfRef.__VdlyVal__tb_image_window_3x3__DOT__dut__DOT__line_buffer_1__v0;
                    }
                }
            }
        }
        Vtb_image_window_3x3___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_image_window_3x3___024root___eval_obs(Vtb_image_window_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___eval_obs\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_image_window_3x3___024root___eval_react(Vtb_image_window_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___eval_react\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_image_window_3x3___024root___eval_postponed(Vtb_image_window_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___eval_postponed\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vtb_image_window_3x3___024root___eval_initial__TOP__Vtiming__0(Vtb_image_window_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_image_window_3x3__DOT__clk = 0U;
    while (true) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "verilator/tutorial/tb_image_window_3x3.sv", 
                                             22);
        vlSelfRef.tb_image_window_3x3__DOT__clk = (1U 
                                                   & (~ (IData)(vlSelfRef.tb_image_window_3x3__DOT__clk)));
    }
    co_return;
}

void Vtb_image_window_3x3___024root____VbeforeTrig_h24bfd790__0(Vtb_image_window_3x3___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_image_window_3x3___024root___eval_initial__TOP__Vtiming__1(Vtb_image_window_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ tb_image_window_3x3__DOT__unnamedblk1__DOT__y;
    tb_image_window_3x3__DOT__unnamedblk1__DOT__y = 0;
    IData/*31:0*/ tb_image_window_3x3__DOT__unnamedblk3__DOT__i;
    tb_image_window_3x3__DOT__unnamedblk3__DOT__i = 0;
    CData/*7:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__Vfuncout;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__x;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__x = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__y;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__y = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__temp;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__temp = 0;
    // Body
    vlSelfRef.tb_image_window_3x3__DOT__reset = 1U;
    vlSelfRef.tb_image_window_3x3__DOT__pixel_valid = 0U;
    vlSelfRef.tb_image_window_3x3__DOT__pixel_in = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000186a0ULL, 
                                         nullptr, "verilator/tutorial/tb_image_window_3x3.sv", 
                                         79);
    vlSelfRef.tb_image_window_3x3__DOT__reset = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000004e20ULL, 
                                         nullptr, "verilator/tutorial/tb_image_window_3x3.sv", 
                                         85);
    tb_image_window_3x3__DOT__unnamedblk1__DOT__y = 0U;
    while (VL_GTS_III(32, 0x00000020U, tb_image_window_3x3__DOT__unnamedblk1__DOT__y)) {
        vlSelfRef.tb_image_window_3x3__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x = 0U;
        while (VL_GTS_III(32, 0x00000020U, vlSelfRef.tb_image_window_3x3__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x)) {
            Vtb_image_window_3x3___024root____VbeforeTrig_h24bfd790__0(vlSelf, 
                                                                       "@(posedge tb_image_window_3x3.clk)");
            co_await vlSelfRef.__VtrigSched_h24bfd790__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge tb_image_window_3x3.clk)", 
                                                                 "verilator/tutorial/tb_image_window_3x3.sv", 
                                                                 91);
            __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__y 
                = tb_image_window_3x3__DOT__unnamedblk1__DOT__y;
            __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__x 
                = vlSelfRef.tb_image_window_3x3__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x;
            __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__Vfuncout = 0;
            __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__temp 
                = (VL_MULS_III(32, (IData)(0x00000020U), __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__y) 
                   + __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__x);
            __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__Vfuncout 
                = (0x000000ffU & __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__temp);
            vlSelfRef.tb_image_window_3x3__DOT__pixel_in 
                = __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__0__Vfuncout;
            vlSelfRef.tb_image_window_3x3__DOT__pixel_valid = 1U;
            Vtb_image_window_3x3___024root____VbeforeTrig_h24bfd790__0(vlSelf, 
                                                                       "@(posedge tb_image_window_3x3.clk)");
            co_await vlSelfRef.__VtrigSched_h24bfd790__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge tb_image_window_3x3.clk)", 
                                                                 "verilator/tutorial/tb_image_window_3x3.sv", 
                                                                 98);
            vlSelfRef.tb_image_window_3x3__DOT__pixel_valid = 0U;
            vlSelfRef.tb_image_window_3x3__DOT__pixel_in = 0U;
            vlSelfRef.tb_image_window_3x3__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x 
                = ((IData)(1U) + vlSelfRef.tb_image_window_3x3__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x);
        }
        tb_image_window_3x3__DOT__unnamedblk1__DOT__y 
            = ((IData)(1U) + tb_image_window_3x3__DOT__unnamedblk1__DOT__y);
    }
    tb_image_window_3x3__DOT__unnamedblk3__DOT__i = 0U;
    while (VL_GTS_III(32, 0x0000000aU, tb_image_window_3x3__DOT__unnamedblk3__DOT__i)) {
        Vtb_image_window_3x3___024root____VbeforeTrig_h24bfd790__0(vlSelf, 
                                                                   "@(posedge tb_image_window_3x3.clk)");
        co_await vlSelfRef.__VtrigSched_h24bfd790__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_image_window_3x3.clk)", 
                                                             "verilator/tutorial/tb_image_window_3x3.sv", 
                                                             106);
        tb_image_window_3x3__DOT__unnamedblk3__DOT__i 
            = ((IData)(1U) + tb_image_window_3x3__DOT__unnamedblk3__DOT__i);
    }
    VL_WRITEF_NX("\nTest completed successfully.\n",0);
    VL_FINISH_MT("verilator/tutorial/tb_image_window_3x3.sv", 110, "");
    co_return;
}

VlCoroutine Vtb_image_window_3x3___024root___eval_initial__TOP__Vtiming__2(Vtb_image_window_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___eval_initial__TOP__Vtiming__2\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__1__x;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__1__x = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__1__y;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__1__y = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__1__temp;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__1__temp = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__2__x;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__2__x = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__2__y;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__2__y = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__2__temp;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__2__temp = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__3__x;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__3__x = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__3__y;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__3__y = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__3__temp;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__3__temp = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__4__x;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__4__x = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__4__y;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__4__y = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__4__temp;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__4__temp = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__5__x;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__5__x = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__5__y;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__5__y = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__5__temp;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__5__temp = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__6__x;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__6__x = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__6__y;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__6__y = 0;
    IData/*31:0*/ __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__6__temp;
    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__6__temp = 0;
    // Body
    Vtb_image_window_3x3___024root____VbeforeTrig_h24bfd790__0(vlSelf, 
                                                               "@(posedge tb_image_window_3x3.clk)");
    co_await vlSelfRef.__VtrigSched_h24bfd790__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_image_window_3x3.clk)", 
                                                         "verilator/tutorial/tb_image_window_3x3.sv", 
                                                         117);
    while (true) {
        Vtb_image_window_3x3___024root____VbeforeTrig_h24bfd790__0(vlSelf, 
                                                                   "@(posedge tb_image_window_3x3.clk)");
        co_await vlSelfRef.__VtrigSched_h24bfd790__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_image_window_3x3.clk)", 
                                                             "verilator/tutorial/tb_image_window_3x3.sv", 
                                                             119);
        if (VL_GTS_III(32, 0x00000400U, vlSelfRef.tb_image_window_3x3__DOT__pixel_count)) {
            vlSelfRef.tb_image_window_3x3__DOT__pixel_count 
                = ((IData)(1U) + vlSelfRef.tb_image_window_3x3__DOT__pixel_count);
            if ((0x0000001fU == vlSelfRef.tb_image_window_3x3__DOT__x_count)) {
                vlSelfRef.tb_image_window_3x3__DOT__x_count = 0U;
                vlSelfRef.tb_image_window_3x3__DOT__y_count 
                    = ((0x0000001fU == vlSelfRef.tb_image_window_3x3__DOT__y_count)
                        ? 0U : ((IData)(1U) + vlSelfRef.tb_image_window_3x3__DOT__y_count));
            } else {
                vlSelfRef.tb_image_window_3x3__DOT__x_count 
                    = ((IData)(1U) + vlSelfRef.tb_image_window_3x3__DOT__x_count);
            }
        }
        if (vlSelfRef.tb_image_window_3x3__DOT__window_valid) {
            __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__1__y 
                = vlSelfRef.tb_image_window_3x3__DOT__y_count;
            __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__1__x 
                = vlSelfRef.tb_image_window_3x3__DOT__x_count;
            vlSelfRef.tb_image_window_3x3__DOT____VlemCall_0__get_pixel_value = 0;
            __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__1__temp 
                = (VL_MULS_III(32, (IData)(0x00000020U), __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__1__y) 
                   + __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__1__x);
            vlSelfRef.tb_image_window_3x3__DOT____VlemCall_0__get_pixel_value 
                = (0x000000ffU & __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__1__temp);
            if (VL_UNLIKELY((((IData)(vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__bottom_right) 
                              != (IData)(vlSelfRef.tb_image_window_3x3__DOT____VlemCall_0__get_pixel_value))))) {
                __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__2__y 
                    = vlSelfRef.tb_image_window_3x3__DOT__y_count;
                __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__2__x 
                    = vlSelfRef.tb_image_window_3x3__DOT__x_count;
                vlSelfRef.tb_image_window_3x3__DOT____VlemCall_1__get_pixel_value = 0;
                __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__2__temp 
                    = (VL_MULS_III(32, (IData)(0x00000020U), __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__2__y) 
                       + __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__2__x);
                vlSelfRef.tb_image_window_3x3__DOT____VlemCall_1__get_pixel_value 
                    = (0x000000ffU & __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__2__temp);
                VL_WRITEF_NX("[ERROR] At time %0t: pixel_22 mismatch. Expected %0d, Got %0d\n",4, 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',8,(IData)(vlSelfRef.tb_image_window_3x3__DOT____VlemCall_1__get_pixel_value)
                             , '#',8,vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__bottom_right);
                vlSelfRef.tb_image_window_3x3__DOT__error_count 
                    = ((IData)(1U) + vlSelfRef.tb_image_window_3x3__DOT__error_count);
            }
            if ((VL_LTES_III(32, 2U, vlSelfRef.tb_image_window_3x3__DOT__x_count) 
                 & VL_LTES_III(32, 2U, vlSelfRef.tb_image_window_3x3__DOT__y_count))) {
                __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__3__y 
                    = (vlSelfRef.tb_image_window_3x3__DOT__y_count 
                       - (IData)(2U));
                __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__3__x 
                    = (vlSelfRef.tb_image_window_3x3__DOT__x_count 
                       - (IData)(2U));
                vlSelfRef.tb_image_window_3x3__DOT____VlemCall_2__get_pixel_value = 0;
                __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__3__temp 
                    = (VL_MULS_III(32, (IData)(0x00000020U), __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__3__y) 
                       + __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__3__x);
                vlSelfRef.tb_image_window_3x3__DOT____VlemCall_2__get_pixel_value 
                    = (0x000000ffU & __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__3__temp);
                if (VL_UNLIKELY((((IData)(vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__top_left) 
                                  != (IData)(vlSelfRef.tb_image_window_3x3__DOT____VlemCall_2__get_pixel_value))))) {
                    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__4__y 
                        = (vlSelfRef.tb_image_window_3x3__DOT__y_count 
                           - (IData)(2U));
                    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__4__x 
                        = (vlSelfRef.tb_image_window_3x3__DOT__x_count 
                           - (IData)(2U));
                    vlSelfRef.tb_image_window_3x3__DOT____VlemCall_3__get_pixel_value = 0;
                    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__4__temp 
                        = (VL_MULS_III(32, (IData)(0x00000020U), __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__4__y) 
                           + __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__4__x);
                    vlSelfRef.tb_image_window_3x3__DOT____VlemCall_3__get_pixel_value 
                        = (0x000000ffU & __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__4__temp);
                    VL_WRITEF_NX("[ERROR] At time %0t: pixel_00 mismatch. Expected %0d, Got %0d\n",4, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',8,(IData)(vlSelfRef.tb_image_window_3x3__DOT____VlemCall_3__get_pixel_value)
                                 , '#',8,vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__top_left);
                    vlSelfRef.tb_image_window_3x3__DOT__error_count 
                        = ((IData)(1U) + vlSelfRef.tb_image_window_3x3__DOT__error_count);
                }
                __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__5__y 
                    = (vlSelfRef.tb_image_window_3x3__DOT__y_count 
                       - (IData)(1U));
                __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__5__x 
                    = (vlSelfRef.tb_image_window_3x3__DOT__x_count 
                       - (IData)(1U));
                vlSelfRef.tb_image_window_3x3__DOT____VlemCall_4__get_pixel_value = 0;
                __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__5__temp 
                    = (VL_MULS_III(32, (IData)(0x00000020U), __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__5__y) 
                       + __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__5__x);
                vlSelfRef.tb_image_window_3x3__DOT____VlemCall_4__get_pixel_value 
                    = (0x000000ffU & __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__5__temp);
                if (VL_UNLIKELY((((IData)(vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__middle_middle) 
                                  != (IData)(vlSelfRef.tb_image_window_3x3__DOT____VlemCall_4__get_pixel_value))))) {
                    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__6__y 
                        = (vlSelfRef.tb_image_window_3x3__DOT__y_count 
                           - (IData)(1U));
                    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__6__x 
                        = (vlSelfRef.tb_image_window_3x3__DOT__x_count 
                           - (IData)(1U));
                    vlSelfRef.tb_image_window_3x3__DOT____VlemCall_5__get_pixel_value = 0;
                    __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__6__temp 
                        = (VL_MULS_III(32, (IData)(0x00000020U), __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__6__y) 
                           + __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__6__x);
                    vlSelfRef.tb_image_window_3x3__DOT____VlemCall_5__get_pixel_value 
                        = (0x000000ffU & __Vfunc_tb_image_window_3x3__DOT__get_pixel_value__6__temp);
                    VL_WRITEF_NX("[ERROR] At time %0t: pixel_11 mismatch. Expected %0d, Got %0d\n",4, 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',8,(IData)(vlSelfRef.tb_image_window_3x3__DOT____VlemCall_5__get_pixel_value)
                                 , '#',8,vlSelfRef.tb_image_window_3x3__DOT__dut__DOT__middle_middle);
                    vlSelfRef.tb_image_window_3x3__DOT__error_count 
                        = ((IData)(1U) + vlSelfRef.tb_image_window_3x3__DOT__error_count);
                }
            }
            vlSelfRef.tb_image_window_3x3__DOT__window_count 
                = ((IData)(1U) + vlSelfRef.tb_image_window_3x3__DOT__window_count);
        }
    }
    co_return;
}

VlCoroutine Vtb_image_window_3x3___024root___eval_initial__TOP__Vtiming__3(Vtb_image_window_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___eval_initial__TOP__Vtiming__3\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await vlSelfRef.__VdlySched.delay(0x0000000000989680ULL, 
                                         nullptr, "verilator/tutorial/tb_image_window_3x3.sv", 
                                         171);
    if ((0U == vlSelfRef.tb_image_window_3x3__DOT__error_count)) {
        VL_WRITEF_NX("\n[SUCCESS] All checks passed. Window valid count: %0d\n",1
                     , '~',32,vlSelfRef.tb_image_window_3x3__DOT__window_count);
    } else {
        VL_WRITEF_NX("\n[FAILURE] %0d errors detected.\n",1
                     , '~',32,vlSelfRef.tb_image_window_3x3__DOT__error_count);
    }
    co_return;
}

bool Vtb_image_window_3x3___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___trigger_anySet__ico\n"); );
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

bool Vtb_image_window_3x3___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___trigger_anySet__act\n"); );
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

void Vtb_image_window_3x3___024root___timing_ready(Vtb_image_window_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___timing_ready\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h24bfd790__0.ready("@(posedge tb_image_window_3x3.clk)");
    }
}

void Vtb_image_window_3x3___024root___timing_resume(Vtb_image_window_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___timing_resume\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_h24bfd790__0.moveToResumeQueue(
                                                          "@(posedge tb_image_window_3x3.clk)");
    vlSelfRef.__VtrigSched_h24bfd790__0.resume("@(posedge tb_image_window_3x3.clk)");
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_image_window_3x3___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_image_window_3x3___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

void Vtb_image_window_3x3___024root____VbeforeTrig_h24bfd790__0(Vtb_image_window_3x3___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root____VbeforeTrig_h24bfd790__0\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((IData)(vlSelfRef.tb_image_window_3x3__DOT__clk) 
                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_image_window_3x3__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_image_window_3x3__DOT__clk__0 
        = vlSelfRef.tb_image_window_3x3__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h24bfd790__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h24bfd790__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h24bfd790__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h24bfd790__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h24bfd790__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_image_window_3x3___024root___eval_debug_assertions(Vtb_image_window_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_image_window_3x3___024root___eval_debug_assertions\n"); );
    Vtb_image_window_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
