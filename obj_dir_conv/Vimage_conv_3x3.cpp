// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vimage_conv_3x3__pch.h"

//============================================================
// Constructors

Vimage_conv_3x3::Vimage_conv_3x3(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vimage_conv_3x3__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , clk{vlSymsp->TOP.clk}
    , reset{vlSymsp->TOP.reset}
    , pixel_valid{vlSymsp->TOP.pixel_valid}
    , pixel_in{vlSymsp->TOP.pixel_in}
    , coeff_00{vlSymsp->TOP.coeff_00}
    , coeff_01{vlSymsp->TOP.coeff_01}
    , coeff_02{vlSymsp->TOP.coeff_02}
    , coeff_10{vlSymsp->TOP.coeff_10}
    , coeff_11{vlSymsp->TOP.coeff_11}
    , coeff_12{vlSymsp->TOP.coeff_12}
    , coeff_20{vlSymsp->TOP.coeff_20}
    , coeff_21{vlSymsp->TOP.coeff_21}
    , coeff_22{vlSymsp->TOP.coeff_22}
    , result_valid{vlSymsp->TOP.result_valid}
    , result{vlSymsp->TOP.result}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vimage_conv_3x3::Vimage_conv_3x3(const char* _vcname__)
    : Vimage_conv_3x3(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vimage_conv_3x3::~Vimage_conv_3x3() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vimage_conv_3x3___024root___eval_debug_assertions(Vimage_conv_3x3___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_static(Vimage_conv_3x3___024root* vlSelf);
VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_initial(Vimage_conv_3x3___024root* vlSelf);
VL_ATTR_COLD bool Vimage_conv_3x3___024root___eval_stl(Vimage_conv_3x3___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vimage_conv_3x3___024root___eval_sample(Vimage_conv_3x3___024root* vlSelf);
bool Vimage_conv_3x3___024root___eval_ico(Vimage_conv_3x3___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vimage_conv_3x3___024root___eval_act(Vimage_conv_3x3___024root* vlSelf);
bool Vimage_conv_3x3___024root___eval_inact(Vimage_conv_3x3___024root* vlSelf);
bool Vimage_conv_3x3___024root___eval_nba(Vimage_conv_3x3___024root* vlSelf);
bool Vimage_conv_3x3___024root___eval_obs(Vimage_conv_3x3___024root* vlSelf);
bool Vimage_conv_3x3___024root___eval_react(Vimage_conv_3x3___024root* vlSelf);
void Vimage_conv_3x3___024root___eval_postponed(Vimage_conv_3x3___024root* vlSelf);
VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_final(Vimage_conv_3x3___024root* vlSelf);
VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_dump_triggers__stl(Vimage_conv_3x3___024root* vlSelf);
VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_dump_triggers__ico(Vimage_conv_3x3___024root* vlSelf);
VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_dump_triggers__act(Vimage_conv_3x3___024root* vlSelf);
VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_dump_triggers__nba(Vimage_conv_3x3___024root* vlSelf);
VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_dump_triggers__obs(Vimage_conv_3x3___024root* vlSelf);
VL_ATTR_COLD void Vimage_conv_3x3___024root___eval_dump_triggers__react(Vimage_conv_3x3___024root* vlSelf);

void Vimage_conv_3x3::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vimage_conv_3x3::eval_step\n"); );
    m_evalLoop.eval();
}

void Vimage_conv_3x3::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vimage_conv_3x3___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vimage_conv_3x3::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

void Vimage_conv_3x3::evalStatic() {
    Vimage_conv_3x3___024root___eval_static(&(vlSymsp->TOP));
}

void Vimage_conv_3x3::evalInitial() {
    Vimage_conv_3x3___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vimage_conv_3x3::evalStl(bool firstIteration) {
    return Vimage_conv_3x3___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vimage_conv_3x3::evalSample() {
    Vimage_conv_3x3___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vimage_conv_3x3::evalIco(bool firstIteration) {
    return Vimage_conv_3x3___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vimage_conv_3x3::evalAct() {
    return Vimage_conv_3x3___024root___eval_act(&(vlSymsp->TOP));
}

bool Vimage_conv_3x3::evalInact() {
    return Vimage_conv_3x3___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vimage_conv_3x3::evalNba() {
    return Vimage_conv_3x3___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vimage_conv_3x3::evalObs() {
    return Vimage_conv_3x3___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vimage_conv_3x3::evalReact() {
    return Vimage_conv_3x3___024root___eval_react(&(vlSymsp->TOP));
}

void Vimage_conv_3x3::evalPostponed() {
    Vimage_conv_3x3___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vimage_conv_3x3::evalFinal() {
    Vimage_conv_3x3___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vimage_conv_3x3::dumpTriggersStl() {
    Vimage_conv_3x3___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vimage_conv_3x3::dumpTriggersIco() {
    Vimage_conv_3x3___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vimage_conv_3x3::dumpTriggersAct() {
    Vimage_conv_3x3___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vimage_conv_3x3::dumpTriggersNba() {
    Vimage_conv_3x3___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vimage_conv_3x3::dumpTriggersObs() {
    Vimage_conv_3x3___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vimage_conv_3x3::dumpTriggersReact() {
    Vimage_conv_3x3___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

//============================================================
// Events and timing
bool Vimage_conv_3x3::eventsPending() { return false; }

uint64_t Vimage_conv_3x3::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vimage_conv_3x3::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vimage_conv_3x3::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vimage_conv_3x3::hierName() const { return vlSymsp->name(); }
const char* Vimage_conv_3x3::modelName() const { return "Vimage_conv_3x3"; }
unsigned Vimage_conv_3x3::threads() const { return 1; }
void Vimage_conv_3x3::prepareClone() const { contextp()->prepareClone(); }
void Vimage_conv_3x3::atClone() const {
    contextp()->threadPoolpOnClone();
}
