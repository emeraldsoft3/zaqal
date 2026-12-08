.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 13
    li x3, 481
    li x4, 116
    li x5, 783
    li x6, 403
    li x7, 145
    li x9, 701
    li x10, 45
    li x11, 143
    li x12, 974
    li x13, 116
    li x14, 549
    li x15, 238
    li x16, 729
    li x17, 776
    li x18, 143
    li x19, 151
    li x20, 759
    li x21, 34
    li x22, 679
    li x23, 63
    li x24, 140
    li x25, 237
    li x26, 549
    li x27, 750
    li x28, 459
    li x29, 539
    li x30, 423
    li x31, 210

    # 4. Randomized Instruction Stream (Seed: 31)
    beq     x5, x1, fuzz_br_0
    addi    x13, x9, 14
    addi    x13, x15, 24
fuzz_br_0:
    subw    x9, x26, x16
    sll     x3, x29, x14
    srlw    x29, x28, x1
    slliw   x23, x28, 13
    sw      x18, 184(s0)
    xori    x12, x13, 118
    lhu     x5, 160(s0)
    lwu     x22, 152(s0)
    bgeu    x12, x4, fuzz_br_1
    addi    x9, x1, 39
fuzz_br_1:
    sra     x24, x15, x12
    sw      x28, 96(s0)
    addiw   x28, x3, 9
    or      x9, x9, x7
    sb      x22, 72(s0)
    lwu     x18, 136(s0)
    lb      x6, 16(s0)
    lbu     x1, 248(s0)
    addiw   x14, x10, -79
    addi    x17, x7, -61
    srl     x22, x31, x28
    sltiu   x25, x7, 104
    slliw   x10, x19, 29
    srliw   x13, x6, 7
    ori     x26, x9, 66
    addw    x3, x30, x26
    sllw    x10, x15, x9
    srai    x20, x21, 34
    sh      x11, 16(s0)
    srliw   x29, x25, 13
    slliw   x15, x25, 15
    andi    x12, x25, -71
    lwu     x25, 32(s0)
    srliw   x17, x23, 11
    sra     x18, x6, x28
    and     x1, x11, x11
    lw      x21, 152(s0)
    subw    x10, x22, x30
    lhu     x21, 160(s0)
    sb      x12, 8(s0)
    sb      x15, 128(s0)
    ld      x29, 112(s0)
    srlw    x3, x30, x24
    blt     x5, x28, fuzz_br_2
    addi    x13, x10, 47
fuzz_br_2:
    addiw   x6, x27, 30
    slt     x16, x10, x30
    srlw    x4, x1, x28
    slti    x18, x27, -127
    bgeu    x23, x13, fuzz_br_3
    addi    x7, x4, 30
fuzz_br_3:
    beq     x21, x15, fuzz_br_4
    addi    x22, x15, 13
    addi    x16, x10, 4
fuzz_br_4:
    sb      x17, 224(s0)
    lhu     x28, 64(s0)
    bgeu    x19, x13, fuzz_br_5
    addi    x10, x20, 17
    addi    x28, x4, 30
fuzz_br_5:
    srai    x30, x25, 16
    sh      x13, 232(s0)
    bge     x27, x13, fuzz_br_6
    addi    x22, x17, 43
    addi    x16, x13, 5
fuzz_br_6:
    subw    x31, x11, x5
    lh      x11, 48(s0)
    sd      x19, 224(s0)
    slliw   x18, x14, 27
    or      x11, x22, x13
    blt     x20, x3, fuzz_br_7
    addi    x5, x25, 46
    addi    x30, x22, 45
fuzz_br_7:
    bltu    x19, x21, fuzz_br_8
    addi    x11, x6, 35
fuzz_br_8:
    srliw   x22, x17, 16
    sw      x18, 80(s0)
    bgeu    x29, x25, fuzz_br_9
    addi    x16, x17, 12
fuzz_br_9:
    sraw    x24, x31, x14
    bge     x31, x9, fuzz_br_10
    addi    x13, x1, 32
    addi    x14, x24, 49
fuzz_br_10:
    sllw    x18, x30, x7
    sltu    x26, x17, x18
    sraw    x28, x4, x12
    beq     x5, x1, fuzz_br_11
    addi    x30, x14, 37
fuzz_br_11:
    and     x14, x16, x12
    slli    x15, x29, 8
    subw    x19, x12, x23
    and     x20, x6, x12
    bgeu    x26, x31, fuzz_br_12
    addi    x13, x10, 16
fuzz_br_12:
    bltu    x18, x27, fuzz_br_13
    addi    x19, x16, 28
    addi    x25, x31, 42
fuzz_br_13:
    sltiu   x25, x1, -5
    bltu    x1, x6, fuzz_br_14
    addi    x31, x11, 43
fuzz_br_14:
    subw    x14, x17, x12
    andi    x10, x11, 8
    bge     x13, x25, fuzz_br_15
    addi    x9, x16, 27
    addi    x21, x20, 47
fuzz_br_15:
    sraiw   x20, x13, 26
    addiw   x18, x20, -128
    sra     x15, x30, x27
    blt     x4, x17, fuzz_br_16
    addi    x7, x17, 39
