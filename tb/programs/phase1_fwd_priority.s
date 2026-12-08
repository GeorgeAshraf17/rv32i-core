# Directed test 3: EX/MEM must win over MEM/WB
    addi x9, x0, 100
    addi x9, x0, 25
    add  x10, x9, x9       # must use 25 -> 50
    ebreak
