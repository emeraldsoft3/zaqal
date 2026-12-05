.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 701
    li x3, 39
    li x4, 99
    li x5, 821
    li x6, 171
    li x7, 69
    li x9, 620
    li x10, 353
    li x11, 336
    li x12, 942
    li x13, 937
    li x14, 895
    li x15, 807
    li x16, 814
    li x17, 886
    li x18, 563
    li x19, 425
    li x20, 476
    li x21, 849
    li x22, 439
    li x23, 581
    li x24, 449
    li x25, 851
    li x26, 532
    li x27, 329
    li x28, 574
    li x29, 562
    li x30, 829
    li x31, 451

    # 4. Randomized Instruction Stream (Seed: 69)
    srliw   x4, x16, 9
    sltiu   x9, x25, -22
    addiw   x31, x22, 6
    bgeu    x22, x14, fuzz_br_0
    addi    x4, x5, 14
fuzz_br_0:
    sllw    x31, x10, x6
    bgeu    x28, x4, fuzz_br_1
    addi    x23, x11, 35
    addi    x19, x16, 3
fuzz_br_1:
    sra     x12, x15, x6
    sw      x28, 240(s0)
    sh      x16, 200(s0)
    addiw   x11, x24, 52
    sb      x25, 192(s0)
    xor     x25, x14, x9
    slliw   x15, x25, 16
    slt     x12, x5, x19
    bge     x29, x17, fuzz_br_2
    addi    x22, x26, 36
fuzz_br_2:
    sw      x27, 40(s0)
    bltu    x4, x28, fuzz_br_3
    addi    x30, x25, 46
fuzz_br_3:
    lb      x30, 64(s0)
    xori    x5, x15, 1
    sd      x27, 248(s0)
    slli    x1, x25, 17
    srl     x12, x31, x14
    bltu    x1, x18, fuzz_br_4
    addi    x20, x12, 37
fuzz_br_4:
    sra     x20, x15, x21
    sraiw   x26, x11, 25
    lw      x3, 248(s0)
    sw      x17, 72(s0)
    xori    x12, x4, -101
    bgeu    x13, x9, fuzz_br_5
    addi    x14, x7, 32
    addi    x17, x12, 22
fuzz_br_5:
    srli    x10, x13, 12
    lh      x18, 184(s0)
    sh      x27, 8(s0)
    sll     x25, x9, x31
    and     x6, x21, x5
    slliw   x14, x19, 14
    sltiu   x7, x14, -100
    srlw    x10, x12, x18
    xor     x13, x10, x9
    srlw    x20, x20, x26
    andi    x28, x5, 24
    bge     x27, x3, fuzz_br_6
    addi    x24, x3, 17
    addi    x5, x24, 31
fuzz_br_6:
    andi    x23, x28, -79
    bge     x11, x1, fuzz_br_7
    addi    x28, x16, 40
fuzz_br_7:
    addiw   x9, x11, -27
    xori    x4, x19, 63
    sllw    x12, x4, x4
    beq     x19, x22, fuzz_br_8
    addi    x1, x27, 41
    addi    x4, x16, 47
fuzz_br_8:
    srli    x25, x20, 51
    slt     x12, x14, x11
    srlw    x12, x24, x9
    slti    x5, x18, 28
    srai    x10, x25, 50
    bne     x15, x14, fuzz_br_9
    addi    x28, x28, 44
    addi    x16, x14, 2
fuzz_br_9:
    slti    x4, x31, -112
    slt     x10, x26, x28
    addiw   x14, x9, -77
    sraw    x23, x21, x13
    sw      x1, 0(s0)
    bne     x5, x7, fuzz_br_10
    addi    x6, x10, 10
    addi    x19, x20, 24
fuzz_br_10:
    sra     x26, x7, x22
    sraw    x6, x30, x21
    sltiu   x18, x28, -34
    bltu    x3, x29, fuzz_br_11
    addi    x26, x26, 18
    addi    x25, x9, 34
fuzz_br_11:
    or      x9, x31, x29
    sraiw   x27, x1, 12
    sb      x9, 96(s0)
    bgeu    x16, x22, fuzz_br_12
    addi    x25, x13, 16
    addi    x16, x13, 4
fuzz_br_12:
    bge     x17, x9, fuzz_br_13
    addi    x6, x14, 7
    addi    x21, x6, 34
fuzz_br_13:
    xor     x20, x15, x28
    ori     x20, x13, -8
    slti    x22, x28, -124
    sllw    x23, x29, x29
    sraiw   x11, x21, 14
    beq     x16, x15, fuzz_br_14
    addi    x9, x30, 45
fuzz_br_14:
    sraw    x26, x7, x31
    sb      x9, 32(s0)
    sraw    x22, x17, x6
    addi    x4, x20, 120
    sltu    x24, x19, x1
    sd      x13, 104(s0)
    sraiw   x11, x30, 30
    andi    x6, x25, -118
    lb      x7, 128(s0)
    lw      x29, 200(s0)
    and     x16, x23, x27
    addiw   x19, x27, 55
    srliw   x24, x15, 10
    lh      x16, 248(s0)
    xor     x6, x12, x28
    addi    x3, x29, -84
    subw    x20, x17, x14

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
