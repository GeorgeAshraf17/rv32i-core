// ============================================================
// hazard_unit.sv — Phase 1 forwarding and load-use stall control
// ------------------------------------------------------------
// Phase 1 TODO:
//   LOAD-USE STALL (stall_if, stall_id, bubble_ex):
//      When idex_mem_read && (idex_rd_addr != 0) &&
//           (idex_rd_addr == id_rs1_addr || idex_rd_addr == id_rs2_addr):
//      Assert stall_if = 1, stall_id = 1, bubble_ex = 1 for 1 cycle.
// ============================================================
module hazard_unit import rv32i_pkg::*; (
    input  logic [4:0] id_rs1_addr,
    input  logic [4:0] id_rs2_addr,

    input  logic [4:0] idex_rs1_addr,
    input  logic [4:0] idex_rs2_addr,
    input  logic [4:0] idex_rd_addr,
    input  logic       idex_mem_read,

    input  logic [4:0] exmem_rd_addr,
    input  logic       exmem_reg_write,
    input  logic       exmem_mem_read,

    input  logic [4:0] memwb_rd_addr,
    input  logic       memwb_reg_write,

    output logic [1:0] fwd_a_sel,
    output logic [1:0] fwd_b_sel,
    output logic       stall_if,
    output logic       stall_id,
    output logic       bubble_ex
);

  function automatic logic [1:0] forward_sel(input logic [4:0] rs);
    if (rs == 5'd0) return 2'b00;
    // A newer load masks any older writer until its value reaches WB.
    if (exmem_reg_write && exmem_rd_addr == rs)
      return exmem_mem_read ? 2'b00 : 2'b01;
    if (memwb_reg_write && memwb_rd_addr == rs) return 2'b10;
    return 2'b00;
  endfunction

  assign fwd_a_sel = forward_sel(idex_rs1_addr);
  assign fwd_b_sel = forward_sel(idex_rs2_addr);

  always_comb begin
    stall_if  = 1'b0;
    stall_id  = 1'b0;
    bubble_ex = 1'b0;
  end

endmodule : hazard_unit
