// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_soc_top.h for the primary calling header

#ifndef VERILATED_VTB_SOC_TOP_DATA_MEM__M80000_H_
#define VERILATED_VTB_SOC_TOP_DATA_MEM__M80000_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_soc_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_soc_top_data_mem__M80000 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    IData/*31:0*/ __PVT__dmem_base;
    IData/*31:0*/ __PVT__tohost_addr;
    IData/*31:0*/ __PVT__sig_begin_addr;
    IData/*31:0*/ __PVT__sig_end_addr;
    IData/*31:0*/ __PVT__dump_signature__Vstatic__f;
    IData/*31:0*/ __PVT__dump_signature__Vstatic__start_idx;
    IData/*31:0*/ __PVT__dump_signature__Vstatic__end_idx;
    VlUnpacked<IData/*31:0*/, 524288> RAM;
    std::string __PVT__sig_filename;
    std::string __PVT__mem_filename;

    // INTERNAL VARIABLES
    Vtb_soc_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_soc_top_data_mem__M80000(Vtb_soc_top__Syms* symsp, const char* v__name);
    ~Vtb_soc_top_data_mem__M80000();
    VL_UNCOPYABLE(Vtb_soc_top_data_mem__M80000);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
