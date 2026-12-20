module imem #(
    parameter int DEPTH = 256
)(
    input  logic [31:0] addr,
    output logic [31:0] rdata
);

    logic [31:0] memory [0:DEPTH-1];

    always_comb begin
        rdata = memory[addr[31:2]];
    end

    initial begin
        for (int i = 0; i < DEPTH; i++)
            memory[i] = 32'h00000013; // NOP

        memory[0] = 32'h06400113; // addi x2, x0, 100
        memory[1] = 32'h00500213; // addi x4, x0, 5
        memory[2] = 32'h00412023; // sw   x4, 0(x2)
        memory[3] = 32'h00012083; // lw   x1, 0(x2)
        memory[4] = 32'h001081B3; // add  x3, x1, x1
    end

endmodule