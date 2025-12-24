// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_soc_top.h for the primary calling header

#ifndef VERILATED_VTB_SOC_TOP___024ROOT_H_
#define VERILATED_VTB_SOC_TOP___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_soc_top_tb_soc_top;


class Vtb_soc_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_soc_top___024root final : public VerilatedModule {
  public:
    // CELLS
    Vtb_soc_top_tb_soc_top* tb_soc_top;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_soc_top____PVT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_soc_top____PVT__reset__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 6> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h0bddd6d8__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_soc_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_soc_top___024root(Vtb_soc_top__Syms* symsp, const char* v__name);
    ~Vtb_soc_top___024root();
    VL_UNCOPYABLE(Vtb_soc_top___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
