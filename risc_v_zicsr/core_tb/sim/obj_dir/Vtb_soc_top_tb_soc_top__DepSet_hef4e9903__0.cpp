// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_soc_top.h for the primary calling header

#include "Vtb_soc_top__pch.h"
#include "Vtb_soc_top__Syms.h"
#include "Vtb_soc_top_tb_soc_top.h"

VL_INLINE_OPT VlCoroutine Vtb_soc_top_tb_soc_top___eval_initial__TOP__tb_soc_top__Vtiming__0(Vtb_soc_top_tb_soc_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtb_soc_top_tb_soc_top___eval_initial__TOP__tb_soc_top__Vtiming__0\n"); );
    // Body
    co_await vlSymsp->TOP.__VtrigSched_h0bddd6d8__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_soc_top.clk)", 
                                                            "tb_soc_top.sv", 
                                                            17);
    co_await vlSymsp->TOP.__VtrigSched_h0bddd6d8__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_soc_top.clk)", 
                                                            "tb_soc_top.sv", 
                                                            17);
    co_await vlSymsp->TOP.__VtrigSched_h0bddd6d8__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_soc_top.clk)", 
                                                            "tb_soc_top.sv", 
                                                            17);
    co_await vlSymsp->TOP.__VtrigSched_h0bddd6d8__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_soc_top.clk)", 
                                                            "tb_soc_top.sv", 
                                                            17);
    co_await vlSymsp->TOP.__VtrigSched_h0bddd6d8__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_soc_top.clk)", 
                                                            "tb_soc_top.sv", 
                                                            17);
    co_await vlSymsp->TOP.__VtrigSched_h0bddd6d8__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_soc_top.clk)", 
                                                            "tb_soc_top.sv", 
                                                            17);
    co_await vlSymsp->TOP.__VtrigSched_h0bddd6d8__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_soc_top.clk)", 
                                                            "tb_soc_top.sv", 
                                                            17);
    co_await vlSymsp->TOP.__VtrigSched_h0bddd6d8__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_soc_top.clk)", 
                                                            "tb_soc_top.sv", 
                                                            17);
    co_await vlSymsp->TOP.__VtrigSched_h0bddd6d8__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_soc_top.clk)", 
                                                            "tb_soc_top.sv", 
                                                            17);
    co_await vlSymsp->TOP.__VtrigSched_h0bddd6d8__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_soc_top.clk)", 
                                                            "tb_soc_top.sv", 
                                                            17);
    vlSelf->__PVT__reset = 0U;
    co_await vlSymsp->TOP.__VtrigSched_h0bddd6d8__0.trigger(0U, 
                                                            nullptr, 
                                                            "@(posedge tb_soc_top.clk)", 
                                                            "tb_soc_top.sv", 
                                                            19);
    vlSelf->__PVT__en = 1U;
}

VL_INLINE_OPT VlCoroutine Vtb_soc_top_tb_soc_top___eval_initial__TOP__tb_soc_top__Vtiming__1(Vtb_soc_top_tb_soc_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtb_soc_top_tb_soc_top___eval_initial__TOP__tb_soc_top__Vtiming__1\n"); );
    // Body
    while (1U) {
        co_await vlSymsp->TOP.__VdlySched.delay(0x1388ULL, 
                                                nullptr, 
                                                "tb_soc_top.sv", 
                                                13);
        vlSelf->__PVT__clk = (1U & (~ (IData)(vlSelf->__PVT__clk)));
    }
}

extern const VlUnpacked<CData/*2:0*/, 128> Vtb_soc_top__ConstPool__TABLE_hc98fd255_0;

