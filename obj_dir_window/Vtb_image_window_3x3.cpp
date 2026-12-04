// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_image_window_3x3__pch.h"

//============================================================
// Constructors

Vtb_image_window_3x3::Vtb_image_window_3x3(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_image_window_3x3__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_image_window_3x3::Vtb_image_window_3x3(const char* _vcname__)
    : Vtb_image_window_3x3(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_image_window_3x3::~Vtb_image_window_3x3() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_image_window_3x3___024root___eval_debug_assertions(Vtb_image_window_3x3___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtb_image_window_3x3___024root___eval_static(Vtb_image_window_3x3___024root* vlSelf);
void Vtb_image_window_3x3___024root___eval_initial(Vtb_image_window_3x3___024root* vlSelf);
VL_ATTR_COLD bool Vtb_image_window_3x3___024root___eval_stl(Vtb_image_window_3x3___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vtb_image_window_3x3___024root___eval_sample(Vtb_image_window_3x3___024root* vlSelf);
bool Vtb_image_window_3x3___024root___eval_ico(Vtb_image_window_3x3___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vtb_image_window_3x3___024root___eval_act(Vtb_image_window_3x3___024root* vlSelf);
bool Vtb_image_window_3x3___024root___eval_inact(Vtb_image_window_3x3___024root* vlSelf);
bool Vtb_image_window_3x3___024root___eval_nba(Vtb_image_window_3x3___024root* vlSelf);
bool Vtb_image_window_3x3___024root___eval_obs(Vtb_image_window_3x3___024root* vlSelf);
bool Vtb_image_window_3x3___024root___eval_react(Vtb_image_window_3x3___024root* vlSelf);
void Vtb_image_window_3x3___024root___eval_postponed(Vtb_image_window_3x3___024root* vlSelf);
VL_ATTR_COLD void Vtb_image_window_3x3___024root___eval_final(Vtb_image_window_3x3___024root* vlSelf);
VL_ATTR_COLD void Vtb_image_window_3x3___024root___eval_dump_triggers__stl(Vtb_image_window_3x3___024root* vlSelf);
VL_ATTR_COLD void Vtb_image_window_3x3___024root___eval_dump_triggers__ico(Vtb_image_window_3x3___024root* vlSelf);
VL_ATTR_COLD void Vtb_image_window_3x3___024root___eval_dump_triggers__act(Vtb_image_window_3x3___024root* vlSelf);
VL_ATTR_COLD void Vtb_image_window_3x3___024root___eval_dump_triggers__nba(Vtb_image_window_3x3___024root* vlSelf);
VL_ATTR_COLD void Vtb_image_window_3x3___024root___eval_dump_triggers__obs(Vtb_image_window_3x3___024root* vlSelf);
VL_ATTR_COLD void Vtb_image_window_3x3___024root___eval_dump_triggers__react(Vtb_image_window_3x3___024root* vlSelf);

void Vtb_image_window_3x3::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_image_window_3x3::eval_step\n"); );
    m_evalLoop.eval();
}

void Vtb_image_window_3x3::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_image_window_3x3___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vtb_image_window_3x3::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vtb_image_window_3x3::evalStatic() {
    Vtb_image_window_3x3___024root___eval_static(&(vlSymsp->TOP));
}

void Vtb_image_window_3x3::evalInitial() {
    Vtb_image_window_3x3___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vtb_image_window_3x3::evalStl(bool firstIteration) {
    return Vtb_image_window_3x3___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vtb_image_window_3x3::evalSample() {
    Vtb_image_window_3x3___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vtb_image_window_3x3::evalIco(bool firstIteration) {
    return Vtb_image_window_3x3___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vtb_image_window_3x3::evalAct() {
    return Vtb_image_window_3x3___024root___eval_act(&(vlSymsp->TOP));
}

bool Vtb_image_window_3x3::evalInact() {
    return Vtb_image_window_3x3___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vtb_image_window_3x3::evalNba() {
    return Vtb_image_window_3x3___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vtb_image_window_3x3::evalObs() {
    return Vtb_image_window_3x3___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vtb_image_window_3x3::evalReact() {
    return Vtb_image_window_3x3___024root___eval_react(&(vlSymsp->TOP));
}

void Vtb_image_window_3x3::evalPostponed() {
    Vtb_image_window_3x3___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vtb_image_window_3x3::evalFinal() {
    Vtb_image_window_3x3___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_image_window_3x3::dumpTriggersStl() {
    Vtb_image_window_3x3___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_image_window_3x3::dumpTriggersIco() {
    Vtb_image_window_3x3___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_image_window_3x3::dumpTriggersAct() {
    Vtb_image_window_3x3___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_image_window_3x3::dumpTriggersNba() {
    Vtb_image_window_3x3___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_image_window_3x3::dumpTriggersObs() {
    Vtb_image_window_3x3___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_image_window_3x3::dumpTriggersReact() {
    Vtb_image_window_3x3___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

//============================================================
// Events and timing
bool Vtb_image_window_3x3::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtb_image_window_3x3::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_image_window_3x3::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vtb_image_window_3x3::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_image_window_3x3::hierName() const { return vlSymsp->name(); }
const char* Vtb_image_window_3x3::modelName() const { return "Vtb_image_window_3x3"; }
unsigned Vtb_image_window_3x3::threads() const { return 1; }
void Vtb_image_window_3x3::prepareClone() const { contextp()->prepareClone(); }
void Vtb_image_window_3x3::atClone() const {
    contextp()->threadPoolpOnClone();
}
