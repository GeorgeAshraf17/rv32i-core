# Phase 2: all 6 branch types, taken and not-taken.
# Taken branch: the two poison instructions (x10 += 100) must be flushed.
# Not-taken branch: falls through and sets x11..x16 = 1.
    addi x1, x0, 5
    addi x2, x0, 5
    addi x3, x0, 7
    addi x4, x0, -1
    nop
    nop
    nop

    beq  x1, x2, t_beq        # taken (5 == 5)
    addi x10, x10, 100
    addi x10, x10, 100
t_beq:
    beq  x1, x3, n_beq        # not taken (5 != 7)
    addi x11, x0, 1
n_beq:
    bne  x1, x3, t_bne        # taken
    addi x10, x10, 100
    addi x10, x10, 100
t_bne:
    bne  x1, x2, n_bne        # not taken
    addi x12, x0, 1
n_bne:
    blt  x4, x1, t_blt        # taken (-1 < 5 signed)
    addi x10, x10, 100
    addi x10, x10, 100
t_blt:
    blt  x1, x4, n_blt        # not taken (5 < -1 false)
    addi x13, x0, 1
n_blt:
    bge  x1, x4, t_bge        # taken (5 >= -1 signed)
    addi x10, x10, 100
    addi x10, x10, 100
t_bge:
    bge  x4, x1, n_bge        # not taken (-1 >= 5 false)
    addi x14, x0, 1
n_bge:
    bltu x1, x4, t_bltu       # taken (5 < 0xFFFFFFFF unsigned)
    addi x10, x10, 100
    addi x10, x10, 100
t_bltu:
    bltu x4, x1, n_bltu       # not taken (0xFFFFFFFF < 5 false)
    addi x15, x0, 1
n_bltu:
    bgeu x4, x1, t_bgeu       # taken (0xFFFFFFFF >= 5 unsigned)
    addi x10, x10, 100
    addi x10, x10, 100
t_bgeu:
    bgeu x1, x4, n_bgeu       # not taken (5 >= 0xFFFFFFFF false)
    addi x16, x0, 1
n_bgeu:
    nop
    nop
    nop
    sw   x11, 0(x0)
    sw   x12, 4(x0)
    sw   x13, 8(x0)
    sw   x14, 12(x0)
    sw   x15, 16(x0)
    sw   x16, 20(x0)
    ebreak
