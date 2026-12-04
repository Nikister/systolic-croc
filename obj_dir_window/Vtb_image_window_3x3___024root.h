// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_image_window_3x3.h for the primary calling header

#ifndef VERILATED_VTB_IMAGE_WINDOW_3X3___024ROOT_H_
#define VERILATED_VTB_IMAGE_WINDOW_3X3___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_image_window_3x3__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_image_window_3x3___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*7:0*/ tb_image_window_3x3__DOT____VlemCall_5__get_pixel_value;
    CData/*7:0*/ tb_image_window_3x3__DOT____VlemCall_4__get_pixel_value;
    CData/*7:0*/ tb_image_window_3x3__DOT____VlemCall_3__get_pixel_value;
    CData/*7:0*/ tb_image_window_3x3__DOT____VlemCall_2__get_pixel_value;
    CData/*7:0*/ tb_image_window_3x3__DOT____VlemCall_1__get_pixel_value;
    CData/*7:0*/ tb_image_window_3x3__DOT____VlemCall_0__get_pixel_value;
    CData/*0:0*/ tb_image_window_3x3__DOT__clk;
    CData/*0:0*/ tb_image_window_3x3__DOT__reset;
    CData/*0:0*/ tb_image_window_3x3__DOT__pixel_valid;
    CData/*7:0*/ tb_image_window_3x3__DOT__pixel_in;
    CData/*0:0*/ tb_image_window_3x3__DOT__window_valid;
    CData/*4:0*/ tb_image_window_3x3__DOT__dut__DOT__x_count;
    CData/*4:0*/ tb_image_window_3x3__DOT__dut__DOT__y_count;
    CData/*7:0*/ tb_image_window_3x3__DOT__dut__DOT__top_left;
    CData/*7:0*/ tb_image_window_3x3__DOT__dut__DOT__top_middle;
    CData/*7:0*/ tb_image_window_3x3__DOT__dut__DOT__top_right;
    CData/*7:0*/ tb_image_window_3x3__DOT__dut__DOT__middle_middle;
    CData/*7:0*/ tb_image_window_3x3__DOT__dut__DOT__middle_right;
    CData/*7:0*/ tb_image_window_3x3__DOT__dut__DOT__bottom_right;
    CData/*7:0*/ __VdlyVal__tb_image_window_3x3__DOT__dut__DOT__line_buffer_2__v0;
    CData/*4:0*/ __VdlyDim0__tb_image_window_3x3__DOT__dut__DOT__line_buffer_2__v0;
    CData/*0:0*/ __VdlySet__tb_image_window_3x3__DOT__dut__DOT__line_buffer_2__v0;
    CData/*7:0*/ __VdlyVal__tb_image_window_3x3__DOT__dut__DOT__line_buffer_1__v0;
    CData/*4:0*/ __VdlyDim0__tb_image_window_3x3__DOT__dut__DOT__line_buffer_1__v0;
    CData/*0:0*/ __VdlySet__tb_image_window_3x3__DOT__dut__DOT__line_buffer_1__v0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_image_window_3x3__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_image_window_3x3__DOT__reset__0;
    IData/*31:0*/ tb_image_window_3x3__DOT__x_count;
    IData/*31:0*/ tb_image_window_3x3__DOT__y_count;
    IData/*31:0*/ tb_image_window_3x3__DOT__pixel_count;
    IData/*31:0*/ tb_image_window_3x3__DOT__error_count;
    IData/*31:0*/ tb_image_window_3x3__DOT__window_count;
    IData/*31:0*/ tb_image_window_3x3__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x;
    IData/*31:0*/ __Vi;
    VlUnpacked<CData/*7:0*/, 32> tb_image_window_3x3__DOT__dut__DOT__line_buffer_1;
    VlUnpacked<CData/*7:0*/, 32> tb_image_window_3x3__DOT__dut__DOT__line_buffer_2;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h24bfd790__0;

    // INTERNAL VARIABLES
    Vtb_image_window_3x3__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_image_window_3x3___024root(Vtb_image_window_3x3__Syms* symsp, const char* namep);
    ~Vtb_image_window_3x3___024root();
    VL_UNCOPYABLE(Vtb_image_window_3x3___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
