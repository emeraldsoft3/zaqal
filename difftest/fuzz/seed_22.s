.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 982
    li x3, 930
    li x4, 144
    li x5, 249
    li x6, 25
    li x7, 628
    li x9, 458
    li x10, 189
    li x11, 719
    li x12, 124
    li x13, 758
    li x14, 668
    li x15, 900
    li x16, 354
    li x17, 812
    li x18, 911
    li x19, 82
    li x20, 238
    li x21, 276
    li x22, 983
    li x23, 51
    li x24, 328
    li x25, 1000
    li x26, 616
    li x27, 184
    li x28, 955
    li x29, 566
    li x30, 702
    li x31, 751

    # 4. Randomized Instruction Stream (Seed: 22)
    bgeu    x31, x3, fuzz_br_0
    addi    x21, x11, 20
fuzz_br_0:
    sraw    x30, x5, x19
    bltu    x3, x25, fuzz_br_1
    addi    x22, x13, 17
    addi    x7, x15, 20
fuzz_br_1:
    bgeu    x19, x6, fuzz_br_2
    addi    x29, x11, 43
    addi    x25, x7, 28
fuzz_br_2:
    slt     x16, x11, x12
    slliw   x15, x24, 19
    srliw   x21, x1, 27
    sb      x14, 216(s0)
    slliw   x3, x29, 15
    srl     x17, x31, x7
    srliw   x14, x7, 22
    sw      x28, 224(s0)
    ld      x3, 96(s0)
    sltu    x29, x6, x17
    slt     x18, x25, x6
    addiw   x18, x26, 53
    beq     x29, x28, fuzz_br_3
    addi    x5, x1, 12
    addi    x19, x14, 41
fuzz_br_3:
    sltu    x7, x23, x16
    sw      x14, 88(s0)
    lb      x30, 104(s0)
    sub     x11, x27, x21
    addw    x15, x14, x26
    bltu    x29, x7, fuzz_br_4
    addi    x10, x15, 40
fuzz_br_4:
    srlw    x27, x18, x3
    sw      x31, 208(s0)
    srli    x4, x24, 22
    bgeu    x13, x3, fuzz_br_5
    addi    x18, x7, 39
fuzz_br_5:
    srliw   x25, x1, 0
    slliw   x30, x24, 28
    sllw    x14, x13, x30
    bgeu    x1, x25, fuzz_br_6
    addi    x22, x23, 7
    addi    x7, x30, 40
fuzz_br_6:
    sltiu   x11, x30, 6
    andi    x19, x7, 125
    lw      x18, 64(s0)
    slt     x15, x24, x9
    sb      x13, 40(s0)
    sllw    x9, x20, x30
    beq     x19, x13, fuzz_br_7
    addi    x5, x19, 44
fuzz_br_7:
    sub     x5, x21, x7
    sltiu   x13, x16, 42
    slt     x31, x10, x23
    bgeu    x12, x1, fuzz_br_8
    addi    x10, x3, 8
fuzz_br_8:
    blt     x31, x1, fuzz_br_9
    addi    x5, x5, 29
    addi    x29, x13, 12
fuzz_br_9:
    andi    x16, x15, -57
    blt     x10, x20, fuzz_br_10
    addi    x31, x22, 24
fuzz_br_10:
    bge     x11, x19, fuzz_br_11
    addi    x4, x6, 16
fuzz_br_11:
    sh      x10, 64(s0)
    beq     x20, x18, fuzz_br_12
    addi    x28, x7, 33
    addi    x15, x4, 44
fuzz_br_12:
    sraiw   x6, x24, 27
    sb      x28, 24(s0)
    bge     x14, x9, fuzz_br_13
    addi    x25, x1, 6
    addi    x5, x6, 30
fuzz_br_13:
    sb      x28, 40(s0)
    sw      x21, 64(s0)
    lw      x28, 120(s0)
    slliw   x17, x20, 25
    lbu     x16, 224(s0)
    subw    x28, x10, x23
    srai    x21, x3, 30
    srai    x5, x21, 44
    addw    x26, x6, x20
    ld      x6, 152(s0)
    bltu    x25, x10, fuzz_br_14
    addi    x6, x5, 24
    addi    x19, x23, 48
fuzz_br_14:
    or      x7, x17, x7
    subw    x19, x22, x25
    srli    x5, x18, 22
    lwu     x17, 128(s0)
    srli    x10, x30, 6
    sb      x23, 184(s0)
    bge     x27, x26, fuzz_br_15
    addi    x10, x30, 27
fuzz_br_15:
    ori     x22, x20, -53
    lwu     x5, 160(s0)
    bgeu    x14, x20, fuzz_br_16
    addi    x7, x17, 1
fuzz_br_16:
    srliw   x16, x4, 1
    bge     x9, x12, fuzz_br_17
    addi    x22, x20, 11
fuzz_br_17:
    bgeu    x5, x3, fuzz_br_18
    addi    x29, x9, 21
    addi    x15, x29, 12
fuzz_br_18:
    addw    x4, x1, x9
    srliw   x23, x11, 22
    sb      x10, 184(s0)
    addiw   x15, x6, 15
    ld      x28, 184(s0)
    bge     x19, x22, fuzz_br_19
    addi    x9, x1, 14
    addi    x6, x26, 20
