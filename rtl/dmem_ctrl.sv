// Fixed-latency adapter between cache line transactions and byte-addressed dmem.
// A request is accepted exactly once when resp_ready is asserted.
module dmem_ctrl #(
    parameter int BYTES = 16384,
    parameter int LATENCY = 0
) (
    input logic clk, rst_n,
    input logic req_valid, req_we,
    input logic [31:0] req_addr, req_wdata,
    input logic [1:0] req_size,
    input logic req_unsigned,
    output logic [31:0] resp_rdata,
    output logic resp_ready,
    output logic perf_rd, perf_wr
);
    logic [31:0] raw_rdata;
    logic [31:0] addr_q, wdata_q;
    logic [1:0] size_q;
    logic unsigned_q, we_q;
    logic active;
    integer count;

    dmem #(.BYTES(BYTES)) dmem_inst (
        .clk(clk), .addr(addr_q), .wdata(wdata_q), .we(active && we_q && resp_ready),
        .size(size_q), .is_unsigned(unsigned_q), .rdata(raw_rdata)
    );

    assign resp_rdata = raw_rdata;
    assign resp_ready = req_valid && active && (count == 0);
    assign perf_rd = req_valid && resp_ready && !req_we;
    assign perf_wr = req_valid && resp_ready && req_we;

    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            active <= 1'b0;
            count <= 0;
            addr_q <= 0; wdata_q <= 0; size_q <= 2'b10;
            unsigned_q <= 1'b1; we_q <= 1'b0;
        end else begin
            if (!active && req_valid) begin
                active <= 1'b1;
                count <= (LATENCY > 0) ? LATENCY : 0;
                addr_q <= req_addr; wdata_q <= req_wdata;
                size_q <= req_size; unsigned_q <= req_unsigned; we_q <= req_we;
            end else if (active) begin
                if (count > 0) count <= count - 1;
                else if (req_valid) active <= 1'b0;
            end
        end
    end
endmodule
