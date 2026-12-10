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
extern const VlVarTableEntry Vtop___024root__VpiVarTable13[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable14[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable15[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable16[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable17[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable18[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable19[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable20[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable21[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable22[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable23[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable24[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable25[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable26[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable27[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable28[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable29[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable30[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable31[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable32[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable33[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable34[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable35[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable36[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable37[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable38[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable39[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable40[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable41[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable42[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable43[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable44[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable45[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable46[];
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[];


// VPI VARIABLE/SCOPE TABLES
#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif
extern const VlVarTableEntry Vtop___024root__VpiVarTable0[] = {
    {"clk", offsetof(Vtop___024root, clk), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff", offsetof(Vtop___024root, coeff), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW|VLVF_SIGNED), 2, 1, {0, 4, 0, 2, 7, 0}},
    {"pixel_window", offsetof(Vtop___024root, pixel_window), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 2, 1, {0, 4, 0, 2, 7, 0}},
    {"reset", offsetof(Vtop___024root, reset), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"result", offsetof(Vtop___024root, result), VLVT_UINT32, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"result_valid", offsetof(Vtop___024root, result_valid), VLVT_UINT8, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"window_valid", offsetof(Vtop___024root, window_valid), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff", offsetof(Vtop___024root, mac_array_nm__DOT__coeff), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 2, 1, {0, 4, 0, 2, 7, 0}},
    {"pe_sum", offsetof(Vtop___024root, mac_array_nm__DOT__pe_sum), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 2, 1, {0, 4, 0, 2, 31, 0}},
    {"pe_valid", offsetof(Vtop___024root, mac_array_nm__DOT__pe_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 2, 0, {0, 4, 0, 2, 0, 0}},
    {"pixel_aligned", offsetof(Vtop___024root, mac_array_nm__DOT__pixel_aligned), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 2, 1, {0, 4, 0, 2, 7, 0}},
    {"pixel_window", offsetof(Vtop___024root, mac_array_nm__DOT__pixel_window), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 2, 1, {0, 4, 0, 2, 7, 0}},
    {"reduce_data", offsetof(Vtop___024root, mac_array_nm__DOT__reduce_data), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 2, 1, {0, 3, 0, 7, 31, 0}},
    {"reduce_valid", offsetof(Vtop___024root, mac_array_nm__DOT__reduce_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {3, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"result", offsetof(Vtop___024root, mac_array_nm__DOT__result), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"result_valid", offsetof(Vtop___024root, mac_array_nm__DOT__result_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"window_valid", offsetof(Vtop___024root, mac_array_nm__DOT__window_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable2[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable3[] = {
    {"pixel_delay", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 1, 1, {0, 0, 7, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable4[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable5[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable6[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable7[] = {
    {"pixel_delay", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 1, 1, {0, 1, 7, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable8[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable9[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable10[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable11[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable12[] = {
    {"pixel_delay", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 1, 1, {0, 0, 7, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable13[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable14[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable15[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable16[] = {
    {"pixel_delay", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 1, 1, {0, 1, 7, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable17[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable18[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable19[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable20[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable21[] = {
    {"pixel_delay", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 1, 1, {0, 0, 7, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable22[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable23[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable24[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable25[] = {
    {"pixel_delay", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 1, 1, {0, 1, 7, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable26[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable27[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable28[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable29[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable30[] = {
    {"pixel_delay", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 1, 1, {0, 0, 7, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable31[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable32[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable33[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable34[] = {
    {"pixel_delay", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 1, 1, {0, 1, 7, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable35[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable36[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable37[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable38[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable39[] = {
    {"pixel_delay", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 1, 1, {0, 0, 7, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable40[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable41[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable42[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable43[] = {
    {"pixel_delay", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 1, 1, {0, 1, 7, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable44[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable45[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable46[] = {
    {"d", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[] = {
    {offsetof(Vtop__Syms, __Vscopep_TOP), "TOP", "TOP", "<null>", 0, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm), "mac_array_nm", "mac_array_nm", "mac_array_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_reduce_level__BRA__0__KET__), "mac_array_nm.gen_reduce_level[0]", "gen_reduce_level[0]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_reduce_level__BRA__1__KET__), "mac_array_nm.gen_reduce_level[1]", "gen_reduce_level[1]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_reduce_level__BRA__2__KET__), "mac_array_nm.gen_reduce_level[2]", "gen_reduce_level[2]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET__), "mac_array_nm.gen_row[0]", "gen_row[0]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET__), "mac_array_nm.gen_row[0].gen_col[0]", "gen_col[0]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col), "mac_array_nm.gen_row[0].gen_col[0].gen_first_col", "gen_first_col", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe), "mac_array_nm.gen_row[0].gen_col[0].gen_first_col.i_mac_pe", "i_mac_pe", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET__), "mac_array_nm.gen_row[0].gen_col[1]", "gen_col[1]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols), "mac_array_nm.gen_row[0].gen_col[1].gen_remaining_cols", "gen_remaining_cols", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe), "mac_array_nm.gen_row[0].gen_col[1].gen_remaining_cols.i_mac_pe", "i_mac_pe", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1), "mac_array_nm.gen_row[0].gen_col[1].gen_remaining_cols.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2), "mac_array_nm.gen_row[0].gen_col[1].gen_remaining_cols.unnamedblk2", "unnamedblk2", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET__), "mac_array_nm.gen_row[0].gen_col[2]", "gen_col[2]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols), "mac_array_nm.gen_row[0].gen_col[2].gen_remaining_cols", "gen_remaining_cols", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe), "mac_array_nm.gen_row[0].gen_col[2].gen_remaining_cols.i_mac_pe", "i_mac_pe", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1), "mac_array_nm.gen_row[0].gen_col[2].gen_remaining_cols.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2), "mac_array_nm.gen_row[0].gen_col[2].gen_remaining_cols.unnamedblk2", "unnamedblk2", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__1__KET__), "mac_array_nm.gen_row[1]", "gen_row[1]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET__), "mac_array_nm.gen_row[1].gen_col[0]", "gen_col[0]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col), "mac_array_nm.gen_row[1].gen_col[0].gen_first_col", "gen_first_col", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe), "mac_array_nm.gen_row[1].gen_col[0].gen_first_col.i_mac_pe", "i_mac_pe", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET__), "mac_array_nm.gen_row[1].gen_col[1]", "gen_col[1]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols), "mac_array_nm.gen_row[1].gen_col[1].gen_remaining_cols", "gen_remaining_cols", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe), "mac_array_nm.gen_row[1].gen_col[1].gen_remaining_cols.i_mac_pe", "i_mac_pe", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1), "mac_array_nm.gen_row[1].gen_col[1].gen_remaining_cols.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2), "mac_array_nm.gen_row[1].gen_col[1].gen_remaining_cols.unnamedblk2", "unnamedblk2", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET__), "mac_array_nm.gen_row[1].gen_col[2]", "gen_col[2]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols), "mac_array_nm.gen_row[1].gen_col[2].gen_remaining_cols", "gen_remaining_cols", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe), "mac_array_nm.gen_row[1].gen_col[2].gen_remaining_cols.i_mac_pe", "i_mac_pe", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1), "mac_array_nm.gen_row[1].gen_col[2].gen_remaining_cols.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2), "mac_array_nm.gen_row[1].gen_col[2].gen_remaining_cols.unnamedblk2", "unnamedblk2", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__2__KET__), "mac_array_nm.gen_row[2]", "gen_row[2]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET__), "mac_array_nm.gen_row[2].gen_col[0]", "gen_col[0]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col), "mac_array_nm.gen_row[2].gen_col[0].gen_first_col", "gen_first_col", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe), "mac_array_nm.gen_row[2].gen_col[0].gen_first_col.i_mac_pe", "i_mac_pe", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET__), "mac_array_nm.gen_row[2].gen_col[1]", "gen_col[1]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols), "mac_array_nm.gen_row[2].gen_col[1].gen_remaining_cols", "gen_remaining_cols", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe), "mac_array_nm.gen_row[2].gen_col[1].gen_remaining_cols.i_mac_pe", "i_mac_pe", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1), "mac_array_nm.gen_row[2].gen_col[1].gen_remaining_cols.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2), "mac_array_nm.gen_row[2].gen_col[1].gen_remaining_cols.unnamedblk2", "unnamedblk2", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET__), "mac_array_nm.gen_row[2].gen_col[2]", "gen_col[2]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols), "mac_array_nm.gen_row[2].gen_col[2].gen_remaining_cols", "gen_remaining_cols", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe), "mac_array_nm.gen_row[2].gen_col[2].gen_remaining_cols.i_mac_pe", "i_mac_pe", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1), "mac_array_nm.gen_row[2].gen_col[2].gen_remaining_cols.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2), "mac_array_nm.gen_row[2].gen_col[2].gen_remaining_cols.unnamedblk2", "unnamedblk2", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__3__KET__), "mac_array_nm.gen_row[3]", "gen_row[3]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET__), "mac_array_nm.gen_row[3].gen_col[0]", "gen_col[0]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col), "mac_array_nm.gen_row[3].gen_col[0].gen_first_col", "gen_first_col", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe), "mac_array_nm.gen_row[3].gen_col[0].gen_first_col.i_mac_pe", "i_mac_pe", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET__), "mac_array_nm.gen_row[3].gen_col[1]", "gen_col[1]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols), "mac_array_nm.gen_row[3].gen_col[1].gen_remaining_cols", "gen_remaining_cols", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe), "mac_array_nm.gen_row[3].gen_col[1].gen_remaining_cols.i_mac_pe", "i_mac_pe", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1), "mac_array_nm.gen_row[3].gen_col[1].gen_remaining_cols.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2), "mac_array_nm.gen_row[3].gen_col[1].gen_remaining_cols.unnamedblk2", "unnamedblk2", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET__), "mac_array_nm.gen_row[3].gen_col[2]", "gen_col[2]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols), "mac_array_nm.gen_row[3].gen_col[2].gen_remaining_cols", "gen_remaining_cols", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe), "mac_array_nm.gen_row[3].gen_col[2].gen_remaining_cols.i_mac_pe", "i_mac_pe", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1), "mac_array_nm.gen_row[3].gen_col[2].gen_remaining_cols.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2), "mac_array_nm.gen_row[3].gen_col[2].gen_remaining_cols.unnamedblk2", "unnamedblk2", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__4__KET__), "mac_array_nm.gen_row[4]", "gen_row[4]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET__), "mac_array_nm.gen_row[4].gen_col[0]", "gen_col[0]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col), "mac_array_nm.gen_row[4].gen_col[0].gen_first_col", "gen_first_col", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe), "mac_array_nm.gen_row[4].gen_col[0].gen_first_col.i_mac_pe", "i_mac_pe", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET__), "mac_array_nm.gen_row[4].gen_col[1]", "gen_col[1]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols), "mac_array_nm.gen_row[4].gen_col[1].gen_remaining_cols", "gen_remaining_cols", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe), "mac_array_nm.gen_row[4].gen_col[1].gen_remaining_cols.i_mac_pe", "i_mac_pe", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1), "mac_array_nm.gen_row[4].gen_col[1].gen_remaining_cols.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2), "mac_array_nm.gen_row[4].gen_col[1].gen_remaining_cols.unnamedblk2", "unnamedblk2", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET__), "mac_array_nm.gen_row[4].gen_col[2]", "gen_col[2]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols), "mac_array_nm.gen_row[4].gen_col[2].gen_remaining_cols", "gen_remaining_cols", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe), "mac_array_nm.gen_row[4].gen_col[2].gen_remaining_cols.i_mac_pe", "i_mac_pe", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1), "mac_array_nm.gen_row[4].gen_col[2].gen_remaining_cols.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2), "mac_array_nm.gen_row[4].gen_col[2].gen_remaining_cols.unnamedblk2", "unnamedblk2", "<null>", -9, VerilatedScope::SCOPE_OTHER},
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
    Verilated::stackCheck(269);
    // Setup sub module instances
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    VerilatedScope::scopesConstructFromTable(Vtop__Syms__VpiScopeTable, 75, this);
    // Set up scope hierarchy
    __Vhier.add(0, __Vscopep_mac_array_nm);
    __Vhier.add(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_reduce_level__BRA__0__KET__);
    __Vhier.add(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_reduce_level__BRA__1__KET__);
    __Vhier.add(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_reduce_level__BRA__2__KET__);
    __Vhier.add(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_row__BRA__0__KET__);
    __Vhier.add(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_row__BRA__1__KET__);
    __Vhier.add(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_row__BRA__2__KET__);
    __Vhier.add(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_row__BRA__3__KET__);
    __Vhier.add(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_row__BRA__4__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__3__KET__, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__3__KET__, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__3__KET__, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__4__KET__, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__4__KET__, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__4__KET__, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2);
    // Setup export functions - final: 0
    // Setup export functions - final: 1
    // Setup public variables
    __Vscopep_TOP->varsInsertFromTable(Vtop___024root__VpiVarTable0, 7, &(TOP));
    __Vscopep_mac_array_nm->varsInsertFromTable(Vtop___024root__VpiVarTable1, 12, &(TOP));
    __Vscopep_mac_array_nm->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm->varInsert("KERNEL_COLS", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__KERNEL_COLS))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm->varInsert("KERNEL_ROWS", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__KERNEL_ROWS))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm->varInsert("MIN_ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__MIN_ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm->varInsert("PADDED_ROWS", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__PADDED_ROWS))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm->varInsert("REDUCE_LEVELS", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__REDUCE_LEVELS))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm->varInsert("TOTAL_TERMS", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__TOTAL_TERMS))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_reduce_level__BRA__0__KET__->varInsert("NODES_THIS_LEVEL", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_reduce_level__BRA__0__KET____DOT__NODES_THIS_LEVEL))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_reduce_level__BRA__1__KET__->varInsert("NODES_THIS_LEVEL", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_reduce_level__BRA__1__KET____DOT__NODES_THIS_LEVEL))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_reduce_level__BRA__2__KET__->varInsert("NODES_THIS_LEVEL", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_reduce_level__BRA__2__KET____DOT__NODES_THIS_LEVEL))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varsInsertFromTable(Vtop___024root__VpiVarTable2, 12, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols->varsInsertFromTable(Vtop___024root__VpiVarTable3, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varsInsertFromTable(Vtop___024root__VpiVarTable4, 12, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1->varsInsertFromTable(Vtop___024root__VpiVarTable5, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2->varsInsertFromTable(Vtop___024root__VpiVarTable6, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols->varsInsertFromTable(Vtop___024root__VpiVarTable7, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varsInsertFromTable(Vtop___024root__VpiVarTable8, 12, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1->varsInsertFromTable(Vtop___024root__VpiVarTable9, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2->varsInsertFromTable(Vtop___024root__VpiVarTable10, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varsInsertFromTable(Vtop___024root__VpiVarTable11, 12, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols->varsInsertFromTable(Vtop___024root__VpiVarTable12, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varsInsertFromTable(Vtop___024root__VpiVarTable13, 12, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1->varsInsertFromTable(Vtop___024root__VpiVarTable14, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2->varsInsertFromTable(Vtop___024root__VpiVarTable15, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols->varsInsertFromTable(Vtop___024root__VpiVarTable16, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varsInsertFromTable(Vtop___024root__VpiVarTable17, 12, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1->varsInsertFromTable(Vtop___024root__VpiVarTable18, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2->varsInsertFromTable(Vtop___024root__VpiVarTable19, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varsInsertFromTable(Vtop___024root__VpiVarTable20, 12, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols->varsInsertFromTable(Vtop___024root__VpiVarTable21, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varsInsertFromTable(Vtop___024root__VpiVarTable22, 12, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1->varsInsertFromTable(Vtop___024root__VpiVarTable23, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2->varsInsertFromTable(Vtop___024root__VpiVarTable24, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols->varsInsertFromTable(Vtop___024root__VpiVarTable25, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varsInsertFromTable(Vtop___024root__VpiVarTable26, 12, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1->varsInsertFromTable(Vtop___024root__VpiVarTable27, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2->varsInsertFromTable(Vtop___024root__VpiVarTable28, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varsInsertFromTable(Vtop___024root__VpiVarTable29, 12, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols->varsInsertFromTable(Vtop___024root__VpiVarTable30, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varsInsertFromTable(Vtop___024root__VpiVarTable31, 12, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1->varsInsertFromTable(Vtop___024root__VpiVarTable32, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2->varsInsertFromTable(Vtop___024root__VpiVarTable33, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols->varsInsertFromTable(Vtop___024root__VpiVarTable34, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varsInsertFromTable(Vtop___024root__VpiVarTable35, 12, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1->varsInsertFromTable(Vtop___024root__VpiVarTable36, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2->varsInsertFromTable(Vtop___024root__VpiVarTable37, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varsInsertFromTable(Vtop___024root__VpiVarTable38, 12, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols->varsInsertFromTable(Vtop___024root__VpiVarTable39, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varsInsertFromTable(Vtop___024root__VpiVarTable40, 12, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1->varsInsertFromTable(Vtop___024root__VpiVarTable41, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2->varsInsertFromTable(Vtop___024root__VpiVarTable42, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols->varsInsertFromTable(Vtop___024root__VpiVarTable43, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varsInsertFromTable(Vtop___024root__VpiVarTable44, 12, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1->varsInsertFromTable(Vtop___024root__VpiVarTable45, 1, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2->varsInsertFromTable(Vtop___024root__VpiVarTable46, 1, &(TOP));
}

Vtop__Syms::~Vtop__Syms() {
    // Tear down scope hierarchy
    __Vhier.remove(0, __Vscopep_mac_array_nm);
    __Vhier.remove(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_reduce_level__BRA__0__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_reduce_level__BRA__1__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_reduce_level__BRA__2__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_row__BRA__0__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_row__BRA__1__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_row__BRA__2__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_row__BRA__3__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_row__BRA__4__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__3__KET__, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__3__KET__, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__3__KET__, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__4__KET__, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__4__KET__, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__4__KET__, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2);
    // Clear keys from hierarchy map after values have been removed
    __Vhier.clear();
    // Tear down scopes
    VL_DO_CLEAR(delete __Vscopep_TOP, __Vscopep_TOP = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm, __Vscopep_mac_array_nm = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_reduce_level__BRA__0__KET__, __Vscopep_mac_array_nm__gen_reduce_level__BRA__0__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_reduce_level__BRA__1__KET__, __Vscopep_mac_array_nm__gen_reduce_level__BRA__1__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_reduce_level__BRA__2__KET__, __Vscopep_mac_array_nm__gen_reduce_level__BRA__2__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__1__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2, __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__2__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2, __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__3__KET__, __Vscopep_mac_array_nm__gen_row__BRA__3__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2, __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__4__KET__, __Vscopep_mac_array_nm__gen_row__BRA__4__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET__, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET__, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2, __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2 = nullptr);
    // Tear down sub module instances
}
