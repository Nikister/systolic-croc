// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

// Parameter definitions for Vtop___024root
constexpr IData/*31:0*/ Vtop___024root::mac_array_nm__DOT__KERNEL_ROWS;
constexpr IData/*31:0*/ Vtop___024root::mac_array_nm__DOT__KERNEL_COLS;
constexpr IData/*31:0*/ Vtop___024root::mac_array_nm__DOT__PIXEL_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::mac_array_nm__DOT__COEFF_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::mac_array_nm__DOT__ACC_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::mac_array_nm__DOT__TOTAL_TERMS;
constexpr IData/*31:0*/ Vtop___024root::mac_array_nm__DOT__MIN_ACC_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::mac_array_nm__DOT__REDUCE_LEVELS;
constexpr IData/*31:0*/ Vtop___024root::mac_array_nm__DOT__PADDED_ROWS;
constexpr IData/*31:0*/ Vtop___024root::mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PIXEL_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__COEFF_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__ACC_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__OPERAND_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PRODUCT_WIDTH;


void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf);

Vtop___024root::Vtop___024root(Vtop__Syms* symsp, const char* namep)
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vtop___024root___ctor_var_reset(this);
}

void Vtop___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtop___024root::~Vtop___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
