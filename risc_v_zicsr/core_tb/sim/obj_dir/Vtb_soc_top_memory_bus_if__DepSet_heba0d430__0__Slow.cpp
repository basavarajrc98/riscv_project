// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_soc_top.h for the primary calling header

#include "Vtb_soc_top__pch.h"
#include "Vtb_soc_top_memory_bus_if.h"

VL_ATTR_COLD void Vtb_soc_top_memory_bus_if___ctor_var_reset(Vtb_soc_top_memory_bus_if* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_soc_top_memory_bus_if___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rdata = VL_RAND_RESET_I(32);
}
