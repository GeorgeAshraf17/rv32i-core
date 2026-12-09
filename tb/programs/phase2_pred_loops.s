# Phase 2: nested loops + an alternating branch (stress the BHT/BTB).
# Expect x5 = 12 (stored at mem[0]), x7 = 2 (stored at mem[4]).
    addi x1, x0, 0
    addi x2, x0, 4
outer:
    addi x3, x0, 0
    addi x4, x0, 3
inner:
    add  x5, x5, x3
    addi x3, x3, 1
    bne  x3, x4, inner
    andi x6, x1, 1
    beq  x6, x0, skip
    addi x7, x7, 1
skip:
    addi x1, x1, 1
    blt  x1, x2, outer
    sw   x5, 0(x0)
    sw   x7, 4(x0)
    ebreak
