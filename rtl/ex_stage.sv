// ============================================================
// ex_stage.sv — ALU, forwarding muxes, and JAL/JALR target
// resolution.
//
// fwd_a_sel / fwd_b_sel encodings (from hazard_unit.sv):
//   2'b00 = no forwarding (use ID/EX register value)
//   2'b01 = forward from EX/MEM stage
//   2'b10 = forward from MEM/WB stage
// ============================================================
module ex_stage import rv32i_pkg::*; (
    input  ctrl_t       ctrl,
    input  logic [31:0] pc,
    input  logic [31:0] rs1_data,
    input  logic [31:0] rs2_data,
    input  logic [31:0] imm,
    input  logic [1:0]  fwd_a_sel,
    input  logic [1:0]  fwd_b_sel,
    input  logic [31:0] fwd_exmem_data,
    input  logic [31:0] fwd_memwb_data,
    output logic [31:0] alu_result,
    output logic [31:0] store_data,
    output logic [31:0] jump_target,
    output logic        jump_taken,
    output logic        trap,       // precise trap: squash this instruction
    input  logic        pred_taken,
    input  logic [31:0] pred_target,
    output logic        branch_taken,
    output logic [31:0] branch_target,
    output logic        mispredict
);

  logic [31:0] rs1_fwd, rs2_fwd;
  logic [31:0] op_a, op_b;

  always_comb begin
    unique case (fwd_a_sel)
      2'b01:   rs1_fwd = fwd_exmem_data;
      2'b10:   rs1_fwd = fwd_memwb_data;
      default: rs1_fwd = rs1_data;
    endcase
    unique case (fwd_b_sel)
      2'b01:   rs2_fwd = fwd_exmem_data;
      2'b10:   rs2_fwd = fwd_memwb_data;
      default: rs2_fwd = rs2_data;
    endcase
  end

  assign store_data = rs2_fwd;

  always_comb begin
    op_a = (ctrl.opa_sel == OP_A_PC)  ? pc  : rs1_fwd;
    op_b = (ctrl.opb_sel == OP_B_IMM) ? imm : rs2_fwd;
  end

  alu alu_inst (
      .op    (ctrl.alu_op),
      .a     (op_a),
      .b     (op_b),
      .result(alu_result)
  );

  // JAL target  = PC + imm
  // JALR target = (rs1 + imm) & ~1
  // Phase 2: Add branch comparator using rs1_fwd, rs2_fwd, ctrl.branch_funct3
  // Branch comparator (uses forwarded operands)
  logic branch_cond;
  always_comb begin
    unique case (ctrl.branch_funct3)
      3'b000:  branch_cond = (rs1_fwd == rs2_fwd);                    // BEQ
      3'b001:  branch_cond = (rs1_fwd != rs2_fwd);                    // BNE
      3'b100:  branch_cond = ($signed(rs1_fwd) <  $signed(rs2_fwd));  // BLT
      3'b101:  branch_cond = ($signed(rs1_fwd) >= $signed(rs2_fwd));  // BGE
      3'b110:  branch_cond = (rs1_fwd <  rs2_fwd);                    // BLTU
      3'b111:  branch_cond = (rs1_fwd >= rs2_fwd);                    // BGEU
      default: branch_cond = 1'b0;
    endcase
  end

  assign branch_taken  = ctrl.is_branch & branch_cond;
  assign branch_target = pc + imm;
  assign mispredict    = ctrl.is_branch &
                         ((pred_taken != branch_taken) |
                          (branch_taken & (pred_target != branch_target)));

  always_comb begin
    if (ctrl.is_branch) begin
      // Redirect only on a misprediction: wrong direction or wrong target
      jump_taken  = mispredict;
      jump_target = branch_taken ? branch_target : (pc + 32'd4);
    end else begin
      jump_taken  = ctrl.is_jump;
      jump_target = (ctrl.opa_sel == OP_A_RS1) ? ((rs1_fwd + imm) & ~32'd1) : (pc + imm);
    end
  end

  // Misaligned load/store (size: 00=byte, 01=half, 10=word)
  logic mem_misaligned;
  always_comb begin
    mem_misaligned = 1'b0;
    if (ctrl.mem_read || ctrl.mem_write) begin
      case (ctrl.mem_size)
        2'b01:   mem_misaligned = alu_result[0];
        2'b10:   mem_misaligned = |alu_result[1:0];
        default: mem_misaligned = 1'b0;
      endcase
    end
  end

  // ctrl is all-zero for bubbles, so no valid check is needed here
  // Instruction-address-misaligned: only for a jump that is ACTUALLY taken
  // (jal/jalr always, branch only when its condition holds).
  logic target_misaligned;
  always_comb begin
    if (ctrl.is_branch) target_misaligned = branch_taken & branch_target[1];
    else                target_misaligned = ctrl.is_jump  & jump_target[1];
  end

  assign trap = ctrl.illegal | ctrl.is_ecall | mem_misaligned | target_misaligned;

endmodule : ex_stage
