# ============================================================
# phase0_basic.s — PHASE 0 STUB (Student-Written Smoke Test)
# ------------------------------------------------------------
# Phase 0 TODO:
#   Write a simple, hazard-free RV32I assembly program to
#   verify that the unmodified starter datapath (IF -> ID ->
#   EX -> MEM -> WB) works before implementing Phase 1.
#
# Guidelines:
#   - Space every producer and consumer by at least 3
#     independent instructions (or `nop`s) so no forwarding
#     or load-use stalling is needed.
#   - Exercise basic ALU ops (e.g., addi, add, sub, xor),
#     upper immediates (lui), and memory access (sw, lw).
#   - End the program with `ebreak` for a clean simulation halt.
#
# Run with:
#   make test PROGRAM=tb/programs/phase0_basic.s
# ============================================================

    # TODO: Write your hazard-free test program here

    # Phase 0: hazard-free smoke test
    # Rule: at least 3 instructions between a register write and its next read

    addi x1, x0, 10
    addi x2, x0, 20
    nop
    nop
    nop

    # ALU register-register ops
    add  x3, x1, x2
    sub  x4, x2, x1
    and  x5, x1, x2
    or   x6, x1, x2
    xor  x7, x1, x2
    sll  x8, x1, x1
    nop
    nop
    nop

    # ALU immediate ops
    slli x9,  x1, 2
    srli x10, x2, 1
    andi x11, x2, 15
    ori  x12, x1, 5
    xori x13, x1, 3
    slti x14, x1, 100
    nop
    nop
    nop

    # lui
    lui  x15, 0x12345
    nop
    nop
    nop
    addi x15, x15, 0x678
    addi x16, x0, 256        # base address for memory
    nop
    nop
    nop

    # stores
    sw   x3,  0(x16)
    sw   x4,  4(x16)
    sw   x15, 8(x16)
    nop
    nop
    nop

    # loads
    lw   x17, 0(x16)
    lw   x18, 4(x16)
    lw   x19, 8(x16)
    nop
    nop
    nop

    # use loaded values
    add  x20, x17, x18
    nop
    nop
    nop

    ebreak
