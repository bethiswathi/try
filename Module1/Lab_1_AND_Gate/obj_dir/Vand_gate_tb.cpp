// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vand_gate_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vand_gate_tb::Vand_gate_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vand_gate_tb__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , __PVT____024unit{vlSymsp->TOP.__PVT____024unit}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vand_gate_tb::Vand_gate_tb(const char* _vcname__)
    : Vand_gate_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vand_gate_tb::~Vand_gate_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vand_gate_tb___024root___eval_debug_assertions(Vand_gate_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vand_gate_tb___024root___eval_static(Vand_gate_tb___024root* vlSelf);
void Vand_gate_tb___024root___eval_initial(Vand_gate_tb___024root* vlSelf);
VL_ATTR_COLD bool Vand_gate_tb___024root___eval_stl(Vand_gate_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vand_gate_tb___024root___eval_sample(Vand_gate_tb___024root* vlSelf);
bool Vand_gate_tb___024root___eval_ico(Vand_gate_tb___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vand_gate_tb___024root___eval_act(Vand_gate_tb___024root* vlSelf);
bool Vand_gate_tb___024root___eval_inact(Vand_gate_tb___024root* vlSelf);
bool Vand_gate_tb___024root___eval_nba(Vand_gate_tb___024root* vlSelf);
bool Vand_gate_tb___024root___eval_obs(Vand_gate_tb___024root* vlSelf);
bool Vand_gate_tb___024root___eval_react(Vand_gate_tb___024root* vlSelf);
void Vand_gate_tb___024root___eval_postponed(Vand_gate_tb___024root* vlSelf);
VL_ATTR_COLD void Vand_gate_tb___024root___eval_final(Vand_gate_tb___024root* vlSelf);
VL_ATTR_COLD void Vand_gate_tb___024root___eval_dump_triggers__stl(Vand_gate_tb___024root* vlSelf);
VL_ATTR_COLD void Vand_gate_tb___024root___eval_dump_triggers__ico(Vand_gate_tb___024root* vlSelf);
VL_ATTR_COLD void Vand_gate_tb___024root___eval_dump_triggers__act(Vand_gate_tb___024root* vlSelf);
VL_ATTR_COLD void Vand_gate_tb___024root___eval_dump_triggers__nba(Vand_gate_tb___024root* vlSelf);
VL_ATTR_COLD void Vand_gate_tb___024root___eval_dump_triggers__obs(Vand_gate_tb___024root* vlSelf);
VL_ATTR_COLD void Vand_gate_tb___024root___eval_dump_triggers__react(Vand_gate_tb___024root* vlSelf);

void Vand_gate_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vand_gate_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vand_gate_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vand_gate_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vand_gate_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vand_gate_tb::evalStatic() {
    Vand_gate_tb___024root___eval_static(&(vlSymsp->TOP));
}

void Vand_gate_tb::evalInitial() {
    Vand_gate_tb___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vand_gate_tb::evalStl(bool firstIteration) {
    return Vand_gate_tb___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vand_gate_tb::evalSample() {
    Vand_gate_tb___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vand_gate_tb::evalIco(bool firstIteration) {
    return Vand_gate_tb___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vand_gate_tb::evalAct() {
    return Vand_gate_tb___024root___eval_act(&(vlSymsp->TOP));
}

bool Vand_gate_tb::evalInact() {
    return Vand_gate_tb___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vand_gate_tb::evalNba() {
    return Vand_gate_tb___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vand_gate_tb::evalObs() {
    return Vand_gate_tb___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vand_gate_tb::evalReact() {
    return Vand_gate_tb___024root___eval_react(&(vlSymsp->TOP));
}

void Vand_gate_tb::evalPostponed() {
    Vand_gate_tb___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vand_gate_tb::evalFinal() {
    Vand_gate_tb___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vand_gate_tb::dumpTriggersStl() {
    Vand_gate_tb___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vand_gate_tb::dumpTriggersIco() {
    Vand_gate_tb___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vand_gate_tb::dumpTriggersAct() {
    Vand_gate_tb___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vand_gate_tb::dumpTriggersNba() {
    Vand_gate_tb___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vand_gate_tb::dumpTriggersObs() {
    Vand_gate_tb___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vand_gate_tb::dumpTriggersReact() {
    Vand_gate_tb___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

void Vand_gate_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vand_gate_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vand_gate_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vand_gate_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vand_gate_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vand_gate_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vand_gate_tb::hierName() const { return vlSymsp->name(); }
const char* Vand_gate_tb::modelName() const { return "Vand_gate_tb"; }
unsigned Vand_gate_tb::threads() const { return 1; }
void Vand_gate_tb::prepareClone() const { contextp()->prepareClone(); }
void Vand_gate_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vand_gate_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vand_gate_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vand_gate_tb___024root__trace_init_top(Vand_gate_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vand_gate_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vand_gate_tb___024root*>(voidSelf);
    Vand_gate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vand_gate_tb___024root__trace_decl_types(tracep);
    Vand_gate_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vand_gate_tb___024root__trace_register(Vand_gate_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vand_gate_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vand_gate_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 3);
    Vand_gate_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
