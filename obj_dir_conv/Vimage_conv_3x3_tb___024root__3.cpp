// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vimage_conv_3x3_tb.h for the primary calling header

#include "Vimage_conv_3x3_tb__pch.h"

void Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(Vimage_conv_3x3_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vimage_conv_3x3_tb___024root___eval_initial__TOP__Vtiming__1__5(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___eval_initial__TOP__Vtiming__1__5\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
    __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel = 0;
    CData/*7:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
    IData/*31:0*/ __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value;
    __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__send_image__84__x;
    __Vtask_image_conv_3x3_tb__DOT__send_image__84__x = 0;
    IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__send_image__84__y;
    __Vtask_image_conv_3x3_tb__DOT__send_image__84__y = 0;
    // Body
    while (VL_GTS_III(32, 0x0000001eU, vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)) {
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][0U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][0U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][0U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][1U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][2U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][3U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][4U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][5U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][6U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][7U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][8U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][9U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][10U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][11U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][12U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][13U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][14U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][15U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][16U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][17U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][18U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][19U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][20U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][21U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][22U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][23U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][24U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][25U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][26U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][27U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][28U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum = 0U;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_00;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__75__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_0__multiply_term;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_01;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__76__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_1__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_02;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y)][31U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__77__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_2__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_10;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__78__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_3__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_11;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__79__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_4__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_12;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][31U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__80__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_5__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_20;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][29U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__81__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_6__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_21;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][30U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__82__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_7__multiply_term);
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff 
            = vlSelfRef.image_conv_3x3_tb__DOT__coeff_22;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel 
            = vlSelfRef.image_conv_3x3_tb__DOT__image
            [(0x0000001fU & ((IData)(2U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y))][31U];
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value = 0;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel;
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value 
            = VL_EXTENDS_II(32,8, (IData)(__Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff));
        __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout 
            = VL_MULS_III(32, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__pixel_value, __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__coeff_value);
        __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term 
            = __Vfunc_image_conv_3x3_tb__DOT__multiply_term__83__Vfuncout;
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum 
               + __Vtask_image_conv_3x3_tb__DOT__calculate_reference__74____VlefCall_8__multiply_term);
        if (VL_LIKELY(((0x0383U >= (0x000003ffU & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index))))) {
            vlSelfRef.image_conv_3x3_tb__DOT__expected_mem[(0x000003ffU 
                                                            & vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index)] 
                = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__sum;
        }
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y 
            = ((IData)(1U) + vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__y);
    }
    vlSelfRef.image_conv_3x3_tb__DOT__expected_count 
        = vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__calculate_reference__74__index;
    __Vtask_image_conv_3x3_tb__DOT__send_image__84__x = 0;
    __Vtask_image_conv_3x3_tb__DOT__send_image__84__y = 0;
    __Vtask_image_conv_3x3_tb__DOT__send_image__84__y = 0U;
    while (VL_GTS_III(32, 0x00000020U, __Vtask_image_conv_3x3_tb__DOT__send_image__84__y)) {
        __Vtask_image_conv_3x3_tb__DOT__send_image__84__x = 0U;
        while (VL_GTS_III(32, 0x00000020U, __Vtask_image_conv_3x3_tb__DOT__send_image__84__x)) {
            Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(vlSelf, 
                                                                     "@(negedge image_conv_3x3_tb.clk)");
            co_await vlSelfRef.__VtrigSched_h57b2cfaf__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(negedge image_conv_3x3_tb.clk)", 
                                                                 "verilator/tutorial/image_conv_3x3_tb.sv", 
                                                                 239);
            vlSelfRef.image_conv_3x3_tb__DOT__pixel_valid = 1U;
            vlSelfRef.image_conv_3x3_tb__DOT__pixel_in 
                = vlSelfRef.image_conv_3x3_tb__DOT__image
                [(0x0000001fU & __Vtask_image_conv_3x3_tb__DOT__send_image__84__y)]
                [(0x0000001fU & __Vtask_image_conv_3x3_tb__DOT__send_image__84__x)];
            __Vtask_image_conv_3x3_tb__DOT__send_image__84__x 
                = ((IData)(1U) + __Vtask_image_conv_3x3_tb__DOT__send_image__84__x);
        }
        __Vtask_image_conv_3x3_tb__DOT__send_image__84__y 
            = ((IData)(1U) + __Vtask_image_conv_3x3_tb__DOT__send_image__84__y);
    }
    Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(vlSelf, 
                                                             "@(negedge image_conv_3x3_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h57b2cfaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge image_conv_3x3_tb.clk)", 
                                                         "verilator/tutorial/image_conv_3x3_tb.sv", 
                                                         246);
    vlSelfRef.image_conv_3x3_tb__DOT__pixel_valid = 0U;
    vlSelfRef.image_conv_3x3_tb__DOT__pixel_in = 0U;
    vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__71__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0x0000000aU;
    while (VL_LTS_III(32, 0U, vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__71__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(vlSelf, 
                                                                 "@(negedge image_conv_3x3_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h57b2cfaf__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge image_conv_3x3_tb.clk)", 
                                                             "verilator/tutorial/image_conv_3x3_tb.sv", 
                                                             331);
        vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__71__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (vlSelfRef.__Vtask_image_conv_3x3_tb__DOT__run_test__71__image_conv_3x3_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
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
    VL_FINISH_MT("verilator/tutorial/image_conv_3x3_tb.sv", 457, "");
    co_return;
}

bool Vimage_conv_3x3_tb___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___trigger_anySet__ico\n"); );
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

bool Vimage_conv_3x3_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___trigger_anySet__act\n"); );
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

void Vimage_conv_3x3_tb___024root___act_sequent__TOP__0(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___act_sequent__TOP__0\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_00) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_00)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_left)));
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_01) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_01)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_01_d1)));
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_02) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_02)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_02_d2)));
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_10) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_10)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_left)));
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_11) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_11)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_11_d1)));
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_12) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_12)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_12_d2)));
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_20) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_20)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_left)));
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_21) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_21)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_21_d1)));
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product 
        = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                           & ((- (IData)(
                                                         (1U 
                                                          & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_22) 
                                                             >> 7U)))) 
                                              << 8U)) 
                                          | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_22)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_22_d2)));
}

