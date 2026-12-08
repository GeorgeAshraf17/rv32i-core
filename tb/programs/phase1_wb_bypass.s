# Directed test 5: WB-to-ID bypass (3-cycle RAW)
    addi x14, x0, 42
    addi x15, x0, 1
    addi x16, x0, 2
    add  x17, x14, x15     # -> 43
    ebreak
