# Directed test 4: x0 stays zero, no forwarding from x0
    addi x1, x0, 10
    addi x0, x0, 99
    add  x11, x0, x1       # -> 10
    addi x0, x0, 55
    addi x12, x0, 4
    add  x13, x12, x0      # -> 4
    ebreak
