package alu_opcode_pkg;
localparam OP_WIDTH = 5;

localparam ADD  = 5'b00000;
localparam SUB  = 5'b00001;

localparam XOR  = 5'b00010;
localparam OR   = 5'b00011;
localparam AND  = 5'b00100;

// shifts
localparam SLL  = 5'b00101;
localparam SRL  = 5'b00110;
localparam SRA  = 5'b00111;
localparam SLT  = 5'b01000;
localparam SLTU = 5'b01001;

// Branch
localparam BEQ  = 5'b01010;
localparam BNE  = 5'b01011;
localparam BLT  = 5'b01100;
localparam BGE  = 5'b01101;
localparam BLTU = 5'b01110;
localparam BGEU = 5'b01111;

// Others
localparam  JAL     = 5'b10000;
localparam  JALR    = 5'b10001;
localparam  LUI     = 5'b10010;
localparam  AUIPC   = 5'b10011;
endpackage
