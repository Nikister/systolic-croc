// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"

extern const VlVarTableEntry Vtop___024root__VpiVarTable0[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[];
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[];


// VPI VARIABLE/SCOPE TABLES
#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif
extern const VlVarTableEntry Vtop___024root__VpiVarTable0[] = {
    {"clk", offsetof(Vtop___024root, clk), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, coeff_in), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, partial_sum_in), VLVT_UINT32, (VLVD_IN|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, partial_sum_out), VLVT_UINT32, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, pixel_in), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, reset), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, valid_in), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, valid_out), VLVT_UINT8, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[] = {
    {"clk", offsetof(Vtop___024root, mac_pe_nm__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_pe_nm__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_pe_nm__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_pe_nm__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_pe_nm__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_pe_nm__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_pe_nm__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_pe_nm__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_pe_nm__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_pe_nm__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_pe_nm__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_pe_nm__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[] = {
    {offsetof(Vtop__Syms, __Vscopep_TOP), "TOP", "TOP", "<null>", 0, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_pe_nm), "mac_pe_nm", "mac_pe_nm", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
};
#if defined(__GNUC__)
# pragma GCC diagnostic pop
#endif
Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    , __Vm_didInit{modelp->m_didInit}
    // Setup top module instance
    , TOP{this, namep}
{
    // Check resources
    Verilated::stackCheck(185);
    // Setup sub module instances
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    VerilatedScope::scopesConstructFromTable(Vtop__Syms__VpiScopeTable, 2, this);
    // Set up scope hierarchy
    __Vhier.add(0, __Vscopep_mac_pe_nm);
    // Setup export functions - final: 0
    // Setup export functions - final: 1
    // Setup public variables
    __Vscopep_TOP->varsInsertFromTable(Vtop___024root__VpiVarTable0, 8, &(TOP));
    __Vscopep_mac_pe_nm->varsInsertFromTable(Vtop___024root__VpiVarTable1, 12, &(TOP));
    __Vscopep_mac_pe_nm->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_pe_nm__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_pe_nm->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_pe_nm__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_pe_nm->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_pe_nm__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_pe_nm->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_pe_nm__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_pe_nm->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_pe_nm__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
}

Vtop__Syms::~Vtop__Syms() {
    // Tear down scope hierarchy
    __Vhier.remove(0, __Vscopep_mac_pe_nm);
    // Clear keys from hierarchy map after values have been removed
    __Vhier.clear();
    // Tear down scopes
    VL_DO_CLEAR(delete __Vscopep_TOP, __Vscopep_TOP = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_pe_nm, __Vscopep_mac_pe_nm = nullptr);
    // Tear down sub module instances
}
