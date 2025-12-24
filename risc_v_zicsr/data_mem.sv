module data_mem #(parameter MEM_SIZE=1024)
(
     input logic clk
    ,memory_bus_if.slave bus
);

    // localparam DMEM_BASE = 32'h8040_0000;
    // localparam TOHOST_ADDR = 32'h805F_FFFC;

    // localparam SIG_BEGIN_ADDR = 32'h805F_F000;
    // localparam SIG_END_ADDR = 32'h805F_FFF8;

    // Runtime configuration
    logic [31:0] dmem_base;
    logic [31:0] tohost_addr;
    logic [31:0] sig_begin_addr;
    logic [31:0] sig_end_addr;

    string sig_filename = "dut.signature";

    localparam [31:0] DMEM_BASE_DEFAULT = 32'h8040_0000;

    initial begin
        dmem_base = DMEM_BASE_DEFAULT;

        if(!$value$plusargs("tohost=%h", tohost_addr)) begin
            $display("ERROR: +tohost not provided");
        end
        if(!$value$plusargs("sig_begin=%h", sig_begin_addr)) begin
            $display("ERROR: +sig_begin not provided");
        end
        if(!$value$plusargs("sig_end=%h", sig_end_addr)) begin
            $display("ERROR: +sig_end not provided");
        end

        void'($value$plusargs("sig=%s", sig_filename));

        $display("[DMEM] base       = %08x", dmem_base);
        $display("[DMEM] tohost     = %08x", tohost_addr);
        $display("[DMEM] sig_begin  = %08x", sig_begin_addr);
        $display("[DMEM] sig_end    = %08x", sig_end_addr);
        $display("[DMEM] sig_file   = %08x", sig_filename);
   end
    // Memory
    logic [31:0] RAM[0:MEM_SIZE-1] /* verilator public */;

    // Word index inside RAM
    logic [31:0] word_addr = (bus.addr - DMEM_BASE_DEFAULT) >> 2;
    

    // Signature file handling
    //read +sig=<file> from verilator args
    // string sig_filename = "signature.hex";

    // initial begin
    //     if($value$plusargs("sig=%s", sig_filename)) begin
    //         $display("Signature file = %s", sig_filename);
    //     end
    // end

    // readmemh for loading testfile
    string mem_filename;
    initial begin
        if ($value$plusargs("dmem=%s", mem_filename)) begin
            $display("Loading Data Memory from %s", mem_filename);
            $readmemh(mem_filename,RAM);
        end
    end

    assign bus.ready = 1'b1;    // Always ready (single cycle)

    // READ

    //assign bus.rdata = RAM[bus.addr >> 2];
    assign bus.rdata = RAM[word_addr];

    // WRITE
    always_ff@(posedge clk) begin
        if(bus.valid && bus.we) begin
            $display("STORE %08x <= %08x", bus.addr, bus.wdata);
            if (bus.addr == tohost_addr && bus.wdata != 32'h0) begin
                $display("[DMEM] TOHOST write @%0t value=%08x", $time,bus.wdata);
                dump_signature(sig_filename);
                $finish;
            end
            else begin
                if (bus.be[0]) RAM[word_addr][07:00]  <= bus.wdata[07:00];
                if (bus.be[1]) RAM[word_addr][15:08]  <= bus.wdata[15:08];
                if (bus.be[2]) RAM[word_addr][23:16]  <= bus.wdata[23:16];
                if (bus.be[3]) RAM[word_addr][31:24]  <= bus.wdata[31:24];
            end
        end
    end

    // dump signature
    task dump_signature(input string filename);
        integer f;
        int start_idx, end_idx;
        
        start_idx   = (sig_begin_addr - DMEM_BASE_DEFAULT) >> 2;
        end_idx     = (sig_end_addr - DMEM_BASE_DEFAULT) >> 2;

        f = $fopen(filename, "w");
        for (int i = start_idx; i < end_idx; i++) begin
            $fdisplay(f, "%08x", RAM[i]);
        end
        $fclose(f);

        $display("Signature dumped to %s", filename);
    endtask


endmodule
