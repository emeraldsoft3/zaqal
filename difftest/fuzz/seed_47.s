.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 361
    li x3, 65
    li x4, 441
    li x5, 567
    li x6, 465
    li x7, 585
    li x9, 352
    li x10, 264
    li x11, 525
    li x12, 396
    li x13, 402
    li x14, 631
    li x15, 42
    li x16, 815
    li x17, 429
    li x18, 675
    li x19, 25
    li x20, 981
    li x21, 105
    li x22, 1
    li x23, 271
    li x24, 966
    li x25, 989
    li x26, 812
    li x27, 494
    li x28, 742
    li x29, 560
    li x30, 10
    li x31, 940

    # 4. Randomized Instruction Stream (Seed: 47)
    blt     x21, x16, fuzz_br_0
    addi    x10, x19, 33
fuzz_br_0:
    sllw    x3, x20, x25
    lbu     x9, 168(s0)
    sub     x6, x13, x14
    srai    x5, x23, 42
    sltu    x27, x16, x14
    lbu     x10, 144(s0)
    blt     x14, x20, fuzz_br_1
    addi    x18, x12, 37
fuzz_br_1:
    lwu     x28, 128(s0)
    srl     x23, x29, x15
    subw    x17, x1, x20
    sb      x28, 40(s0)
    blt     x27, x3, fuzz_br_2
    addi    x31, x23, 39
    addi    x19, x24, 31
fuzz_br_2:
    bgeu    x28, x13, fuzz_br_3
    addi    x21, x10, 14
fuzz_br_3:
    subw    x7, x18, x6
    slli    x19, x15, 34
    or      x16, x4, x1
    sraw    x7, x26, x29
    addiw   x19, x17, -91
    addw    x20, x13, x31
    sd      x4, 24(s0)
    sltiu   x10, x22, -51
    slli    x22, x30, 62
    and     x5, x16, x14
    bltu    x30, x27, fuzz_br_4
    addi    x22, x6, 5
    addi    x19, x5, 30
fuzz_br_4:
    lb      x28, 232(s0)
    sra     x28, x28, x28
    lh      x28, 56(s0)
    addiw   x1, x21, 107
    blt     x23, x20, fuzz_br_5
    addi    x20, x9, 44
fuzz_br_5:
    xori    x20, x18, -93
    lhu     x21, 48(s0)
    xori    x21, x12, -24
    ld      x19, 40(s0)
    bge     x13, x20, fuzz_br_6
    addi    x30, x5, 6
    addi    x30, x22, 48
fuzz_br_6:
    add     x14, x21, x15
    sh      x9, 136(s0)
    slti    x17, x27, 34
    beq     x6, x21, fuzz_br_7
    addi    x1, x1, 28
    addi    x30, x17, 34
fuzz_br_7:
    ori     x12, x5, -65
    bge     x13, x18, fuzz_br_8
    addi    x10, x19, 37
    addi    x19, x11, 21
fuzz_br_8:
    sraiw   x30, x22, 11
    lw      x22, 192(s0)
    bltu    x4, x18, fuzz_br_9
    addi    x3, x10, 30
    addi    x7, x22, 26
fuzz_br_9:
    sraw    x26, x4, x15
    srliw   x26, x17, 7
    and     x4, x28, x16
    bltu    x5, x30, fuzz_br_10
    addi    x31, x24, 32
fuzz_br_10:
    slt     x15, x19, x13
    addw    x13, x15, x6
    bge     x13, x23, fuzz_br_11
    addi    x11, x18, 6
fuzz_br_11:
    sub     x15, x22, x22
    sllw    x19, x11, x19
    sw      x18, 24(s0)
    ld      x21, 200(s0)
    bltu    x10, x23, fuzz_br_12
    addi    x28, x28, 7
    addi    x13, x4, 11
fuzz_br_12:
    subw    x30, x30, x4
    addw    x26, x7, x4
    addiw   x30, x14, 84
    addw    x24, x14, x23
    slt     x9, x28, x6
    beq     x29, x13, fuzz_br_13
    addi    x19, x20, 37
    addi    x27, x27, 44
fuzz_br_13:
    bltu    x19, x16, fuzz_br_14
    addi    x16, x24, 27
    addi    x26, x18, 2
fuzz_br_14:
    xori    x3, x22, -77
    or      x5, x30, x16
    sw      x29, 24(s0)
    lwu     x18, 240(s0)
    lw      x9, 56(s0)
    sw      x24, 248(s0)
    ori     x4, x3, -106
    sw      x20, 0(s0)
    slti    x6, x9, -111
    lh      x16, 152(s0)
    sraiw   x14, x27, 16
    sraiw   x10, x11, 3
    bge     x9, x27, fuzz_br_15
    addi    x14, x19, 6
    addi    x14, x26, 40
fuzz_br_15:
    bgeu    x13, x17, fuzz_br_16
    addi    x31, x4, 31
fuzz_br_16:
    srlw    x9, x10, x18
    sd      x11, 144(s0)
    andi    x18, x9, 77
    bgeu    x23, x21, fuzz_br_17
    addi    x13, x28, 35
    addi    x14, x31, 1
