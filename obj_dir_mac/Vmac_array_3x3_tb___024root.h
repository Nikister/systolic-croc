// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vmac_array_3x3_tb.h for the primary calling header

#ifndef VERILATED_VMAC_ARRAY_3X3_TB___024ROOT_H_
#define VERILATED_VMAC_ARRAY_3X3_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vmac_array_3x3_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vmac_array_3x3_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ mac_array_3x3_tb__DOT__clk;
        CData/*0:0*/ mac_array_3x3_tb__DOT__reset;
        CData/*0:0*/ mac_array_3x3_tb__DOT__window_valid;
        CData/*7:0*/ mac_array_3x3_tb__DOT__pixel_00;
        CData/*7:0*/ mac_array_3x3_tb__DOT__pixel_01;
        CData/*7:0*/ mac_array_3x3_tb__DOT__pixel_02;
        CData/*7:0*/ mac_array_3x3_tb__DOT__pixel_10;
        CData/*7:0*/ mac_array_3x3_tb__DOT__pixel_11;
        CData/*7:0*/ mac_array_3x3_tb__DOT__pixel_12;
        CData/*7:0*/ mac_array_3x3_tb__DOT__pixel_20;
        CData/*7:0*/ mac_array_3x3_tb__DOT__pixel_21;
        CData/*7:0*/ mac_array_3x3_tb__DOT__pixel_22;
        CData/*7:0*/ mac_array_3x3_tb__DOT__coeff_00;
        CData/*7:0*/ mac_array_3x3_tb__DOT__coeff_01;
        CData/*7:0*/ mac_array_3x3_tb__DOT__coeff_02;
        CData/*7:0*/ mac_array_3x3_tb__DOT__coeff_10;
        CData/*7:0*/ mac_array_3x3_tb__DOT__coeff_11;
        CData/*7:0*/ mac_array_3x3_tb__DOT__coeff_12;
        CData/*7:0*/ mac_array_3x3_tb__DOT__coeff_20;
        CData/*7:0*/ mac_array_3x3_tb__DOT__coeff_21;
        CData/*7:0*/ mac_array_3x3_tb__DOT__coeff_22;
        CData/*7:0*/ mac_array_3x3_tb__DOT__dut__DOT__pixel_01_d1;
        CData/*7:0*/ mac_array_3x3_tb__DOT__dut__DOT__pixel_11_d1;
        CData/*7:0*/ mac_array_3x3_tb__DOT__dut__DOT__pixel_21_d1;
        CData/*7:0*/ mac_array_3x3_tb__DOT__dut__DOT__pixel_02_d1;
        CData/*7:0*/ mac_array_3x3_tb__DOT__dut__DOT__pixel_02_d2;
        CData/*7:0*/ mac_array_3x3_tb__DOT__dut__DOT__pixel_12_d1;
        CData/*7:0*/ mac_array_3x3_tb__DOT__dut__DOT__pixel_12_d2;
        CData/*7:0*/ mac_array_3x3_tb__DOT__dut__DOT__pixel_22_d1;
        CData/*7:0*/ mac_array_3x3_tb__DOT__dut__DOT__pixel_22_d2;
        CData/*0:0*/ mac_array_3x3_tb__DOT__dut__DOT__v_00;
        CData/*0:0*/ mac_array_3x3_tb__DOT__dut__DOT__v_01;
        CData/*0:0*/ mac_array_3x3_tb__DOT__dut__DOT__v_02;
        CData/*0:0*/ mac_array_3x3_tb__DOT__dut__DOT__v_10;
        CData/*0:0*/ mac_array_3x3_tb__DOT__dut__DOT__v_11;
        CData/*0:0*/ mac_array_3x3_tb__DOT__dut__DOT__v_20;
        CData/*0:0*/ mac_array_3x3_tb__DOT__dut__DOT__v_21;
        CData/*0:0*/ mac_array_3x3_tb__DOT__dut__DOT__reduce_valid_1;
        CData/*0:0*/ mac_array_3x3_tb__DOT__dut__DOT__reduce_valid_2;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_3x3_tb__DOT__reset__0;
        IData/*31:0*/ mac_array_3x3_tb__DOT__write_idx;
        IData/*31:0*/ mac_array_3x3_tb__DOT__read_idx;
        IData/*31:0*/ mac_array_3x3_tb__DOT__result_count;
        IData/*31:0*/ mac_array_3x3_tb__DOT__error_count;
        IData/*31:0*/ mac_array_3x3_tb__DOT__expected_result;
        IData/*31:0*/ mac_array_3x3_tb__DOT__dut__DOT__ps_00;
        IData/*31:0*/ mac_array_3x3_tb__DOT__dut__DOT__ps_01;
        IData/*31:0*/ mac_array_3x3_tb__DOT__dut__DOT__ps_02;
        IData/*31:0*/ mac_array_3x3_tb__DOT__dut__DOT__ps_10;
        IData/*31:0*/ mac_array_3x3_tb__DOT__dut__DOT__ps_11;
        IData/*31:0*/ mac_array_3x3_tb__DOT__dut__DOT__ps_12;
        IData/*31:0*/ mac_array_3x3_tb__DOT__dut__DOT__ps_20;
        IData/*31:0*/ mac_array_3x3_tb__DOT__dut__DOT__ps_21;
        IData/*31:0*/ mac_array_3x3_tb__DOT__dut__DOT__ps_22;
        IData/*31:0*/ mac_array_3x3_tb__DOT__dut__DOT__row_sum_01;
        IData/*31:0*/ mac_array_3x3_tb__DOT__dut__DOT__row_sum_2;
        IData/*31:0*/ mac_array_3x3_tb__DOT__dut__DOT__final_sum;
        IData/*16:0*/ mac_array_3x3_tb__DOT__dut__DOT__pe_22__DOT__product;
        IData/*16:0*/ mac_array_3x3_tb__DOT__dut__DOT__pe_21__DOT__product;
        IData/*16:0*/ mac_array_3x3_tb__DOT__dut__DOT__pe_20__DOT__product;
        IData/*16:0*/ mac_array_3x3_tb__DOT__dut__DOT__pe_12__DOT__product;
        IData/*16:0*/ mac_array_3x3_tb__DOT__dut__DOT__pe_11__DOT__product;
        IData/*16:0*/ mac_array_3x3_tb__DOT__dut__DOT__pe_10__DOT__product;
    };
    struct {
        IData/*16:0*/ mac_array_3x3_tb__DOT__dut__DOT__pe_02__DOT__product;
        IData/*16:0*/ mac_array_3x3_tb__DOT__dut__DOT__pe_01__DOT__product;
        IData/*16:0*/ mac_array_3x3_tb__DOT__dut__DOT__pe_00__DOT__product;
        IData/*31:0*/ __Vi;
        VlUnpacked<IData/*31:0*/, 256> mac_array_3x3_tb__DOT__expected_mem;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h32f45a7a__0;
    VlTriggerScheduler __VtrigSched_h32f45bb9__0;

    // INTERNAL VARIABLES
    Vmac_array_3x3_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vmac_array_3x3_tb___024root(Vmac_array_3x3_tb__Syms* symsp, const char* namep);
    ~Vmac_array_3x3_tb___024root();
    VL_UNCOPYABLE(Vmac_array_3x3_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
