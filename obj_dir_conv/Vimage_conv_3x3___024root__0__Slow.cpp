// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vimage_conv_3x3.h for the primary calling header

#include "Vimage_conv_3x3__pch.h"

VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_static(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_static\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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
    vlSelfRef.__Vtrigprevexpr___TOP__clk__1 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__reset__1 = vlSelfRef.reset;
}

VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_initial(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_initial\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_conv_3x3___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vimage_conv_3x3___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

VL_ATTR_COLD bool Vimage_conv_3x3___024root___eval_stl(Vimage_conv_3x3___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_stl\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vimage_conv_3x3___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vimage_conv_3x3___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                {
                    // Inlined CFunc: _stl_sequent__TOP__0
                    vlSelfRef.result_valid = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_2;
                    vlSelfRef.result = vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__final_sum;
                    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.coeff_00) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.coeff_00)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__top_left)));
                    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.coeff_01) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.coeff_01)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_01_d1)));
                    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.coeff_02) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.coeff_02)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d2)));
                    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.coeff_10) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.coeff_10)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_left)));
                    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.coeff_11) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.coeff_11)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_11_d1)));
                    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.coeff_12) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.coeff_12)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d2)));
                    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.coeff_20) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.coeff_20)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_left)));
                    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.coeff_21) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.coeff_21)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_21_d1)));
                    vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product 
                        = (0x0001ffffU & VL_MULS_III(17, 
                                                     ((0x0001ff00U 
                                                       & ((- (IData)(
                                                                     (1U 
                                                                      & ((IData)(vlSelfRef.coeff_22) 
                                                                         >> 7U)))) 
                                                          << 8U)) 
                                                      | (IData)(vlSelfRef.coeff_22)), (IData)(vlSelfRef.image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d2)));
                }
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_dump_triggers__stl(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_dump_triggers__stl\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vimage_conv_3x3___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_conv_3x3___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_dump_triggers__ico(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_dump_triggers__ico\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vimage_conv_3x3___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_conv_3x3___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_dump_triggers__act(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_dump_triggers__act\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vimage_conv_3x3___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_dump_triggers__nba(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_dump_triggers__nba\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vimage_conv_3x3___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_dump_triggers__obs(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_dump_triggers__obs\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_dump_triggers__react(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_dump_triggers__react\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_final(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___eval_final\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_conv_3x3___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vimage_conv_3x3___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vimage_conv_3x3___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___trigger_anySet__stl\n"); );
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

bool Vimage_conv_3x3___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 2> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_conv_3x3___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vimage_conv_3x3___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @( clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @( reset)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @( pixel_valid)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @( pixel_in)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @( coeff_00)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 5U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 5 is active: @( coeff_01)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 6U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 6 is active: @( coeff_02)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 7U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 7 is active: @( coeff_10)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 8U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 8 is active: @( coeff_11)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 9U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 9 is active: @( coeff_12)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 0x0000000aU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 10 is active: @( coeff_20)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 0x0000000bU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 11 is active: @( coeff_21)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 0x0000000cU)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 12 is active: @( coeff_22)\n");
    }
    if ((1U & (IData)(triggers[1U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 64 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vimage_conv_3x3___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vimage_conv_3x3___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vimage_conv_3x3___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge reset)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vimage_conv_3x3___024root___ctor_var_reset(Vimage_conv_3x3___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3___024root___ctor_var_reset\n"); );
    Vimage_conv_3x3__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9928399931838511862ull);
    vlSelf->pixel_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16257453768384203186ull);
    vlSelf->pixel_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18142457610945471946ull);
    vlSelf->coeff_00 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 625788099003264938ull);
    vlSelf->coeff_01 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14062914808684747802ull);
    vlSelf->coeff_02 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15836627100345351157ull);
    vlSelf->coeff_10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10971289821962865635ull);
    vlSelf->coeff_11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1036047620672221537ull);
    vlSelf->coeff_12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15006506032755392484ull);
    vlSelf->coeff_20 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1716885930067259884ull);
    vlSelf->coeff_21 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2149426235307523080ull);
    vlSelf->coeff_22 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14256850767795414150ull);
    vlSelf->result_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8916821378957780047ull);
    vlSelf->result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16664408842984530663ull);
    vlSelf->image_conv_3x3__DOT__window_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7140170297916201581ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_01_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5891940494430337120ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_11_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6663119480738198193ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_21_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12754835722455170303ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5471002088650697741ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13152930836592908383ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7450281612480390352ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3776669353103629612ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4147472193396021221ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16877371279394946678ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_00 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7262815146400092872ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_01 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17673224089254059250ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_02 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14148724854319716310ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_10 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12854389880425229431ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_11 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6881070955106254191ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_12 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7824549690324267212ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_20 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14053436670044072385ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_21 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9563706995302774580ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_22 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3801437540690742545ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_00 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15706346430004733377ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_01 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16531182825028534763ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_02 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5939853110112184935ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_10 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6899920865981580628ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_11 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 134390104054474585ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_20 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11842158560269387152ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_21 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2176099977381738514ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_01 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14083724994965320282ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15706063536056577106ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__final_sum = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18442383581043912659ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 183720477435097156ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1764467782426396149ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 12986399961687538780ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 8871854676830530788ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 18050988523037686917ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 13105757937127843007ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 10436646728372525452ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 8446000198581613257ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 12614641267334737997ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 16226468325509565409ull);
    vlSelf->image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 4623197308636190351ull);
    vlSelf->image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14044519106724823060ull);
    vlSelf->image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16889592493863485333ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2892805867144633819ull);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11526612518092341378ull);
    }
    vlSelf->image_conv_3x3__DOT__i_image_window_3x3__DOT__top_left = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9200090039767553836ull);
    vlSelf->image_conv_3x3__DOT__i_image_window_3x3__DOT__top_middle = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15975938491840053924ull);
    vlSelf->image_conv_3x3__DOT__i_image_window_3x3__DOT__top_right = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11679865191569747355ull);
    vlSelf->image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_left = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5823678542851527066ull);
    vlSelf->image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_middle = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7334829255029018326ull);
    vlSelf->image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_right = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6825870167588151237ull);
    vlSelf->image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_left = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3003881885319985123ull);
    vlSelf->image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_middle = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10859472497455041175ull);
    vlSelf->image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_right = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12237092644832514455ull);
    vlSelf->__VdlyVal__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2__v0 = 0;
    vlSelf->__VdlyDim0__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2__v0 = 0;
    vlSelf->__VdlySet__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2__v0 = 0;
    vlSelf->__VdlyVal__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1__v0 = 0;
    vlSelf->__VdlyDim0__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1__v0 = 0;
    vlSelf->__VdlySet__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1__v0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__reset__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__pixel_valid__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__pixel_in__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__coeff_00__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__coeff_01__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__coeff_02__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__coeff_10__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__coeff_11__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__coeff_12__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__coeff_20__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__coeff_21__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__coeff_22__0 = 0;
    vlSelf->__VicoDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__clk__1 = 0;
    vlSelf->__Vtrigprevexpr___TOP__reset__1 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
}
