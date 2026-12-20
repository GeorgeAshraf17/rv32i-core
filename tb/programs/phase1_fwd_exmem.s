# Directed test 1: EX/MEM forwarding (rs1, rs2, both)
    addi x1, x0, 10
    add  x2, x1, x0        # fwd rs1 -> 10
    add  x3, x0, x2        # fwd rs2 -> 10
    add  x4, x3, x3        # fwd both -> 20
    ebreak