VL_INLINE_OPT void Vtb_soc_top_tb_soc_top___ico_sequent__TOP__tb_soc_top__0(Vtb_soc_top_tb_soc_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtb_soc_top_tb_soc_top___ico_sequent__TOP__tb_soc_top__0\n"); );
    // Init
    CData/*6:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelf->__PVT__U_riscv_core__DOT__w_csr_read_data 
        = (((((((((0x300U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                              >> 0x14U)) | (0x304U 
                                            == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                >> 0x14U))) 
                 | (0x305U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                               >> 0x14U))) | (0x340U 
                                              == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                  >> 0x14U))) 
               | (0x341U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                             >> 0x14U))) | (0x342U 
                                            == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                >> 0x14U))) 
             | (0x343U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                           >> 0x14U))) | (0x344U == 
                                          (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                           >> 0x14U)))
            ? ((0x300U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                           >> 0x14U)) ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus
                : ((0x304U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                               >> 0x14U)) ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mie
                    : ((0x305U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                   >> 0x14U)) ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec
                        : ((0x340U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                       >> 0x14U)) ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mscratch
                            : ((0x341U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                           >> 0x14U))
                                ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mepc
                                : ((0x342U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                               >> 0x14U))
                                    ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mcause
                                    : ((0x343U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                   >> 0x14U))
                                        ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtval
                                        : vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mip)))))))
            : 0U);
    vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2 = 
        ((0U != (0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                          >> 0x14U))) ? vlSelf->__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM
         [(0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                    >> 0x14U))] : 0U);
    vlSelf->__PVT__U_riscv_core__DOT__w_rd_data1 = 
        ((0U != (0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                          >> 0xfU))) ? vlSelf->__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM
         [(0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                    >> 0xfU))] : 0U);
    __Vtableidx1 = (0x7fU & vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata);
    vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type 
        = Vtb_soc_top__ConstPool__TABLE_hc98fd255_0
        [__Vtableidx1];
    vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode 
        = (0x7fU & vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata);
    vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3 
        = (7U & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                 >> 0xcU));
    vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7 
        = (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
           >> 0x19U);
    vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_auipc = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_mret = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_csr_valid = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_csr_zimm = 0U;
    if ((3U != (3U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode)))) {
        vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
    } else {
        vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 0U;
        if ((0x40U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            if ((0x20U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                if ((0x10U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    if ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    } else if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    } else {
                        vlSelf->__PVT__U_riscv_core__DOT__w_csr_valid = 1U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                        if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                            if ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                                if ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                                    vlSelf->__PVT__U_riscv_core__DOT__w_csr_op = 3U;
                                    vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm = 1U;
                                    vlSelf->__PVT__U_riscv_core__DOT__w_csr_zimm 
                                        = (0x1fU & 
                                           (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                            >> 0xfU));
                                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                                } else {
                                    vlSelf->__PVT__U_riscv_core__DOT__w_csr_op = 2U;
                                    vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm = 1U;
                                    vlSelf->__PVT__U_riscv_core__DOT__w_csr_zimm 
                                        = (0x1fU & 
                                           (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                            >> 0xfU));
                                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                                }
                            } else if ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                                vlSelf->__PVT__U_riscv_core__DOT__w_csr_op = 1U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm = 1U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_csr_zimm 
                                    = (0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                >> 0xfU));
                                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                            } else {
                                vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_csr_valid = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                            }
                        } else if ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                            if ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                                vlSelf->__PVT__U_riscv_core__DOT__w_csr_op 
                                    = vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                                vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                            } else {
                                vlSelf->__PVT__U_riscv_core__DOT__w_csr_op 
                                    = vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                                vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                            }
                        } else if ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                            vlSelf->__PVT__U_riscv_core__DOT__w_csr_op 
                                = vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                            vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm = 0U;
                            vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                        } else {
                            vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 0U;
                            vlSelf->__PVT__U_riscv_core__DOT__w_csr_valid = 0U;
                            vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                            if ((0U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                        >> 0x14U))) {
                                vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 1U;
                            } else if ((1U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                               >> 0x14U))) {
                                vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 1U;
                            } else if ((0x18U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                  >> 0x14U))) {
                                vlSelf->__PVT__U_riscv_core__DOT__w_mret = 1U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 0U;
                            } else {
                                vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_mret = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                            }
                        }
                    }
                } else if ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_branch = 1U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0x10U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jal = 1U;
                    } else {
                        vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    }
                } else if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    if ((0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 1U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 1U;
                    } else {
                        vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    }
                } else {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_branch = 1U;
                    if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op 
                            = ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                                ? ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                                    ? 0xfU : 0xeU) : 
                               ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                                 ? 0xdU : 0xcU));
                    } else if ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    } else {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op 
                            = ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                                ? 0xbU : 0xaU);
                    }
                }
            } else {
                vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
            }
        } else if ((0x20U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            if ((0x10U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                if ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                } else if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 1U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0x12U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                } else {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                    if (((0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                         & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                    } else if (((0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0x20U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 1U;
                    } else if (((4U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 2U;
                    } else if (((6U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 3U;
                    } else if (((7U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 4U;
                    } else if (((1U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 5U;
                    } else if (((5U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 6U;
                    } else if (((5U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0x20U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 7U;
                    } else if (((2U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 8U;
                    } else if (((3U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 9U;
                    } else {
                        vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    }
                }
            } else if ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
            } else if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
            } else {
                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 1U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 1U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                if ((0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable = 1U;
                } else if ((1U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable = 3U;
                } else if ((2U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable = 0xfU;
                } else {
                    vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                }
            }
        } else if ((0x10U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            if ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
            } else if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 1U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_auipc = 1U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
            } else {
                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 1U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                if ((0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                } else if ((4U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 2U;
                } else if ((6U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 3U;
                } else if ((7U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 4U;
                } else if (((1U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                            & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 5U;
                } else if (((5U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                            & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 6U;
                } else if (((5U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                            & (0x20U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 7U;
                } else if ((2U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 8U;
                } else if ((3U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 9U;
                } else {
                    vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                }
            }
        } else if ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
        } else if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
        } else {
            vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
            vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 1U;
            vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 1U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 1U;
            if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                if ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                } else {
                    vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable 
                        = ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                            ? 0x13U : 0x11U);
                }
            } else if ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                if ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                } else {
                    vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable = 0xfU;
                }
            } else {
                vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable 
                    = ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                        ? 3U : 1U);
            }
        }
    }
    vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen 
        = ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
            ? ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                ? 0U : ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                         ? (0xfffff000U & vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata)
                         : (((- (IData)((vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                         >> 0x1fU))) 
                             << 0x15U) | ((0x100000U 
                                           & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                              >> 0xbU)) 
                                          | ((0xff000U 
                                              & vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata) 
                                             | ((0x800U 
                                                 & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                    >> 9U)) 
                                                | (0x7feU 
                                                   & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                      >> 0x14U))))))))
            : ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                ? ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                    ? (((- (IData)((vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                    >> 0x1fU))) << 0xdU) 
                       | ((0x1000U & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                      >> 0x13U)) | 
                          ((0x800U & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                      << 4U)) | ((0x7e0U 
                                                  & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                     >> 0x14U)) 
                                                 | (0x1eU 
                                                    & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                       >> 7U))))))
                    : (((- (IData)((vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                    >> 0x1fU))) << 0xcU) 
                       | ((0xfe0U & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                     >> 0x14U)) | (0x1fU 
                                                   & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                      >> 7U)))))
                : ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                    ? (((- (IData)((vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                    >> 0x1fU))) << 0xcU) 
                       | (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                          >> 0x14U)) : 0U)));
    vlSelf->U_riscv_core__DOT____Vcellinp__U_csr_controller__csr_src 
        = ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm)
            ? vlSelf->__PVT__U_riscv_core__DOT__w_csr_zimm
            : vlSelf->__PVT__U_riscv_core__DOT__w_rd_data1);
    vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
        = ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_auipc)
            ? vlSelf->__PVT__U_riscv_core__DOT__w_pc_out
            : vlSelf->__PVT__U_riscv_core__DOT__w_rd_data1);
    vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out = 
        ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_src)
          ? vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen
          : vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2);
    if (vlSelf->__PVT__U_riscv_core__DOT__w_csr_valid) {
        vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__old 
            = ((0x300U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                           >> 0x14U)) ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus
                : ((0x304U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                               >> 0x14U)) ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mie
                    : ((0x344U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                   >> 0x14U)) ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mip
                        : ((0x305U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                       >> 0x14U)) ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec
                            : ((0x341U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                           >> 0x14U))
                                ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mepc
                                : ((0x342U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                               >> 0x14U))
                                    ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mcause
                                    : ((0x343U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                   >> 0x14U))
                                        ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtval
                                        : 0U)))))));
        vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__newval 
            = ((1U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_csr_op))
                ? vlSelf->U_riscv_core__DOT____Vcellinp__U_csr_controller__csr_src
                : ((2U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_csr_op))
                    ? (vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__old 
                       | vlSelf->U_riscv_core__DOT____Vcellinp__U_csr_controller__csr_src)
                    : ((3U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_csr_op))
                        ? (vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__old 
                           & (~ vlSelf->U_riscv_core__DOT____Vcellinp__U_csr_controller__csr_src))
                        : vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__old)));
    }
    vlSelf->__PVT__U_riscv_core__DOT__w_alu_result 
        = ((0x10U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
            ? ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                ? 0U : ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                         ? 0U : ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                  ? ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                      ? 0U : vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)
                                  : 0U))) : ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                              ? ((4U 
                                                  & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                  ? 0U
                                                  : 
                                                 ((2U 
                                                   & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                   ? 0U
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   ((vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                     < vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)
                                                     ? 1U
                                                     : 0U)
                                                    : 
                                                   (VL_LTS_III(32, vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)
                                                     ? 1U
                                                     : 0U))))
                                              : ((4U 
                                                  & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                  ? 
                                                 ((2U 
                                                   & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   VL_SHIFTRS_III(32,32,5, vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1, 
                                                                  (0x1fU 
                                                                   & vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out))
                                                    : 
                                                   (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    >> 
                                                    (0x1fU 
                                                     & vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    << 
                                                    (0x1fU 
                                                     & vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out))
                                                    : 
                                                   (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    & vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)))
                                                  : 
                                                 ((2U 
                                                   & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    | vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)
                                                    : 
                                                   (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    ^ vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    - vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)
                                                    : 
                                                   (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    + vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out))))));
    if ((1U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable))) {
        vlSelf->__PVT__U_riscv_core__DOT__w_data_bus_wdata 
            = ((vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2 
                << 0x18U) | ((0xff0000U & (vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2 
                                           << 0x10U)) 
                             | ((0xff00U & (vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2 
                                            << 8U)) 
                                | (0xffU & vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2))));
        vlSelf->__PVT__U_riscv_core__DOT__w_data_bus_byte_enable 
            = ((2U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)
                ? ((1U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)
                    ? 8U : 4U) : ((1U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)
                                   ? 2U : 1U));
    } else if ((3U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable))) {
        vlSelf->__PVT__U_riscv_core__DOT__w_data_bus_wdata 
            = ((vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2 
                << 0x10U) | (0xffffU & vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2));
        if ((2U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)) {
            if ((2U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)) {
                vlSelf->__PVT__U_riscv_core__DOT__w_data_bus_byte_enable = 0xcU;
            }
        } else {
            vlSelf->__PVT__U_riscv_core__DOT__w_data_bus_byte_enable = 3U;
        }
    } else {
        vlSelf->__PVT__U_riscv_core__DOT__w_data_bus_wdata 
            = vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2;
        vlSelf->__PVT__U_riscv_core__DOT__w_data_bus_byte_enable = 0xfU;
    }
    vlSelf->__PVT__U_riscv_core__DOT__w_mux_inst3_sel 
        = ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_branch) 
           & ((0x10U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
               ? ((1U & (~ ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op) 
                            >> 3U))) && ((1U & (~ ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op) 
                                                   >> 2U))) 
                                         && ((1U & 
                                              (~ ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op) 
                                                  >> 1U))) 
                                             && (1U 
                                                 & (~ (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))))))
               : ((1U & ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op) 
                         >> 3U)) && ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                      ? ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                          ? ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                              ? (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                 >= vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)
                                              : (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                 < vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out))
                                          : ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                              ? VL_GTES_III(32, vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)
                                              : VL_LTS_III(32, vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)))
                                      : ((1U & ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op) 
                                                >> 1U)) 
                                         && ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                              ? (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                 != vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)
                                              : (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                 == vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)))))));
    vlSelf->__PVT__U_riscv_core__DOT__w_pc_next_int2 
        = ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_jalr)
            ? (0xfffffffeU & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)
            : ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_mux_inst3_sel)
                ? (vlSelf->__PVT__U_riscv_core__DOT__w_pc_out 
                   + vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen)
                : ((IData)(4U) + vlSelf->__PVT__U_riscv_core__DOT__w_pc_out)));
    vlSelf->__PVT__U_riscv_core__DOT__take_exc = ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_ecall) 
                                                  | ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_ebreak) 
                                                     | ((0U 
                                                         != 
                                                         (3U 
                                                          & vlSelf->__PVT__U_riscv_core__DOT__w_pc_next_int2)) 
                                                        & ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_jalr) 
                                                           | (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_mux_inst3_sel)))));
    vlSelf->__PVT__U_riscv_core__DOT__take_irq = ((~ (IData)(vlSelf->__PVT__U_riscv_core__DOT__take_exc)) 
                                                  & (0U 
                                                     != vlSelf->__PVT__U_riscv_core__DOT__U_interrupt_controller__DOT__highest_id));
    vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mie = 0U;
    vlSelf->U_riscv_core__DOT____Vcellinp__U_csr_controller__take_trap 
        = ((IData)(vlSelf->__PVT__U_riscv_core__DOT__take_exc) 
           | (IData)(vlSelf->__PVT__U_riscv_core__DOT__take_irq));
    vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mpie = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_trap_mepc = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_mstatus_after_mret_mpie = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_mstatus_after_mret_mie = 0U;
    if ((1U & (~ (IData)(vlSelf->__PVT__U_riscv_core__DOT__take_exc)))) {
        if ((1U & (~ (IData)(vlSelf->__PVT__U_riscv_core__DOT__take_irq)))) {
            if (vlSelf->__PVT__U_riscv_core__DOT__w_mret) {
                vlSelf->__PVT__U_riscv_core__DOT__w_mstatus_after_mret_mpie = 1U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mstatus_after_mret_mie 
                    = (1U & (vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                             >> 7U));
            }
        }
    }
    vlSelf->__PVT__U_riscv_core__DOT__w_trap_mtval = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_pc_next = vlSelf->__PVT__U_riscv_core__DOT__w_pc_next_int2;
    vlSelf->__PVT__U_riscv_core__DOT__w_trap_mcause = 0U;
    if (vlSelf->__PVT__U_riscv_core__DOT__take_exc) {
        vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mie = 0U;
        vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mpie 
            = (1U & (vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                     >> 3U));
        vlSelf->__PVT__U_riscv_core__DOT__w_trap_mepc 
            = vlSelf->__PVT__U_riscv_core__DOT__w_pc_out;
        if (vlSelf->__PVT__U_riscv_core__DOT__w_ecall) {
            vlSelf->__PVT__U_riscv_core__DOT__w_trap_mtval = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_trap_mcause = 0xbU;
        } else if (vlSelf->__PVT__U_riscv_core__DOT__w_ebreak) {
            vlSelf->__PVT__U_riscv_core__DOT__w_trap_mtval = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_trap_mcause = 3U;
        } else {
            vlSelf->__PVT__U_riscv_core__DOT__w_trap_mtval 
                = vlSelf->__PVT__U_riscv_core__DOT__w_pc_next_int2;
            vlSelf->__PVT__U_riscv_core__DOT__w_trap_mcause = 0U;
        }
        vlSelf->__PVT__U_riscv_core__DOT__w_pc_next 
            = (0xfffffffcU & vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec);
    } else if (vlSelf->__PVT__U_riscv_core__DOT__take_irq) {
        vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mie = 0U;
        vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mpie 
            = (1U & (vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                     >> 3U));
        vlSelf->__PVT__U_riscv_core__DOT__w_trap_mepc 
            = vlSelf->__PVT__U_riscv_core__DOT__w_pc_out;
        vlSelf->__PVT__U_riscv_core__DOT__w_trap_mtval = 0U;
        vlSelf->__PVT__U_riscv_core__DOT__w_trap_mcause 
            = (0x80000000U | (0x7fffffffU & vlSelf->__PVT__U_riscv_core__DOT__U_interrupt_controller__DOT__highest_id));
        vlSelf->__PVT__U_riscv_core__DOT__w_pc_next 
            = ((1U == (3U & vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec))
                ? ((0xfffffffcU & vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec) 
                   + VL_SHIFTL_III(32,32,32, vlSelf->__PVT__U_riscv_core__DOT__w_trap_mcause, 2U))
                : (0xfffffffcU & vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec));
    } else if (vlSelf->__PVT__U_riscv_core__DOT__w_mret) {
        vlSelf->__PVT__U_riscv_core__DOT__w_pc_next 
            = vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mepc;
    }
}

VL_INLINE_OPT void Vtb_soc_top_tb_soc_top___ico_sequent__TOP__tb_soc_top__1(Vtb_soc_top_tb_soc_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtb_soc_top_tb_soc_top___ico_sequent__TOP__tb_soc_top__1\n"); );
    // Body
    if ((0x10U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable))) {
        if ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable))) {
            vlSelf->__PVT__U_riscv_core__DOT__w_data_mem_rd_data 
                = vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata;
        } else if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable))) {
            vlSelf->__PVT__U_riscv_core__DOT__w_data_mem_rd_data 
                = vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata;
        } else if ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable))) {
            if ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable))) {
                if ((2U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)) {
                    if ((2U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_data_mem_rd_data 
                            = (vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata 
                               >> 0x10U);
                    }
                } else {
                    vlSelf->__PVT__U_riscv_core__DOT__w_data_mem_rd_data 
                        = (0xffffU & vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata);
                }
            } else {
                vlSelf->__PVT__U_riscv_core__DOT__w_data_mem_rd_data 
                    = vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata;
            }
        } else {
            vlSelf->__PVT__U_riscv_core__DOT__w_data_mem_rd_data 
                = ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable))
                    ? ((2U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)
                        ? ((1U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)
                            ? (vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata 
                               >> 0x18U) : (0xffU & 
                                            (vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata 
                                             >> 0x10U)))
                        : ((1U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)
                            ? (0xffU & (vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata 
                                        >> 8U)) : (0xffU 
                                                   & vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata)))
                    : vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata);
        }
    } else if ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable))) {
        vlSelf->__PVT__U_riscv_core__DOT__w_data_mem_rd_data 
            = vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata;
    } else if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable))) {
        vlSelf->__PVT__U_riscv_core__DOT__w_data_mem_rd_data 
            = vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata;
    } else if ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable))) {
        if ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable))) {
            if ((2U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)) {
                if ((2U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_data_mem_rd_data 
                        = (((- (IData)((vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata 
                                        >> 0x1fU))) 
                            << 0x10U) | (vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata 
                                         >> 0x10U));
                }
            } else {
                vlSelf->__PVT__U_riscv_core__DOT__w_data_mem_rd_data 
                    = (((- (IData)((1U & (vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata 
                                          >> 0xfU)))) 
                        << 0x10U) | (0xffffU & vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata));
            }
        } else {
            vlSelf->__PVT__U_riscv_core__DOT__w_data_mem_rd_data 
                = vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata;
        }
    } else {
        vlSelf->__PVT__U_riscv_core__DOT__w_data_mem_rd_data 
            = ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable))
                ? ((2U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)
                    ? ((1U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)
                        ? (((- (IData)((vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata 
                                        >> 0x1fU))) 
                            << 8U) | (vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata 
                                      >> 0x18U)) : 
                       (((- (IData)((1U & (vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata 
                                           >> 0x17U)))) 
                         << 8U) | (0xffU & (vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata 
                                            >> 0x10U))))
                    : ((1U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)
                        ? (((- (IData)((1U & (vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata 
                                              >> 0xfU)))) 
                            << 8U) | (0xffU & (vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata 
                                               >> 8U)))
                        : (((- (IData)((1U & (vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata 
                                              >> 7U)))) 
                            << 8U) | (0xffU & vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata))))
                : vlSymsp->TOP__tb_soc_top__data_bus.__PVT__rdata);
    }
}

VL_INLINE_OPT void Vtb_soc_top_tb_soc_top___nba_sequent__TOP__tb_soc_top__0(Vtb_soc_top_tb_soc_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtb_soc_top_tb_soc_top___nba_sequent__TOP__tb_soc_top__0\n"); );
    // Init
    CData/*0:0*/ __Vdlyvset__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v0;
    __Vdlyvset__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1;
    __Vdlyvdim0__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1 = 0;
    IData/*31:0*/ __Vdlyvval__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1;
    __Vdlyvval__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1 = 0;
    CData/*0:0*/ __Vdlyvset__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1;
    __Vdlyvset__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1 = 0;
    // Body
    __Vdlyvset__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v0 = 0U;
    __Vdlyvset__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1 = 0U;
    if (vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr) {
        if ((0U == (0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                             >> 7U)))) {
            __Vdlyvset__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v0 = 1U;
        } else {
            __Vdlyvval__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1 
                = (((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_csr_valid) 
                    & (0U != (0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                       >> 7U)))) ? vlSelf->__PVT__U_riscv_core__DOT__w_csr_read_data
                    : ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg)
                        ? vlSelf->__PVT__U_riscv_core__DOT__w_data_mem_rd_data
                        : (((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_jal) 
                            | (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_jalr))
                            ? ((IData)(4U) + vlSelf->__PVT__U_riscv_core__DOT__w_pc_out)
                            : vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)));
            __Vdlyvset__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1 = 1U;
            __Vdlyvdim0__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1 
                = (0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                            >> 7U));
        }
    }
    if (__Vdlyvset__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v0) {
        vlSelf->__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[0U] = 0U;
    }
    if (__Vdlyvset__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1) {
        vlSelf->__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM[__Vdlyvdim0__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1] 
            = __Vdlyvval__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM__v1;
    }
}

