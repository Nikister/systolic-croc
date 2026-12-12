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
    VL_IN8(pixel_valid,0,0);
    VL_IN8(pixel_in,7,0);
    VL_OUT8(window_valid,0,0);
    CData/*0:0*/ image_window_nm__DOT__clk;
    CData/*0:0*/ image_window_nm__DOT__reset;
    CData/*0:0*/ image_window_nm__DOT__pixel_valid;
    CData/*7:0*/ image_window_nm__DOT__pixel_in;
    CData/*0:0*/ image_window_nm__DOT__window_valid;
    CData/*3:0*/ image_window_nm__DOT__x_count;
    CData/*3:0*/ image_window_nm__DOT__y_count;
    CData/*0:0*/ image_window_nm__DOT__horizontal_valid;
    CData/*0:0*/ image_window_nm__DOT__vertical_valid;
    CData/*3:0*/ __Vdly__image_window_nm__DOT__x_count;
    CData/*0:0*/ __Vtrigprevexpr___TOP__image_window_nm__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__image_window_nm__DOT__reset__0;
    IData/*31:0*/ image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c;
    IData/*31:0*/ image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c;
    IData/*31:0*/ image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c;
    IData/*31:0*/ image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c;
    IData/*31:0*/ image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c;
    IData/*31:0*/ image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c;
    IData/*31:0*/ image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk3__DOT__c;
    IData/*31:0*/ image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__unnamedblk4__DOT__c;
    IData/*31:0*/ image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk1__DOT__c;
    IData/*31:0*/ image_window_nm__DOT__gen_window_rows__BRA__4__KET____DOT__gen_bottom_row__DOT__unnamedblk2__DOT__c;
    VlUnpacked<VlUnpacked<CData/*7:0*/, 3>, 5> pixel_window;
    VlUnpacked<VlUnpacked<CData/*7:0*/, 3>, 5> image_window_nm__DOT__pixel_window;
    VlUnpacked<VlUnpacked<CData/*7:0*/, 16>, 4> image_window_nm__DOT__line_buffer;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlNBACommitQueue<VlUnpacked<VlUnpacked<CData/*7:0*/, 3>, 5>, false, CData/*7:0*/, 2> __VdlyCommitQueueimage_window_nm__DOT__pixel_window;

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // PARAMETERS
    static constexpr CData/*3:0*/ image_window_nm__DOT__LAST_X = 0x0fU;
    static constexpr CData/*3:0*/ image_window_nm__DOT__LAST_Y = 0x0bU;
    static constexpr CData/*3:0*/ image_window_nm__DOT__FIRST_VALID_X = 2U;
    static constexpr CData/*3:0*/ image_window_nm__DOT__FIRST_VALID_Y = 4U;
    static constexpr IData/*31:0*/ image_window_nm__DOT__IMAGE_WIDTH = 0x00000010U;
    static constexpr IData/*31:0*/ image_window_nm__DOT__IMAGE_HEIGHT = 0x0000000cU;
    static constexpr IData/*31:0*/ image_window_nm__DOT__KERNEL_ROWS = 5U;
    static constexpr IData/*31:0*/ image_window_nm__DOT__KERNEL_COLS = 3U;
    static constexpr IData/*31:0*/ image_window_nm__DOT__PIXEL_WIDTH = 8U;
    static constexpr IData/*31:0*/ image_window_nm__DOT__X_COUNT_WIDTH = 4U;
    static constexpr IData/*31:0*/ image_window_nm__DOT__Y_COUNT_WIDTH = 4U;
    static constexpr IData/*31:0*/ image_window_nm__DOT__LINE_BUFFER_COUNT = 4U;
    static constexpr IData/*31:0*/ image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_previous_rows__DOT__BUFFER_INDEX = 3U;
    static constexpr IData/*31:0*/ image_window_nm__DOT__gen_window_rows__BRA__1__KET____DOT__gen_previous_rows__DOT__BUFFER_INDEX = 2U;
    static constexpr IData/*31:0*/ image_window_nm__DOT__gen_window_rows__BRA__2__KET____DOT__gen_previous_rows__DOT__BUFFER_INDEX = 1U;
    static constexpr IData/*31:0*/ image_window_nm__DOT__gen_window_rows__BRA__3__KET____DOT__gen_previous_rows__DOT__BUFFER_INDEX = 0U;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* namep);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
