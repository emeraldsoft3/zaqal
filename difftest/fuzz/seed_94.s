.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 560
    li x3, 187
    li x4, 128
    li x5, 844
    li x6, 287
    li x7, 310
    li x9, 442
    li x10, 870
    li x11, 18
    li x12, 704
    li x13, 511
    li x14, 380
    li x15, 975
    li x16, 313
    li x17, 439
    li x18, 610
    li x19, 855
    li x20, 281
    li x21, 984
    li x22, 551
    li x23, 21
    li x24, 446
    li x25, 14
    li x26, 762
    li x27, 447
    li x28, 366
    li x29, 983
    li x30, 944
    li x31, 466

    # 4. Randomized Instruction Stream (Seed: 94)
    addw    x24, x26, x16
    addw    x11, x6, x24
    bge     x25, x11, fuzz_br_0
    addi    x28, x14, 28
fuzz_br_0:
    sd      x11, 176(s0)
    sb      x13, 112(s0)
    subw    x3, x31, x24
    lw      x31, 240(s0)
    sraw    x20, x31, x5
    sw      x9, 144(s0)
    beq     x16, x21, fuzz_br_1
    addi    x25, x10, 11
fuzz_br_1:
    lhu     x7, 240(s0)
    srliw   x9, x13, 26
    sllw    x22, x26, x23
    subw    x17, x29, x20
    sd      x23, 160(s0)
    addw    x22, x23, x19
    sraw    x9, x23, x6
    addiw   x17, x9, 96
    slliw   x5, x1, 9
    addiw   x4, x3, -79
    ld      x22, 224(s0)
    and     x12, x20, x31
    lw      x23, 224(s0)
    sraiw   x27, x12, 21
    sub     x26, x28, x20
    srlw    x12, x19, x18
    lbu     x4, 168(s0)
    addi    x10, x1, 1
    sll     x9, x25, x20
    sb      x21, 128(s0)
    sh      x19, 168(s0)
    slti    x25, x24, -20
    slliw   x14, x23, 3
    sh      x24, 72(s0)
    bne     x13, x31, fuzz_br_2
    addi    x27, x22, 7
fuzz_br_2:
    sllw    x27, x26, x1
    bgeu    x31, x15, fuzz_br_3
    addi    x3, x16, 6
    addi    x18, x28, 7
fuzz_br_3:
    sb      x24, 232(s0)
    lw      x20, 192(s0)
    sh      x7, 72(s0)
    sll     x15, x26, x11
    srliw   x16, x4, 16
    subw    x5, x25, x24
    sll     x17, x16, x14
    sltiu   x15, x30, 48
    srliw   x24, x9, 10
    blt     x27, x3, fuzz_br_4
    addi    x20, x7, 34
fuzz_br_4:
    sub     x13, x20, x4
    bge     x29, x21, fuzz_br_5
    addi    x15, x29, 20
fuzz_br_5:
    bge     x9, x4, fuzz_br_6
    addi    x21, x25, 6
    addi    x29, x14, 26
fuzz_br_6:
    sra     x28, x10, x30
    sra     x11, x6, x29
    and     x21, x24, x21
    sb      x3, 104(s0)
    slt     x15, x21, x3
    andi    x27, x22, -107
    ld      x16, 152(s0)
    slli    x25, x29, 52
    blt     x5, x14, fuzz_br_7
    addi    x24, x26, 10
    addi    x3, x21, 48
fuzz_br_7:
    addw    x29, x20, x22
    add     x25, x22, x12
    sraiw   x30, x4, 0
    sh      x9, 48(s0)
    srli    x7, x20, 8
    bge     x29, x1, fuzz_br_8
    addi    x10, x4, 18
    addi    x17, x7, 10
fuzz_br_8:
    xor     x9, x5, x15
    srai    x7, x11, 11
    slliw   x27, x16, 27
    lh      x19, 184(s0)
    sltiu   x11, x17, 25
    blt     x26, x7, fuzz_br_9
    addi    x26, x20, 22
    addi    x29, x24, 13
fuzz_br_9:
    srliw   x30, x1, 22
    slti    x3, x13, -55
    bge     x1, x18, fuzz_br_10
    addi    x19, x11, 34
    addi    x17, x12, 43
fuzz_br_10:
    lw      x19, 112(s0)
    andi    x13, x31, -24
    sh      x17, 40(s0)
    sw      x22, 128(s0)
    slt     x25, x9, x3
    addw    x26, x30, x29
    lh      x20, 144(s0)
    sraw    x13, x24, x20
    lb      x6, 152(s0)
    addiw   x13, x18, 77
    sraw    x24, x9, x11
    bne     x22, x12, fuzz_br_11
    addi    x11, x24, 9
    addi    x26, x4, 44