void Vimage_conv_3x3_tb___024root___nba_sequent__TOP__1(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___nba_sequent__TOP__1\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*4:0*/ __Vdly__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count;
    __Vdly__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count = 0;
    CData/*4:0*/ __Vdly__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__y_count;
    __Vdly__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__y_count = 0;
    // Body
    __Vdly__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count 
        = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count;
    __Vdly__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__y_count 
        = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__y_count;
    if (vlSelfRef.image_conv_3x3_tb__DOT__reset) {
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_22_d2 = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_21_d1 = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_left = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_12_d2 = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_02_d2 = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_01_d1 = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_11_d1 = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_left = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_left = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__final_sum = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__reduce_valid_2 = 0U;
    } else {
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_22_d2 
            = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_22_d1;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_21_d1 
            = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_middle;
        if (vlSelfRef.image_conv_3x3_tb__DOT__pixel_valid) {
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_left 
                = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_middle;
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_left 
                = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_middle;
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_left 
                = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_middle;
        }
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_12_d2 
            = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_12_d1;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_02_d2 
            = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_02_d1;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_01_d1 
            = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_middle;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_11_d1 
            = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_middle;
        if (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__reduce_valid_1) {
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__reduce_valid_2 = 1U;
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__final_sum 
                = (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__row_sum_01 
                   + vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__row_sum_2);
        } else {
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__reduce_valid_2 = 0U;
        }
    }
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__reduce_valid_1 
        = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3_tb__DOT__reset))) 
           && (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_02));
    if (vlSelfRef.image_conv_3x3_tb__DOT__reset) {
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_22_d1 = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_middle = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_12_d1 = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_02_d1 = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_middle = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_middle = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__row_sum_2 = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__row_sum_01 = 0U;
    } else {
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_22_d1 
            = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_right;
        if (vlSelfRef.image_conv_3x3_tb__DOT__pixel_valid) {
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_middle 
                = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_right;
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_middle 
                = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_right;
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_middle 
                = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_right;
        }
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_12_d1 
            = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_right;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_02_d1 
            = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_right;
        if (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_02) {
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__row_sum_2 
                = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_22;
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__row_sum_01 
                = (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_02 
                   + vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_12);
        }
    }
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_02 
        = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3_tb__DOT__reset))) 
           && (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_01));
    if (vlSelfRef.image_conv_3x3_tb__DOT__reset) {
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_right = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_22 = 0U;
    } else {
        if (vlSelfRef.image_conv_3x3_tb__DOT__pixel_valid) {
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_right 
                = vlSelfRef.image_conv_3x3_tb__DOT__pixel_in;
        }
        if (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_21) {
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_22 
                = (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_21 
                   + (((- (IData)((1U & (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product 
                                         >> 0x10U)))) 
                       << 0x00000011U) | vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product));
        }
    }
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_21 
        = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3_tb__DOT__reset))) 
           && (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_20));
    if (vlSelfRef.image_conv_3x3_tb__DOT__reset) {
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_12 = 0U;
    } else if (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_11) {
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_12 
            = (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_11 
               + (((- (IData)((1U & (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product 
                                     >> 0x10U)))) << 0x00000011U) 
                  | vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product));
    }
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_11 
        = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3_tb__DOT__reset))) 
           && (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_10));
    if (vlSelfRef.image_conv_3x3_tb__DOT__reset) {
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_02 = 0U;
    } else if (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_01) {
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_02 
            = (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_01 
               + (((- (IData)((1U & (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product 
                                     >> 0x10U)))) << 0x00000011U) 
                  | vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product));
    }
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_01 
        = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3_tb__DOT__reset))) 
           && (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_00));
    if (vlSelfRef.image_conv_3x3_tb__DOT__reset) {
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_21 = 0U;
    } else if (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_20) {
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_21 
            = (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_20 
               + (((- (IData)((1U & (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product 
                                     >> 0x10U)))) << 0x00000011U) 
                  | vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product));
    }
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_20 
        = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3_tb__DOT__reset))) 
           && (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__window_valid));
    if (vlSelfRef.image_conv_3x3_tb__DOT__reset) {
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_11 = 0U;
    } else if (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_10) {
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_11 
            = (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_10 
               + (((- (IData)((1U & (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product 
                                     >> 0x10U)))) << 0x00000011U) 
                  | vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product));
    }
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_10 
        = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3_tb__DOT__reset))) 
           && (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__window_valid));
    if (vlSelfRef.image_conv_3x3_tb__DOT__reset) {
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_01 = 0U;
    } else if (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_00) {
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_01 
            = (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_00 
               + (((- (IData)((1U & (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product 
                                     >> 0x10U)))) << 0x00000011U) 
                  | vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product));
    }
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_00 
        = ((1U & (~ (IData)(vlSelfRef.image_conv_3x3_tb__DOT__reset))) 
           && (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__window_valid));
    if (vlSelfRef.image_conv_3x3_tb__DOT__reset) {
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_20 = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_10 = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_00 = 0U;
        __Vdly__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count = 0U;
        __Vdly__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__y_count = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_right = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_right = 0U;
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__window_valid = 0U;
    } else {
        if (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__window_valid) {
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_20 
                = (((- (IData)((1U & (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product 
                                      >> 0x10U)))) 
                    << 0x00000011U) | vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product);
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_10 
                = (((- (IData)((1U & (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product 
                                      >> 0x10U)))) 
                    << 0x00000011U) | vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product);
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_00 
                = (((- (IData)((1U & (vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product 
                                      >> 0x10U)))) 
                    << 0x00000011U) | vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product);
        }
        vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__window_valid = 0U;
        if (vlSelfRef.image_conv_3x3_tb__DOT__pixel_valid) {
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_right 
                = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2
                [vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count];
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_right 
                = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1
                [vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count];
            if (((2U <= (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count)) 
                 & (2U <= (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__y_count)))) {
                vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__window_valid = 1U;
            }
            if ((0x1fU == (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count))) {
                __Vdly__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__y_count 
                    = ((0x1fU == (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__y_count))
                        ? 0U : (0x0000001fU & ((IData)(1U) 
                                               + (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__y_count))));
                __Vdly__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count = 0U;
            } else {
                __Vdly__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count 
                    = (0x0000001fU & ((IData)(1U) + (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count)));
            }
        }
    }
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__y_count 
        = __Vdly__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__y_count;
    vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count 
        = __Vdly__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count;
}

