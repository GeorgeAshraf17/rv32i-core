module dmem_ctrl #(parameter int BYTES = 16384, parameter int LATENCY = 0) (
    input  logic clk, rst_n,
    input  logic req_valid, req_we,
    input  logic [31:0] req_addr, req_wdata,
    input  logic [1:0]  req_size,
    input  logic        req_unsigned,
    output logic [31:0] resp_rdata,
    output logic        resp_ready,
    output logic        perf_rd, perf_wr
);
  localparam int CNT_W = (LATENCY <= 1) ? 1 : $clog2(LATENCY + 1);
  logic [CNT_W-1:0] wait_q;
  if (LATENCY == 0) begin : g_ideal
    assign resp_ready = req_valid;
    assign wait_q     = '0;
  end else begin : g_slow
    assign resp_ready = req_valid && (wait_q == CNT_W'(LATENCY));
    always_ff @(posedge clk or negedge rst_n) begin
      if (!rst_n)                        wait_q <= '0;
      else if (!req_valid || resp_ready) wait_q <= '0;
      else                               wait_q <= wait_q + CNT_W'(1);
    end
  end
  dmem #(.BYTES(BYTES)) dmem_inst (
      .clk(clk), .addr(req_addr), .wdata(req_wdata),
      .we(req_valid && req_we && resp_ready),   // written exactly once
      .size(req_size), .is_unsigned(req_unsigned), .rdata(resp_rdata));
  assign perf_rd = req_valid && !req_we && resp_ready;
  assign perf_wr = req_valid &&  req_we && resp_ready;
endmodule