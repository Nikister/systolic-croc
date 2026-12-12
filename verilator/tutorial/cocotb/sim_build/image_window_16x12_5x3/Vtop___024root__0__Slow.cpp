// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__image_window_nm__DOT__clk__0 
        = vlSelfRef.image_window_nm__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__image_window_nm__DOT__reset__0 
        = vlSelfRef.image_window_nm__DOT__reset;
}

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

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
                {
                    // Inlined CFunc: _stl_sequent__TOP__0
                    vlSelfRef.pixel_window = vlSelfRef.image_window_nm__DOT__pixel_window;
                    vlSelfRef.image_window_nm__DOT__clk 
                        = vlSelfRef.clk;
                    vlSelfRef.image_window_nm__DOT__reset 
                        = vlSelfRef.reset;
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
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge image_window_nm.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge image_window_nm.reset)\n");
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
    vlSelf->pixel_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16257453768384203186ull);
    vlSelf->pixel_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18142457610945471946ull);
    vlSelf->window_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12915540229475422664ull);
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 3; ++__Vi1) {
            vlSelf->pixel_window[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17070665742499715080ull);
        }
    }
    vlSelf->image_window_nm__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6965706222023633942ull);
    vlSelf->image_window_nm__DOT__reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15146888630098419206ull);
    vlSelf->image_window_nm__DOT__pixel_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 915974267172723404ull);
    vlSelf->image_window_nm__DOT__pixel_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11113576442804573294ull);
    vlSelf->image_window_nm__DOT__window_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4984199377329923025ull);
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 3; ++__Vi1) {
            vlSelf->image_window_nm__DOT__pixel_window[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3564039770316328354ull);
        }
    }
    vlSelf->image_window_nm__DOT__x_count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2346521641923283049ull);
    vlSelf->image_window_nm__DOT__y_count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10357714469461059136ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 16; ++__Vi1) {
            vlSelf->image_window_nm__DOT__line_buffer[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1820908358101739254ull);
        }
    }
    vlSelf->image_window_nm__DOT__horizontal_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9590231774145806045ull);
    vlSelf->image_window_nm__DOT__vertical_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6785073294692443983ull);
    vlSelf->image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13761807041654772842ull);
    vlSelf->image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10222017913723213972ull);
    vlSelf->image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16051193943128185306ull);
    vlSelf->image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16549229728044267059ull);
    vlSelf->image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14564369831876147676ull);
    vlSelf->image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 219838988850900952ull);
    vlSelf->image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13455818396326174850ull);
    vlSelf->image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7952017984374324136ull);
    vlSelf->image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk1__DOT__c = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14267791135350728877ull);
    vlSelf->image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk2__DOT__c = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7852331787533978348ull);
    vlSelf->__Vdly__image_window_nm__DOT__x_count = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__image_window_nm__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__image_window_nm__DOT__reset__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
}