fuzz_br_19:
    sub     x29, x18, x20
    or      x23, x10, x16
    slti    x24, x10, 91
    srli    x6, x11, 15
    lhu     x14, 120(s0)
    ori     x22, x4, 73
    subw    x9, x23, x6
    srai    x6, x4, 6
    xori    x5, x5, -81
    ld      x24, 0(s0)
    lb      x19, 248(s0)
    sh      x3, 120(s0)
    slt     x3, x27, x17
    ori     x10, x6, 36
    lwu     x24, 16(s0)
    xori    x28, x19, 69
    addiw   x19, x29, 59
    srliw   x22, x30, 24
    addw    x5, x12, x22
    sh      x29, 192(s0)
    or      x11, x13, x11
    blt     x26, x14, fuzz_br_20
    addi    x28, x12, 27
    addi    x20, x26, 12
fuzz_br_20:
    sw      x27, 48(s0)
    srliw   x23, x4, 29
    bge     x17, x19, fuzz_br_21
    addi    x4, x28, 23
    addi    x18, x5, 32
fuzz_br_21:
    sltiu   x6, x28, 97
    sraiw   x22, x30, 25
    addiw   x14, x18, 119
    bgeu    x31, x21, fuzz_br_22
    addi    x14, x1, 47
fuzz_br_22:
    sh      x28, 16(s0)
    srlw    x15, x14, x9
    subw    x9, x14, x3
    add     x14, x4, x4
    lbu     x26, 208(s0)
    subw    x21, x28, x19
    sra     x30, x20, x3
    blt     x9, x4, fuzz_br_23
    addi    x30, x4, 46
fuzz_br_23:
    bne     x20, x19, fuzz_br_24
    addi    x20, x19, 47
fuzz_br_24:
    lh      x12, 48(s0)
    addiw   x13, x28, 81
    sraw    x12, x14, x15
    sw      x3, 120(s0)
    sltu    x23, x6, x24
    bge     x14, x19, fuzz_br_25
    addi    x19, x19, 6
    addi    x22, x18, 9
fuzz_br_25:
    lh      x3, 224(s0)
    slt     x5, x21, x22
    sd      x15, 112(s0)
    srli    x16, x5, 34
    sll     x13, x26, x28
    bgeu    x3, x15, fuzz_br_26
    addi    x15, x3, 7
    addi    x31, x21, 34
fuzz_br_26:
    ld      x26, 248(s0)
    bgeu    x23, x12, fuzz_br_27
    addi    x23, x24, 9
fuzz_br_27:
    ld      x18, 104(s0)
    beq     x21, x16, fuzz_br_28
    addi    x31, x7, 21
    addi    x19, x5, 15
fuzz_br_28:
    bgeu    x15, x12, fuzz_br_29
    addi    x10, x23, 20
    addi    x20, x19, 47
fuzz_br_29:
    bge     x7, x26, fuzz_br_30
    addi    x27, x5, 45
    addi    x25, x16, 26
fuzz_br_30:
    addiw   x18, x28, 1
    srl     x10, x4, x13
    sraiw   x6, x30, 13
    bge     x3, x12, fuzz_br_31
    addi    x31, x18, 13
fuzz_br_31:
    blt     x3, x7, fuzz_br_32
    addi    x3, x10, 25
fuzz_br_32:
    and     x19, x4, x11
    sraiw   x14, x26, 23
    sltiu   x3, x16, -47
    bne     x19, x11, fuzz_br_33
    addi    x23, x14, 42
    addi    x6, x24, 42
fuzz_br_33:
    beq     x5, x17, fuzz_br_34
    addi    x11, x18, 7
    addi    x9, x30, 49
fuzz_br_34:
    addiw   x19, x9, -62
    sllw    x1, x11, x1
    addi    x24, x5, -3
    sb      x30, 232(s0)
    ori     x27, x5, -128
    sb      x20, 32(s0)
    subw    x22, x28, x26
    bge     x31, x5, fuzz_br_35
    addi    x20, x21, 1
fuzz_br_35:
    sll     x18, x12, x1
    sltu    x14, x1, x25
    sraiw   x30, x23, 2
    beq     x9, x1, fuzz_br_36
    addi    x25, x18, 40
    addi    x13, x14, 16
fuzz_br_36:
    bgeu    x3, x24, fuzz_br_37
    addi    x28, x6, 49
fuzz_br_37:
    blt     x4, x29, fuzz_br_38
    addi    x7, x30, 29
    addi    x31, x18, 42
fuzz_br_38:
    lh      x26, 248(s0)
    addw    x15, x1, x13
    subw    x6, x3, x1
    addi    x22, x1, 120
    sra     x27, x6, x1
    sb      x9, 224(s0)
    lbu     x3, 8(s0)
    srli    x6, x10, 9
    lwu     x14, 80(s0)
    ori     x24, x22, -53
    sd      x6, 40(s0)
    addw    x25, x25, x4
    srlw    x4, x19, x21
    srai    x11, x18, 25
    bge     x7, x18, fuzz_br_39
    addi    x25, x5, 50
    addi    x28, x6, 2
fuzz_br_39:
    add     x23, x12, x9
    lh      x7, 72(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
