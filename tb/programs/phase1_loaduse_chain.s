# Directed test 11: chained load-use hazards (lw -> lw -> lw -> use)
# Each consumer is stalled exactly once, so the stalls fall on alternate cycles
# (stall, run, stall, run, stall): three separate hazard events.
    addi x1, x0, 4
    sw   x1, 0(x0)         # mem[0] = 4
    addi x9, x0, 8
    sw   x9, 4(x0)         # mem[4] = 8
    addi x10, x0, 77
    sw   x10, 8(x0)        # mem[8] = 77
    lw   x2, 0(x0)         # x2 = 4
    lw   x3, 0(x2)         # stall #1 (base x2): x3 = mem[4] = 8
    lw   x4, 0(x3)         # stall #2 (base x3): x4 = mem[8] = 77
    add  x5, x4, x4        # stall #3: x5 = 154
    sw   x5, 12(x0)        # mem[12] = 154
    ebreak
