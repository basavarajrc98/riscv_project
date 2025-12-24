module csr_controller(
     input logic        clk
    ,input logic        rst

    // CSR Read/Write Interface
    ,input logic        csr_valid       // assert when core intends CSR op
    ,input logic [11:0] csr_addr        // 12-bit CSR address for 4096 registers
    ,input logic [02:0] csr_op          // 0=NONE, 1=CSRRW, 2=CSRRS, 3=CSRRC
    ,input logic [31:0] csr_src         // rs1 or zimm
    ,output logic [31:0] csr_read_data  // read result (old CSR value) 

    // Async Hardware Inputs
    ,input logic irq_meip_external      // from interrupt controller
    
    // Trap Entry Signals
    ,input logic        take_trap       // raise interrupt/exception
    ,input logic [31:0] trap_mepc       // new value for MEPC
    ,input logic [31:0] trap_mcause     // new MCAUSE
    ,input logic [31:0] trap_mtval      // new MTVAL
    ,input logic [00:0] trap_mstatus_mie    // updated MSTATUS mie on trap entry
    ,input logic [00:0] trap_mstatus_mpie   // updated MSTATUS mpie on trap entry
    
    // MRET Signals
    ,input logic is_mret
    ,input logic [0:0] mstatus_after_mret_mie
    ,input logic [0:0] mstatus_after_mret_mpie

    // CSR fields
    ,output logic [31:0] csr_mstatus
    ,output logic [31:0] csr_mie
    ,output logic [31:0] csr_mip
    ,output logic [31:0] csr_mtvec
    ,output logic [31:0] csr_mepc
    ,output logic [31:0] csr_mcause
    ,output logic [31:0] csr_mscratch
    ,output logic [31:0] csr_mtval
);

    localparam MSTATUS  = 12'h300;
    localparam MIE      = 12'h304;
    localparam MTVEC    = 12'h305;
    localparam MSCRATCH = 12'h340;
    localparam MEPC     = 12'h341;
    localparam MCAUSE   = 12'h342;
    localparam MTVAL    = 12'h343;
    localparam MIP      = 12'h344;

    // Registers

    logic [31:0]  mstatus;
    logic [31:0]  mie;
    logic [31:0]  mip;
    logic [31:0]  mtvec;
    logic [31:0]  mepc;
    logic [31:0]  mcause;
    logic [31:0]  mtval;
    logic [31:0]  mscratch;

    // mstatus bitfields
    logic [0:0] msts_mie;   // Bit 3,Global Interrupt Enable
    logic [0:0] msts_mpie;  // Bit 7,Previous Interrupt Enable
    logic [1:0] msts_mpp;   // Bit 12:11,Machine Previous Mode: Only M mode

    logic [31:0] newval;
    logic [31:0] old;

    always_comb begin
        case(csr_addr)
            MSTATUS : csr_read_data = mstatus;
            MIE     : csr_read_data = mie;
            MTVEC   : csr_read_data = mtvec;
            MSCRATCH: csr_read_data = mscratch;
            MEPC    : csr_read_data = mepc;
            MCAUSE  : csr_read_data = mcause;
            MTVAL   : csr_read_data = mtval;
            MIP     : csr_read_data = mip;
            default : csr_read_data = 32'b0;
        endcase
    end

    always_comb begin
        if(csr_valid) begin
            // Read old value asynchronously
            case(csr_addr)
                MSTATUS : old = mstatus;
                MIE     : old = mie;
                MIP     : old = mip;
                MTVEC   : old = mtvec;
                MEPC    : old = mepc;
                MCAUSE  : old = mcause;
                MTVAL   : old = mtval;
                default : old = 32'b0;
            endcase

            // Compute new value based on operation type
            case(csr_op)
                3'b001: newval = csr_src;       // CSRRW
                3'b010: newval = old | csr_src; // CSRRS
                3'b011: newval = old & ~csr_src;// CSRRC
                default: newval = old;    
            endcase
        end

    end

    always_ff@(posedge clk or posedge rst) begin
        if(rst) begin
            // Mask the bits
            mstatus <= {19'b0,2'b11,3'b0,1'b0,3'b0,1'b0,3'b0};
            mie     <= 32'b0;
            //mtvec   <= 32'h0000_0003; // CLIC mode
            mtvec   <= 32'h0000_0000; // Direct mode
            mepc    <= 32'b0;
            mcause  <= 32'h3000_0000;
            mtval   <= 32'b0;
            mscratch<= 32'b0;
            mip     <= 32'b0;
        end
        else begin

            // Hardware Interrupt Pending Bit
            //mip[11] <= irq_meip_external;

            // Trap Entry
            if (take_trap) begin
                //mepc <= {trap_mepc[31:1],1'b0};
                mepc <= trap_mepc & 32'hFFFF_FFFC;  // 4-byte align of PC
                //mcause <= {trap_mcause[31:30],2'b11,trap_mstatus_mpie, 3'b000, trap_mcause[23:16], 4'b0000, trap_mcause[11:0]}; // CLIC mode
                mcause <= {trap_mcause[31:30],2'b00,trap_mstatus_mpie, 3'b000, trap_mcause[23:16], 4'b0000, trap_mcause[11:0]};
                mtval  <= trap_mtval;
                mstatus<= {19'b0,2'b11,3'b0,trap_mstatus_mpie,3'b0,trap_mstatus_mie,3'b0};  
            end

            else if (is_mret) begin
                mstatus <= {19'b0,2'b11,3'b0,mstatus_after_mret_mpie,3'b0,mstatus_after_mret_mie,3'b0};
            end

            else if(csr_valid) begin
                // Write back to CSR register if writable
                // Mask the unsused bits
                case (csr_addr)
                    MSTATUS : mstatus   <= (old & 32'hFFFF_FF77) | (newval & 32'h0000_0088); // {19'b0,2'b11,3'b0,msts_mpie,3'b0,msts_mie,3'b0}
                    MIE     : mie       <= (old & 32'hFFFF_FFFF) | (newval & 32'h0000_0000); // Reserved Hardwired to 0
                    //MTVEC   : mtvec     <= (old & 32'h0000_007F) | (newval & 32'hFFFF_FF80); // 31:7 - Trap handler base-address, 128bytes aligned, 6 - hardwired to 0, 5:2 - rsvd, 1:0 CLIC_mode = 2'b11
                    MTVEC   : mtvec     <= (old & 32'h0000_0003) | (newval & 32'hFFFF_FFFC); // 31:2 - Trap handler base-address, 4bytes aligned, 1:0 CLIC_mode = 2'b11
                    MSCRATCH: mscratch  <= newval;  // All 32 bits are writeable, no need of mask
                    MEPC    : mepc      <= (old & 32'h0000_0003) | (newval & 32'hFFFF_FFFC); // 31:2 MEPC writable, bit0 - wired to 0
                    MCAUSE  : mcause    <= (old & 32'hFFFF_F000) | (newval & 32'h0000_0FFF); // 11:0 excode is only writable by sw
                    MTVAL   : mtval     <= newval;  // All 32bits are writeable
                    MIP     : mip       <= 32'h0000_0000; //All 32bits are wired to 0
                    default: ;// Ignore writes to unimplemented CSRs
                endcase
            end
        end
    end

    assign csr_mstatus  = mstatus;
    assign csr_mie      = mie;
    assign csr_mip      = mip;
    assign csr_mtvec    = mtvec;
    assign csr_mepc     = mepc;
    assign csr_mcause   = mcause;
    assign csr_mtval    = mtval;
    assign csr_mscratch = mscratch;

endmodule
