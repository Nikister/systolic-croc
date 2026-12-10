// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(reset,0,0);
    VL_IN8(valid_in,0,0);
    VL_IN8(pixel_in,7,0);
    VL_IN8(coeff_in,7,0);
    VL_OUT8(valid_out,0,0);
    CData/*0:0*/ mac_pe_nm__DOT__clk;
    CData/*0:0*/ mac_pe_nm__DOT__reset;
    CData/*0:0*/ mac_pe_nm__DOT__valid_in;
    CData/*7:0*/ mac_pe_nm__DOT__pixel_in;
    CData/*7:0*/ mac_pe_nm__DOT__coeff_in;
    CData/*0:0*/ mac_pe_nm__DOT__valid_out;
    CData/*0:0*/ __Vtrigprevexpr___TOP__mac_pe_nm__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__mac_pe_nm__DOT__reset__0;
    SData/*8:0*/ mac_pe_nm__DOT__pixel_operand;
    SData/*8:0*/ mac_pe_nm__DOT__coeff_operand;
    SData/*15:0*/ mac_pe_nm__DOT__product;
    VL_IN(partial_sum_in,31,0);
    VL_OUT(partial_sum_out,31,0);
    IData/*31:0*/ mac_pe_nm__DOT__partial_sum_in;
    IData/*31:0*/ mac_pe_nm__DOT__partial_sum_out;
    IData/*31:0*/ mac_pe_nm__DOT__product_extended;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // PARAMETERS
    static constexpr IData/*31:0*/ mac_pe_nm__DOT__PIXEL_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_pe_nm__DOT__COEFF_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_pe_nm__DOT__ACC_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ mac_pe_nm__DOT__OPERAND_WIDTH = 9U;
    static constexpr IData/*31:0*/ mac_pe_nm__DOT__PRODUCT_WIDTH = 0x00000010U;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* namep);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
