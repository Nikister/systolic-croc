// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vimage_window_3x3_tb.h for the primary calling header

#include "Vimage_window_3x3_tb__pch.h"

void Vimage_window_3x3_tb___024root___timing_ready(Vimage_window_3x3_tb___024root* vlSelf);

VL_ATTR_COLD void Vimage_window_3x3_tb___024root___eval_static(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_static\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.image_window_3x3_tb__DOT__clk = 0U;
        vlSelfRef.image_window_3x3_tb__DOT__reset = 1U;
        vlSelfRef.image_window_3x3_tb__DOT__pixel_valid = 0U;
        vlSelfRef.image_window_3x3_tb__DOT__pixel_in = 0U;
        vlSelfRef.image_window_3x3_tb__DOT__window_count = 0U;
        vlSelfRef.image_window_3x3_tb__DOT__error_count = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__reset__0 = 1U;
    Vimage_window_3x3_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_window_3x3_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vimage_window_3x3_tb___024root___eval_stl(Vimage_window_3x3_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_stl\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vimage_window_3x3_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    return (0U);
}

VL_ATTR_COLD void Vimage_window_3x3_tb___024root___eval_dump_triggers__stl(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_dump_triggers__stl\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vimage_window_3x3_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_window_3x3_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vimage_window_3x3_tb___024root___eval_dump_triggers__ico(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_dump_triggers__ico\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vimage_window_3x3_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_window_3x3_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vimage_window_3x3_tb___024root___eval_dump_triggers__act(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_dump_triggers__act\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vimage_window_3x3_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vimage_window_3x3_tb___024root___eval_dump_triggers__nba(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_dump_triggers__nba\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vimage_window_3x3_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vimage_window_3x3_tb___024root___eval_dump_triggers__obs(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_dump_triggers__obs\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vimage_window_3x3_tb___024root___eval_dump_triggers__react(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_dump_triggers__react\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vimage_window_3x3_tb___024root___eval_final(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___eval_final\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD bool Vimage_window_3x3_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_window_3x3_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vimage_window_3x3_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vimage_window_3x3_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___trigger_anySet__stl\n"); );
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

bool Vimage_window_3x3_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_window_3x3_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vimage_window_3x3_tb___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vimage_window_3x3_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_window_3x3_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vimage_window_3x3_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge image_window_3x3_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge image_window_3x3_tb.reset)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge image_window_3x3_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vimage_window_3x3_tb___024root___ctor_var_reset(Vimage_window_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_window_3x3_tb___024root___ctor_var_reset\n"); );
    Vimage_window_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->image_window_3x3_tb__DOT__window_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10263242909615117466ull);
    vlSelf->image_window_3x3_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x = 0;
    vlSelf->image_window_3x3_tb__DOT__dut__DOT__x_count = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9852267612422524582ull);
    vlSelf->image_window_3x3_tb__DOT__dut__DOT__y_count = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10186546530782081885ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->image_window_3x3_tb__DOT__dut__DOT__line_buffer_1[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15500554048018726729ull);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->image_window_3x3_tb__DOT__dut__DOT__line_buffer_2[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10297574889399635954ull);
    }
    vlSelf->image_window_3x3_tb__DOT__dut__DOT__top_left = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9592548403592288590ull);
    vlSelf->image_window_3x3_tb__DOT__dut__DOT__top_middle = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1285711027876470280ull);
    vlSelf->image_window_3x3_tb__DOT__dut__DOT__top_right = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7048526512073477754ull);
    vlSelf->image_window_3x3_tb__DOT__dut__DOT__middle_left = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16107683127412335990ull);
    vlSelf->image_window_3x3_tb__DOT__dut__DOT__middle_middle = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10136426589271386171ull);
    vlSelf->image_window_3x3_tb__DOT__dut__DOT__middle_right = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11683034587905041497ull);
    vlSelf->image_window_3x3_tb__DOT__dut__DOT__bottom_left = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1390705409642284710ull);
    vlSelf->image_window_3x3_tb__DOT__dut__DOT__bottom_middle = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1179447392922590225ull);
    vlSelf->image_window_3x3_tb__DOT__dut__DOT__bottom_right = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11670143458179048466ull);
    vlSelf->__VdlyVal__image_window_3x3_tb__DOT__dut__DOT__line_buffer_2__v0 = 0;
    vlSelf->__VdlyDim0__image_window_3x3_tb__DOT__dut__DOT__line_buffer_2__v0 = 0;
    vlSelf->__VdlySet__image_window_3x3_tb__DOT__dut__DOT__line_buffer_2__v0 = 0;
    vlSelf->__VdlyVal__image_window_3x3_tb__DOT__dut__DOT__line_buffer_1__v0 = 0;
    vlSelf->__VdlyDim0__image_window_3x3_tb__DOT__dut__DOT__line_buffer_1__v0 = 0;
    vlSelf->__VdlySet__image_window_3x3_tb__DOT__dut__DOT__line_buffer_1__v0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__reset__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
}
