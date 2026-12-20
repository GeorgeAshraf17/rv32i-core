# Phase 2: branch operand forwarding (EX/MEM and MEM/WB, rs1 and rs2),
# both taken and not-taken, plus load-use on rs2.
    addi x1, x0, 5
    addi x2, x0, 5          # x2 ready, x1 from EX/MEM
    beq  x1, x2, a1         # rs1 EX/MEM(x2? no: x2 is EX/MEM, x1 is MEM/WB)
    addi x10, x10, 100
a1:
    addi x3, x0, 7
    addi x4, x0, 1          # x4 EX/MEM, x3 MEM/WB
    bne  x3, x4, a2         # taken (7 != 1), rs1 from MEM/WB, rs2 from EX/MEM
    addi x10, x10, 100
a2:
    addi x5, x0, 2
    addi x6, x0, 2          # x6 EX/MEM
    bne  x6, x5, a3         # NOT taken (2 == 2): rs1 EX/MEM, rs2 MEM/WB
    addi x11, x0, 1         # must execute
a3:
    addi x7, x0, -3
    bge  x0, x7, a4         # taken: 0 >= -3, rs2 from EX/MEM
    addi x10, x10, 100
a4:
    addi x8, x0, 4
    bltu x8, x0, a5         # NOT taken: 4 < 0 unsigned false, rs1 from EX/MEM
    addi x12, x0, 1         # must execute
a5:
    addi x9, x0, 6
    sw   x9, 0(x0)
    lw   x13, 0(x0)
    beq  x9, x13, a6        # load-use on rs2: stall then taken (6 == 6)
    addi x10, x10, 100
a6:
    sw   x11, 4(x0)
    sw   x12, 8(x0)
    sw   x13, 12(x0)
    ebreak
