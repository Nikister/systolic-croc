// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vimage_window_3x3_tb__pch.h"

//============================================================
// Constructors

Vimage_window_3x3_tb::Vimage_window_3x3_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vimage_window_3x3_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vimage_window_3x3_tb::Vimage_window_3x3_tb(const char* _vcname__)
    : Vimage_window_3x3_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vimage_window_3x3_tb::~Vimage_window_3x3_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vimage_window_3x3_tb___024root___eval_debug_assertions(Vimage_window_3x3_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vimage_window_3x3_tb___024root___eval_static(Vimage_window_3x3_tb___024root* vlSelf);
void Vimage_window_3x3_tb___024root___eval_initial(Vimage_window_3x3_tb___024root* vlSelf);
VL_ATTR_COLD bool Vimage_window_3x3_tb___024root___eval_stl(Vimage_window_3x3_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vimage_window_3x3_tb___024root___eval_sample(Vimage_window_3x3_tb___024root* vlSelf);
bool Vimage_window_3x3_tb___024root___eval_ico(Vimage_window_3x3_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vimage_window_3x3_tb___024root___eval_act(Vimage_window_3x3_tb___024root* vlSelf);
bool Vimage_window_3x3_tb___024root___eval_inact(Vimage_window_3x3_tb___024root* vlSelf);
bool Vimage_window_3x3_tb___024root___eval_nba(Vimage_window_3x3_tb___024root* vlSelf);
bool Vimage_window_3x3_tb___024root___eval_obs(Vimage_window_3x3_tb___024root* vlSelf);
bool Vimage_window_3x3_tb___024root___eval_react(Vimage_window_3x3_tb___024root* vlSelf);
void Vimage_window_3x3_tb___024root___eval_postponed(Vimage_window_3x3_tb___024root* vlSelf);
VL_ATTR_COLD void Vimage_window_3x3_tb___024root___eval_final(Vimage_window_3x3_tb___024root* vlSelf);
VL_ATTR_COLD void Vimage_window_3x3_tb___024root___eval_dump_triggers__stl(Vimage_window_3x3_tb___024root* vlSelf);
VL_ATTR_COLD void Vimage_window_3x3_tb___024root___eval_dump_triggers__ico(Vimage_window_3x3_tb___024root* vlSelf);
VL_ATTR_COLD void Vimage_window_3x3_tb___024root___eval_dump_triggers__act(Vimage_window_3x3_tb___024root* vlSelf);
VL_ATTR_COLD void Vimage_window_3x3_tb___024root___eval_dump_triggers__nba(Vimage_window_3x3_tb___024root* vlSelf);
VL_ATTR_COLD void Vimage_window_3x3_tb___024root___eval_dump_triggers__obs(Vimage_window_3x3_tb___024root* vlSelf);
VL_ATTR_COLD void Vimage_window_3x3_tb___024root___eval_dump_triggers__react(Vimage_window_3x3_tb___024root* vlSelf);

void Vimage_window_3x3_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vimage_window_3x3_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vimage_window_3x3_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vimage_window_3x3_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vimage_window_3x3_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vimage_window_3x3_tb::evalStatic() {
    Vimage_window_3x3_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vimage_window_3x3_tb::evalInitial() {
    Vimage_window_3x3_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vimage_window_3x3_tb::evalStl(bool firstIteration) {
    return Vimage_window_3x3_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vimage_window_3x3_tb::evalSample() {
    Vimage_window_3x3_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vimage_window_3x3_tb::evalIco(bool firstIteration) {
    return Vimage_window_3x3_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vimage_window_3x3_tb::evalAct() {
    return Vimage_window_3x3_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vimage_window_3x3_tb::evalInact() {
    return Vimage_window_3x3_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vimage_window_3x3_tb::evalNba() {
    return Vimage_window_3x3_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vimage_window_3x3_tb::evalObs() {
    return Vimage_window_3x3_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vimage_window_3x3_tb::evalReact() {
    return Vimage_window_3x3_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vimage_window_3x3_tb::evalPostponed() {
    Vimage_window_3x3_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vimage_window_3x3_tb::evalFinal() {
    Vimage_window_3x3_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vimage_window_3x3_tb::dumpTriggersStl() {
    Vimage_window_3x3_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vimage_window_3x3_tb::dumpTriggersIco() {
    Vimage_window_3x3_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vimage_window_3x3_tb::dumpTriggersAct() {
    Vimage_window_3x3_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vimage_window_3x3_tb::dumpTriggersNba() {
    Vimage_window_3x3_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vimage_window_3x3_tb::dumpTriggersObs() {
    Vimage_window_3x3_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vimage_window_3x3_tb::dumpTriggersReact() {
    Vimage_window_3x3_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

//============================================================
// Events and timing
bool Vimage_window_3x3_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vimage_window_3x3_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vimage_window_3x3_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vimage_window_3x3_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vimage_window_3x3_tb::hierName() const { return vlSymsp->name(); }
const char* Vimage_window_3x3_tb::modelName() const { return "Vimage_window_3x3_tb"; }
unsigned Vimage_window_3x3_tb::threads() const { return 1; }
void Vimage_window_3x3_tb::prepareClone() const { contextp()->prepareClone(); }
void Vimage_window_3x3_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
