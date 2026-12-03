# ============================================================
# phase0_basic.s — Phase 0 Hazard-Free Smoke Test
# ------------------------------------------------------------
# Phase 0 purpose:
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

    # Every consumer has at least three intervening instructions.
    addi x1, x0, 12
    addi x2, x0, 5
    lui  x3, 0x12345000   # assembler takes hexadecimal upper immediates in place
    addi x4, x0, -8
    nop

    add  x5, x1, x2       # 17
    sub  x6, x1, x2       # 7
    xor  x7, x1, x2       # 9
    and  x8, x1, x2       # 4
    or   x9, x1, x2       # 13
    slli x10, x2, 2       # 20
    srli x11, x1, 2       # 3
    srai x12, x4, 1       # -4
    slt  x13, x4, x2      # 1 (signed)
    sltu x14, x4, x2      # 0 (unsigned)
    addi x15, x3, 0x678   # 0x12345678

    sw   x5, 0(x0)        # memory[0] = 17
    sw   x6, 4(x0)        # memory[4] = 7
    sw   x7, 8(x0)        # memory[8] = 9
    sw   x15, 12(x0)      # memory[12] = 0x12345678

    lw   x16, 0(x0)       # 17
    lw   x17, 4(x0)       # 7
    lw   x18, 8(x0)       # 9
    lw   x19, 12(x0)      # 0x12345678
    nop
    add  x20, x16, x17    # 24; load results are now available
    nop
    nop
    nop
    sw   x20, 16(x0)      # memory[16] = 24
    nop
    nop
    nop
    lw   x21, 16(x0)      # 24; verify the final store

    ebreak