void Vimage_conv_3x3_tb___024root___eval_body__nba(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___eval_body__nba\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__0
            vlSelfRef.__VdlySet__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1__v0 = 0U;
            vlSelfRef.__VdlySet__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2__v0 = 0U;
            if (((~ (IData)(vlSelfRef.image_conv_3x3_tb__DOT__reset)) 
                 & (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__reduce_valid_2))) {
                if (VL_LIKELY((VL_LTS_III(32, vlSelfRef.image_conv_3x3_tb__DOT__observed_count, vlSelfRef.image_conv_3x3_tb__DOT__expected_count)))) {
                    if (VL_UNLIKELY(((vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__final_sum 
                                      != ((0x0383U 
                                           >= (0x000003ffU 
                                               & vlSelfRef.image_conv_3x3_tb__DOT__observed_count))
                                           ? vlSelfRef.image_conv_3x3_tb__DOT__expected_mem
                                          [(0x000003ffU 
                                            & vlSelfRef.image_conv_3x3_tb__DOT__observed_count)]
                                           : 0U))))) {
                        VL_WRITEF_NX("ERROR: Result mismatch at output %0d\n",1
                                     , '~',32,vlSelfRef.image_conv_3x3_tb__DOT__observed_count);
                        vlSelfRef.image_conv_3x3_tb__DOT__error_count 
                            = ((IData)(1U) + vlSelfRef.image_conv_3x3_tb__DOT__error_count);
                        VL_WRITEF_NX("  Expected: %0d\n  Actual  : %0d\n",2
                                     , '~',32,((0x0383U 
                                                >= 
                                                (0x000003ffU 
                                                 & vlSelfRef.image_conv_3x3_tb__DOT__observed_count))
                                                ? vlSelfRef.image_conv_3x3_tb__DOT__expected_mem
                                               [(0x000003ffU 
                                                 & vlSelfRef.image_conv_3x3_tb__DOT__observed_count)]
                                                : 0U)
                                     , '~',32,vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__final_sum);
                    }
                } else {
                    vlSelfRef.image_conv_3x3_tb__DOT__error_count 
                        = ((IData)(1U) + vlSelfRef.image_conv_3x3_tb__DOT__error_count);
                    VL_WRITEF_NX("ERROR: Unexpected extra result: %0d\n",1
                                 , '~',32,vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__final_sum);
                }
                vlSelfRef.image_conv_3x3_tb__DOT__observed_count 
                    = ((IData)(1U) + vlSelfRef.image_conv_3x3_tb__DOT__observed_count);
            }
            if (((~ (IData)(vlSelfRef.image_conv_3x3_tb__DOT__reset)) 
                 & (IData)(vlSelfRef.image_conv_3x3_tb__DOT__pixel_valid))) {
                vlSelfRef.__VdlyVal__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1__v0 
                    = vlSelfRef.image_conv_3x3_tb__DOT__pixel_in;
                vlSelfRef.__VdlyDim0__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1__v0 
                    = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count;
                vlSelfRef.__VdlySet__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1__v0 = 1U;
                vlSelfRef.__VdlyVal__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2__v0 
                    = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1
                    [vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count];
                vlSelfRef.__VdlyDim0__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2__v0 
                    = vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count;
                vlSelfRef.__VdlySet__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2__v0 = 1U;
            }
        }
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vimage_conv_3x3_tb___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((0x000000000000000bULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__0
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_22) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_22)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_22_d2)));
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_12) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_12)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_12_d2)));
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_02) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_02)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_02_d2)));
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_21) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_21)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_21_d1)));
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_11) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_11)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_11_d1)));
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_01) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_01)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_01_d1)));
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_20) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_20)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_left)));
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_10) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_10)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_left)));
            vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product 
                = (0x0001ffffU & VL_MULS_III(17, ((0x0001ff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & ((IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_00) 
                                                                     >> 7U)))) 
                                                      << 8U)) 
                                                  | (IData)(vlSelfRef.image_conv_3x3_tb__DOT__coeff_00)), (IData)(vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_left)));
        }
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__2
            if (vlSelfRef.__VdlySet__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2__v0) {
                vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2[vlSelfRef.__VdlyDim0__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2__v0] 
                    = vlSelfRef.__VdlyVal__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2__v0;
            }
            if (vlSelfRef.__VdlySet__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1__v0) {
                vlSelfRef.image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1[vlSelfRef.__VdlyDim0__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1__v0] 
                    = vlSelfRef.__VdlyVal__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1__v0;
            }
        }
    }
}