fuzz_br_11:
    addi    x24, x14, -103
    subw    x31, x17, x18
    srli    x23, x25, 10
    addiw   x9, x9, -96
    and     x5, x13, x25
    lb      x30, 224(s0)
    slt     x12, x15, x21
    lh      x29, 56(s0)
    and     x21, x3, x7
    sra     x29, x7, x21
    srlw    x18, x31, x12
    sub     x16, x29, x22
    sd      x10, 224(s0)
    addiw   x30, x7, 66
    xor     x28, x11, x9
    lhu     x11, 144(s0)
    slliw   x9, x21, 18
    blt     x24, x17, fuzz_br_12
    addi    x26, x1, 29
    addi    x31, x13, 31
fuzz_br_12:
    sh      x5, 48(s0)
    sh      x15, 56(s0)
    bgeu    x19, x30, fuzz_br_13
    addi    x21, x18, 16
fuzz_br_13:
    lhu     x3, 184(s0)
    sh      x4, 72(s0)
    bgeu    x12, x12, fuzz_br_14
    addi    x11, x15, 39
    addi    x12, x27, 34
fuzz_br_14:
    addi    x28, x13, -59
    sw      x16, 248(s0)
    bge     x30, x1, fuzz_br_15
    addi    x14, x28, 5
fuzz_br_15:
    bge     x15, x14, fuzz_br_16
    addi    x12, x20, 6
    addi    x18, x11, 27
fuzz_br_16:
    sraiw   x12, x7, 30
    slliw   x18, x6, 30
    xori    x6, x24, 92
    srli    x30, x9, 26
    addiw   x10, x12, -13
    sra     x26, x23, x17
    slliw   x4, x29, 9
    lh      x18, 48(s0)
    srliw   x28, x13, 26
    sraw    x11, x1, x7
    sraw    x17, x19, x15
    slliw   x7, x10, 0
    sd      x24, 0(s0)
    addw    x13, x10, x26
    sraw    x31, x14, x31
    addw    x9, x3, x1
    sltu    x20, x4, x28
    lhu     x28, 192(s0)
    slliw   x21, x4, 6
    xori    x31, x15, 32
    or      x29, x31, x6
    lwu     x12, 56(s0)
    ori     x10, x21, -65
    bgeu    x22, x24, fuzz_br_17
    addi    x15, x13, 36
    addi    x28, x25, 5
fuzz_br_17:
    sraw    x31, x12, x21
    bne     x18, x30, fuzz_br_18
    addi    x18, x4, 47
fuzz_br_18:
    lb      x3, 240(s0)
    lb      x28, 144(s0)
    sub     x3, x22, x18
    bgeu    x10, x19, fuzz_br_19
    addi    x6, x3, 10
fuzz_br_19:
    sraw    x15, x26, x11
    sb      x17, 136(s0)
    lb      x17, 80(s0)
    sraw    x4, x4, x1
    sraw    x30, x27, x3
    addi    x30, x29, 68
    xor     x11, x9, x1
    lw      x19, 152(s0)
    beq     x17, x29, fuzz_br_20
    addi    x18, x6, 10
    addi    x22, x3, 15
fuzz_br_20:
    slt     x27, x12, x28
    sra     x9, x7, x15
    sub     x21, x15, x1
    xori    x11, x16, 119
    subw    x12, x29, x14
    beq     x28, x4, fuzz_br_21
    addi    x6, x5, 20
fuzz_br_21:
    sb      x14, 96(s0)
    bltu    x5, x19, fuzz_br_22
    addi    x28, x25, 44
    addi    x4, x21, 6
fuzz_br_22:
    sraiw   x4, x1, 26
    beq     x15, x22, fuzz_br_23
    addi    x30, x26, 8
    addi    x24, x4, 12
fuzz_br_23:
    srliw   x9, x21, 21
    addiw   x6, x31, 53
    lhu     x9, 56(s0)
    slliw   x23, x28, 25
    sb      x21, 88(s0)
    and     x27, x9, x12
    sltiu   x9, x13, 93
    addi    x4, x17, 93
    blt     x26, x1, fuzz_br_24
    addi    x21, x30, 45
fuzz_br_24:
    sb      x13, 8(s0)
    slliw   x22, x19, 23
    lbu     x27, 160(s0)
    blt     x28, x15, fuzz_br_25
    addi    x22, x26, 42
    addi    x9, x11, 35
fuzz_br_25:
    sllw    x31, x9, x3
    srlw    x24, x10, x13
    sraw    x3, x29, x20
    sraiw   x5, x1, 26
    bge     x16, x1, fuzz_br_26
    addi    x1, x10, 8
    addi    x26, x31, 1
fuzz_br_26:
    andi    x23, x14, 98
    lw      x3, 104(s0)
    slliw   x14, x24, 10

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
