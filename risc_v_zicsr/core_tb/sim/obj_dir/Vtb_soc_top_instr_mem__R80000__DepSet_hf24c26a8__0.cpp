// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_soc_top.h for the primary calling header

#include "Vtb_soc_top__pch.h"
#include "Vtb_soc_top_instr_mem__R80000.h"

VL_INLINE_OPT void Vtb_soc_top_instr_mem__R80000___eval_initial__TOP__tb_soc_top__U_instr_mem(Vtb_soc_top_instr_mem__R80000* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_soc_top_instr_mem__R80000___eval_initial__TOP__tb_soc_top__U_instr_mem\n"); );
    // Body
    if (VL_UNLIKELY(VL_VALUEPLUSARGS_INN(64, std::string{"imem=%s"}, 
                                         vlSelf->__PVT__unnamedblk1__DOT__filename))) {
        VL_WRITEF("IMEM: loading %@\n",-1,&(vlSelf->__PVT__unnamedblk1__DOT__filename));
        VL_READMEM_N(true, 32, 524288, 0, VL_CVT_PACK_STR_NN(vlSelf->__PVT__unnamedblk1__DOT__filename)
                     ,  &(vlSelf->ROM), 0, ~0ULL);
    } else {
        VL_WRITEF("IMEM: no +imem provided\n");
    }
}
