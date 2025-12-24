// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_soc_top.h for the primary calling header

#include "Vtb_soc_top__pch.h"
#include "Vtb_soc_top_instr_mem__R80000.h"

VL_ATTR_COLD void Vtb_soc_top_instr_mem__R80000___ctor_var_reset(Vtb_soc_top_instr_mem__R80000* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_soc_top_instr_mem__R80000___ctor_var_reset\n"); );
    // Body
    for (int __Vi0 = 0; __Vi0 < 524288; ++__Vi0) {
        vlSelf->ROM[__Vi0] = VL_RAND_RESET_I(32);
    }
    }