VL_INLINE_OPT void Vtb_soc_top_tb_soc_top___nba_sequent__TOP__tb_soc_top__1(Vtb_soc_top_tb_soc_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtb_soc_top_tb_soc_top___nba_sequent__TOP__tb_soc_top__1\n"); );
    // Body
    if (vlSelf->__PVT__reset) {
        vlSelf->__PVT__U_riscv_core__DOT__w_pc_out = 0x80000000U;
        vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mscratch = 0U;
        vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mip = 0U;
        vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mie = 0U;
        vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtval = 0U;
        vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mcause = 0x30000000U;
        vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec = 0U;
        vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mepc = 0U;
        vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus = 0x1800U;
    } else {
        vlSelf->__PVT__U_riscv_core__DOT__w_pc_out 
            = ((IData)(vlSelf->__PVT__en) ? vlSelf->__PVT__U_riscv_core__DOT__w_pc_next
                : vlSelf->__PVT__U_riscv_core__DOT__w_pc_out);
        if ((1U & (~ (IData)(vlSelf->U_riscv_core__DOT____Vcellinp__U_csr_controller__take_trap)))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_mret)))) {
                if (vlSelf->__PVT__U_riscv_core__DOT__w_csr_valid) {
                    if (((((((((0x300U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                           >> 0x14U)) 
                               | (0x304U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                             >> 0x14U))) 
                              | (0x305U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                            >> 0x14U))) 
                             | (0x340U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                           >> 0x14U))) 
                            | (0x341U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                          >> 0x14U))) 
                           | (0x342U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                         >> 0x14U))) 
                          | (0x343U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                        >> 0x14U))) 
                         | (0x344U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                       >> 0x14U)))) {
                        if ((0x300U != (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                        >> 0x14U))) {
                            if ((0x304U != (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                            >> 0x14U))) {
                                if ((0x305U != (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                >> 0x14U))) {
                                    if ((0x340U == 
                                         (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                          >> 0x14U))) {
                                        vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mscratch 
                                            = vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__newval;
                                    }
                                    if ((0x340U != 
                                         (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                          >> 0x14U))) {
                                        if ((0x341U 
                                             != (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                 >> 0x14U))) {
                                            if ((0x342U 
                                                 != 
                                                 (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                  >> 0x14U))) {
                                                if (
                                                    (0x343U 
                                                     != 
                                                     (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                      >> 0x14U))) {
                                                    vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mip = 0U;
                                                }
                                            }
                                        }
                                    }
                                }
                                if ((0x305U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                >> 0x14U))) {
                                    vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec 
                                        = ((3U & vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__old) 
                                           | (0xfffffffcU 
                                              & vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__newval));
                                }
                            }
                            if ((0x304U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                            >> 0x14U))) {
                                vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mie 
                                    = vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__old;
                            }
                        }
                    }
                }
            }
        }
        if (vlSelf->U_riscv_core__DOT____Vcellinp__U_csr_controller__take_trap) {
            vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtval 
                = vlSelf->__PVT__U_riscv_core__DOT__w_trap_mtval;
            vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mcause 
                = ((0xc0000000U & vlSelf->__PVT__U_riscv_core__DOT__w_trap_mcause) 
                   | (((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mpie) 
                       << 0x1bU) | (0xff0fffU & vlSelf->__PVT__U_riscv_core__DOT__w_trap_mcause)));
            vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mepc 
                = (0xfffffffcU & vlSelf->__PVT__U_riscv_core__DOT__w_trap_mepc);
            vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                = (0x1800U | (((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mpie) 
                               << 7U) | ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mie) 
                                         << 3U)));
        } else {
            if ((1U & (~ (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_mret)))) {
                if (vlSelf->__PVT__U_riscv_core__DOT__w_csr_valid) {
                    if (((((((((0x300U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                           >> 0x14U)) 
                               | (0x304U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                             >> 0x14U))) 
                              | (0x305U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                            >> 0x14U))) 
                             | (0x340U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                           >> 0x14U))) 
                            | (0x341U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                          >> 0x14U))) 
                           | (0x342U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                         >> 0x14U))) 
                          | (0x343U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                        >> 0x14U))) 
                         | (0x344U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                       >> 0x14U)))) {
                        if ((0x300U != (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                        >> 0x14U))) {
                            if ((0x304U != (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                            >> 0x14U))) {
                                if ((0x305U != (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                >> 0x14U))) {
                                    if ((0x340U != 
                                         (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                          >> 0x14U))) {
                                        if ((0x341U 
                                             != (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                 >> 0x14U))) {
                                            if ((0x342U 
                                                 != 
                                                 (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                  >> 0x14U))) {
                                                if (
                                                    (0x343U 
                                                     == 
                                                     (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                      >> 0x14U))) {
                                                    vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtval 
                                                        = vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__newval;
                                                }
                                            }
                                            if ((0x342U 
                                                 == 
                                                 (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                  >> 0x14U))) {
                                                vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mcause 
                                                    = 
                                                    ((0xfffff000U 
                                                      & vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__old) 
                                                     | (0xfffU 
                                                        & vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__newval));
                                            }
                                        }
                                        if ((0x341U 
                                             == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                 >> 0x14U))) {
                                            vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mepc 
                                                = (
                                                   (3U 
                                                    & vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__old) 
                                                   | (0xfffffffcU 
                                                      & vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__newval));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (vlSelf->__PVT__U_riscv_core__DOT__w_mret) {
                vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                    = (0x1800U | (((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_mstatus_after_mret_mpie) 
                                   << 7U) | ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_mstatus_after_mret_mie) 
                                             << 3U)));
            } else if (vlSelf->__PVT__U_riscv_core__DOT__w_csr_valid) {
                if (((((((((0x300U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                       >> 0x14U)) | 
                           (0x304U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                       >> 0x14U))) 
                          | (0x305U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                        >> 0x14U))) 
                         | (0x340U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                       >> 0x14U))) 
                        | (0x341U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                      >> 0x14U))) | 
                       (0x342U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                   >> 0x14U))) | (0x343U 
                                                  == 
                                                  (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                   >> 0x14U))) 
                     | (0x344U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                   >> 0x14U)))) {
                    if ((0x300U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                    >> 0x14U))) {
                        vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                            = ((0xffffff77U & vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__old) 
                               | (0x88U & vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__newval));
                    }
                }
            }
        }
    }
}

