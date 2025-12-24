`timescale 1ns/1ps

module tb_soc_top;

    // -----------------------
    // Clock + Reset
    // -----------------------
    logic clk   = 0;
    logic reset = 1;
    logic en = 0;
    logic [7:0] irq = 8'b0;

    always #5 clk = ~clk;   // 100MHz

    initial begin
        // hold reset for some cycles
        repeat (10) @(posedge clk);
        reset = 0;
        repeat (1) @(posedge clk);
        en = 1;
    end

    // -----------------------
    // Instantiate CPU core 
    // -----------------------

    memory_bus_if instr_bus();
    memory_bus_if data_bus();

    riscv_core U_riscv_core(
         .clk       (clk)
        ,.rst       (reset)
        ,.en        (en)
        ,.instr_bus (instr_bus)
        ,.data_bus  (data_bus)
        ,.external_irq_lines (irq)
    );

    // ----------------------------------------------
    // Instantiate Instruction Memory 
    // ----------------------------------------------
    instr_mem #(
        .ROM_SIZE(524288)
    ) U_instr_mem(
         .bus    (instr_bus)
    );

    // ----------------------------------------------
    // Instantiate  Data Memory 
    // ----------------------------------------------
    data_mem #(
        .MEM_SIZE(524288)
    ) U_data_mem(
         .clk   (clk)
        ,.bus   (data_bus)
    );

endmodule