void Vimage_conv_3x3_tb___024root___timing_ready(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___timing_ready\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready("@(negedge image_conv_3x3_tb.clk)");
    }
}

void Vimage_conv_3x3_tb___024root___timing_resume(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___timing_resume\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_h57b2cfaf__0.moveToResumeQueue(
                                                          "@(negedge image_conv_3x3_tb.clk)");
    vlSelfRef.__VtrigSched_h57b2cfaf__0.resume("@(negedge image_conv_3x3_tb.clk)");
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vimage_conv_3x3_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vimage_conv_3x3_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

void Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0(Vimage_conv_3x3_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root____VbeforeTrig_h57b2cfaf__0\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)((((~ (IData)(vlSelfRef.image_conv_3x3_tb__DOT__clk)) 
                                   & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3_tb__DOT__clk__0)) 
                                  << 3U)));
    vlSelfRef.__Vtrigprevexpr___TOP__image_conv_3x3_tb__DOT__clk__0 
        = vlSelfRef.image_conv_3x3_tb__DOT__clk;
    if ((8ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h57b2cfaf__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vimage_conv_3x3_tb___024root___eval_debug_assertions(Vimage_conv_3x3_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vimage_conv_3x3_tb___024root___eval_debug_assertions\n"); );
    Vimage_conv_3x3_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
