// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VIMAGE_WINDOW_3X3_TB__SYMS_H_
#define VERILATED_VIMAGE_WINDOW_3X3_TB__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vimage_window_3x3_tb.h"

// INCLUDE MODULE CLASSES
#include "Vimage_window_3x3_tb___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vimage_window_3x3_tb__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vimage_window_3x3_tb* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    Vimage_window_3x3_tb___024root TOP;

    // CONSTRUCTORS
    Vimage_window_3x3_tb__Syms(VerilatedContext* contextp, const char* namep, Vimage_window_3x3_tb* modelp);
    ~Vimage_window_3x3_tb__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
