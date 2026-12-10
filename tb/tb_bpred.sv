module tb_bpred;
  logic clk = 0, rst_n = 0;
  logic [31:0] fetch_pc; logic pred_taken; logic [31:0] pred_target;
  logic update_en; logic [31:0] update_pc; logic update_taken; logic [31:0] update_target;
  int errors = 0;
  branch_predictor #(.ENTRIES(64)) dut (.*);
  always #5 clk = ~clk;

  task automatic check(string what, bit cond);
    if (!cond) begin errors++; $display("FAIL: %s", what); end
    else $display("PASS: %s", what);
  endtask
  task automatic upd(input [31:0] pc, input bit taken, input [31:0] tgt);
    update_en = 1; update_pc = pc; update_taken = taken; update_target = tgt;
    @(posedge clk); #1 update_en = 0;
  endtask

  localparam [31:0] A = 32'h40, A2 = 32'h140;  // same index (PC[7:2]), different tag

  initial begin
    update_en = 0; update_pc = 0; update_taken = 0; update_target = 0; fetch_pc = A;
    repeat (3) @(posedge clk); rst_n = 1; @(posedge clk); #1;
    check("invalid entry -> not taken", !pred_taken);
    check("invalid entry -> target = pc+4", pred_target == A + 4);

    upd(A, 1, 32'h80); fetch_pc = A; #1;
    check("first taken allocates BHT=10", dut.bht[A[7:2]] == 2'b10);
    check("hit + BHT>=2 -> predict taken", pred_taken);
    check("BTB returns stored target", pred_target == 32'h80);

    upd(A, 1, 32'h80); check("taken: 10->11", dut.bht[A[7:2]] == 2'b11);
    upd(A, 1, 32'h80); check("taken: saturates at 11", dut.bht[A[7:2]] == 2'b11);
    upd(A, 0, 32'h80); check("not-taken: 11->10", dut.bht[A[7:2]] == 2'b10);
    fetch_pc = A; #1; check("10 still predicts taken", pred_taken);
    upd(A, 0, 32'h80); check("not-taken: 10->01", dut.bht[A[7:2]] == 2'b01);
    fetch_pc = A; #1; check("01 predicts not taken", !pred_taken);
    upd(A, 0, 32'h80); check("not-taken: 01->00", dut.bht[A[7:2]] == 2'b00);
    upd(A, 0, 32'h80); check("not-taken: saturates at 00", dut.bht[A[7:2]] == 2'b00);
    upd(A, 1, 32'h90); check("taken: 00->01", dut.bht[A[7:2]] == 2'b01);
    check("taken updates BTB target", dut.tgt[A[7:2]] == 32'h90);
    upd(A, 1, 32'h90); fetch_pc = A; #1;
    check("01->10 predicts taken again", pred_taken && pred_target == 32'h90);

    fetch_pc = A2; #1;
    check("tag mismatch -> not taken", !pred_taken);
    check("tag mismatch -> target = pc+4", pred_target == A2 + 4);
    upd(A2, 0, 32'h200);
    check("alias replaces entry, BHT=01", dut.bht[A2[7:2]] == 2'b01);
    fetch_pc = A; #1; check("old PC now misses (tag mismatch)", !pred_taken);

    upd(32'h44, 1, 32'h82);
    check("misaligned target is not learned", dut.vld[32'h44 >> 2] == 1'b0);

    if (errors == 0) $display("ALL BPRED TESTS PASSED");
    else $fatal(1, "%0d BPRED TESTS FAILED", errors);
    $finish;
  end
endmodule
