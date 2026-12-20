// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vmux4x1_behavioral_tb__Syms.h"


void Vmux4x1_behavioral_tb___024root__trace_chg_0_sub_0(Vmux4x1_behavioral_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vmux4x1_behavioral_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmux4x1_behavioral_tb___024root__trace_chg_0\n"); );
    // Body
    Vmux4x1_behavioral_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmux4x1_behavioral_tb___024root*>(voidSelf);
    Vmux4x1_behavioral_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vmux4x1_behavioral_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

extern const VlUnpacked<CData/*0:0*/, 64> Vmux4x1_behavioral_tb__ConstPool__TABLE_hc66ad29e_0;

void Vmux4x1_behavioral_tb___024root__trace_chg_0_sub_0(Vmux4x1_behavioral_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmux4x1_behavioral_tb___024root__trace_chg_0_sub_0\n"); );
    Vmux4x1_behavioral_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    bufp->chgCData(oldp+0,(vlSelfRef.mux4x1_behavioral_tb__DOT__in),4);
    bufp->chgCData(oldp+1,(vlSelfRef.mux4x1_behavioral_tb__DOT__sel),2);
    bufp->chgBit(oldp+2,(Vmux4x1_behavioral_tb__ConstPool__TABLE_hc66ad29e_0
                         [(((IData)(vlSelfRef.mux4x1_behavioral_tb__DOT__in) 
                            << 2U) | (IData)(vlSelfRef.mux4x1_behavioral_tb__DOT__sel))]));
}

void Vmux4x1_behavioral_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmux4x1_behavioral_tb___024root__trace_cleanup\n"); );
    // Locals
    VlUnpacked<CData/*0:0*/, 1> __Vm_traceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __Vm_traceActivity[__Vi0] = 0;
    }
    // Body
    Vmux4x1_behavioral_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmux4x1_behavioral_tb___024root*>(voidSelf);
    Vmux4x1_behavioral_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    __Vm_traceActivity[0U] = 0U;
}