VL_INLINE_OPT void Vtb_soc_top_tb_soc_top___nba_sequent__TOP__tb_soc_top__2(Vtb_soc_top_tb_soc_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtb_soc_top_tb_soc_top___nba_sequent__TOP__tb_soc_top__2\n"); );
    // Init
    CData/*6:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelf->__PVT__U_riscv_core__DOT__w_csr_read_data 
        = (((((((((0x300U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                              >> 0x14U)) | (0x304U 
                                            == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                >> 0x14U))) 
                 | (0x305U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                               >> 0x14U))) | (0x340U 
                                              == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                  >> 0x14U))) 
               | (0x341U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                             >> 0x14U))) | (0x342U 
                                            == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                >> 0x14U))) 
             | (0x343U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                           >> 0x14U))) | (0x344U == 
                                          (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                           >> 0x14U)))
            ? ((0x300U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                           >> 0x14U)) ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus
                : ((0x304U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                               >> 0x14U)) ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mie
                    : ((0x305U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                   >> 0x14U)) ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec
                        : ((0x340U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                       >> 0x14U)) ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mscratch
                            : ((0x341U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                           >> 0x14U))
                                ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mepc
                                : ((0x342U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                               >> 0x14U))
                                    ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mcause
                                    : ((0x343U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                   >> 0x14U))
                                        ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtval
                                        : vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mip)))))))
            : 0U);
    __Vtableidx1 = (0x7fU & vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata);
    vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type 
        = Vtb_soc_top__ConstPool__TABLE_hc98fd255_0
        [__Vtableidx1];
    vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode 
        = (0x7fU & vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata);
    vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3 
        = (7U & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                 >> 0xcU));
    vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7 
        = (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
           >> 0x19U);
    vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_auipc = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_mret = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_csr_valid = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_csr_zimm = 0U;
    if ((3U != (3U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode)))) {
        vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
    } else {
        vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 0U;
        if ((0x40U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            if ((0x20U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                if ((0x10U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    if ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    } else if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    } else {
                        vlSelf->__PVT__U_riscv_core__DOT__w_csr_valid = 1U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                        if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                            if ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                                if ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                                    vlSelf->__PVT__U_riscv_core__DOT__w_csr_op = 3U;
                                    vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm = 1U;
                                    vlSelf->__PVT__U_riscv_core__DOT__w_csr_zimm 
                                        = (0x1fU & 
                                           (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                            >> 0xfU));
                                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                                } else {
                                    vlSelf->__PVT__U_riscv_core__DOT__w_csr_op = 2U;
                                    vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm = 1U;
                                    vlSelf->__PVT__U_riscv_core__DOT__w_csr_zimm 
                                        = (0x1fU & 
                                           (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                            >> 0xfU));
                                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                                }
                            } else if ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                                vlSelf->__PVT__U_riscv_core__DOT__w_csr_op = 1U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm = 1U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_csr_zimm 
                                    = (0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                >> 0xfU));
                                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                            } else {
                                vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_csr_valid = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                            }
                        } else if ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                            if ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                                vlSelf->__PVT__U_riscv_core__DOT__w_csr_op 
                                    = vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                                vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                            } else {
                                vlSelf->__PVT__U_riscv_core__DOT__w_csr_op 
                                    = vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                                vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                            }
                        } else if ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                            vlSelf->__PVT__U_riscv_core__DOT__w_csr_op 
                                = vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3;
                            vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm = 0U;
                            vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                        } else {
                            vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 0U;
                            vlSelf->__PVT__U_riscv_core__DOT__w_csr_valid = 0U;
                            vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                            if ((0U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                        >> 0x14U))) {
                                vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 1U;
                            } else if ((1U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                               >> 0x14U))) {
                                vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 1U;
                            } else if ((0x18U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                  >> 0x14U))) {
                                vlSelf->__PVT__U_riscv_core__DOT__w_mret = 1U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 0U;
                            } else {
                                vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_mret = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                                vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                            }
                        }
                    }
                } else if ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_branch = 1U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0x10U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jal = 1U;
                    } else {
                        vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    }
                } else if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    if ((0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 1U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 1U;
                    } else {
                        vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    }
                } else {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_branch = 1U;
                    if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op 
                            = ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                                ? ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                                    ? 0xfU : 0xeU) : 
                               ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                                 ? 0xdU : 0xcU));
                    } else if ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    } else {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op 
                            = ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                                ? 0xbU : 0xaU);
                    }
                }
            } else {
                vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
            }
        } else if ((0x20U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            if ((0x10U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                if ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                } else if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 1U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0x12U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                } else {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                    if (((0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                         & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                    } else if (((0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0x20U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 1U;
                    } else if (((4U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 2U;
                    } else if (((6U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 3U;
                    } else if (((7U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 4U;
                    } else if (((1U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 5U;
                    } else if (((5U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 6U;
                    } else if (((5U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0x20U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 7U;
                    } else if (((2U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 8U;
                    } else if (((3U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                                & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 9U;
                    } else {
                        vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                        vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                    }
                }
            } else if ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
            } else if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
            } else {
                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 1U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 1U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                if ((0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable = 1U;
                } else if ((1U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable = 3U;
                } else if ((2U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable = 0xfU;
                } else {
                    vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                }
            }
        } else if ((0x10U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            if ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
            } else if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 1U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_auipc = 1U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
            } else {
                vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
                vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 1U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                if ((0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                } else if ((4U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 2U;
                } else if ((6U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 3U;
                } else if ((7U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 4U;
                } else if (((1U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                            & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 5U;
                } else if (((5U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                            & (0U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 6U;
                } else if (((5U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3)) 
                            & (0x20U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct7)))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 7U;
                } else if ((2U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 8U;
                } else if ((3U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 9U;
                } else {
                    vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                }
            }
        } else if ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
        } else if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__opcode))) {
            vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_ecall = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_ebreak = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
        } else {
            vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 1U;
            vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 1U;
            vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 1U;
            vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 1U;
            if ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                if ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                } else {
                    vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable 
                        = ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                            ? 0x13U : 0x11U);
                }
            } else if ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                if ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))) {
                    vlSelf->__PVT__U_riscv_core__DOT__w_branch = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_rd = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_to_reg = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_op = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_mem_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_alu_src = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_reg_wr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jal = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_jalr = 0U;
                    vlSelf->__PVT__U_riscv_core__DOT__w_invalid_instr = 1U;
                } else {
                    vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable = 0xfU;
                }
            } else {
                vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable 
                    = ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_decoder__DOT__funct3))
                        ? 3U : 1U);
            }
        }
    }
    vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen 
        = ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
            ? ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                ? 0U : ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                         ? (0xfffff000U & vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata)
                         : (((- (IData)((vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                         >> 0x1fU))) 
                             << 0x15U) | ((0x100000U 
                                           & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                              >> 0xbU)) 
                                          | ((0xff000U 
                                              & vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata) 
                                             | ((0x800U 
                                                 & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                    >> 9U)) 
                                                | (0x7feU 
                                                   & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                      >> 0x14U))))))))
            : ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                ? ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                    ? (((- (IData)((vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                    >> 0x1fU))) << 0xdU) 
                       | ((0x1000U & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                      >> 0x13U)) | 
                          ((0x800U & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                      << 4U)) | ((0x7e0U 
                                                  & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                     >> 0x14U)) 
                                                 | (0x1eU 
                                                    & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                       >> 7U))))))
                    : (((- (IData)((vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                    >> 0x1fU))) << 0xcU) 
                       | ((0xfe0U & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                     >> 0x14U)) | (0x1fU 
                                                   & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                      >> 7U)))))
                : ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_type))
                    ? (((- (IData)((vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                    >> 0x1fU))) << 0xcU) 
                       | (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                          >> 0x14U)) : 0U)));
}

VL_INLINE_OPT void Vtb_soc_top_tb_soc_top___nba_comb__TOP__tb_soc_top__0(Vtb_soc_top_tb_soc_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtb_soc_top_tb_soc_top___nba_comb__TOP__tb_soc_top__0\n"); );
    // Body
    vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2 = 
        ((0U != (0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                          >> 0x14U))) ? vlSelf->__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM
         [(0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                    >> 0x14U))] : 0U);
    vlSelf->__PVT__U_riscv_core__DOT__w_rd_data1 = 
        ((0U != (0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                          >> 0xfU))) ? vlSelf->__PVT__U_riscv_core__DOT__U_reg_file__DOT__REG_MEM
         [(0x1fU & (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                    >> 0xfU))] : 0U);
    vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out = 
        ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_src)
          ? vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen
          : vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2);
    vlSelf->U_riscv_core__DOT____Vcellinp__U_csr_controller__csr_src 
        = ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_csr_src_rs1_or_zimm)
            ? vlSelf->__PVT__U_riscv_core__DOT__w_csr_zimm
            : vlSelf->__PVT__U_riscv_core__DOT__w_rd_data1);
    vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
        = ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_auipc)
            ? vlSelf->__PVT__U_riscv_core__DOT__w_pc_out
            : vlSelf->__PVT__U_riscv_core__DOT__w_rd_data1);
    if (vlSelf->__PVT__U_riscv_core__DOT__w_csr_valid) {
        vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__old 
            = ((0x300U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                           >> 0x14U)) ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus
                : ((0x304U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                               >> 0x14U)) ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mie
                    : ((0x344U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                   >> 0x14U)) ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mip
                        : ((0x305U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                       >> 0x14U)) ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec
                            : ((0x341U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                           >> 0x14U))
                                ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mepc
                                : ((0x342U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                               >> 0x14U))
                                    ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mcause
                                    : ((0x343U == (vlSymsp->TOP__tb_soc_top__instr_bus.__PVT__rdata 
                                                   >> 0x14U))
                                        ? vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtval
                                        : 0U)))))));
        vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__newval 
            = ((1U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_csr_op))
                ? vlSelf->U_riscv_core__DOT____Vcellinp__U_csr_controller__csr_src
                : ((2U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_csr_op))
                    ? (vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__old 
                       | vlSelf->U_riscv_core__DOT____Vcellinp__U_csr_controller__csr_src)
                    : ((3U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_csr_op))
                        ? (vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__old 
                           & (~ vlSelf->U_riscv_core__DOT____Vcellinp__U_csr_controller__csr_src))
                        : vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__old)));
    }
    vlSelf->__PVT__U_riscv_core__DOT__w_alu_result 
        = ((0x10U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
            ? ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                ? 0U : ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                         ? 0U : ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                  ? ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                      ? 0U : vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)
                                  : 0U))) : ((8U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                              ? ((4U 
                                                  & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                  ? 0U
                                                  : 
                                                 ((2U 
                                                   & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                   ? 0U
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   ((vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                     < vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)
                                                     ? 1U
                                                     : 0U)
                                                    : 
                                                   (VL_LTS_III(32, vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)
                                                     ? 1U
                                                     : 0U))))
                                              : ((4U 
                                                  & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                  ? 
                                                 ((2U 
                                                   & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   VL_SHIFTRS_III(32,32,5, vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1, 
                                                                  (0x1fU 
                                                                   & vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out))
                                                    : 
                                                   (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    >> 
                                                    (0x1fU 
                                                     & vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    << 
                                                    (0x1fU 
                                                     & vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out))
                                                    : 
                                                   (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    & vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)))
                                                  : 
                                                 ((2U 
                                                   & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    | vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)
                                                    : 
                                                   (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    ^ vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                                    ? 
                                                   (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    - vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)
                                                    : 
                                                   (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                    + vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out))))));
    if ((1U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable))) {
        vlSelf->__PVT__U_riscv_core__DOT__w_data_bus_wdata 
            = ((vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2 
                << 0x18U) | ((0xff0000U & (vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2 
                                           << 0x10U)) 
                             | ((0xff00U & (vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2 
                                            << 8U)) 
                                | (0xffU & vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2))));
        vlSelf->__PVT__U_riscv_core__DOT__w_data_bus_byte_enable 
            = ((2U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)
                ? ((1U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)
                    ? 8U : 4U) : ((1U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)
                                   ? 2U : 1U));
    } else if ((3U == (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_byte_enable))) {
        vlSelf->__PVT__U_riscv_core__DOT__w_data_bus_wdata 
            = ((vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2 
                << 0x10U) | (0xffffU & vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2));
        if ((2U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)) {
            if ((2U & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)) {
                vlSelf->__PVT__U_riscv_core__DOT__w_data_bus_byte_enable = 0xcU;
            }
        } else {
            vlSelf->__PVT__U_riscv_core__DOT__w_data_bus_byte_enable = 3U;
        }
    } else {
        vlSelf->__PVT__U_riscv_core__DOT__w_data_bus_wdata 
            = vlSelf->__PVT__U_riscv_core__DOT__w_rd_data2;
        vlSelf->__PVT__U_riscv_core__DOT__w_data_bus_byte_enable = 0xfU;
    }
    vlSelf->__PVT__U_riscv_core__DOT__w_mux_inst3_sel 
        = ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_branch) 
           & ((0x10U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
               ? ((1U & (~ ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op) 
                            >> 3U))) && ((1U & (~ ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op) 
                                                   >> 2U))) 
                                         && ((1U & 
                                              (~ ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op) 
                                                  >> 1U))) 
                                             && (1U 
                                                 & (~ (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))))))
               : ((1U & ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op) 
                         >> 3U)) && ((4U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                      ? ((2U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                          ? ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                              ? (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                 >= vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)
                                              : (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                 < vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out))
                                          : ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                              ? VL_GTES_III(32, vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)
                                              : VL_LTS_III(32, vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1, vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)))
                                      : ((1U & ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op) 
                                                >> 1U)) 
                                         && ((1U & (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_alu_op))
                                              ? (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                 != vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)
                                              : (vlSelf->U_riscv_core__DOT____Vcellinp__U_alu__inp1 
                                                 == vlSelf->__PVT__U_riscv_core__DOT__w_mux1_out)))))));
    vlSelf->__PVT__U_riscv_core__DOT__w_pc_next_int2 
        = ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_jalr)
            ? (0xfffffffeU & vlSelf->__PVT__U_riscv_core__DOT__w_alu_result)
            : ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_mux_inst3_sel)
                ? (vlSelf->__PVT__U_riscv_core__DOT__w_pc_out 
                   + vlSelf->__PVT__U_riscv_core__DOT__U_imm_gen__DOT__imm_gen)
                : ((IData)(4U) + vlSelf->__PVT__U_riscv_core__DOT__w_pc_out)));
    vlSelf->__PVT__U_riscv_core__DOT__take_exc = ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_ecall) 
                                                  | ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_ebreak) 
                                                     | ((0U 
                                                         != 
                                                         (3U 
                                                          & vlSelf->__PVT__U_riscv_core__DOT__w_pc_next_int2)) 
                                                        & ((IData)(vlSelf->__PVT__U_riscv_core__DOT__w_jalr) 
                                                           | (IData)(vlSelf->__PVT__U_riscv_core__DOT__w_mux_inst3_sel)))));
    vlSelf->__PVT__U_riscv_core__DOT__take_irq = ((~ (IData)(vlSelf->__PVT__U_riscv_core__DOT__take_exc)) 
                                                  & (0U 
                                                     != vlSelf->__PVT__U_riscv_core__DOT__U_interrupt_controller__DOT__highest_id));
    vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mie = 0U;
    vlSelf->U_riscv_core__DOT____Vcellinp__U_csr_controller__take_trap 
        = ((IData)(vlSelf->__PVT__U_riscv_core__DOT__take_exc) 
           | (IData)(vlSelf->__PVT__U_riscv_core__DOT__take_irq));
    vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mpie = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_trap_mepc = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_mstatus_after_mret_mpie = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_mstatus_after_mret_mie = 0U;
    if ((1U & (~ (IData)(vlSelf->__PVT__U_riscv_core__DOT__take_exc)))) {
        if ((1U & (~ (IData)(vlSelf->__PVT__U_riscv_core__DOT__take_irq)))) {
            if (vlSelf->__PVT__U_riscv_core__DOT__w_mret) {
                vlSelf->__PVT__U_riscv_core__DOT__w_mstatus_after_mret_mpie = 1U;
                vlSelf->__PVT__U_riscv_core__DOT__w_mstatus_after_mret_mie 
                    = (1U & (vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                             >> 7U));
            }
        }
    }
    vlSelf->__PVT__U_riscv_core__DOT__w_trap_mtval = 0U;
    vlSelf->__PVT__U_riscv_core__DOT__w_pc_next = vlSelf->__PVT__U_riscv_core__DOT__w_pc_next_int2;
    vlSelf->__PVT__U_riscv_core__DOT__w_trap_mcause = 0U;
    if (vlSelf->__PVT__U_riscv_core__DOT__take_exc) {
        vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mie = 0U;
        vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mpie 
            = (1U & (vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                     >> 3U));
        vlSelf->__PVT__U_riscv_core__DOT__w_trap_mepc 
            = vlSelf->__PVT__U_riscv_core__DOT__w_pc_out;
        if (vlSelf->__PVT__U_riscv_core__DOT__w_ecall) {
            vlSelf->__PVT__U_riscv_core__DOT__w_trap_mtval = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_trap_mcause = 0xbU;
        } else if (vlSelf->__PVT__U_riscv_core__DOT__w_ebreak) {
            vlSelf->__PVT__U_riscv_core__DOT__w_trap_mtval = 0U;
            vlSelf->__PVT__U_riscv_core__DOT__w_trap_mcause = 3U;
        } else {
            vlSelf->__PVT__U_riscv_core__DOT__w_trap_mtval 
                = vlSelf->__PVT__U_riscv_core__DOT__w_pc_next_int2;
            vlSelf->__PVT__U_riscv_core__DOT__w_trap_mcause = 0U;
        }
        vlSelf->__PVT__U_riscv_core__DOT__w_pc_next 
            = (0xfffffffcU & vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec);
    } else if (vlSelf->__PVT__U_riscv_core__DOT__take_irq) {
        vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mie = 0U;
        vlSelf->__PVT__U_riscv_core__DOT__w_trap_mstatus_mpie 
            = (1U & (vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mstatus 
                     >> 3U));
        vlSelf->__PVT__U_riscv_core__DOT__w_trap_mepc 
            = vlSelf->__PVT__U_riscv_core__DOT__w_pc_out;
        vlSelf->__PVT__U_riscv_core__DOT__w_trap_mtval = 0U;
        vlSelf->__PVT__U_riscv_core__DOT__w_trap_mcause 
            = (0x80000000U | (0x7fffffffU & vlSelf->__PVT__U_riscv_core__DOT__U_interrupt_controller__DOT__highest_id));
        vlSelf->__PVT__U_riscv_core__DOT__w_pc_next 
            = ((1U == (3U & vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec))
                ? ((0xfffffffcU & vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec) 
                   + VL_SHIFTL_III(32,32,32, vlSelf->__PVT__U_riscv_core__DOT__w_trap_mcause, 2U))
                : (0xfffffffcU & vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mtvec));
    } else if (vlSelf->__PVT__U_riscv_core__DOT__w_mret) {
        vlSelf->__PVT__U_riscv_core__DOT__w_pc_next 
            = vlSelf->__PVT__U_riscv_core__DOT__U_csr_controller__DOT__mepc;
    }
}
