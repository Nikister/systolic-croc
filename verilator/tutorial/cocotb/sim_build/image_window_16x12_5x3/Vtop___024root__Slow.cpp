// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

// Parameter definitions for Vtop___024root
constexpr CData/*3:0*/ Vtop___024root::image_window_nm__DOT__LAST_X;
constexpr CData/*3:0*/ Vtop___024root::image_window_nm__DOT__LAST_Y;
constexpr CData/*3:0*/ Vtop___024root::image_window_nm__DOT__FIRST_VALID_X;
constexpr CData/*3:0*/ Vtop___024root::image_window_nm__DOT__FIRST_VALID_Y;
constexpr IData/*31:0*/ Vtop___024root::image_window_nm__DOT__IMAGE_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::image_window_nm__DOT__IMAGE_HEIGHT;
constexpr IData/*31:0*/ Vtop___024root::image_window_nm__DOT__KERNEL_ROWS;
constexpr IData/*31:0*/ Vtop___024root::image_window_nm__DOT__KERNEL_COLS;
constexpr IData/*31:0*/ Vtop___024root::image_window_nm__DOT__PIXEL_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::image_window_nm__DOT__X_COUNT_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::image_window_nm__DOT__Y_COUNT_WIDTH;
constexpr IData/*31:0*/ Vtop___024root::image_window_nm__DOT__LINE_BUFFER_COUNT;
constexpr IData/*31:0*/ Vtop___024root::image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__BUFFER_INDEX;
constexpr IData/*31:0*/ Vtop___024root::image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__BUFFER_INDEX;
constexpr IData/*31:0*/ Vtop___024root::image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__BUFFER_INDEX;
constexpr IData/*31:0*/ Vtop___024root::image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__BUFFER_INDEX;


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
