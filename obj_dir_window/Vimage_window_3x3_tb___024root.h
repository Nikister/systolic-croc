// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vimage_window_3x3_tb.h for the primary calling header

#ifndef VERILATED_VIMAGE_WINDOW_3X3_TB___024ROOT_H_
#define VERILATED_VIMAGE_WINDOW_3X3_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vimage_window_3x3_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vimage_window_3x3_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ image_window_3x3_tb__DOT__clk;
    CData/*0:0*/ image_window_3x3_tb__DOT__reset;
    CData/*0:0*/ image_window_3x3_tb__DOT__pixel_valid;
    CData/*7:0*/ image_window_3x3_tb__DOT__pixel_in;
    CData/*0:0*/ image_window_3x3_tb__DOT__window_valid;
    CData/*4:0*/ image_window_3x3_tb__DOT__dut__DOT__x_count;
    CData/*4:0*/ image_window_3x3_tb__DOT__dut__DOT__y_count;
    CData/*7:0*/ image_window_3x3_tb__DOT__dut__DOT__top_left;
    CData/*7:0*/ image_window_3x3_tb__DOT__dut__DOT__top_middle;
    CData/*7:0*/ image_window_3x3_tb__DOT__dut__DOT__top_right;
    CData/*7:0*/ image_window_3x3_tb__DOT__dut__DOT__middle_left;
    CData/*7:0*/ image_window_3x3_tb__DOT__dut__DOT__middle_middle;
    CData/*7:0*/ image_window_3x3_tb__DOT__dut__DOT__middle_right;
    CData/*7:0*/ image_window_3x3_tb__DOT__dut__DOT__bottom_left;
    CData/*7:0*/ image_window_3x3_tb__DOT__dut__DOT__bottom_middle;
    CData/*7:0*/ image_window_3x3_tb__DOT__dut__DOT__bottom_right;
    CData/*7:0*/ __VdlyVal__image_window_3x3_tb__DOT__dut__DOT__line_buffer_2__v0;
    CData/*4:0*/ __VdlyDim0__image_window_3x3_tb__DOT__dut__DOT__line_buffer_2__v0;
    CData/*0:0*/ __VdlySet__image_window_3x3_tb__DOT__dut__DOT__line_buffer_2__v0;
    CData/*7:0*/ __VdlyVal__image_window_3x3_tb__DOT__dut__DOT__line_buffer_1__v0;
    CData/*4:0*/ __VdlyDim0__image_window_3x3_tb__DOT__dut__DOT__line_buffer_1__v0;
    CData/*0:0*/ __VdlySet__image_window_3x3_tb__DOT__dut__DOT__line_buffer_1__v0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__image_window_3x3_tb__DOT__reset__0;
    IData/*31:0*/ image_window_3x3_tb__DOT__window_count;
    IData/*31:0*/ image_window_3x3_tb__DOT__error_count;
    IData/*31:0*/ image_window_3x3_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__x;
    IData/*31:0*/ __Vi;
    VlUnpacked<CData/*7:0*/, 32> image_window_3x3_tb__DOT__dut__DOT__line_buffer_1;
    VlUnpacked<CData/*7:0*/, 32> image_window_3x3_tb__DOT__dut__DOT__line_buffer_2;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    std::string __Vtask_image_window_3x3_tb__DOT__check_pixel__3__pixel_name;
    std::string __Vtask_image_window_3x3_tb__DOT__check_pixel__5__pixel_name;
    std::string __Vtask_image_window_3x3_tb__DOT__check_pixel__7__pixel_name;
    std::string __Vtask_image_window_3x3_tb__DOT__check_pixel__9__pixel_name;
    std::string __Vtask_image_window_3x3_tb__DOT__check_pixel__11__pixel_name;
    std::string __Vtask_image_window_3x3_tb__DOT__check_pixel__13__pixel_name;
    std::string __Vtask_image_window_3x3_tb__DOT__check_pixel__15__pixel_name;
    std::string __Vtask_image_window_3x3_tb__DOT__check_pixel__17__pixel_name;
    std::string __Vtask_image_window_3x3_tb__DOT__check_pixel__19__pixel_name;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h5eec6844__0;
    VlTriggerScheduler __VtrigSched_h5eec6903__0;

    // INTERNAL VARIABLES
    Vimage_window_3x3_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vimage_window_3x3_tb___024root(Vimage_window_3x3_tb__Syms* symsp, const char* namep);
    ~Vimage_window_3x3_tb___024root();
    VL_UNCOPYABLE(Vimage_window_3x3_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
