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
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(reset,0,0);
        VL_IN8(window_valid,0,0);
        VL_OUT8(result_valid,0,0);
        CData/*0:0*/ mac_array_nm__DOT__clk;
        CData/*0:0*/ mac_array_nm__DOT__reset;
        CData/*0:0*/ mac_array_nm__DOT__window_valid;
        CData/*0:0*/ mac_array_nm__DOT__result_valid;
        CData/*2:0*/ mac_array_nm__DOT__reduce_valid;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_in;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__valid_out;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in;
        CData/*7:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in;
        CData/*0:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__clk__0;
    };
    struct {
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__reset__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__reset__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset__0;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand;
        SData/*15:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand;
        SData/*15:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand;
        SData/*15:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand;
        SData/*15:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand;
        SData/*15:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand;
        SData/*15:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand;
        SData/*15:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__pixel_operand;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__coeff_operand;
        SData/*15:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand;
        SData/*8:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand;
        SData/*15:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product;
        VL_OUT(result,31,0);
        IData/*31:0*/ mac_array_nm__DOT__result;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk1__DOT__d;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__unnamedblk2__DOT__d;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in;
    };
    struct {
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_in;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_in;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_in;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__partial_sum_out;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__product_extended;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_in;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out;
        IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended;
        VlUnpacked<VlUnpacked<CData/*7:0*/, 3>, 3> pixel_window;
        VlUnpacked<VlUnpacked<CData/*7:0*/, 3>, 3> coeff;
        VlUnpacked<VlUnpacked<CData/*7:0*/, 3>, 3> mac_array_nm__DOT__pixel_window;
        VlUnpacked<VlUnpacked<CData/*7:0*/, 3>, 3> mac_array_nm__DOT__coeff;
        VlUnpacked<VlUnpacked<CData/*7:0*/, 3>, 3> mac_array_nm__DOT__pixel_aligned;
        VlUnpacked<VlUnpacked<IData/*31:0*/, 3>, 3> mac_array_nm__DOT__pe_sum;
        VlUnpacked<VlUnpacked<CData/*0:0*/, 3>, 3> mac_array_nm__DOT__pe_valid;
        VlUnpacked<VlUnpacked<IData/*31:0*/, 4>, 3> mac_array_nm__DOT__reduce_data;
        VlUnpacked<CData/*7:0*/, 1> mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay;
        VlUnpacked<CData/*7:0*/, 2> mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay;
        VlUnpacked<CData/*7:0*/, 1> mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay;
        VlUnpacked<CData/*7:0*/, 2> mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay;
        VlUnpacked<CData/*7:0*/, 1> mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay;
        VlUnpacked<CData/*7:0*/, 2> mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    };
    VlNBACommitQueue<VlUnpacked<CData/*7:0*/, 1>, false, CData/*7:0*/, 1> __VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay;
    VlNBACommitQueue<VlUnpacked<CData/*7:0*/, 2>, false, CData/*7:0*/, 1> __VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay;
    VlNBACommitQueue<VlUnpacked<CData/*7:0*/, 1>, false, CData/*7:0*/, 1> __VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay;
    VlNBACommitQueue<VlUnpacked<CData/*7:0*/, 2>, false, CData/*7:0*/, 1> __VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay;
    VlNBACommitQueue<VlUnpacked<CData/*7:0*/, 1>, false, CData/*7:0*/, 1> __VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__pixel_delay;
    VlNBACommitQueue<VlUnpacked<CData/*7:0*/, 2>, false, CData/*7:0*/, 1> __VdlyCommitQueuemac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__pixel_delay;

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // PARAMETERS
    static constexpr IData/*31:0*/ mac_array_nm__DOT__KERNEL_ROWS = 3U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__KERNEL_COLS = 3U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__PIXEL_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__COEFF_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__ACC_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__TOTAL_TERMS = 9U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__MIN_ACC_WIDTH = 0x00000014U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__REDUCE_LEVELS = 2U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__PADDED_ROWS = 4U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_reduce_level__BRA__0__KET____DOT__NODES_THIS_LEVEL = 2U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_reduce_level__BRA__1__KET____DOT__NODES_THIS_LEVEL = 1U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PIXEL_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__COEFF_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__ACC_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__OPERAND_WIDTH = 9U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PRODUCT_WIDTH = 0x00000010U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PIXEL_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__COEFF_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__ACC_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__OPERAND_WIDTH = 9U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PRODUCT_WIDTH = 0x00000010U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PIXEL_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__COEFF_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__ACC_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__OPERAND_WIDTH = 9U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PRODUCT_WIDTH = 0x00000010U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PIXEL_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__COEFF_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__ACC_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__OPERAND_WIDTH = 9U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PRODUCT_WIDTH = 0x00000010U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PIXEL_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__COEFF_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__ACC_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__OPERAND_WIDTH = 9U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PRODUCT_WIDTH = 0x00000010U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PIXEL_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__COEFF_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__ACC_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__OPERAND_WIDTH = 9U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PRODUCT_WIDTH = 0x00000010U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PIXEL_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__COEFF_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__ACC_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__OPERAND_WIDTH = 9U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PRODUCT_WIDTH = 0x00000010U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PIXEL_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__COEFF_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__ACC_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__OPERAND_WIDTH = 9U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__gen_remaining_cols__DOT__i_mac_pe__DOT__PRODUCT_WIDTH = 0x00000010U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PIXEL_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__COEFF_WIDTH = 8U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__ACC_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__OPERAND_WIDTH = 9U;
    static constexpr IData/*31:0*/ mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PRODUCT_WIDTH = 0x00000010U;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* namep);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
