// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vriscv_top.h for the primary calling header

#include "Vriscv_top__pch.h"
#include "Vriscv_top_memory_bus_if.h"

VL_ATTR_COLD void Vriscv_top_memory_bus_if___ctor_var_reset(Vriscv_top_memory_bus_if* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vriscv_top_memory_bus_if___ctor_var_reset\n"); );
    // Body
    vlSelf->ready = VL_RAND_RESET_I(1);
    vlSelf->rdata = VL_RAND_RESET_I(32);
}
