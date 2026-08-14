module variable_dmem #(
    parameter DEPTH = 256,
    parameter READ_LATENCY = 1,
    parameter bit RANDOM_LATENCY = 1'b0,
    parameter int MIN_LATENCY = 1,
    parameter int MAX_LATENCY = 5
)(
    input logic clk,
    input logic rst,

    input  logic        req_valid,
    input  logic        req_write,
    input  logic [31:0] req_addr,
    input  logic [31:0] req_wdata,
    input  logic [3:0]  req_wstrb,

    output logic        resp_valid,
    output logic [31:0] resp_rdata
);  
    localparam int ADDR_WIDTH = $clog2(DEPTH);

    logic [31:0] memory [0:DEPTH-1];

    logic        pending;
    logic [31:0] pending_addr;

    integer countdown;

    logic [ADDR_WIDTH-1:0] word_addr;

    always_ff @(posedge clk) begin
        if (rst) begin
            pending      <= 1'b0;
            pending_addr <= 32'd0;
            countdown    <= 0;
            resp_valid   <= 1'b0;
            resp_rdata   <= 32'd0;
        end
        else begin
            // Response is only asserted for one cycle.
            resp_valid <= 1'b0;

            // Accept a request when there isn't already
            // a pending read.
            if (req_valid && !req_write && !pending) begin
                pending      <= 1'b1;
                pending_addr <= req_addr;
                if (RANDOM_LATENCY)
                    countdown <= $urandom_range(MAX_LATENCY, MIN_LATENCY);
                else
                    countdown <= READ_LATENCY;
            end

            // Stores happen immediately.
            if (req_valid && req_write) begin
                word_addr = req_addr[ADDR_WIDTH+1:2];

                if (req_wstrb[0])
                    memory[word_addr][7:0] <= req_wdata[7:0];

                if (req_wstrb[1])
                    memory[word_addr][15:8] <= req_wdata[15:8];

                if (req_wstrb[2])
                    memory[word_addr][23:16] <= req_wdata[23:16];

                if (req_wstrb[3])
                    memory[word_addr][31:24] <= req_wdata[31:24];
            end

            // Wait for the requested number of cycles.
            if (pending) begin
                if (countdown <= 1) begin
                    resp_valid <= 1'b1;
                    resp_rdata <= memory[pending_addr[ADDR_WIDTH+1:2]];

                    pending   <= 1'b0;
                    countdown <= 0;
                end
                else begin
                    countdown <= countdown - 1;
                end
            end
        end
    end
endmodule