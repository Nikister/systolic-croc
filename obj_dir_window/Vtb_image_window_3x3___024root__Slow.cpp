// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_image_window_3x3.h for the primary calling header

#include "Vtb_image_window_3x3__pch.h"

void Vtb_image_window_3x3___024root___ctor_var_reset(Vtb_image_window_3x3___024root* vlSelf);

Vtb_image_window_3x3___024root::Vtb_image_window_3x3___024root(Vtb_image_window_3x3__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vtb_image_window_3x3___024root___ctor_var_reset(this);
}

void Vtb_image_window_3x3___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_image_window_3x3___024root::~Vtb_image_window_3x3___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
