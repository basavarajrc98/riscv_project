// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vriscv_top.h for the primary calling header

#include "Vriscv_top__pch.h"
#include "Vriscv_top___024root.h"

extern const VlUnpacked<IData/*31:0*/, 256> Vriscv_top__ConstPool__TABLE_hfcab8870_0;
extern const VlUnpacked<IData/*31:0*/, 256> Vriscv_top__ConstPool__TABLE_h159da5ed_0;

VL_INLINE_OPT void Vriscv_top___024root___ico_sequent__TOP__0(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___ico_sequent__TOP__0\n"); );
    // Init
    CData/*7:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    // Body
    __Vtableidx2 = vlSelf->external_irq_lines;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_interrupt_controller__DOT__highest_id 
        = Vriscv_top__ConstPool__TABLE_hfcab8870_0[__Vtableidx2];
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_interrupt_controller__DOT__i 
        = Vriscv_top__ConstPool__TABLE_h159da5ed_0[__Vtableidx2];
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_take_trap 
        = ((vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
            >> 3U) & ((vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie 
                       >> 0xbU) & (0U != (IData)(vlSelf->external_irq_lines))));
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mtval = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mepc = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mcause = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_next 
        = ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr)
            ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result
            : (((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch) 
                & ((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                    ? ((1U & (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                 >> 3U))) && ((1U & 
                                               (~ ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                   >> 2U))) 
                                              && ((1U 
                                                   & (~ 
                                                      ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                       >> 1U))) 
                                                  && (1U 
                                                      & (~ (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))))))
                    : ((1U & ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                              >> 3U)) && ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                           ? ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                               ? ((1U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                   >= vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                   : 
                                                  (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                   < vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))
                                               : ((1U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  VL_GTES_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                   : 
                                                  VL_LTS_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))
                                           : ((1U & 
                                               ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op) 
                                                >> 1U)) 
                                              && ((1U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                   != vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                   : 
                                                  (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                   == vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))))))
                ? (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out 
                   + VL_SHIFTL_III(32,32,32, vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen, 1U))
                : ((IData)(4U) + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out)));
    if (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_take_trap) {
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mtval = 0U;
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mepc 
            = vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out;
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mcause 
            = (0x80000000U | (0x7fffffffU & vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_interrupt_controller__DOT__highest_id));
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus 
            = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus;
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus 
            = ((0xffffff7fU & vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus) 
               | (0x80U & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                           << 4U)));
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus 
            = (0xfffffff7U & vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus);
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_next 
            = (0xfffffffcU & vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec);
    }
    if (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mret) {
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_next 
            = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc;
    }
}

void Vriscv_top___024root___eval_ico(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        Vriscv_top___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void Vriscv_top___024root___eval_triggers__ico(Vriscv_top___024root* vlSelf);

bool Vriscv_top___024root___eval_phase__ico(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vriscv_top___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        Vriscv_top___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vriscv_top___024root___eval_act(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vriscv_top___024root___nba_sequent__TOP__2(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___nba_sequent__TOP__2\n"); );
    // Body
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mcause = 0U;
    if (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_take_trap) {
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mcause 
            = (0x80000000U | (0x7fffffffU & vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_interrupt_controller__DOT__highest_id));
    }
}

void Vriscv_top___024root___nba_sequent__TOP__0(Vriscv_top___024root* vlSelf);
void Vriscv_top___024root___nba_sequent__TOP__1(Vriscv_top___024root* vlSelf);
void Vriscv_top___024root___nba_comb__TOP__0(Vriscv_top___024root* vlSelf);

void Vriscv_top___024root___eval_nba(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval_nba\n"); );
    // Body
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vriscv_top___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vriscv_top___024root___nba_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    if ((3ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vriscv_top___024root___nba_comb__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vriscv_top___024root___nba_sequent__TOP__2(vlSelf);
    }
}

void Vriscv_top___024root___eval_triggers__act(Vriscv_top___024root* vlSelf);

bool Vriscv_top___024root___eval_phase__act(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vriscv_top___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vriscv_top___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vriscv_top___024root___eval_phase__nba(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vriscv_top___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vriscv_top___024root___dump_triggers__ico(Vriscv_top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vriscv_top___024root___dump_triggers__nba(Vriscv_top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vriscv_top___024root___dump_triggers__act(Vriscv_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vriscv_top___024root___eval(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelf->__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            Vriscv_top___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("riscv_top.sv", 1, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vriscv_top___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vriscv_top___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("riscv_top.sv", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vriscv_top___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("riscv_top.sv", 1, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vriscv_top___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vriscv_top___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vriscv_top___024root___eval_debug_assertions(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
    if (VL_UNLIKELY((vlSelf->en & 0xfeU))) {
        Verilated::overWidthError("en");}
}
#endif  // VL_DEBUG
