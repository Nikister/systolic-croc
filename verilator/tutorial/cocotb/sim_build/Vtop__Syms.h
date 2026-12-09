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
    VerilatedScope* __Vscopep_image_conv_3x3;
    VerilatedScope* __Vscopep_image_conv_3x3__i_image_window_3x3;
    VerilatedScope* __Vscopep_image_conv_3x3__i_mac_array_3x3;
    VerilatedScope* __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_00;
    VerilatedScope* __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_01;
    VerilatedScope* __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_02;
    VerilatedScope* __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_10;
    VerilatedScope* __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_11;
    VerilatedScope* __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_12;
    VerilatedScope* __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_20;
    VerilatedScope* __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_21;
    VerilatedScope* __Vscopep_image_conv_3x3__i_mac_array_3x3__pe_22;

    // SCOPE HIERARCHY
    VerilatedHierarchy __Vhier;

    // CONSTRUCTORS
    Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp);
    ~Vtop__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
