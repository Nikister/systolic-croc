// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"

extern const VlVarTableEntry Vtop___024root__VpiVarTable0[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable2[];
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[];


// VPI VARIABLE/SCOPE TABLES
#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif
extern const VlVarTableEntry Vtop___024root__VpiVarTable0[] = {
    {"clk", offsetof(Vtop___024root, clk), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff", offsetof(Vtop___024root, coeff), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW|VLVF_SIGNED), 2, 1, {0, 0, 0, 0, 7, 0}},
    {"pixel_window", offsetof(Vtop___024root, pixel_window), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 2, 1, {0, 0, 0, 0, 7, 0}},
    {"reset", offsetof(Vtop___024root, reset), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"result", offsetof(Vtop___024root, result), VLVT_UINT32, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"result_valid", offsetof(Vtop___024root, result_valid), VLVT_UINT8, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"window_valid", offsetof(Vtop___024root, window_valid), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff", offsetof(Vtop___024root, mac_array_nm__DOT__coeff), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 2, 1, {0, 0, 0, 0, 7, 0}},
    {"pe_sum", offsetof(Vtop___024root, mac_array_nm__DOT__pe_sum), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 2, 1, {0, 0, 0, 0, 31, 0}},
    {"pe_valid", offsetof(Vtop___024root, mac_array_nm__DOT__pe_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 2, 0, {0, 0, 0, 0, 0, 0}},
    {"pixel_aligned", offsetof(Vtop___024root, mac_array_nm__DOT__pixel_aligned), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 2, 1, {0, 0, 0, 0, 7, 0}},
    {"pixel_window", offsetof(Vtop___024root, mac_array_nm__DOT__pixel_window), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 2, 1, {0, 0, 0, 0, 7, 0}},
    {"reduce_data", offsetof(Vtop___024root, mac_array_nm__DOT__reduce_data), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 2, 1, {0, 0, 0, 0, 31, 0}},
    {"reduce_valid", offsetof(Vtop___024root, mac_array_nm__DOT__reduce_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {0, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"result", offsetof(Vtop___024root, mac_array_nm__DOT__result), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"result_valid", offsetof(Vtop___024root, mac_array_nm__DOT__result_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"window_valid", offsetof(Vtop___024root, mac_array_nm__DOT__window_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable2[] = {
    {"clk", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"coeff_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"coeff_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__coeff_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"partial_sum_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_in), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"partial_sum_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__partial_sum_out), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_operand", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__pixel_operand), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {8, 0, 0, 0, 0, 0}},
    {"product", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product), VLVT_UINT16, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {15, 0, 0, 0, 0, 0}},
    {"product_extended", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__product_extended), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"reset", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_in", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_out", offsetof(Vtop___024root, mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__valid_out), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[] = {
    {offsetof(Vtop__Syms, __Vscopep_TOP), "TOP", "TOP", "<null>", 0, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm), "mac_array_nm", "mac_array_nm", "mac_array_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET__), "mac_array_nm.gen_row[0]", "gen_row[0]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET__), "mac_array_nm.gen_row[0].gen_col[0]", "gen_col[0]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col), "mac_array_nm.gen_row[0].gen_col[0].gen_first_col", "gen_first_col", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe), "mac_array_nm.gen_row[0].gen_col[0].gen_first_col.i_mac_pe", "i_mac_pe", "mac_pe_nm", -9, VerilatedScope::SCOPE_MODULE},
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
    VerilatedScope::scopesConstructFromTable(Vtop__Syms__VpiScopeTable, 6, this);
    // Set up scope hierarchy
    __Vhier.add(0, __Vscopep_mac_array_nm);
    __Vhier.add(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_row__BRA__0__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET__);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col);
    __Vhier.add(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe);
    // Setup export functions - final: 0
    // Setup export functions - final: 1
    // Setup public variables
    __Vscopep_TOP->varsInsertFromTable(Vtop___024root__VpiVarTable0, 7, &(TOP));
    __Vscopep_mac_array_nm->varsInsertFromTable(Vtop___024root__VpiVarTable1, 12, &(TOP));
    __Vscopep_mac_array_nm->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm->varInsert("KERNEL_COLS", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__KERNEL_COLS))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm->varInsert("KERNEL_ROWS", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__KERNEL_ROWS))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm->varInsert("MIN_ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__MIN_ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm->varInsert("PADDED_ROWS", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__PADDED_ROWS))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm->varInsert("REDUCE_LEVELS", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__REDUCE_LEVELS))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm->varInsert("TOTAL_TERMS", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__TOTAL_TERMS))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varsInsertFromTable(Vtop___024root__VpiVarTable2, 12, &(TOP));
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("ACC_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__ACC_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("COEFF_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__COEFF_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("OPERAND_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__OPERAND_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe->varInsert("PRODUCT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.mac_array_nm__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__gen_first_col__DOT__i_mac_pe__DOT__PRODUCT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
}

Vtop__Syms::~Vtop__Syms() {
    // Tear down scope hierarchy
    __Vhier.remove(0, __Vscopep_mac_array_nm);
    __Vhier.remove(__Vscopep_mac_array_nm, __Vscopep_mac_array_nm__gen_row__BRA__0__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET__);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col);
    __Vhier.remove(__Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe);
    // Clear keys from hierarchy map after values have been removed
    __Vhier.clear();
    // Tear down scopes
    VL_DO_CLEAR(delete __Vscopep_TOP, __Vscopep_TOP = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm, __Vscopep_mac_array_nm = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET__, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col = nullptr);
    VL_DO_CLEAR(delete __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe, __Vscopep_mac_array_nm__gen_row__BRA__0__KET____gen_col__BRA__0__KET____gen_first_col__i_mac_pe = nullptr);
    // Tear down sub module instances
}
