// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vriscv_top.h for the primary calling header

#include "Vriscv_top__pch.h"
#include "Vriscv_top___024root.h"

VL_ATTR_COLD void Vriscv_top___024root___eval_static(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vriscv_top___024root___eval_initial(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
    vlSelf->__Vtrigprevexpr___TOP__rst__0 = vlSelf->rst;
}

VL_ATTR_COLD void Vriscv_top___024root___eval_final(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vriscv_top___024root___dump_triggers__stl(Vriscv_top___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vriscv_top___024root___eval_phase__stl(Vriscv_top___024root* vlSelf);

VL_ATTR_COLD void Vriscv_top___024root___eval_settle(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vriscv_top___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("riscv_top.sv", 1, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vriscv_top___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vriscv_top___024root___dump_triggers__stl(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vriscv_top___024root___stl_sequent__TOP__0(Vriscv_top___024root* vlSelf);

VL_ATTR_COLD void Vriscv_top___024root___eval_stl(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vriscv_top___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vriscv_top___024root___eval_triggers__stl(Vriscv_top___024root* vlSelf);

VL_ATTR_COLD bool Vriscv_top___024root___eval_phase__stl(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vriscv_top___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vriscv_top___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vriscv_top___024root___dump_triggers__ico(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VicoTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vriscv_top___024root___dump_triggers__act(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk or posedge rst)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vriscv_top___024root___dump_triggers__nba(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk or posedge rst)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vriscv_top___024root___ctor_var_reset(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->en = VL_RAND_RESET_I(1);
    vlSelf->external_irq_lines = VL_RAND_RESET_I(8);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data1 = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data2 = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_ctrl = VL_RAND_RESET_I(5);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = VL_RAND_RESET_I(1);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = VL_RAND_RESET_I(1);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = VL_RAND_RESET_I(1);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = VL_RAND_RESET_I(5);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = VL_RAND_RESET_I(1);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = VL_RAND_RESET_I(1);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = VL_RAND_RESET_I(1);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = VL_RAND_RESET_I(1);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = VL_RAND_RESET_I(1);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_auipc = VL_RAND_RESET_I(1);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = VL_RAND_RESET_I(1);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable = VL_RAND_RESET_I(5);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op = VL_RAND_RESET_I(3);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_valid = VL_RAND_RESET_I(1);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mret = VL_RAND_RESET_I(1);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_read_data = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_src = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_next = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_take_trap = VL_RAND_RESET_I(1);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mepc = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mcause = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mtval = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type = VL_RAND_RESET_I(3);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode = VL_RAND_RESET_I(7);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3 = VL_RAND_RESET_I(3);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7 = VL_RAND_RESET_I(7);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mcause = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtval = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mscratch = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__newval = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__old = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_interrupt_controller__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_interrupt_controller__DOT__highest_id = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->riscv_top__DOT__U_instr_mem__DOT__ROM[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->riscv_top__DOT__U_data_mem__DOT__RAM[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__rst__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
