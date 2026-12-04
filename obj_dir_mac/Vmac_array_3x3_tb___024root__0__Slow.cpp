// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmac_array_3x3_tb.h for the primary calling header

#include "Vmac_array_3x3_tb__pch.h"

void Vmac_array_3x3_tb___024root___timing_ready(Vmac_array_3x3_tb___024root* vlSelf);

VL_ATTR_COLD void Vmac_array_3x3_tb___024root___eval_static(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_static\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__clk__0 
        = vlSelfRef.mac_array_3x3_tb__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__reset__0 
        = vlSelfRef.mac_array_3x3_tb__DOT__reset;
    Vmac_array_3x3_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmac_array_3x3_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vmac_array_3x3_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vmac_array_3x3_tb___024root___act_comb__TOP__0(Vmac_array_3x3_tb___024root* vlSelf);

VL_ATTR_COLD bool Vmac_array_3x3_tb___024root___eval_stl(Vmac_array_3x3_tb___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_stl\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmac_array_3x3_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vmac_array_3x3_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vmac_array_3x3_tb___024root___act_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vmac_array_3x3_tb___024root___eval_dump_triggers__stl(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_dump_triggers__stl\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vmac_array_3x3_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmac_array_3x3_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmac_array_3x3_tb___024root___eval_dump_triggers__ico(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_dump_triggers__ico\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vmac_array_3x3_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmac_array_3x3_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmac_array_3x3_tb___024root___eval_dump_triggers__act(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_dump_triggers__act\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vmac_array_3x3_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vmac_array_3x3_tb___024root___eval_dump_triggers__nba(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_dump_triggers__nba\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vmac_array_3x3_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vmac_array_3x3_tb___024root___eval_dump_triggers__obs(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_dump_triggers__obs\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vmac_array_3x3_tb___024root___eval_dump_triggers__react(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_dump_triggers__react\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vmac_array_3x3_tb___024root___eval_final(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___eval_final\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmac_array_3x3_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vmac_array_3x3_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vmac_array_3x3_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___trigger_anySet__stl\n"); );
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

bool Vmac_array_3x3_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmac_array_3x3_tb___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vmac_array_3x3_tb___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vmac_array_3x3_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmac_array_3x3_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vmac_array_3x3_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge mac_array_3x3_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge mac_array_3x3_tb.reset)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(negedge mac_array_3x3_tb.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmac_array_3x3_tb___024root___ctor_var_reset(Vmac_array_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmac_array_3x3_tb___024root___ctor_var_reset\n"); );
    Vmac_array_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->mac_array_3x3_tb__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16106090958082084661ull);
    vlSelf->mac_array_3x3_tb__DOT__reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13912635438395831051ull);
    vlSelf->mac_array_3x3_tb__DOT__window_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17292437631646880065ull);
    vlSelf->mac_array_3x3_tb__DOT__pixel_00 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2121510614172664535ull);
    vlSelf->mac_array_3x3_tb__DOT__pixel_01 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17224425321147405052ull);
    vlSelf->mac_array_3x3_tb__DOT__pixel_02 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17907995840494952325ull);
    vlSelf->mac_array_3x3_tb__DOT__pixel_10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 124984079379420074ull);
    vlSelf->mac_array_3x3_tb__DOT__pixel_11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17508571205542088912ull);
    vlSelf->mac_array_3x3_tb__DOT__pixel_12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1293481412135682109ull);
    vlSelf->mac_array_3x3_tb__DOT__pixel_20 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15962163194978988894ull);
    vlSelf->mac_array_3x3_tb__DOT__pixel_21 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 39190026192388355ull);
    vlSelf->mac_array_3x3_tb__DOT__pixel_22 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3544551913541134858ull);
    vlSelf->mac_array_3x3_tb__DOT__coeff_00 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6081644270469044050ull);
    vlSelf->mac_array_3x3_tb__DOT__coeff_01 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10380453913564478271ull);
    vlSelf->mac_array_3x3_tb__DOT__coeff_02 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 241569103472153702ull);
    vlSelf->mac_array_3x3_tb__DOT__coeff_10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14560467279356333913ull);
    vlSelf->mac_array_3x3_tb__DOT__coeff_11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 514522690749876434ull);
    vlSelf->mac_array_3x3_tb__DOT__coeff_12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5394128723509189309ull);
    vlSelf->mac_array_3x3_tb__DOT__coeff_20 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13007445169793487197ull);
    vlSelf->mac_array_3x3_tb__DOT__coeff_21 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12756713325051847287ull);
    vlSelf->mac_array_3x3_tb__DOT__coeff_22 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4738024023241876744ull);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->mac_array_3x3_tb__DOT__expected_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4872760329155675691ull);
    }
    vlSelf->mac_array_3x3_tb__DOT__write_idx = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3719803813237674700ull);
    vlSelf->mac_array_3x3_tb__DOT__read_idx = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4325262003353523172ull);
    vlSelf->mac_array_3x3_tb__DOT__result_count = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9468959334845026129ull);
    vlSelf->mac_array_3x3_tb__DOT__error_count = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 143532573125694432ull);
    vlSelf->mac_array_3x3_tb__DOT__expected_result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10496422696276564002ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pixel_01_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11368924334070065133ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pixel_11_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 262496911152499958ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pixel_21_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2993512576842238952ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pixel_02_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5073525921745327798ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pixel_02_d2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1281718916516610979ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pixel_12_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10165206976368145608ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pixel_12_d2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12975943967164906879ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pixel_22_d1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2831950084852377447ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pixel_22_d2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17831067965532487413ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__ps_00 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5432292880112336689ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__ps_01 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5222860064326769553ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__ps_02 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4289355513635116565ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__ps_10 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17512798178464871370ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__ps_11 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1674702027925947247ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__ps_12 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1714589687708315161ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__ps_20 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2515539560637476263ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__ps_21 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9265910814727240693ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__ps_22 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18177789588232487224ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__v_00 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10169132493366546769ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__v_01 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1174974922320120123ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__v_02 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 655591942923421739ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__v_10 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15643789082823232789ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__v_11 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1960357588731621883ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__v_20 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7057346897135783329ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__v_21 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8886559054124816898ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__row_sum_01 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7076660731423599235ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__row_sum_2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4511816294989262823ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__final_sum = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8672645376322902959ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__reduce_valid_1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2475446136706124656ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__reduce_valid_2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 618435699852730338ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pe_22__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 6602985435709713325ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pe_21__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 9036910733444717168ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pe_20__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 10543727710171587839ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pe_12__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 6258461447167742217ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pe_11__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 5505362430788358065ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pe_10__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 18297929422972445403ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pe_02__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 369319484255025470ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pe_01__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 15952485919332485851ull);
    vlSelf->mac_array_3x3_tb__DOT__dut__DOT__pe_00__DOT__product = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 6805626695805285660ull);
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
    vlSelf->__Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__reset__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
}
