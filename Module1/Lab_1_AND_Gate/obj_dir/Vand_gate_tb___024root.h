// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vand_gate_tb.h for the primary calling header

#ifndef VERILATED_VAND_GATE_TB___024ROOT_H_
#define VERILATED_VAND_GATE_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vand_gate_tb___024unit;


class Vand_gate_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vand_gate_tb___024root final {
  public:
    // CELLS
    Vand_gate_tb___024unit* __PVT____024unit;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ and_gate_tb__DOT__A;
    CData/*0:0*/ and_gate_tb__DOT__B;
    CData/*0:0*/ and_gate_tb__DOT__uut__DOT__out;
    CData/*0:0*/ __Vtrigprevexpr___TOP__and_gate_tb__DOT__A__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__and_gate_tb__DOT__B__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__and_gate_tb__DOT__uut__DOT__out__0;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vand_gate_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vand_gate_tb___024root(Vand_gate_tb__Syms* symsp, const char* namep);
    ~Vand_gate_tb___024root();
    VL_UNCOPYABLE(Vand_gate_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
