# phase3_translation.s - translation stalls + forwarding (golden-comparable)
# Pages: VPN0..3 mapped by tb_core (VPN2<->PPN3, VPN3<->PPN2 swapped).
    addi x1, x0, 11
    addi x2, x0, 22
    lui  x10, 2          # 0x2000 (VPN2)
    lui  x11, 3          # 0x3000 (VPN3)
    lui  x12, 1          # 0x1000 (VPN1)
    addi x5, x0, 7       # producer ...
    sw   x1, 0(x10)      # TLB miss: MEM stalls several cycles
    add  x6, x5, x1      # ... consumer of x5 sits in EX during the stall
    sw   x2, 0(x11)      # miss VPN3
    sw   x6, 4(x10)      # TLB hit
    lw   x7, 0(x10)      # hit
    lw   x8, 4(x10)      # back-to-back loads
    add  x9, x7, x8      # load-use
    lw   x13, 0(x11)
    lw   x14, 0(x12)     # miss VPN1 (reads 0)
    add  x15, x13, x14
    sw   x15, 8(x12)
    lw   x16, 8(x12)
    add  x17, x16, x16
    ebreak