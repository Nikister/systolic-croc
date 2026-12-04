// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vimage_conv_3x3_tb.h for the primary calling header

#include "Vimage_conv_3x3_tb__pch.h"

void Vimage_conv_3x3_tb___024root___timing_ready(Vimage_conv_3x3_tb___024root* vlSelf);

VL_ATTR_COLD void Vimage_conv_3x3_tb___024root___eval_static(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___eval_static\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3_tb__DOT__clk__0 
        = vlSelfRef.image_conv_3x3_tb__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3_tb__DOT__reset__0 
        = vlSelfRef.image_conv_3x3_tb__DOT__reset;
    Vimage_conv_3x3_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_conv_3x3_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vimage_conv_3x3_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vimage_conv_3x3_tb___024root___act_sequent__TOP__0(Vimage_conv_3x3_tb___024root* vlSelf);

VL_ATTR_COLD bool Vimage_conv_3x3_tb___024root___eval_stl(Vimage_conv_3x3_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___eval_stl\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vimage_conv_3x3_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vimage_conv_3x3_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vimage_conv_3x3_tb___024root___act_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vimage_conv_3x3_tb___024root___eval_dump_triggers__stl(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___eval_dump_triggers__stl\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vimage_conv_3x3_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_conv_3x3_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vimage_conv_3x3_tb___024root___eval_dump_triggers__ico(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___eval_dump_triggers__ico\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vimage_conv_3x3_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_conv_3x3_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vimage_conv_3x3_tb___024root___eval_dump_triggers__act(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___eval_dump_triggers__act\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vimage_conv_3x3_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vimage_conv_3x3_tb___024root___eval_dump_triggers__nba(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___eval_dump_triggers__nba\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vimage_conv_3x3_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vimage_conv_3x3_tb___024root___eval_dump_triggers__obs(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___eval_dump_triggers__obs\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vimage_conv_3x3_tb___024root___eval_dump_triggers__react(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___eval_dump_triggers__react\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vimage_conv_3x3_tb___024root___eval_final(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___eval_final\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_conv_3x3_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vimage_conv_3x3_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vimage_conv_3x3_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___trigger_anySet__stl\n"); );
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

bool Vimage_conv_3x3_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_conv_3x3_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vimage_conv_3x3_tb___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vimage_conv_3x3_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_conv_3x3_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vimage_conv_3x3_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge image_conv_3x3_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge image_conv_3x3_tb.reset)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(negedge image_conv_3x3_tb.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vimage_conv_3x3_tb___024root___ctor_var_reset(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___ctor_var_reset\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->image_conv_3x3_tb__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15565738584702933822ull);
    vlSelf->image_conv_3x3_tb__DOT__reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9135304864124268976ull);
    vlSelf->image_conv_3x3_tb__DOT__pixel_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7261814603149497145ull);
    vlSelf->image_conv_3x3_tb__DOT__pixel_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8825852793523854679ull);
    vlSelf->image_conv_3x3_tb__DOT__coeff_00 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7773631223478234492ull);
    vlSelf->image_conv_3x3_tb__DOT__coeff_01 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5909587409994791867ull);
    vlSelf->image_conv_3x3_tb__DOT__coeff_02 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1992839056792201275ull);
    vlSelf->image_conv_3x3_tb__DOT__coeff_10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12816126251286978498ull);
    vlSelf->image_conv_3x3_tb__DOT__coeff_11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12526034551617263189ull);
    vlSelf->image_conv_3x3_tb__DOT__coeff_12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16637722526084753914ull);
    vlSelf->image_conv_3x3_tb__DOT__coeff_20 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8355421554297807405ull);
    vlSelf->image_conv_3x3_tb__DOT__coeff_21 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11379224479994467043ull);
    vlSelf->image_conv_3x3_tb__DOT__coeff_22 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1093832041105207187ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 32; ++__Vi1) {
            vlSelf->image_conv_3x3_tb__DOT__image[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16857549366473203570ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 900; ++__Vi0) {
        vlSelf->image_conv_3x3_tb__DOT__expected_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5567565624103718788ull);
    }
    vlSelf->image_conv_3x3_tb__DOT__expected_count = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12078055184597724361ull);
    vlSelf->image_conv_3x3_tb__DOT__observed_count = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17983789555556043295ull);
    vlSelf->image_conv_3x3_tb__DOT__error_count = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9525306851027335904ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__window_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11667603558504388678ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_01_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1802542846896778478ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_11_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11860700690287659983ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_21_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13399051298663309265ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_02_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11957231113282049805ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_02_d2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17884738475767539413ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_12_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13854610303554819227ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_12_d2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11757674958135580772ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_22_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15771054850249774546ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_22_d2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1169259173485545365ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_00 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5631118012028148515ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_01 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 675336861191980880ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_02 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7184738080238988456ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_10 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14343116203246720276ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_11 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13154211685985617316ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_12 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15361342341898858107ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_20 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14362938397536832993ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_21 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9876925839991102899ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_22 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 35429439326550927ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_00 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4205700103692559934ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_01 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3382455056763882603ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_02 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15862213445877101324ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_10 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4260973514123023474ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_11 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11234726001118984085ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_20 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1512019087000340513ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_21 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3590008485089892383ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__row_sum_01 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4296032373919248883ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__row_sum_2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12467008324818167031ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__final_sum = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8910143678034353385ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__reduce_valid_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8152460657946382614ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__reduce_valid_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 676929651582525681ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 15178719130332362869ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 13491970831289793247ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 13677312323100310587ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 13328988729501163994ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 8308776102257551195ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 6071082045885213041ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 7744465178216032494ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 11143457473655266949ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 4090129428805879512ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1266968301121677478ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__y_count = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11566870698312282943ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2926629342187706616ull);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18265311238133817990ull);
    }
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_left = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6305664666220309786ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_middle = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9000708121516585880ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_right = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15640843283049308874ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_left = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14253200454335581810ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_middle = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4666573771199558706ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_right = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8500881580001087604ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_left = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6331476791743002160ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_middle = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13984774534706499067ull);
    vlSelf->image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_right = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17649174454709851291ull);
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__run_test__15__gap_interval = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__run_test__15__gap_cycles = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__run_test__15__image_conv_3x3_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__calculate_reference__18__y = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__calculate_reference__18__index = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__calculate_reference__18__sum = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__run_test__29__gap_interval = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__run_test__29__gap_cycles = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__run_test__29__image_conv_3x3_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__run_test__43__gap_interval = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__run_test__43__gap_cycles = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__run_test__43__image_conv_3x3_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index = 0;
    vlSelf->__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0;
    vlSelf->__VdlyVal__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2__v0 = 0;
    vlSelf->__VdlyDim0__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2__v0 = 0;
    vlSelf->__VdlySet__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2__v0 = 0;
    vlSelf->__VdlyVal__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1__v0 = 0;
    vlSelf->__VdlyDim0__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1__v0 = 0;
    vlSelf->__VdlySet__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1__v0 = 0;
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
    vlSelf->__Vtrigprevexpr___TOP__image_conv_3x3_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__image_conv_3x3_tb__DOT__reset__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
}
