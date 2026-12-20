module rv32_top (
    input  logic clk,
    input  logic rst,

    output logic [3:0] led
);

    logic [31:0] imem_addr;
    logic [31:0] imem_rdata;

    logic        req_valid;
    logic        req_write;
    logic [31:0] req_addr;
    logic [31:0] req_wdata;
    logic [3:0]  req_wstrb;

    logic        resp_valid;
    logic [31:0] resp_rdata;
    
    logic [31:0] cpu_pc;
    
    logic        dbg_reg_write;
    logic [4:0]  dbg_rd;
    logic [31:0] dbg_write_data;

    logic [31:0] debug_x3;
    
    always_ff @(posedge clk) begin
        if (rst) begin
            debug_x3 <= 32'd0;
        end
        else if (dbg_reg_write && dbg_rd == 5'd3) begin
            debug_x3 <= dbg_write_data;
        end
    end

    rv32_core cpu (
        .clk(clk),
        .rst(rst),

        .imem_addr(imem_addr),
        .imem_rdata(imem_rdata),

        .req_valid(req_valid),
        .req_write(req_write),
        .req_addr(req_addr),
        .req_wdata(req_wdata),
        .req_wstrb(req_wstrb),

        .resp_valid(resp_valid),
        .resp_rdata(resp_rdata),

        // Debug outputs can remain unconnected for now.
        .dbg_pc(cpu_pc),
        .dbg_instr(),
        .dbg_reg_write(dbg_reg_write),
        .dbg_rd(dbg_rd),
        .dbg_write_data(dbg_write_data),
        .dbg_stall(),
        .dbg_branch(),
        .dbg_take_branch(),
        .dbg_branch_rs1(),
        .dbg_branch_rs2(),
        .dbg_redirect(),
        .dbg_redirect_pc()
    );

    imem #(
        .DEPTH(256)
    ) instruction_memory (
        .addr(imem_addr),
        .rdata(imem_rdata)
    );

    simple_dmem #(
        .DEPTH(256)
    ) data_memory (
        .clk(clk),
        .rst(rst),

        .req_valid(req_valid),
        .req_write(req_write),
        .req_addr(req_addr),
        .req_wdata(req_wdata),
        .req_wstrb(req_wstrb),

        .resp_valid(resp_valid),
        .resp_rdata(resp_rdata)
    );
    // Temporary
    //assign led = dbg_rd[3:0];
    logic [4:0]  debug_rd;
    logic [31:0] debug_value;
    
    always_ff @(posedge clk) begin
        if (rst) begin
            debug_rd    <= 5'd0;
            debug_value <= 32'd0;
        end
        else if (dbg_reg_write) begin
            debug_rd    <= dbg_rd;
            debug_value <= dbg_write_data;
        end
    end
    
    assign led = debug_rd[3:0];

endmodule