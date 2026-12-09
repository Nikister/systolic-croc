// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"

extern const VlVarTableEntry Vtop___024root__VpiVarTable0[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable2[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable3[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable4[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable5[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable6[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable7[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable8[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable9[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable10[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable11[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable12[];
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[];


// VPI VARIABLE/SCOPE TABLES
#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif
extern const VlVarTableEntry Vtop___024root__VpiVarTable0[] = {
    {"clk", offsetof(Vtop___024root, clk), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_00", offsetof(Vtop___024root, coeff_00), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_01", offsetof(Vtop___024root, coeff_01), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_02", offsetof(Vtop___024root, coeff_02), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_10", offsetof(Vtop___024root, coeff_10), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_11", offsetof(Vtop___024root, coeff_11), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_12", offsetof(Vtop___024root, coeff_12), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_20", offsetof(Vtop___024root, coeff_20), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_21", offsetof(Vtop___024root, coeff_21), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_22", offsetof(Vtop___024root, coeff_22), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, pixel_in), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_valid", offsetof(Vtop___024root, pixel_valid), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, reset), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"result", offsetof(Vtop___024root, result), VLVT_UINT32, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"result_valid", offsetof(Vtop___024root, result_valid), VLVT_UINT8, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[] = {
    {"clk", offsetof(Vtop___024root, image_conv_3x3__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_00", offsetof(Vtop___024root, image_conv_3x3__DOT__coeff_00), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_01", offsetof(Vtop___024root, image_conv_3x3__DOT__coeff_01), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_02", offsetof(Vtop___024root, image_conv_3x3__DOT__coeff_02), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_10", offsetof(Vtop___024root, image_conv_3x3__DOT__coeff_10), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_11", offsetof(Vtop___024root, image_conv_3x3__DOT__coeff_11), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_12", offsetof(Vtop___024root, image_conv_3x3__DOT__coeff_12), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_20", offsetof(Vtop___024root, image_conv_3x3__DOT__coeff_20), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_21", offsetof(Vtop___024root, image_conv_3x3__DOT__coeff_21), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_22", offsetof(Vtop___024root, image_conv_3x3__DOT__coeff_22), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_00", offsetof(Vtop___024root, image_conv_3x3__DOT__pixel_00), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_01", offsetof(Vtop___024root, image_conv_3x3__DOT__pixel_01), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_02", offsetof(Vtop___024root, image_conv_3x3__DOT__pixel_02), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_10", offsetof(Vtop___024root, image_conv_3x3__DOT__pixel_10), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_11", offsetof(Vtop___024root, image_conv_3x3__DOT__pixel_11), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_12", offsetof(Vtop___024root, image_conv_3x3__DOT__pixel_12), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_20", offsetof(Vtop___024root, image_conv_3x3__DOT__pixel_20), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_21", offsetof(Vtop___024root, image_conv_3x3__DOT__pixel_21), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_22", offsetof(Vtop___024root, image_conv_3x3__DOT__pixel_22), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, image_conv_3x3__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_valid", offsetof(Vtop___024root, image_conv_3x3__DOT__pixel_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, image_conv_3x3__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"result", offsetof(Vtop___024root, image_conv_3x3__DOT__result), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"result_valid", offsetof(Vtop___024root, image_conv_3x3__DOT__result_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"window_valid", offsetof(Vtop___024root, image_conv_3x3__DOT__window_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable2[] = {
    {"bottom_left", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_left), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"bottom_middle", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_middle), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"bottom_right", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_right), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"clk", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"line_buffer_1", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 1, 1, {0, 31, 7, 0, 0, 0}},
    {"line_buffer_2", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 1, 1, {0, 31, 7, 0, 0, 0}},
    {"middle_left", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_left), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"middle_middle", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_middle), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"middle_right", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_right), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_00", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_00), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_01", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_01), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_02", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_02), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_10", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_10), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_11", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_11), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_12", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_12), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_20", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_20), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_21", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_21), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_22", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_22), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_valid", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__pixel_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"top_left", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__top_left), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"top_middle", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__top_middle), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"top_right", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__top_right), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"window_valid", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__window_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"x_count", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {4, 0, 0, 0, 0, 0}},
    {"y_count", offsetof(Vtop___024root, image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {4, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable3[] = {
    {"clk", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_00", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_00), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_01", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_01), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_02", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_02), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_10", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_10), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_11", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_11), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_12", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_12), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_20", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_20), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_21", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_21), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_22", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__coeff_22), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"final_sum", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__final_sum), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_00", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_00), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_01", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_01), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_01_d1", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_01_d1), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_02", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_02_d1", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d1), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_02_d2", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d2), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_10", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_10), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_11", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_11), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_11_d1", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_11_d1), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_12", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_12_d1", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d1), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_12_d2", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d2), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_20", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_20), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_21", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_21), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_21_d1", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_21_d1), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_22", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_22_d1", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d1), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_22_d2", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d2), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"ps_00", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_00), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"ps_01", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_01), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"ps_02", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_02), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"ps_10", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_10), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"ps_11", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_11), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"ps_12", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_12), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"ps_20", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_20), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"ps_21", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_21), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"ps_22", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_22), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reduce_valid_1", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_1), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"reduce_valid_2", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_2), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"result", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__result), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"result_valid", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__result_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"row_sum_01", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_01), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"row_sum_2", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_2), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"v_00", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_00), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"v_01", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_01), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"v_02", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_02), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"v_10", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_10), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"v_11", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_11), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"v_12", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_12), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"v_20", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_20), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"v_21", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_21), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"v_22", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_22), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"window_valid", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__window_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable4[] = {
    {"clk", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__coeff_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__pixel_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable5[] = {
    {"clk", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__coeff_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__pixel_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable6[] = {
    {"clk", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__coeff_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__pixel_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable7[] = {
    {"clk", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__coeff_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__pixel_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable8[] = {
    {"clk", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__coeff_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__pixel_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable9[] = {
    {"clk", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__coeff_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__pixel_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable10[] = {
    {"clk", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__coeff_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__pixel_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable11[] = {
    {"clk", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__coeff_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__pixel_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable12[] = {
    {"clk", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__coeff_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__pixel_operand), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {16, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[] = {
    {offsetof(Vtop__Syms, __Vscopep_TOP), "TOP", "TOP", "<null>", 0, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_image_conv_3x3), "image_conv_3x3", "image_conv_3x3", "image_conv_3x3", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_image_conv_3x3__i_image_window_3x3), "image_conv_3x3.i_image_window_3x3", "i_image_window_3x3", "image_window_3x3", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_image_conv_3x3__i_mac_array_3x3), "image_conv_3x3.i_mac_array_3x3", "i_mac_array_3x3", "mac_array_3x3", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_00), "image_conv_3x3.i_mac_array_3x3.pe_00", "pe_00", "mac_pe", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_01), "image_conv_3x3.i_mac_array_3x3.pe_01", "pe_01", "mac_pe", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_02), "image_conv_3x3.i_mac_array_3x3.pe_02", "pe_02", "mac_pe", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_10), "image_conv_3x3.i_mac_array_3x3.pe_10", "pe_10", "mac_pe", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_11), "image_conv_3x3.i_mac_array_3x3.pe_11", "pe_11", "mac_pe", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_12), "image_conv_3x3.i_mac_array_3x3.pe_12", "pe_12", "mac_pe", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_20), "image_conv_3x3.i_mac_array_3x3.pe_20", "pe_20", "mac_pe", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_21), "image_conv_3x3.i_mac_array_3x3.pe_21", "pe_21", "mac_pe", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_22), "image_conv_3x3.i_mac_array_3x3.pe_22", "pe_22", "mac_pe", -9, VerilatedScope::SCOPE_MODULE},
};
#if defined(__GNUC__)
# pragma GCC diagnostic pop
#endif
Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    , __Vm_didInit{modelp->m_didInit}
    // Setup top module instance
    , TOP{this, namep}
{
    // Check resources
    Verilated::stackCheck(187);
    // Setup sub module instances
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    VerilatedScope::scopesConstructFromTable(Vtop__Syms__VpiScopeTable, 13, this);
    // Set up scope hierarchy
    __Vhier.add(0, __Vscopep_image_conv_3x3);
    __Vhier.add(__Vscopep_image_conv_3x3, __Vscopep_image_conv_3x3__i_image_window_3x3);
    __Vhier.add(__Vscopep_image_conv_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3);
    __Vhier.add(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_00);
    __Vhier.add(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_01);
    __Vhier.add(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_02);
    __Vhier.add(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_10);
    __Vhier.add(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_11);
    __Vhier.add(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_12);
    __Vhier.add(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_20);
    __Vhier.add(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_21);
    __Vhier.add(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_22);
    // Setup export functions - final: 0
    // Setup export functions - final: 1
    // Setup public variables
    __Vscopep_TOP->varsInsertFromTable(Vtop___024root__VpiVarTable0, 15, &(TOP));
    __Vscopep_image_conv_3x3->varsInsertFromTable(Vtop___024root__VpiVarTable1, 25, &(TOP));
    __Vscopep_image_conv_3x3__i_image_window_3x3->varsInsertFromTable(Vtop___024root__VpiVarTable2, 27, &(TOP));
    __Vscopep_image_conv_3x3__i_image_window_3x3->varInsert("IMAGE_HEIGHT", const_cast<void*>(static_cast<const void*>(&(TOP.image_conv_3x3__DOT__i_image_window_3x3__DOT__IMAGE_HEIGHT))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_image_conv_3x3__i_image_window_3x3->varInsert("IMAGE_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.image_conv_3x3__DOT__i_image_window_3x3__DOT__IMAGE_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_image_conv_3x3__i_image_window_3x3->varInsert("LAST_X", const_cast<void*>(static_cast<const void*>(&(TOP.image_conv_3x3__DOT__i_image_window_3x3__DOT__LAST_X))), true, VLVT_UINT8, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,4,0);
    __Vscopep_image_conv_3x3__i_image_window_3x3->varInsert("LAST_Y", const_cast<void*>(static_cast<const void*>(&(TOP.image_conv_3x3__DOT__i_image_window_3x3__DOT__LAST_Y))), true, VLVT_UINT8, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,4,0);
    __Vscopep_image_conv_3x3__i_image_window_3x3->varInsert("X_COUNT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.image_conv_3x3__DOT__i_image_window_3x3__DOT__X_COUNT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_image_conv_3x3__i_image_window_3x3->varInsert("Y_COUNT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.image_conv_3x3__DOT__i_image_window_3x3__DOT__Y_COUNT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_image_conv_3x3__i_mac_array_3x3->varsInsertFromTable(Vtop___024root__VpiVarTable3, 55, &(TOP));
    __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_00->varsInsertFromTable(Vtop___024root__VpiVarTable4, 11, &(TOP));
    __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_01->varsInsertFromTable(Vtop___024root__VpiVarTable5, 11, &(TOP));
    __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_02->varsInsertFromTable(Vtop___024root__VpiVarTable6, 11, &(TOP));
    __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_10->varsInsertFromTable(Vtop___024root__VpiVarTable7, 11, &(TOP));
    __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_11->varsInsertFromTable(Vtop___024root__VpiVarTable8, 11, &(TOP));
    __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_12->varsInsertFromTable(Vtop___024root__VpiVarTable9, 11, &(TOP));
    __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_20->varsInsertFromTable(Vtop___024root__VpiVarTable10, 11, &(TOP));
    __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_21->varsInsertFromTable(Vtop___024root__VpiVarTable11, 11, &(TOP));
    __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_22->varsInsertFromTable(Vtop___024root__VpiVarTable12, 11, &(TOP));
}

Vtop__Syms::~Vtop__Syms() {
    // Tear down scope hierarchy
    __Vhier.remove(0, __Vscopep_image_conv_3x3);
    __Vhier.remove(__Vscopep_image_conv_3x3, __Vscopep_image_conv_3x3__i_image_window_3x3);
    __Vhier.remove(__Vscopep_image_conv_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3);
    __Vhier.remove(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_00);
    __Vhier.remove(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_01);
    __Vhier.remove(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_02);
    __Vhier.remove(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_10);
    __Vhier.remove(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_11);
    __Vhier.remove(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_12);
    __Vhier.remove(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_20);
    __Vhier.remove(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_21);
    __Vhier.remove(__Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_22);
    // Clear keys from hierarchy map after values have been removed
    __Vhier.clear();
    // Tear down scopes
    VL_DO_CLEAR(delete __Vscopep_TOP, __Vscopep_TOP = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_conv_3x3, __Vscopep_image_conv_3x3 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_conv_3x3__i_image_window_3x3, __Vscopep_image_conv_3x3__i_image_window_3x3 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_conv_3x3__i_mac_array_3x3, __Vscopep_image_conv_3x3__i_mac_array_3x3 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_00, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_00 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_01, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_01 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_02, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_02 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_10, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_10 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_11, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_11 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_12, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_12 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_20, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_20 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_21, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_21 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_22, __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_22 = nullptr);
    // Tear down sub module instances
}
