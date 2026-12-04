// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vimage_conv_3x3_tb.h for the primary calling header

#include "Vimage_conv_3x3_tb__pch.h"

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
