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
    VerilatedScope* __Vscopep_mac_array_nm;
    VerilatedScope* __Vscopep_mac_array_nm__gen_reduce_level__BRA__0__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_reduce_level__BRA__1__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_reduce_level__BRA__2__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__0__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__1__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__1__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__2__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__2__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__3__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__3__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__4__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__i_mac_pe;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk1;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__1__KET____gen_remaining_cols__unnamedblk2;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET__;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__i_mac_pe;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk1;
    VerilatedScope* __Vscopep_mac_array_nm__gen_row__BRA__4__KET____gen_col__BRA__2__KET____gen_remaining_cols__unnamedblk2;

    // SCOPE HIERARCHY
    VerilatedHierarchy __Vhier;

    // CONSTRUCTORS
    Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp);
    ~Vtop__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
