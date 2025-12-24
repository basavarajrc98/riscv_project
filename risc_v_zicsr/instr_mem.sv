module instr_mem #(parameter ROM_SIZE = 1024) (
    memory_bus_if.slave bus
);


    logic [31:0] ROM[0:ROM_SIZE- 1] /* verilator public */;   // 1024 * 32-bits = 4KB
    logic [31:0] word_addr;
    logic addr_valid;

    initial begin
        string filename;
        if($value$plusargs("imem=%s",filename)) begin
            $display("IMEM: loading %s",filename);
            $readmemh(filename, ROM);
        end
        else begin
            $display("IMEM: no +imem provided");
        end
    end

    // bus.addr = 0x0 -> ROM[0]
    // bus.addr = 0x1 -> ROM[0]
    // bus.addr = 0x2 -> ROM[0]
    // bus.addr = 0x3 -> ROM[0]
    // bus.addr = 0x4 -> ROM[1]
    assign word_addr = (bus.addr - 32'h80000000 )>>2;
    assign addr_valid = (word_addr <= ROM_SIZE-1);
    
    //assign rd_data = addr_valid? ROM[word_addr]: 32'h0;
    assign bus.rdata = addr_valid? ROM[word_addr]: 32'h0;

    task dump_signature(input string filename);
        $writememh(filename, ROM);
    endtask

endmodule
