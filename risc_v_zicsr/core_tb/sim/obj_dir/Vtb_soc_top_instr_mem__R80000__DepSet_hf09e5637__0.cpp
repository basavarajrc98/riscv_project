// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_soc_top.h for the primary calling header

#include "Vtb_soc_top__pch.h"
#include "Vtb_soc_top__Syms.h"
#include "Vtb_soc_top_instr_mem__R80000.h"

VL_INLINE_OPT void Vtb_soc_top_instr_mem__R80000___ico_sequent__TOP__tb_soc_top__U_instr_mem__0(Vtb_soc_top_instr_mem__R80000* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_soc_top_instr_mem__R80000___ico_sequent__TOP__tb_soc_top__U_instr_mem__0\n"); );
    // Body
    vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
        = ((0x7ffffU >= VL_SHIFTR_III(32,32,32, (vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out 
                                                 - (IData)(0x80000000U)), 2U))
            ? vlSelf->ROM[(0x7ffffU & ((vlSymsp->TOP__tb_soc_top.__PVT__U_riscv_core__DOT__w_pc_out 
                                        - (IData)(0x80000000U)) 
                                       >> 2U))] : 0U);
}
