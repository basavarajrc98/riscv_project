module alu(inp1, inp2, alu_ctrl, result, zero);

    input   [31:0] inp1;
    input   [31:0] inp2;
    input   [ 4:0] alu_ctrl;
    output  logic [31:0] result;
    output  logic [ 0:0] zero;

import alu_opcode_pkg::*;

always_comb begin
    case(alu_ctrl)
        ADD: result = inp1 + inp2;
        SUB: result = inp1 - inp2;
        XOR: result = inp1 ^ inp2;
        OR : result = inp1 | inp2;
        AND: result = inp1 & inp2;
        SLL: result = inp1 << inp2[4:0];           // Since 32-bit RISC-V, shifting more than 32 is meaningless
        SRL: result = inp1 >> inp2[4:0];
        SRA: result = $signed(inp1) >>> inp2[4:0];
        SLT: result = ($signed(inp1) < $signed(inp2))?32'h1:32'h0; // For 32bit inputs, 31st bit is signed, 30:0 is magnitude
        SLTU: result = (inp1 < inp2)? 32'h1: 32'h0;                  // All 32bits correspond to magnitude
        LUI: result = inp2;
        default: result = 0;
    endcase
end

always_comb begin
    case(alu_ctrl)
        BEQ: zero = (inp1 == inp2);
        BNE: zero = (inp1 != inp2);
        BLT: zero = ($signed(inp1) < $signed(inp2));
        BGE: zero = ($signed(inp1) >= $signed(inp2));
        BLTU: zero = (inp1 < inp2);
        BGEU: zero = (inp1 >= inp2);
        JAL: zero = 1'b1;
        default: zero = 0;
    endcase
end


endmodule
