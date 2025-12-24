module interrupt_controller #(
    parameter NUM_IRQ = 8
)(
     input logic clk
    ,input logic rst

    // External interrupt lines from peripherals
    ,input logic [NUM_IRQ-1:0] irq_sources

    // From CSR
    ,input logic global_mie     // mstatus.MIE
    ,input logic ext_irq_enable // mie.MEIE

    // To CSR
    ,output logic irq_meip       // sets mip.MEIP

    // To core
    ,output logic irq_valid     // core should take the interrupt
    ,output logic [31:0] irq_id // cause ID
);

    // Pending detection

    logic irq_any;
    assign irq_any = |irq_sources;

    // Priority Encoder
    integer i;
    logic [31:0] highest_id;

    always_comb begin
        highest_id = 32'd0;
        for (i = NUM_IRQ-1; i>=0; i--) begin
            if(irq_sources[i])
                highest_id = i;     // fixed priority
        end
    end

    assign irq_meip = irq_any; // MIP.MEIP = 1
    assign irq_id   = highest_id;

    // CPU takes interrupt only if:
    // -global MIE = 1
    // -MIE.MEIE = 1
    // -some external interrupt pending
    assign irq_valid = global_mie && ext_irq_enable && irq_any;

endmodule
