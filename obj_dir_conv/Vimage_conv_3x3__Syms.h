// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VIMAGE_CONV_3X3__SYMS_H_
#define VERILATED_VIMAGE_CONV_3X3__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vimage_conv_3x3.h"

// INCLUDE MODULE CLASSES
#include "Vimage_conv_3x3___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vimage_conv_3x3__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vimage_conv_3x3* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    Vimage_conv_3x3___024root      TOP;

    // CONSTRUCTORS
    Vimage_conv_3x3__Syms(VerilatedContext* contextp, const char* namep, Vimage_conv_3x3* modelp);
    ~Vimage_conv_3x3__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
