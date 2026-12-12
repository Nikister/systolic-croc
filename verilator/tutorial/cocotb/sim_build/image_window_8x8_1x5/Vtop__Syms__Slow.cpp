// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"

extern const VlVarTableEntry Vtop___024root__VpiVarTable0[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable2[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable3[];
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[];


// VPI VARIABLE/SCOPE TABLES
#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif
extern const VlVarTableEntry Vtop___024root__VpiVarTable0[] = {
    {"clk", offsetof(Vtop___024root, clk), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"pixel_in", offsetof(Vtop___024root, pixel_in), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_valid", offsetof(Vtop___024root, pixel_valid), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"pixel_window", offsetof(Vtop___024root, pixel_window), VLVT_UINT8, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 2, 1, {0, 0, 0, 4, 7, 0}},
    {"reset", offsetof(Vtop___024root, reset), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"window_valid", offsetof(Vtop___024root, window_valid), VLVT_UINT8, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[] = {
    {"clk", offsetof(Vtop___024root, image_window_nm__DOT__clk), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"horizontal_valid", offsetof(Vtop___024root, image_window_nm__DOT__horizontal_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"line_buffer", offsetof(Vtop___024root, image_window_nm__DOT__line_buffer), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 2, 1, {0, 0, 0, 7, 7, 0}},
    {"pixel_in", offsetof(Vtop___024root, image_window_nm__DOT__pixel_in), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"pixel_valid", offsetof(Vtop___024root, image_window_nm__DOT__pixel_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"pixel_window", offsetof(Vtop___024root, image_window_nm__DOT__pixel_window), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 2, 1, {0, 0, 0, 4, 7, 0}},
    {"reset", offsetof(Vtop___024root, image_window_nm__DOT__reset), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"vertical_valid", offsetof(Vtop___024root, image_window_nm__DOT__vertical_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"window_valid", offsetof(Vtop___024root, image_window_nm__DOT__window_valid), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"x_count", offsetof(Vtop___024root, image_window_nm__DOT__x_count), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {2, 0, 0, 0, 0, 0}},
    {"y_count", offsetof(Vtop___024root, image_window_nm__DOT__y_count), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {2, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable2[] = {
    {"c", offsetof(Vtop___024root, image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_bottom_row__DOT__unnamedblk1__DOT__c), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable3[] = {
    {"c", offsetof(Vtop___024root, image_window_nm__DOT__gen_window_rows__BRA__0__KET____DOT__gen_bottom_row__DOT__unnamedblk2__DOT__c), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED), 0, 1, {31, 0, 0, 0, 0, 0}},
};
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[] = {
    {offsetof(Vtop__Syms, __Vscopep_TOP), "TOP", "TOP", "<null>", 0, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_image_window_nm), "image_window_nm", "image_window_nm", "image_window_nm", -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET__), "image_window_nm.gen_window_rows[0]", "gen_window_rows[0]", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row), "image_window_nm.gen_window_rows[0].gen_bottom_row", "gen_bottom_row", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row__unnamedblk1), "image_window_nm.gen_window_rows[0].gen_bottom_row.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row__unnamedblk2), "image_window_nm.gen_window_rows[0].gen_bottom_row.unnamedblk2", "unnamedblk2", "<null>", -9, VerilatedScope::SCOPE_OTHER},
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
    Verilated::stackCheck(191);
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
    __Vhier.add(0, __Vscopep_image_window_nm);
    __Vhier.add(__Vscopep_image_window_nm, __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET__);
    __Vhier.add(__Vscopep_image_window_nm__gen_window_rows__BRA__0__KET__, __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row);
    __Vhier.add(__Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row, __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row__unnamedblk1);
    __Vhier.add(__Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row, __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row__unnamedblk2);
    // Setup export functions - final: 0
    // Setup export functions - final: 1
    // Setup public variables
    __Vscopep_TOP->varsInsertFromTable(Vtop___024root__VpiVarTable0, 6, &(TOP));
    __Vscopep_image_window_nm->varsInsertFromTable(Vtop___024root__VpiVarTable1, 11, &(TOP));
    __Vscopep_image_window_nm->varInsert("FIRST_VALID_X", const_cast<void*>(static_cast<const void*>(&(TOP.image_window_nm__DOT__FIRST_VALID_X))), true, VLVT_UINT8, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,2,0);
    __Vscopep_image_window_nm->varInsert("FIRST_VALID_Y", const_cast<void*>(static_cast<const void*>(&(TOP.image_window_nm__DOT__FIRST_VALID_Y))), true, VLVT_UINT8, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,2,0);
    __Vscopep_image_window_nm->varInsert("IMAGE_HEIGHT", const_cast<void*>(static_cast<const void*>(&(TOP.image_window_nm__DOT__IMAGE_HEIGHT))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_image_window_nm->varInsert("IMAGE_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.image_window_nm__DOT__IMAGE_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_image_window_nm->varInsert("KERNEL_COLS", const_cast<void*>(static_cast<const void*>(&(TOP.image_window_nm__DOT__KERNEL_COLS))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_image_window_nm->varInsert("KERNEL_ROWS", const_cast<void*>(static_cast<const void*>(&(TOP.image_window_nm__DOT__KERNEL_ROWS))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_image_window_nm->varInsert("LAST_X", const_cast<void*>(static_cast<const void*>(&(TOP.image_window_nm__DOT__LAST_X))), true, VLVT_UINT8, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,2,0);
    __Vscopep_image_window_nm->varInsert("LAST_Y", const_cast<void*>(static_cast<const void*>(&(TOP.image_window_nm__DOT__LAST_Y))), true, VLVT_UINT8, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,2,0);
    __Vscopep_image_window_nm->varInsert("LINE_BUFFER_COUNT", const_cast<void*>(static_cast<const void*>(&(TOP.image_window_nm__DOT__LINE_BUFFER_COUNT))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_image_window_nm->varInsert("PIXEL_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.image_window_nm__DOT__PIXEL_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_image_window_nm->varInsert("X_COUNT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.image_window_nm__DOT__X_COUNT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_image_window_nm->varInsert("Y_COUNT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.image_window_nm__DOT__Y_COUNT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row__unnamedblk1->varsInsertFromTable(Vtop___024root__VpiVarTable2, 1, &(TOP));
    __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row__unnamedblk2->varsInsertFromTable(Vtop___024root__VpiVarTable3, 1, &(TOP));
}

Vtop__Syms::~Vtop__Syms() {
    // Tear down scope hierarchy
    __Vhier.remove(0, __Vscopep_image_window_nm);
    __Vhier.remove(__Vscopep_image_window_nm, __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET__);
    __Vhier.remove(__Vscopep_image_window_nm__gen_window_rows__BRA__0__KET__, __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row);
    __Vhier.remove(__Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row, __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row__unnamedblk1);
    __Vhier.remove(__Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row, __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row__unnamedblk2);
    // Clear keys from hierarchy map after values have been removed
    __Vhier.clear();
    // Tear down scopes
    VL_DO_CLEAR(delete __Vscopep_TOP, __Vscopep_TOP = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_window_nm, __Vscopep_image_window_nm = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET__, __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET__ = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row, __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row__unnamedblk1, __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row__unnamedblk1 = nullptr);
    VL_DO_CLEAR(delete __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row__unnamedblk2, __Vscopep_image_window_nm__gen_window_rows__BRA__0__KET____gen_bottom_row__unnamedblk2 = nullptr);
    // Tear down sub module instances
}
