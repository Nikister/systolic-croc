// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vimage_conv_3x3_tb.h for the primary calling header

#ifndef VERILATED_VIMAGE_CONV_3X3_TB___024ROOT_H_
#define VERILATED_VIMAGE_CONV_3X3_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vimage_conv_3x3_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vimage_conv_3x3_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ image_conv_3x3_tb__DOT__clk;
        CData/*0:0*/ image_conv_3x3_tb__DOT__reset;
        CData/*0:0*/ image_conv_3x3_tb__DOT__pixel_valid;
        CData/*7:0*/ image_conv_3x3_tb__DOT__pixel_in;
        CData/*7:0*/ image_conv_3x3_tb__DOT__coeff_00;
        CData/*7:0*/ image_conv_3x3_tb__DOT__coeff_01;
        CData/*7:0*/ image_conv_3x3_tb__DOT__coeff_02;
        CData/*7:0*/ image_conv_3x3_tb__DOT__coeff_10;
        CData/*7:0*/ image_conv_3x3_tb__DOT__coeff_11;
        CData/*7:0*/ image_conv_3x3_tb__DOT__coeff_12;
        CData/*7:0*/ image_conv_3x3_tb__DOT__coeff_20;
        CData/*7:0*/ image_conv_3x3_tb__DOT__coeff_21;
        CData/*7:0*/ image_conv_3x3_tb__DOT__coeff_22;
        CData/*0:0*/ image_conv_3x3_tb__DOT__dut__DOT__window_valid;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_01_d1;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_11_d1;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_21_d1;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_02_d1;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_02_d2;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_12_d1;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_12_d2;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_22_d1;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pixel_22_d2;
        CData/*0:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_00;
        CData/*0:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_01;
        CData/*0:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_02;
        CData/*0:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_10;
        CData/*0:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_11;
        CData/*0:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_20;
        CData/*0:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__v_21;
        CData/*0:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__reduce_valid_1;
        CData/*0:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__reduce_valid_2;
        CData/*4:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__x_count;
        CData/*4:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__y_count;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_left;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_middle;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__top_right;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_left;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_middle;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__middle_right;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_left;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_middle;
        CData/*7:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__bottom_right;
        CData/*7:0*/ __VdlyVal__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2__v0;
        CData/*4:0*/ __VdlyDim0__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2__v0;
        CData/*0:0*/ __VdlySet__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2__v0;
        CData/*7:0*/ __VdlyVal__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1__v0;
        CData/*4:0*/ __VdlyDim0__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1__v0;
        CData/*0:0*/ __VdlySet__image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1__v0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__image_conv_3x3_tb__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__image_conv_3x3_tb__DOT__reset__0;
        IData/*31:0*/ image_conv_3x3_tb__DOT__expected_count;
        IData/*31:0*/ image_conv_3x3_tb__DOT__observed_count;
        IData/*31:0*/ image_conv_3x3_tb__DOT__error_count;
        IData/*31:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_00;
        IData/*31:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_01;
        IData/*31:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_02;
        IData/*31:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_10;
        IData/*31:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_11;
        IData/*31:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_12;
        IData/*31:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_20;
        IData/*31:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_21;
        IData/*31:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__ps_22;
        IData/*31:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__row_sum_01;
    };
    struct {
        IData/*31:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__row_sum_2;
        IData/*31:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__final_sum;
        IData/*16:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_22__DOT__product;
        IData/*16:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_21__DOT__product;
        IData/*16:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_20__DOT__product;
        IData/*16:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_12__DOT__product;
        IData/*16:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_11__DOT__product;
        IData/*16:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_10__DOT__product;
        IData/*16:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_02__DOT__product;
        IData/*16:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_01__DOT__product;
        IData/*16:0*/ image_conv_3x3_tb__DOT__dut__DOT__i_mac_array_3x3__DOT__pe_00__DOT__product;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__15__gap_interval;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__15__gap_cycles;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__15__image_conv_3x3_tb__DOT__unnamedblk1_3__DOT____Vrepeat2;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__18__y;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__18__index;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__18__sum;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__29__gap_interval;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__29__gap_cycles;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__29__image_conv_3x3_tb__DOT__unnamedblk1_3__DOT____Vrepeat2;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__y;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__index;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__32__sum;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__43__gap_interval;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__43__gap_cycles;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__run_test__43__image_conv_3x3_tb__DOT__unnamedblk1_3__DOT____Vrepeat2;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__y;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__index;
        IData/*31:0*/ __Vtask_image_conv_3x3_tb__DOT__calculate_reference__46__sum;
        IData/*31:0*/ __Vi;
        VlUnpacked<VlUnpacked<CData/*7:0*/, 32>, 32> image_conv_3x3_tb__DOT__image;
        VlUnpacked<IData/*31:0*/, 900> image_conv_3x3_tb__DOT__expected_mem;
        VlUnpacked<CData/*7:0*/, 32> image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_1;
        VlUnpacked<CData/*7:0*/, 32> image_conv_3x3_tb__DOT__dut__DOT__i_image_window_3x3__DOT__line_buffer_2;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h57b2cfaf__0;

    // INTERNAL VARIABLES
    Vimage_conv_3x3_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vimage_conv_3x3_tb___024root(Vimage_conv_3x3_tb__Syms* symsp, const char* namep);
    ~Vimage_conv_3x3_tb___024root();
    VL_UNCOPYABLE(Vimage_conv_3x3_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
