// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vimage_conv_3x3.h for the primary calling header

#include "Vimage_conv_3x3__pch.h"

void Vimage_conv_3x3___024root___ctor_var_reset(Vimage_conv_3x3___024root* vlSelf);

Vimage_conv_3x3___024root::Vimage_conv_3x3___024root(Vimage_conv_3x3__Syms* symsp, const char* namep)
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vimage_conv_3x3___024root___ctor_var_reset(this);
}

void Vimage_conv_3x3___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vimage_conv_3x3___024root::~Vimage_conv_3x3___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
