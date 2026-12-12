// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTOP__SYMS_H_
#define VERILATED_VTOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtop.h"

// INCLUDE MODULE CLASSES
#include "Vtop___024root.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vtop__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtop* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    Vtop___024root                 TOP;

    // SCOPE NAMES
    VerilatedScope* __Vscopep_TOP;
    VerilatedScope* __Vscopep_image_window_nm;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET__;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_previous_rows;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_previous_rows__unnamedblk3;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_previous_rows__unnamedblk4;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__1__KET__;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__1__KET____gen_previous_rows;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__1__KET____gen_previous_rows__unnamedblk3;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__1__KET____gen_previous_rows__unnamedblk4;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__2__KET__;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__2__KET____gen_previous_rows;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__2__KET____gen_previous_rows__unnamedblk3;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__2__KET____gen_previous_rows__unnamedblk4;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__3__KET__;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__3__KET____gen_previous_rows;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__3__KET____gen_previous_rows__unnamedblk3;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__3__KET____gen_previous_rows__unnamedblk4;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__4__KET__;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__4__KET____gen_bottom_row;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__4__KET____gen_bottom_row__unnamedblk1;
    VerilatedScope* __Vscopep_image_window_nm__gen_window_rows__BRA__4__KET____gen_bottom_row__unnamedblk2;

    // SCOPE HIERARCHY
    VerilatedHierarchy __Vhier;

    // CONSTRUCTORS
    Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp);
    ~Vtop__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
