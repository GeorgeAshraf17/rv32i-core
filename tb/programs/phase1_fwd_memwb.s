# Directed test 2: MEM/WB forwarding (rs1, rs2)
    addi x5, x0, 7
    addi x6, x0, 3
    add  x7, x5, x0        # MEM/WB fwd rs1 -> 7
    add  x8, x0, x6        # MEM/WB fwd rs2 -> 3
    ebreak
