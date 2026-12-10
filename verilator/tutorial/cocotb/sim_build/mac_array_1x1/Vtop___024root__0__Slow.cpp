// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0 
        = vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset;
}

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSelfRef.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_in = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf);

VL_ATTR_COLD bool Vtop___024root___eval_stl(Vtop___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtop___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vtop___024root___ico_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__obs(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__obs\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__react(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__react\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__stl\n"); );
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

bool Vtop___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtop___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge mac_array_nm.gen_row[0].gen_col[0].gen_first_col.i_mac_pe.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge mac_array_nm.gen_row[0].gen_col[0].gen_first_col.i_mac_pe.reset)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9928399931838511862ull);
    vlSelf->window_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12915540229475422664ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 1; ++__Vi1) {
            vlSelf->pixel_window[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17070665742499715080ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 1; ++__Vi1) {
            vlSelf->coeff[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6496201472700353870ull);
        }
    }
    vlSelf->result_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8916821378957780047ull);
    vlSelf->result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16664408842984530663ull);
    vlSelf->mac_array_nm__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12326065960018960474ull);
    vlSelf->mac_array_nm__DOT__reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14075674350029366186ull);
    vlSelf->mac_array_nm__DOT__window_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13043073912208922024ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 1; ++__Vi1) {
            vlSelf->mac_array_nm__DOT__pixel_window[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18376781615407965098ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 1; ++__Vi1) {
            vlSelf->mac_array_nm__DOT__coeff[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13703158603752362186ull);
        }
    }
    vlSelf->mac_array_nm__DOT__result_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 526666773718539685ull);
    vlSelf->mac_array_nm__DOT__result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11570491703164793884ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 1; ++__Vi1) {
            vlSelf->mac_array_nm__DOT__pixel_aligned[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15419976129662767974ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 1; ++__Vi1) {
            vlSelf->mac_array_nm__DOT__pe_sum[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6818763655666565747ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 1; ++__Vi1) {
            vlSelf->mac_array_nm__DOT__pe_valid[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13779207315557767110ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 1; ++__Vi1) {
            vlSelf->mac_array_nm__DOT__reduce_data[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9667821639393861056ull);
        }
    }
    vlSelf->mac_array_nm__DOT__reduce_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16629162091260898018ull);
    vlSelf->mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13805803172076529866ull);
    vlSelf->mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2230228481735014014ull);
    vlSelf->mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14356238913897315439ull);
    vlSelf->mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11791277515651235521ull);
    vlSelf->mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3947160864800935883ull);
    vlSelf->mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_in = 0U;
    ;
    vlSelf->mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3615921903173509168ull);
    vlSelf->mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5397467248613187173ull);
    vlSelf->mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 8815057610660416499ull);
    vlSelf->mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 13364882833946908310ull);
    vlSelf->mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16486753850350107019ull);
    vlSelf->mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16998295610042053513ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
}
