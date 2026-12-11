// ============================================================
// branch_predictor.sv — 2-bit saturating-counter BHT + direct-mapped BTB
// Indexed by PC[IDX_W+1:2], tagged by the upper PC bits.
// ============================================================
module branch_predictor #(
    parameter int ENTRIES = 64
) (
    input  logic        clk,
    input  logic        rst_n,

    // Fetch-stage prediction query
    input  logic [31:0] fetch_pc,
    output logic        pred_taken,
    output logic [31:0] pred_target,

    // Execute-stage resolution update
    input  logic        update_en,
    input  logic [31:0] update_pc,
    input  logic        update_taken,
    input  logic [31:0] update_target
);

  localparam int IDX_W = $clog2(ENTRIES);
  localparam int TAG_W = 32 - IDX_W - 2;

  logic [1:0]       bht [ENTRIES];
  logic             vld [ENTRIES];
  logic [TAG_W-1:0] tag [ENTRIES];
  logic [31:0]      tgt [ENTRIES];

  logic [IDX_W-1:0] f_idx, u_idx;
  logic [TAG_W-1:0] f_tag, u_tag;
  assign f_idx = fetch_pc[IDX_W+1:2];
  assign f_tag = fetch_pc[31:IDX_W+2];
  assign u_idx = update_pc[IDX_W+1:2];
  assign u_tag = update_pc[31:IDX_W+2];

  logic hit;
  assign hit         = vld[f_idx] && (tag[f_idx] == f_tag);
  assign pred_taken  = hit && bht[f_idx][1];
  assign pred_target = pred_taken ? tgt[f_idx] : (fetch_pc + 32'd4);

  // Never learn a misaligned target: such a branch must resolve in EX and trap.
  logic upd_ok;
  assign upd_ok = update_en && (update_target[1:0] == 2'b00);

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      for (int i = 0; i < ENTRIES; i++) begin
        bht[i] <= 2'b01;
        vld[i] <= 1'b0;
        tag[i] <= '0;
        tgt[i] <= 32'd0;
      end
    end else if (upd_ok) begin
      if (vld[u_idx] && tag[u_idx] == u_tag) begin
        if (update_taken) begin
          if (bht[u_idx] != 2'b11) bht[u_idx] <= bht[u_idx] + 2'b01;
          tgt[u_idx] <= update_target;
        end else begin
          if (bht[u_idx] != 2'b00) bht[u_idx] <= bht[u_idx] - 2'b01;
        end
      end else begin
        vld[u_idx] <= 1'b1;
        tag[u_idx] <= u_tag;
        tgt[u_idx] <= update_target;
        bht[u_idx] <= update_taken ? 2'b10 : 2'b01;
      end
    end
  end

endmodule : branch_predictor
