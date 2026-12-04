// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vimage_conv_3x3.h for the primary calling header

#ifndef VERILATED_VIMAGE_CONV_3X3___024ROOT_H_
#define VERILATED_VIMAGE_CONV_3X3___024ROOT_H_  // guard

#include "verilated.h"


class Vimage_conv_3x3__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vimage_conv_3x3___024root final {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(reset,0,0);
        VL_IN8(pixel_valid,0,0);
        VL_IN8(pixel_in,7,0);
        VL_IN8(coeff_00,7,0);
        VL_IN8(coeff_01,7,0);
        VL_IN8(coeff_02,7,0);
        VL_IN8(coeff_10,7,0);
        VL_IN8(coeff_11,7,0);
        VL_IN8(coeff_12,7,0);
        VL_IN8(coeff_20,7,0);
        VL_IN8(coeff_21,7,0);
        VL_IN8(coeff_22,7,0);
        VL_OUT8(result_valid,0,0);
        CData/*0:0*/ image_conv_3x3__DOT__window_valid;
        CData/*7:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_01_d1;
        CData/*7:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_11_d1;
        CData/*7:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_21_d1;
        CData/*7:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d1;
        CData/*7:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_02_d2;
        CData/*7:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d1;
        CData/*7:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_12_d2;
        CData/*7:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d1;
        CData/*7:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pixel_22_d2;
        CData/*0:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_00;
        CData/*0:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_01;
        CData/*0:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_02;
        CData/*0:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_10;
        CData/*0:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_11;
        CData/*0:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_20;
        CData/*0:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__v_21;
        CData/*0:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_1;
        CData/*0:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__reduce_valid_2;
        CData/*4:0*/ image_conv_3x3__DOT__i_image_window_3x3__DOT__x_count;
        CData/*4:0*/ image_conv_3x3__DOT__i_image_window_3x3__DOT__y_count;
        CData/*7:0*/ image_conv_3x3__DOT__i_image_window_3x3__DOT__top_left;
        CData/*7:0*/ image_conv_3x3__DOT__i_image_window_3x3__DOT__top_middle;
        CData/*7:0*/ image_conv_3x3__DOT__i_image_window_3x3__DOT__top_right;
        CData/*7:0*/ image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_left;
        CData/*7:0*/ image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_middle;
        CData/*7:0*/ image_conv_3x3__DOT__i_image_window_3x3__DOT__middle_right;
        CData/*7:0*/ image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_left;
        CData/*7:0*/ image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_middle;
        CData/*7:0*/ image_conv_3x3__DOT__i_image_window_3x3__DOT__bottom_right;
        CData/*7:0*/ __VdlyVal__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2__v0;
        CData/*4:0*/ __VdlyDim0__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2__v0;
        CData/*0:0*/ __VdlySet__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2__v0;
        CData/*7:0*/ __VdlyVal__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1__v0;
        CData/*4:0*/ __VdlyDim0__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1__v0;
        CData/*0:0*/ __VdlySet__image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1__v0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__reset__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__pixel_valid__0;
        CData/*7:0*/ __Vtrigprevexpr___TOP__pixel_in__0;
        CData/*7:0*/ __Vtrigprevexpr___TOP__coeff_00__0;
        CData/*7:0*/ __Vtrigprevexpr___TOP__coeff_01__0;
        CData/*7:0*/ __Vtrigprevexpr___TOP__coeff_02__0;
        CData/*7:0*/ __Vtrigprevexpr___TOP__coeff_10__0;
        CData/*7:0*/ __Vtrigprevexpr___TOP__coeff_11__0;
        CData/*7:0*/ __Vtrigprevexpr___TOP__coeff_12__0;
        CData/*7:0*/ __Vtrigprevexpr___TOP__coeff_20__0;
        CData/*7:0*/ __Vtrigprevexpr___TOP__coeff_21__0;
        CData/*7:0*/ __Vtrigprevexpr___TOP__coeff_22__0;
        CData/*0:0*/ __VicoDidInit;
    };
    struct {
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__1;
        CData/*0:0*/ __Vtrigprevexpr___TOP__reset__1;
        VL_OUT(result,31,0);
        IData/*31:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_00;
        IData/*31:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_01;
        IData/*31:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_02;
        IData/*31:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_10;
        IData/*31:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_11;
        IData/*31:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_12;
        IData/*31:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_20;
        IData/*31:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_21;
        IData/*31:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__ps_22;
        IData/*31:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_01;
        IData/*31:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__row_sum_2;
        IData/*31:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__final_sum;
        IData/*16:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product;
        IData/*16:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product;
        IData/*16:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product;
        IData/*16:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product;
        IData/*16:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product;
        IData/*16:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product;
        IData/*16:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product;
        IData/*16:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product;
        IData/*16:0*/ image_conv_3x3__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product;
        VlUnpacked<CData/*7:0*/, 32> image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_1;
        VlUnpacked<CData/*7:0*/, 32> image_conv_3x3__DOT__i_image_window_3x3__DOT__line_buffer_2;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 2> __VicoTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    };

    // INTERNAL VARIABLES
    Vimage_conv_3x3__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vimage_conv_3x3___024root(Vimage_conv_3x3__Syms* symsp, const char* namep);
    ~Vimage_conv_3x3___024root();
    VL_UNCOPYABLE(Vimage_conv_3x3___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
