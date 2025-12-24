// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vriscv_top.h for the primary calling header

#include "Vriscv_top__pch.h"
#include "Vriscv_top__Syms.h"
#include "Vriscv_top___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vriscv_top___024root___dump_triggers__stl(Vriscv_top___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vriscv_top___024root___eval_triggers__stl(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vriscv_top___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

extern const VlUnpacked<IData/*31:0*/, 256> Vriscv_top__ConstPool__TABLE_hfcab8870_0;
extern const VlUnpacked<IData/*31:0*/, 256> Vriscv_top__ConstPool__TABLE_h159da5ed_0;
extern const VlUnpacked<CData/*2:0*/, 128> Vriscv_top__ConstPool__TABLE_hc98fd255_0;

VL_ATTR_COLD void Vriscv_top___024root___stl_sequent__TOP__0(Vriscv_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vriscv_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vriscv_top___024root___stl_sequent__TOP__0\n"); );
    // Init
    CData/*6:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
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
    vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata = 
        ((0x3ffU >= VL_SHIFTR_III(32,32,32, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out, 2U))
          ? vlSelf->riscv_top__DOT__U_instr_mem__DOT__ROM
         [(0x3ffU & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out 
                     >> 2U))] : 0U);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mtval = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mepc = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mcause = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_trap_mstatus = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_read_data 
        = (((((((((0x300U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                              >> 0x14U)) | (0x304U 
                                            == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                >> 0x14U))) 
                 | (0x305U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                               >> 0x14U))) | (0x340U 
                                              == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                  >> 0x14U))) 
               | (0x341U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                             >> 0x14U))) | (0x342U 
                                            == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                >> 0x14U))) 
             | (0x343U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                           >> 0x14U))) | (0x344U == 
                                          (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                           >> 0x14U)))
            ? ((0x300U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                           >> 0x14U)) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus
                : ((0x304U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                               >> 0x14U)) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mie
                    : ((0x305U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                   >> 0x14U)) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec
                        : ((0x340U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                       >> 0x14U)) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mscratch
                            : ((0x341U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                           >> 0x14U))
                                ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc
                                : ((0x342U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                               >> 0x14U))
                                    ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mcause
                                    : ((0x343U == (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                   >> 0x14U))
                                        ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mtval
                                        : vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mip)))))))
            : 0U);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data2 
        = ((0U != (0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                            >> 0x14U))) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM
           [(0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                      >> 0x14U))] : 0U);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data1 
        = ((0U != (0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                            >> 0xfU))) ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM
           [(0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                      >> 0xfU))] : 0U);
    __Vtableidx1 = (0x7fU & vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type 
        = Vriscv_top__ConstPool__TABLE_hc98fd255_0[__Vtableidx1];
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode 
        = (0x7fU & vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3 
        = (7U & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                 >> 0xcU));
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7 
        = (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
           >> 0x19U);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_auipc = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mret = 0U;
    if ((3U != (3U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode)))) {
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
    } else {
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 0U;
        if ((0x40U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            if ((0x20U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                if ((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    if ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    } else if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    } else {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_valid = 1U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                        if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                            if ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                                if ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op 
                                        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                                } else {
                                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op 
                                        = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                                }
                            } else if ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op 
                                    = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                            } else {
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_valid = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                            }
                        } else if ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                            if ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op 
                                    = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                            } else {
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op 
                                    = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                            }
                        } else if ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op 
                                = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                        } else {
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_valid = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                            if ((0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7))) {
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                            } else if ((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7))) {
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                            } else if ((0x18U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7))) {
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mret = 1U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 0U;
                            } else {
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mret = 0U;
                            }
                        }
                    }
                } else if ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 1U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0x10U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 1U;
                    } else {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    }
                } else if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    if ((0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 1U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 1U;
                    } else {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    }
                } else {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 1U;
                    if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                        if ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                        } else {
                            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op 
                                = ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                                    ? 0xfU : 0xeU);
                        }
                    } else {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op 
                            = ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                                ? ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                                    ? 0xdU : 0xcU) : 
                               ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                                 ? 0xbU : 0xaU));
                    }
                }
            } else {
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
            }
        } else if ((0x20U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            if ((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                if ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                } else if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 1U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0x12U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                } else {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                    if (((0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                         & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                    } else if (((0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0x20U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 1U;
                    } else if (((4U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 2U;
                    } else if (((6U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 3U;
                    } else if (((7U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 4U;
                    } else if (((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 5U;
                    } else if (((5U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 6U;
                    } else if (((5U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0x20U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 7U;
                    } else if (((2U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 8U;
                    } else if (((3U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 9U;
                    } else {
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    }
                }
            } else if ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
            } else if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
            } else {
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 1U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 1U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                if ((0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable = 1U;
                } else if ((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable = 3U;
                } else if ((2U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable = 0xfU;
                } else {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                }
            }
        } else if ((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            if ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
            } else if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 1U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_auipc = 1U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
            } else {
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 1U;
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                if ((0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                } else if ((4U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 2U;
                } else if ((6U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 3U;
                } else if ((7U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 4U;
                } else if (((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                            & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 5U;
                } else if (((5U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                            & (0U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 6U;
                } else if (((5U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                            & (0x20U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 7U;
                } else if ((2U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 8U;
                } else if ((3U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 9U;
                } else {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                }
            }
        } else if ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
        } else if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
        } else {
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 1U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 1U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 1U;
            vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 1U;
            if ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                if ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                } else {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable 
                        = ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                            ? 0x13U : 0x11U);
                }
            } else if ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                if ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_invalid_instr = 1U;
                } else {
                    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable = 0xfU;
                }
            } else {
                vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_byte_enable 
                    = ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                        ? 3U : 1U);
            }
        }
    }
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen 
        = ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
            ? ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                ? 0U : ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                         ? (0xfffff000U & vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata)
                         : (((- (IData)((vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                         >> 0x1fU))) 
                             << 0x15U) | ((0x100000U 
                                           & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                              >> 0xbU)) 
                                          | ((0xff000U 
                                              & vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata) 
                                             | ((0x800U 
                                                 & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                    >> 9U)) 
                                                | (0x7feU 
                                                   & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                      >> 0x14U))))))))
            : ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                ? ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                    ? (((- (IData)((vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                    >> 0x1fU))) << 0xdU) 
                       | ((0x1000U & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                      >> 0x13U)) | 
                          ((0x800U & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                      << 4U)) | ((0x7e0U 
                                                  & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                     >> 0x14U)) 
                                                 | (0x1eU 
                                                    & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                       >> 7U))))))
                    : (((- (IData)((vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                    >> 0x1fU))) << 0xcU) 
                       | ((0xfe0U & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                     >> 0x14U)) | (0x1fU 
                                                   & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                      >> 7U)))))
                : ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                    ? (((- (IData)((vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                    >> 0x1fU))) << 0xcU) 
                       | (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                          >> 0x14U)) : 0U)));
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_src 
        = ((1U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op))
            ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data1
            : ((2U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op))
                ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data1
                : ((3U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op))
                    ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data1
                    : ((5U == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op))
                        ? (0x1fU & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                    >> 0xfU)) : ((6U 
                                                  == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op))
                                                  ? 
                                                 (0x1fU 
                                                  & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                     >> 0xfU))
                                                  : 
                                                 ((7U 
                                                   == (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_csr_op))
                                                   ? 
                                                  (0x1fU 
                                                   & (vlSymsp->TOP__riscv_top__DOT__instr_bus.rdata 
                                                      >> 0xfU))
                                                   : 0U))))));
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret = 0U;
    vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
        = ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_auipc)
            ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_out
            : vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data1);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out 
        = ((IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_src)
            ? vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen
            : vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_rd_data2);
    vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result 
        = ((0x10U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
            ? ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                ? 0U : ((4U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                         ? 0U : ((2U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                  ? ((1U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                      ? 0U : vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                  : 0U))) : ((8U & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                              ? ((4U 
                                                  & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                  ? 0U
                                                  : 
                                                 ((2U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 0U
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   ((vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                     < vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                     ? 1U
                                                     : 0U)
                                                    : 
                                                   (VL_LTS_III(32, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                     ? 1U
                                                     : 0U))))
                                              : ((4U 
                                                  & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                  ? 
                                                 ((2U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   VL_SHIFTRS_III(32,32,5, vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1, 
                                                                  (0x1fU 
                                                                   & vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))
                                                    : 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    >> 
                                                    (0x1fU 
                                                     & vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    << 
                                                    (0x1fU 
                                                     & vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))
                                                    : 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    & vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)))
                                                  : 
                                                 ((2U 
                                                   & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    | vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                    : 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    ^ vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    - vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out)
                                                    : 
                                                   (vlSelf->riscv_top__DOT__U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    + vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mux1_out))))));
    vlSymsp->TOP__riscv_top__DOT__data_bus.rdata = 
        vlSelf->riscv_top__DOT__U_data_mem__DOT__RAM
        [(0x3ffU & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_alu_result 
                    >> 2U))];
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
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret 
            = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus;
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret 
            = ((0xfffffff7U & vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret) 
               | (8U & (vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                        >> 4U)));
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret 
            = (0x80U | vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_mstatus_after_mret);
        vlSelf->riscv_top__DOT__U_riscv_core__DOT__w_pc_next 
            = vlSelf->riscv_top__DOT__U_riscv_core__DOT__U_csr_controller__DOT__mepc;
    }
}