fuzz_br_16:
    subw    x24, x18, x6
    ori     x13, x3, 12
    sb      x15, 48(s0)
    slt     x17, x5, x17
    lbu     x7, 192(s0)
    ori     x7, x22, 62
    sllw    x5, x6, x21
    sllw    x18, x3, x20
    addi    x5, x25, 67
    sltu    x3, x3, x9
    sub     x17, x20, x4
    sllw    x13, x15, x13
    addi    x29, x22, -44
    bltu    x31, x18, fuzz_br_17
    addi    x23, x18, 44
fuzz_br_17:
    bltu    x19, x23, fuzz_br_18
    addi    x29, x3, 45
fuzz_br_18:
    srai    x22, x19, 28
    addiw   x6, x21, 72
    sh      x18, 184(s0)
    xori    x24, x20, 52
    add     x6, x14, x6
    bne     x5, x18, fuzz_br_19
    addi    x26, x27, 13
fuzz_br_19:
    lh      x1, 96(s0)
    blt     x24, x11, fuzz_br_20
    addi    x15, x12, 34
    addi    x25, x14, 14
fuzz_br_20:
    bne     x4, x25, fuzz_br_21
    addi    x21, x13, 46
    addi    x23, x11, 35
fuzz_br_21:
    addw    x20, x17, x30
    lhu     x26, 152(s0)
    sltiu   x11, x14, 94
    sltu    x23, x22, x9
    bltu    x13, x4, fuzz_br_22
    addi    x31, x13, 24
    addi    x15, x1, 47
fuzz_br_22:
    beq     x25, x23, fuzz_br_23
    addi    x4, x22, 38
fuzz_br_23:
    sb      x16, 104(s0)
    sd      x10, 88(s0)
    sb      x21, 96(s0)
    slliw   x24, x11, 6
    srlw    x16, x14, x24
    bltu    x11, x11, fuzz_br_24
    addi    x31, x1, 47
fuzz_br_24:
    blt     x21, x26, fuzz_br_25
    addi    x29, x13, 26
fuzz_br_25:
    sllw    x23, x22, x22
    xori    x23, x1, -43
    sraw    x20, x30, x20
    bltu    x12, x9, fuzz_br_26
    addi    x4, x17, 3
    addi    x25, x17, 33
fuzz_br_26:
    ori     x7, x29, 82
    subw    x13, x1, x24
    sh      x18, 240(s0)
    srli    x12, x18, 46
    srlw    x1, x15, x29
    bne     x23, x11, fuzz_br_27
    addi    x11, x15, 10
    addi    x31, x12, 32
fuzz_br_27:
    slti    x20, x28, -29
    ori     x27, x29, 2
    ori     x20, x3, 11
    sraw    x9, x14, x18
    beq     x17, x26, fuzz_br_28
    addi    x5, x30, 46
fuzz_br_28:
    addi    x16, x30, 70
    bge     x7, x18, fuzz_br_29
    addi    x22, x11, 50
    addi    x12, x21, 32
fuzz_br_29:
    sllw    x29, x25, x22
    bne     x24, x22, fuzz_br_30
    addi    x22, x17, 1
fuzz_br_30:
    addiw   x30, x11, 51
    sd      x14, 24(s0)
    lb      x11, 152(s0)
    srlw    x31, x14, x1
    sb      x23, 144(s0)
    srli    x19, x9, 28
    srlw    x17, x10, x10
    bne     x3, x5, fuzz_br_31
    addi    x29, x20, 48
    addi    x10, x7, 49
fuzz_br_31:
    slliw   x30, x18, 30
    ori     x21, x19, -118
    xori    x9, x3, -113
    srliw   x28, x15, 31
    bltu    x26, x7, fuzz_br_32
    addi    x20, x6, 21
fuzz_br_32:
    srlw    x30, x3, x17
    srlw    x9, x28, x21
    addw    x7, x15, x15
    slli    x24, x22, 11
    sltu    x17, x7, x18
    lbu     x23, 8(s0)
    srlw    x26, x19, x27
    addi    x16, x25, -108
    ori     x14, x31, -101
    bge     x4, x20, fuzz_br_33
    addi    x1, x7, 50
    addi    x25, x21, 18
fuzz_br_33:
    bge     x1, x3, fuzz_br_34
    addi    x16, x12, 24
    addi    x6, x13, 21
fuzz_br_34:
    add     x16, x23, x29
    lb      x18, 216(s0)
    sw      x10, 192(s0)
    sw      x23, 56(s0)
    slti    x4, x24, 106
    slti    x28, x17, 9
    bne     x16, x9, fuzz_br_35
    addi    x1, x11, 42
fuzz_br_35:
    or      x31, x23, x1
    slliw   x22, x17, 19
    lhu     x31, 120(s0)
    beq     x25, x9, fuzz_br_36
    addi    x1, x27, 23
fuzz_br_36:
    slliw   x26, x3, 15
    beq     x16, x25, fuzz_br_37
    addi    x24, x5, 41
    addi    x1, x7, 45
fuzz_br_37:
    beq     x16, x6, fuzz_br_38
    addi    x24, x30, 9
fuzz_br_38:
    srlw    x9, x13, x13

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
