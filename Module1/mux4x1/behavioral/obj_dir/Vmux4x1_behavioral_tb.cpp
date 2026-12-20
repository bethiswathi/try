// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vmux4x1_behavioral_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vmux4x1_behavioral_tb::Vmux4x1_behavioral_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vmux4x1_behavioral_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vmux4x1_behavioral_tb::Vmux4x1_behavioral_tb(const char* _vcname__)
    : Vmux4x1_behavioral_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vmux4x1_behavioral_tb::~Vmux4x1_behavioral_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vmux4x1_behavioral_tb___024root___eval_debug_assertions(Vmux4x1_behavioral_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vmux4x1_behavioral_tb___024root___eval_static(Vmux4x1_behavioral_tb___024root* vlSelf);
void Vmux4x1_behavioral_tb___024root___eval_initial(Vmux4x1_behavioral_tb___024root* vlSelf);
VL_ATTR_COLD bool Vmux4x1_behavioral_tb___024root___eval_stl(Vmux4x1_behavioral_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vmux4x1_behavioral_tb___024root___eval_sample(Vmux4x1_behavioral_tb___024root* vlSelf);
bool Vmux4x1_behavioral_tb___024root___eval_ico(Vmux4x1_behavioral_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vmux4x1_behavioral_tb___024root___eval_act(Vmux4x1_behavioral_tb___024root* vlSelf);
bool Vmux4x1_behavioral_tb___024root___eval_inact(Vmux4x1_behavioral_tb___024root* vlSelf);
bool Vmux4x1_behavioral_tb___024root___eval_nba(Vmux4x1_behavioral_tb___024root* vlSelf);
bool Vmux4x1_behavioral_tb___024root___eval_obs(Vmux4x1_behavioral_tb___024root* vlSelf);
bool Vmux4x1_behavioral_tb___024root___eval_react(Vmux4x1_behavioral_tb___024root* vlSelf);
void Vmux4x1_behavioral_tb___024root___eval_postponed(Vmux4x1_behavioral_tb___024root* vlSelf);
VL_ATTR_COLD void Vmux4x1_behavioral_tb___024root___eval_final(Vmux4x1_behavioral_tb___024root* vlSelf);
VL_ATTR_COLD void Vmux4x1_behavioral_tb___024root___eval_dump_triggers__stl(Vmux4x1_behavioral_tb___024root* vlSelf);
VL_ATTR_COLD void Vmux4x1_behavioral_tb___024root___eval_dump_triggers__ico(Vmux4x1_behavioral_tb___024root* vlSelf);
VL_ATTR_COLD void Vmux4x1_behavioral_tb___024root___eval_dump_triggers__act(Vmux4x1_behavioral_tb___024root* vlSelf);
VL_ATTR_COLD void Vmux4x1_behavioral_tb___024root___eval_dump_triggers__nba(Vmux4x1_behavioral_tb___024root* vlSelf);
VL_ATTR_COLD void Vmux4x1_behavioral_tb___024root___eval_dump_triggers__obs(Vmux4x1_behavioral_tb___024root* vlSelf);
VL_ATTR_COLD void Vmux4x1_behavioral_tb___024root___eval_dump_triggers__react(Vmux4x1_behavioral_tb___024root* vlSelf);

void Vmux4x1_behavioral_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vmux4x1_behavioral_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vmux4x1_behavioral_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vmux4x1_behavioral_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vmux4x1_behavioral_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vmux4x1_behavioral_tb::evalStatic() {
    Vmux4x1_behavioral_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vmux4x1_behavioral_tb::evalInitial() {
    Vmux4x1_behavioral_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vmux4x1_behavioral_tb::evalStl(bool firstIteration) {
    return Vmux4x1_behavioral_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vmux4x1_behavioral_tb::evalSample() {
    Vmux4x1_behavioral_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vmux4x1_behavioral_tb::evalIco(bool firstIteration) {
    return Vmux4x1_behavioral_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vmux4x1_behavioral_tb::evalAct() {
    return Vmux4x1_behavioral_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vmux4x1_behavioral_tb::evalInact() {
    return Vmux4x1_behavioral_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vmux4x1_behavioral_tb::evalNba() {
    return Vmux4x1_behavioral_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vmux4x1_behavioral_tb::evalObs() {
    return Vmux4x1_behavioral_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vmux4x1_behavioral_tb::evalReact() {
    return Vmux4x1_behavioral_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vmux4x1_behavioral_tb::evalPostponed() {
    Vmux4x1_behavioral_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vmux4x1_behavioral_tb::evalFinal() {
    Vmux4x1_behavioral_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmux4x1_behavioral_tb::dumpTriggersStl() {
    Vmux4x1_behavioral_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmux4x1_behavioral_tb::dumpTriggersIco() {
    Vmux4x1_behavioral_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmux4x1_behavioral_tb::dumpTriggersAct() {
    Vmux4x1_behavioral_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmux4x1_behavioral_tb::dumpTriggersNba() {
    Vmux4x1_behavioral_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmux4x1_behavioral_tb::dumpTriggersObs() {
    Vmux4x1_behavioral_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vmux4x1_behavioral_tb::dumpTriggersReact() {
    Vmux4x1_behavioral_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vmux4x1_behavioral_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vmux4x1_behavioral_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vmux4x1_behavioral_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vmux4x1_behavioral_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vmux4x1_behavioral_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vmux4x1_behavioral_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vmux4x1_behavioral_tb::hierName() const { return vlSymsp->name(); }
const char* Vmux4x1_behavioral_tb::modelName() const { return "Vmux4x1_behavioral_tb"; }
unsigned Vmux4x1_behavioral_tb::threads() const { return 1; }
void Vmux4x1_behavioral_tb::prepareClone() const { contextp()->prepareClone(); }
void Vmux4x1_behavioral_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vmux4x1_behavioral_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vmux4x1_behavioral_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vmux4x1_behavioral_tb___024root__trace_init_top(Vmux4x1_behavioral_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vmux4x1_behavioral_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmux4x1_behavioral_tb___024root*>(voidSelf);
    Vmux4x1_behavioral_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vmux4x1_behavioral_tb___024root__trace_decl_types(tracep);
    Vmux4x1_behavioral_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vmux4x1_behavioral_tb___024root__trace_register(Vmux4x1_behavioral_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vmux4x1_behavioral_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vmux4x1_behavioral_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 3);
    Vmux4x1_behavioral_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
