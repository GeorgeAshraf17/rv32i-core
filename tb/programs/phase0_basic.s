# ============================================================
# phase0_basic.s - Phase 0 hazard-free smoke test
# Rule: every register read is at least 3 instructions after
# the instruction that wrote it (no forwarding/stall needed).
# ============================================================

    # ---- Block 1: initialize values ----
    addi x1, x0, 5          # x1 = 5
    addi x2, x0, 10         # x2 = 10
    addi x3, x0, -3         # x3 = -3
    lui  x4, 0x12345        # x4 = 0x12345000
    nop
    nop
    nop

    # ---- Block 2: ALU operations (read only x1..x4) ----
    add  x5, x1, x2         # x5 = 15
    sub  x6, x2, x1         # x6 = 5
    xor  x7, x1, x2         # x7 = 15
    and  x8, x1, x2         # x8 = 0
    or   x9, x1, x2         # x9 = 15
    sll  x10, x1, x1        # x10 = 5 << 5 = 160
    slt  x11, x3, x1        # x11 = 1 (-3 < 5)
    nop
    nop
    nop

    # ---- Block 3: store then load ----
    sw   x5, 0(x0)          # mem[0] = 15
    sw   x6, 4(x0)          # mem[4] = 5
    sw   x11, 8(x0)         # mem[8] = 1
    nop
    nop
    nop
    lw   x13, 0(x0)         # x13 = 15
    lw   x14, 4(x0)         # x14 = 5
    lw   x15, 8(x0)         # x15 = 1
    nop
    nop
    nop

    # ---- Block 4: use loaded values, store results ----
    add  x16, x13, x14      # x16 = 20
    sub  x17, x13, x14      # x17 = 10
    xor  x18, x13, x15      # x18 = 14
    nop
    nop
    nop
    sw   x16, 12(x0)        # mem[12] = 20
    sw   x17, 16(x0)        # mem[16] = 10
    sw   x18, 20(x0)        # mem[20] = 14

    ebreak