fuzz_br_17:
    srai    x28, x3, 0
    xor     x15, x31, x9
    xori    x24, x23, 50
    sra     x12, x22, x3
    sh      x26, 224(s0)
    sraiw   x14, x5, 24
    sltu    x1, x21, x28
    bne     x6, x20, fuzz_br_18
    addi    x4, x1, 28
fuzz_br_18:
    slliw   x21, x26, 9
    lb      x11, 192(s0)
    sw      x29, 72(s0)
    sd      x6, 64(s0)
    sllw    x22, x30, x21
    lb      x22, 208(s0)
    beq     x7, x28, fuzz_br_19
    addi    x10, x30, 8
fuzz_br_19:
    slti    x22, x18, 107
    bltu    x12, x16, fuzz_br_20
    addi    x22, x7, 1
    addi    x16, x28, 32
fuzz_br_20:
    srliw   x13, x14, 19
    srliw   x3, x22, 9
    sub     x29, x31, x21
    srli    x24, x24, 0
    addw    x22, x30, x28
    bge     x25, x13, fuzz_br_21
    addi    x11, x11, 22
fuzz_br_21:
    sll     x9, x31, x22
    blt     x24, x10, fuzz_br_22
    addi    x25, x27, 34
    addi    x13, x6, 34
fuzz_br_22:
    subw    x7, x21, x20
    bltu    x29, x27, fuzz_br_23
    addi    x23, x28, 41
    addi    x20, x9, 41
fuzz_br_23:
    sll     x14, x15, x18
    lw      x15, 80(s0)
    bgeu    x3, x18, fuzz_br_24
    addi    x20, x20, 5
    addi    x11, x5, 9
fuzz_br_24:
    bltu    x26, x21, fuzz_br_25
    addi    x11, x22, 25
fuzz_br_25:
    blt     x20, x14, fuzz_br_26
    addi    x15, x14, 42
fuzz_br_26:
    andi    x11, x22, -109
    sh      x27, 104(s0)
    sllw    x31, x30, x13
    ori     x9, x3, -17
    sraiw   x18, x4, 1
    sb      x12, 72(s0)
    bge     x27, x9, fuzz_br_27
    addi    x9, x23, 41
fuzz_br_27:
    bne     x20, x4, fuzz_br_28
    addi    x12, x13, 24
    addi    x5, x4, 45
fuzz_br_28:
    addw    x27, x5, x20
    ld      x13, 240(s0)
    addiw   x11, x27, -90
    srlw    x19, x19, x12
    sllw    x22, x24, x21
    sd      x1, 88(s0)
    lh      x31, 128(s0)
    sltiu   x21, x30, 44
    srli    x14, x7, 63
    sraiw   x17, x25, 18
    lbu     x11, 248(s0)
    srlw    x29, x29, x4
    srliw   x13, x17, 10
    addi    x10, x12, -18
    sd      x23, 240(s0)
    slliw   x27, x19, 29
    and     x26, x6, x17
    xor     x15, x24, x20
    slt     x20, x17, x18
    bne     x7, x28, fuzz_br_29
    addi    x11, x24, 21
fuzz_br_29:
    srliw   x19, x28, 29
    sra     x10, x27, x28
    beq     x28, x6, fuzz_br_30
    addi    x25, x26, 46
fuzz_br_30:
    bgeu    x25, x30, fuzz_br_31
    addi    x13, x26, 36
fuzz_br_31:
    lhu     x5, 104(s0)
    sw      x26, 80(s0)
    sraw    x29, x3, x7
    sh      x7, 48(s0)
    srai    x5, x12, 63
    lbu     x6, 72(s0)
    sllw    x22, x12, x24
    lh      x9, 232(s0)
    sh      x31, 8(s0)
    sh      x23, 96(s0)
    subw    x28, x7, x22
    ori     x22, x15, 9
    sd      x20, 152(s0)
    slti    x10, x12, -37
    ori     x28, x17, 21
    ld      x24, 24(s0)
    bltu    x22, x15, fuzz_br_32
    addi    x6, x15, 25
    addi    x24, x20, 15
fuzz_br_32:
    slliw   x25, x17, 16
    xori    x31, x5, 94
    addiw   x10, x10, 3
    and     x28, x13, x30
    addw    x11, x4, x10
    slti    x14, x4, 5
    addi    x9, x29, 5
    sra     x19, x29, x7
    subw    x19, x11, x7
    ori     x18, x5, 5
    subw    x10, x28, x4
    bltu    x6, x29, fuzz_br_33
    addi    x27, x12, 3
    addi    x5, x31, 44
fuzz_br_33:
    subw    x9, x5, x18
    andi    x1, x30, 56
    beq     x4, x13, fuzz_br_34
    addi    x20, x29, 15
    addi    x21, x26, 45
fuzz_br_34:
    bne     x24, x28, fuzz_br_35
    addi    x20, x25, 41
    addi    x9, x27, 3
fuzz_br_35:
    lbu     x13, 8(s0)
    srai    x30, x10, 62

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
