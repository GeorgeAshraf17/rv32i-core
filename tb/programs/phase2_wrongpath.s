# Phase 2: wrong-path store/load after a mispredicted branch must not
# modify memory or registers. First pass trains the predictor to "taken",
# the last pass is NOT taken, so the predictor fetches the target path
# (wrong path) and it must be flushed.
    addi x1, x0, 0
    addi x2, x0, 4
    addi x20, x0, 99
loop:
    addi x1, x1, 1
    bne  x1, x2, loop       # taken 3 times, then not taken (mispredict)
    sw   x20, 0(x0)         # fall-through path: must execute once
    lw   x21, 0(x0)
    beq  x0, x0, skip       # always taken, first time mispredicted
    sw   x20, 4(x0)         # wrong path: must NOT write
    addi x22, x0, 1         # wrong path: must NOT write
skip:
    lw   x23, 4(x0)         # mem[4] must still be 0
    ebreak
