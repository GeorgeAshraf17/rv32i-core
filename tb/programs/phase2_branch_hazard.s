# Phase 2: branches that depend on just-produced values.
    addi x1, x0, 3
    addi x2, x0, 3
    beq  x1, x2, h1           # x2 from EX/MEM, x1 from MEM/WB -> taken
    addi x10, x10, 100
    addi x10, x10, 100
h1:
    addi x3, x0, 9
    sw   x3, 0(x0)
    lw   x4, 0(x0)            # x4 = 9
    bne  x4, x0, h2           # load-use into branch: stall, then taken
    addi x10, x10, 100
    addi x10, x10, 100
h2:
    addi x5, x0, 1
    blt  x0, x5, h3           # 0 < 1, x5 forwarded from EX/MEM -> taken
    addi x10, x10, 100
    addi x10, x10, 100
h3:
    sw   x4, 4(x0)
    ebreak
