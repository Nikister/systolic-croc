// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vimage_conv_3x3_tb.h for the primary calling header

#include "Vimage_conv_3x3_tb__pch.h"

void Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(Vimage_conv_3x3_tb___024root* vlSelf, const char* __VeventDescription);
extern const VlWide<8>/*255:0*/ Vimage_conv_3x3_tb__ConstPool__CONST_h0094a6e0_0;

VlCoroutine Vimage_conv_3x3_tb___024root___eval_initial__TOP__Vtiming__1__2(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___eval_initial__TOP__Vtiming__1__2\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__send_image__42__gap_interval;
    __Vtask_image_conv_3x3_tb__DOT__send_image__42__gap_interval = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__send_image__42__gap_cycles;
    __Vtask_image_conv_3x3_tb__DOT__send_image__42__gap_cycles = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__send_image__42__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1;
    __Vtask_image_conv_3x3_tb__DOT__send_image__42__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__send_image__42__x;
    __Vtask_image_conv_3x3_tb__DOT__send_image__42__x = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__send_image__42__y;
    __Vtask_image_conv_3x3_tb__DOT__send_image__42__y = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__send_image__42__pixel_count;
    __Vtask_image_conv_3x3_tb__DOT__send_image__42__pixel_count = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__43__test_number;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__test_number = 0;
    VlWide<8>/*255:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__43__test_name;
    VL_ZERO_W(256, __Vtask_image_conv_3x3_tb__DOT__run_test__43__test_name);
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__43__k00;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k00 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__43__k01;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k01 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__43__k02;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k02 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__43__k10;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k10 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__43__k11;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k11 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__43__k12;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k12 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__43__k20;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k20 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__43__k21;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k21 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__43__k22;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k22 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__apply_reset__44__image_conv_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_image_conv_3x3_tb__DOT__apply_reset__44__image_conv_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k00;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k00 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k01;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k01 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k02;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k02 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k10;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k10 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k11;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k11 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k12;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k12 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k20;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k20 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k21;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k21 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k22;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k22 = 0;
    // Body
    while (VL_GTS_III(32, 0x0000001eU, vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)) {
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][0U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][0U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][0U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__33__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__34__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y)][31U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__35__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__36__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__37__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][31U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__38__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__39__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__40__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y))][31U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__41__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y);
    }
    vlSelfRef.image_conv_3x3_tb__DOT__expected_count 
        = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index;
    __Vtask_image_conv_3x3_tb__DOT__send_image__42__gap_cycles 
        = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__29__gap_cycles;
    __Vtask_image_conv_3x3_tb__DOT__send_image__42__gap_interval 
        = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__29__gap_interval;
    __Vtask_image_conv_3x3_tb__DOT__send_image__42__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0U;
    __Vtask_image_conv_3x3_tb__DOT__send_image__42__x = 0;
    __Vtask_image_conv_3x3_tb__DOT__send_image__42__y = 0;
    __Vtask_image_conv_3x3_tb__DOT__send_image__42__pixel_count = 0;
    __Vtask_image_conv_3x3_tb__DOT__send_image__42__pixel_count = 0U;
    __Vtask_image_conv_3x3_tb__DOT__send_image__42__y = 0U;
    while (VL_GTS_III(32, 0x00000020U, __Vtask_image_conv_3x3_tb__DOT__send_image__42__y)) {
        __Vtask_image_conv_3x3_tb__DOT__send_image__42__x = 0U;
        while (VL_GTS_III(32, 0x00000020U, __Vtask_image_conv_3x3_tb__DOT__send_image__42__x)) {
            Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(vlSelf, 
                                                                     "@(negedge image_conv_3x3_tb.clk)");
            co_await vlSelfRef.__VtrigSched_h57b2cfaf__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge image_conv_3x3_tb.clk)", 
                                                                 "verilator/tutorial/image_conv_3x3_tb.sv", 
                                                                 283);
            vlSelfRef.image_conv_3x3_tb__DOT__pixel_in 
                = vlSelfRef.image_conv_3x3_tb__DOT__image
                [(0x0000001fU & __Vtask_image_conv_3x3_tb__DOT__send_image__42__y)]
                [(0x0000001fU & __Vtask_image_conv_3x3_tb__DOT__send_image__42__x)];
            vlSelfRef.image_conv_3x3_tb__DOT__pixel_valid = 1U;
            __Vtask_image_conv_3x3_tb__DOT__send_image__42__pixel_count 
                = ((IData)(1U) + __Vtask_image_conv_3x3_tb__DOT__send_image__42__pixel_count);
            if (((VL_LTS_III(32, 0U, __Vtask_image_conv_3x3_tb__DOT__send_image__42__gap_interval) 
                  & (0U == VL_MODDIVS_III(32, __Vtask_image_conv_3x3_tb__DOT__send_image__42__pixel_count, __Vtask_image_conv_3x3_tb__DOT__send_image__42__gap_interval))) 
                 & VL_GTS_III(32, 0x00000400U, __Vtask_image_conv_3x3_tb__DOT__send_image__42__pixel_count))) {
                __Vtask_image_conv_3x3_tb__DOT__send_image__42__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
                    = __Vtask_image_conv_3x3_tb__DOT__send_image__42__gap_cycles;
                while (VL_LTS_III(32, 0U, __Vtask_image_conv_3x3_tb__DOT__send_image__42__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
                    Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(vlSelf, 
                                                                             "@(negedge image_conv_3x3_tb.clk)");
                    co_await vlSelfRef.__VtrigSched_h57b2cfaf__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge image_conv_3x3_tb.clk)", 
                                                                         "verilator/tutorial/image_conv_3x3_tb.sv", 
                                                                         296);
                    vlSelfRef.image_conv_3x3_tb__DOT__pixel_valid = 0U;
                    __Vtask_image_conv_3x3_tb__DOT__send_image__42__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
                        = (__Vtask_image_conv_3x3_tb__DOT__send_image__42__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
                           - (IData)(1U));
                }
            }
            __Vtask_image_conv_3x3_tb__DOT__send_image__42__x 
                = ((IData)(1U) + __Vtask_image_conv_3x3_tb__DOT__send_image__42__x);
        }
        __Vtask_image_conv_3x3_tb__DOT__send_image__42__y 
            = ((IData)(1U) + __Vtask_image_conv_3x3_tb__DOT__send_image__42__y);
    }
    Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(vlSelf, 
                                                             "@(negedge image_conv_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h57b2cfaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge image_conv_3x3_tb.clk)", 
                                                         "verilator/tutorial/image_conv_3x3_tb.sv", 
                                                         304);
    vlSelfRef.image_conv_3x3_tb__DOT__pixel_valid = 0U;
    vlSelfRef.image_conv_3x3_tb__DOT__pixel_in = 0U;
    vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__29__image_conv_3x3_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0x0000000aU;
    while (VL_LTS_III(32, 0U, vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__29__image_conv_3x3_tb__DOT__unnamedblk1_3__DOT____Vrepeat2)) {
        Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(vlSelf, 
                                                                 "@(negedge image_conv_3x3_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h57b2cfaf__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge image_conv_3x3_tb.clk)", 
                                                             "verilator/tutorial/image_conv_3x3_tb.sv", 
                                                             394);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__29__image_conv_3x3_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__29__image_conv_3x3_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 
               - (IData)(1U));
    }
    VL_WRITEF_NX("----------------------------------------\nExpected results : %0d\nObserved results : %0d\nUnprocessed      : %0d\nErrors           : %0d\n----------------------------------------\n",4
                 , '~',32,vlSelfRef.image_conv_3x3_tb__DOT__expected_count
                 , '~',32,vlSelfRef.image_conv_3x3_tb__DOT__observed_count
                 , '~',32,(vlSelfRef.image_conv_3x3_tb__DOT__expected_count 
                           - vlSelfRef.image_conv_3x3_tb__DOT__observed_count)
                 , '~',32,vlSelfRef.image_conv_3x3_tb__DOT__error_count);
    if (VL_UNLIKELY(((0x00000384U != vlSelfRef.image_conv_3x3_tb__DOT__observed_count)))) {
        VL_WRITEF_NX("ERROR: Expected 900 outputs, received %0d\n",1
                     , '~',32,vlSelfRef.image_conv_3x3_tb__DOT__observed_count);
        vlSelfRef.image_conv_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.image_conv_3x3_tb__DOT__error_count);
    }
    if ((0U == vlSelfRef.image_conv_3x3_tb__DOT__error_count)) {
        VL_WRITEF_NX("TEST PASSED\n",0);
    } else {
        VL_WRITEF_NX("TEST FAILED\n",0);
    }
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k22 = 0U;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k21 = 0U;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k20 = 0U;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k12 = 0U;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k11 = 1U;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k10 = 0U;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k02 = 0U;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k01 = 0U;
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__k00 = 0U;
    vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__43__gap_cycles = 5U;
    vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__43__gap_interval = 0x00000064U;
    VL_ASSIGN_W(256, __Vtask_image_conv_3x3_tb__DOT__run_test__43__test_name, Vimage_conv_3x3_tb__ConstPool__CONST_h0094a6e0_0);
    __Vtask_image_conv_3x3_tb__DOT__run_test__43__test_number = 4U;
    vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__43__image_conv_3x3_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0U;
    VL_WRITEF_NX("\n========================================\nTEST %0d: %0s\nGap interval     : %0d\nGap cycles       : %0d\n========================================\n",4
                 , '~',32,__Vtask_image_conv_3x3_tb__DOT__run_test__43__test_number
                 , '#',256,__Vtask_image_conv_3x3_tb__DOT__run_test__43__test_name.data()
                 , '~',32,vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__43__gap_interval
                 , '~',32,vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__43__gap_cycles);
    __Vtask_image_conv_3x3_tb__DOT__apply_reset__44__image_conv_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(vlSelf, 
                                                             "@(negedge image_conv_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h57b2cfaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge image_conv_3x3_tb.clk)", 
                                                         "verilator/tutorial/image_conv_3x3_tb.sv", 
                                                         249);
    vlSelfRef.image_conv_3x3_tb__DOT__reset = 1U;
    vlSelfRef.image_conv_3x3_tb__DOT__pixel_valid = 0U;
    vlSelfRef.image_conv_3x3_tb__DOT__pixel_in = 0U;
    __Vtask_image_conv_3x3_tb__DOT__apply_reset__44__image_conv_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    while (VL_LTS_III(32, 0U, __Vtask_image_conv_3x3_tb__DOT__apply_reset__44__image_conv_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(vlSelf, 
                                                                 "@(negedge image_conv_3x3_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h57b2cfaf__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge image_conv_3x3_tb.clk)", 
                                                             "verilator/tutorial/image_conv_3x3_tb.sv", 
                                                             254);
        __Vtask_image_conv_3x3_tb__DOT__apply_reset__44__image_conv_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (__Vtask_image_conv_3x3_tb__DOT__apply_reset__44__image_conv_3x3_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    vlSelfRef.image_conv_3x3_tb__DOT__reset = 0U;
    Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(vlSelf, 
                                                             "@(negedge image_conv_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h57b2cfaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge image_conv_3x3_tb.clk)", 
                                                         "verilator/tutorial/image_conv_3x3_tb.sv", 
                                                         258);
    vlSelfRef.image_conv_3x3_tb__DOT__observed_count = 0U;
    vlSelfRef.image_conv_3x3_tb__DOT__expected_count = 0U;
    vlSelfRef.image_conv_3x3_tb__DOT__error_count = 0U;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k22 
        = __Vtask_image_conv_3x3_tb__DOT__run_test__43__k22;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k21 
        = __Vtask_image_conv_3x3_tb__DOT__run_test__43__k21;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k20 
        = __Vtask_image_conv_3x3_tb__DOT__run_test__43__k20;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k12 
        = __Vtask_image_conv_3x3_tb__DOT__run_test__43__k12;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k11 
        = __Vtask_image_conv_3x3_tb__DOT__run_test__43__k11;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k10 
        = __Vtask_image_conv_3x3_tb__DOT__run_test__43__k10;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k02 
        = __Vtask_image_conv_3x3_tb__DOT__run_test__43__k02;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k01 
        = __Vtask_image_conv_3x3_tb__DOT__run_test__43__k01;
    __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k00 
        = __Vtask_image_conv_3x3_tb__DOT__run_test__43__k00;
    vlSelfRef.image_conv_3x3_tb__DOT__coeff_00 = (0x000000ffU 
                                                  & __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k00);
    vlSelfRef.image_conv_3x3_tb__DOT__coeff_01 = (0x000000ffU 
                                                  & __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k01);
    vlSelfRef.image_conv_3x3_tb__DOT__coeff_02 = (0x000000ffU 
                                                  & __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k02);
    vlSelfRef.image_conv_3x3_tb__DOT__coeff_10 = (0x000000ffU 
                                                  & __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k10);
    vlSelfRef.image_conv_3x3_tb__DOT__coeff_11 = (0x000000ffU 
                                                  & __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k11);
    vlSelfRef.image_conv_3x3_tb__DOT__coeff_12 = (0x000000ffU 
                                                  & __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k12);
    vlSelfRef.image_conv_3x3_tb__DOT__coeff_20 = (0x000000ffU 
                                                  & __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k20);
    vlSelfRef.image_conv_3x3_tb__DOT__coeff_21 = (0x000000ffU 
                                                  & __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k21);
    vlSelfRef.image_conv_3x3_tb__DOT__coeff_22 = (0x000000ffU 
                                                  & __Vtask_image_conv_3x3_tb__DOT__set_kernel__45__k22);
    vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y = 0;
    vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index = 0;
    vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0;
    vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index = 0U;
    vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y = 0U;
    co_return;
}

VlCoroutine Vimage_conv_3x3_tb___024root___eval_initial__TOP__Vtiming__1__3(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___eval_initial__TOP__Vtiming__1__3\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__send_image__56__gap_interval;
    __Vtask_image_conv_3x3_tb__DOT__send_image__56__gap_interval = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__send_image__56__gap_cycles;
    __Vtask_image_conv_3x3_tb__DOT__send_image__56__gap_cycles = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__send_image__56__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1;
    __Vtask_image_conv_3x3_tb__DOT__send_image__56__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__send_image__56__x;
    __Vtask_image_conv_3x3_tb__DOT__send_image__56__x = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__send_image__56__y;
    __Vtask_image_conv_3x3_tb__DOT__send_image__56__y = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__send_image__56__pixel_count;
    __Vtask_image_conv_3x3_tb__DOT__send_image__56__pixel_count = 0;
    // Body
    while (VL_GTS_III(32, 0x0000001eU, vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)) {
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][0U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][0U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][0U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__47__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__48__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y)][31U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__49__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__50__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__51__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][31U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__52__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__53__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__54__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y))][31U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__55__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y);
    }
    vlSelfRef.image_conv_3x3_tb__DOT__expected_count 
        = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index;
    __Vtask_image_conv_3x3_tb__DOT__send_image__56__gap_cycles 
        = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__43__gap_cycles;
    __Vtask_image_conv_3x3_tb__DOT__send_image__56__gap_interval 
        = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__43__gap_interval;
    __Vtask_image_conv_3x3_tb__DOT__send_image__56__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0U;
    __Vtask_image_conv_3x3_tb__DOT__send_image__56__x = 0;
    __Vtask_image_conv_3x3_tb__DOT__send_image__56__y = 0;
    __Vtask_image_conv_3x3_tb__DOT__send_image__56__pixel_count = 0;
    __Vtask_image_conv_3x3_tb__DOT__send_image__56__pixel_count = 0U;
    __Vtask_image_conv_3x3_tb__DOT__send_image__56__y = 0U;
    while (VL_GTS_III(32, 0x00000020U, __Vtask_image_conv_3x3_tb__DOT__send_image__56__y)) {
        __Vtask_image_conv_3x3_tb__DOT__send_image__56__x = 0U;
        while (VL_GTS_III(32, 0x00000020U, __Vtask_image_conv_3x3_tb__DOT__send_image__56__x)) {
            Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(vlSelf, 
                                                                     "@(negedge image_conv_3x3_tb.clk)");
            co_await vlSelfRef.__VtrigSched_h57b2cfaf__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge image_conv_3x3_tb.clk)", 
                                                                 "verilator/tutorial/image_conv_3x3_tb.sv", 
                                                                 283);
            vlSelfRef.image_conv_3x3_tb__DOT__pixel_in 
                = vlSelfRef.image_conv_3x3_tb__DOT__image
                [(0x0000001fU & __Vtask_image_conv_3x3_tb__DOT__send_image__56__y)]
                [(0x0000001fU & __Vtask_image_conv_3x3_tb__DOT__send_image__56__x)];
            vlSelfRef.image_conv_3x3_tb__DOT__pixel_valid = 1U;
            __Vtask_image_conv_3x3_tb__DOT__send_image__56__pixel_count 
                = ((IData)(1U) + __Vtask_image_conv_3x3_tb__DOT__send_image__56__pixel_count);
            if (((VL_LTS_III(32, 0U, __Vtask_image_conv_3x3_tb__DOT__send_image__56__gap_interval) 
                  & (0U == VL_MODDIVS_III(32, __Vtask_image_conv_3x3_tb__DOT__send_image__56__pixel_count, __Vtask_image_conv_3x3_tb__DOT__send_image__56__gap_interval))) 
                 & VL_GTS_III(32, 0x00000400U, __Vtask_image_conv_3x3_tb__DOT__send_image__56__pixel_count))) {
                __Vtask_image_conv_3x3_tb__DOT__send_image__56__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
                    = __Vtask_image_conv_3x3_tb__DOT__send_image__56__gap_cycles;
                while (VL_LTS_III(32, 0U, __Vtask_image_conv_3x3_tb__DOT__send_image__56__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
                    Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(vlSelf, 
                                                                             "@(negedge image_conv_3x3_tb.clk)");
                    co_await vlSelfRef.__VtrigSched_h57b2cfaf__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge image_conv_3x3_tb.clk)", 
                                                                         "verilator/tutorial/image_conv_3x3_tb.sv", 
                                                                         296);
                    vlSelfRef.image_conv_3x3_tb__DOT__pixel_valid = 0U;
                    __Vtask_image_conv_3x3_tb__DOT__send_image__56__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
                        = (__Vtask_image_conv_3x3_tb__DOT__send_image__56__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
                           - (IData)(1U));
                }
            }
            __Vtask_image_conv_3x3_tb__DOT__send_image__56__x 
                = ((IData)(1U) + __Vtask_image_conv_3x3_tb__DOT__send_image__56__x);
        }
        __Vtask_image_conv_3x3_tb__DOT__send_image__56__y 
            = ((IData)(1U) + __Vtask_image_conv_3x3_tb__DOT__send_image__56__y);
    }
    Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(vlSelf, 
                                                             "@(negedge image_conv_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h57b2cfaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge image_conv_3x3_tb.clk)", 
                                                         "verilator/tutorial/image_conv_3x3_tb.sv", 
                                                         304);
    vlSelfRef.image_conv_3x3_tb__DOT__pixel_valid = 0U;
    vlSelfRef.image_conv_3x3_tb__DOT__pixel_in = 0U;
    vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__43__image_conv_3x3_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0x0000000aU;
    while (VL_LTS_III(32, 0U, vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__43__image_conv_3x3_tb__DOT__unnamedblk1_3__DOT____Vrepeat2)) {
        Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(vlSelf, 
                                                                 "@(negedge image_conv_3x3_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h57b2cfaf__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge image_conv_3x3_tb.clk)", 
                                                             "verilator/tutorial/image_conv_3x3_tb.sv", 
                                                             394);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__43__image_conv_3x3_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__43__image_conv_3x3_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 
               - (IData)(1U));
    }
    VL_WRITEF_NX("----------------------------------------\nExpected results : %0d\nObserved results : %0d\nUnprocessed      : %0d\nErrors           : %0d\n----------------------------------------\n",4
                 , '~',32,vlSelfRef.image_conv_3x3_tb__DOT__expected_count
                 , '~',32,vlSelfRef.image_conv_3x3_tb__DOT__observed_count
                 , '~',32,(vlSelfRef.image_conv_3x3_tb__DOT__expected_count 
                           - vlSelfRef.image_conv_3x3_tb__DOT__observed_count)
                 , '~',32,vlSelfRef.image_conv_3x3_tb__DOT__error_count);
    if (VL_UNLIKELY(((0x00000384U != vlSelfRef.image_conv_3x3_tb__DOT__observed_count)))) {
        VL_WRITEF_NX("ERROR: Expected 900 outputs, received %0d\n",1
                     , '~',32,vlSelfRef.image_conv_3x3_tb__DOT__observed_count);
        vlSelfRef.image_conv_3x3_tb__DOT__error_count 
            = ((IData)(1U) + vlSelfRef.image_conv_3x3_tb__DOT__error_count);
    }
    if ((0U == vlSelfRef.image_conv_3x3_tb__DOT__error_count)) {
        VL_WRITEF_NX("TEST PASSED\n",0);
    } else {
        VL_WRITEF_NX("TEST FAILED\n",0);
    }
    VL_WRITEF_NX("\n========================================\nINTEGRATED CONVOLUTION TEST COMPLETE\n========================================\n",0);
    VL_FINISH_MT("verilator/tutorial/image_conv_3x3_tb.sv", 502, "");
    co_return;
}
