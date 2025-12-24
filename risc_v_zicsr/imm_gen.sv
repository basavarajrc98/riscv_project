module imm_gen(
     input [31:0] instr
    ,output [31:0] imm_gen_o
);
    localparam IMM_I = 3'd1;
    localparam IMM_S = 3'd2;
    localparam IMM_B = 3'd3;
    localparam IMM_J = 3'd4;
    localparam IMM_U = 3'd5;

    logic [6:0] opcode;
    logic [2:0] funct3;
    logic [2:0] imm_type;
    logic [31:0] imm_gen;

    assign opcode = instr[6:0];
    assign funct3 = instr[14:12];

    always_comb begin
        case(opcode)
            7'b0010011: imm_type = IMM_I; // Arithmetic Immediate
            7'b0000011: imm_type = IMM_I; // Load
            7'b1100111: imm_type = IMM_I; // JALR
            7'b1110011: imm_type = IMM_I; // ecall, ebreak
            7'b0100011: imm_type = IMM_S; // Store
            7'b1100011: imm_type = IMM_B; // Branch
            7'b1101111: imm_type = IMM_J; // JAL
            7'b0110111: imm_type = IMM_U; // LUI
            7'b0010111: imm_type = IMM_U; // AUIPC
            default: imm_type = 3'd0;
        endcase
    end

    always_comb begin
        case(imm_type)
            IMM_I: imm_gen = {{20{instr[31]}}, instr[31:20]};
            IMM_S: imm_gen = {{20{instr[31]}}, instr[31:25], instr[11:7]};
            IMM_B: imm_gen = {{19{instr[31]}}, instr[31], instr[7], instr[30:25], instr[11:8], 1'b0};
            IMM_J: imm_gen = {{11{instr[31]}}, instr[31], instr[19:12], instr[20], instr[30:21], 1'b0};
            IMM_U: imm_gen = {instr[31:12], 12'b0};
            default: imm_gen = 32'b0;
        endcase
    end

    assign imm_gen_o = imm_gen;
endmodule
