.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 910
    li x3, 79
    li x4, 410
    li x5, 41
    li x6, 603
    li x7, 601
    li x9, 881
    li x10, 909
    li x11, 235
    li x12, 650
    li x13, 529
    li x14, 156
    li x15, 598
    li x16, 551
    li x17, 970
    li x18, 822
    li x19, 33
    li x20, 32
    li x21, 71
    li x22, 802
    li x23, 328
    li x24, 648
    li x25, 845
    li x26, 56
    li x27, 864
    li x28, 32
    li x29, 139
    li x30, 562
    li x31, 942

    # 4. Randomized Instruction Stream (Seed: 46)
    slli    x25, x27, 50
    bge     x14, x6, fuzz_br_0
    addi    x17, x29, 5
    addi    x17, x26, 45
fuzz_br_0:
    or      x16, x10, x19
    andi    x6, x5, -93
    lw      x15, 232(s0)
    sraw    x29, x5, x10
    bgeu    x25, x25, fuzz_br_1
    addi    x4, x27, 19
    addi    x28, x5, 24
fuzz_br_1:
    srli    x19, x27, 24
    or      x26, x30, x7
    srlw    x30, x12, x21
    lhu     x3, 8(s0)
    addw    x14, x4, x15
    srlw    x6, x27, x20
    lb      x15, 136(s0)
    lhu     x12, 72(s0)
    addiw   x3, x5, -27
    bge     x29, x13, fuzz_br_2
    addi    x23, x22, 47
    addi    x29, x31, 33
fuzz_br_2:
    beq     x15, x10, fuzz_br_3
    addi    x15, x18, 20
    addi    x12, x20, 3
fuzz_br_3:
    xori    x31, x30, 11
    lhu     x27, 248(s0)
    addiw   x20, x1, -54
    sh      x7, 104(s0)
    lhu     x23, 8(s0)
    lbu     x20, 40(s0)
    addi    x26, x23, 81
    sw      x25, 104(s0)
    srli    x15, x23, 36
    bne     x13, x10, fuzz_br_4
    addi    x27, x12, 22
    addi    x14, x21, 48
fuzz_br_4:
    bgeu    x24, x4, fuzz_br_5
    addi    x22, x18, 35
    addi    x11, x21, 16
fuzz_br_5:
    sb      x19, 208(s0)
    sll     x10, x16, x6
    ld      x13, 32(s0)
    bgeu    x4, x9, fuzz_br_6
    addi    x5, x30, 34
    addi    x3, x6, 37
fuzz_br_6:
    xori    x18, x12, 108
    bne     x13, x12, fuzz_br_7
    addi    x13, x13, 23
    addi    x9, x7, 23
fuzz_br_7:
    lhu     x29, 120(s0)
    sub     x6, x13, x6
    slliw   x10, x1, 14
    sllw    x30, x27, x5
    srai    x18, x11, 49
    andi    x15, x21, 38
    beq     x30, x13, fuzz_br_8
    addi    x4, x10, 27
    addi    x7, x5, 6
fuzz_br_8:
    bgeu    x7, x9, fuzz_br_9
    addi    x27, x30, 43
fuzz_br_9:
    blt     x15, x14, fuzz_br_10
    addi    x4, x3, 48
    addi    x6, x13, 18
fuzz_br_10:
    and     x26, x25, x27
    xori    x19, x15, 85
    addi    x11, x31, 71
    or      x27, x6, x30
    beq     x7, x12, fuzz_br_11
    addi    x3, x22, 3
    addi    x14, x16, 13
fuzz_br_11:
    or      x13, x24, x14
    sraiw   x23, x14, 11
    srli    x20, x19, 30
    bgeu    x23, x5, fuzz_br_12
    addi    x28, x13, 34
    addi    x26, x7, 21
fuzz_br_12:
    lw      x6, 208(s0)
    sllw    x30, x14, x28
    sraiw   x27, x19, 12
    addw    x10, x21, x26
    ori     x15, x20, -69
    sb      x14, 240(s0)
    sb      x27, 208(s0)
    sll     x21, x31, x10
    bge     x18, x21, fuzz_br_13
    addi    x29, x3, 15
    addi    x23, x19, 32
fuzz_br_13:
    lw      x7, 88(s0)
    subw    x30, x15, x27
    sraiw   x5, x20, 21
    sllw    x21, x16, x9
    bgeu    x31, x13, fuzz_br_14
    addi    x28, x25, 7
    addi    x10, x12, 33
fuzz_br_14:
    lbu     x6, 64(s0)
    bge     x18, x31, fuzz_br_15
    addi    x27, x18, 2
fuzz_br_15:
    xori    x1, x24, 49
    subw    x27, x3, x28
    bne     x27, x18, fuzz_br_16
    addi    x21, x3, 11
    addi    x28, x18, 27
fuzz_br_16:
    srai    x18, x7, 3
    beq     x16, x5, fuzz_br_17
    addi    x27, x11, 8
    addi    x29, x31, 34
fuzz_br_17:
    lh      x12, 184(s0)
    sw      x18, 128(s0)
    sraw    x18, x31, x9
    sd      x24, 208(s0)
    bgeu    x5, x31, fuzz_br_18
    addi    x6, x10, 45
    addi    x11, x5, 8
fuzz_br_18:
    sd      x23, 32(s0)
    xor     x31, x22, x23
    addw    x29, x26, x22
    bne     x15, x29, fuzz_br_19
    addi    x23, x5, 6
fuzz_br_19:
    add     x10, x28, x4
    slliw   x22, x18, 22
    sw      x28, 184(s0)
    add     x1, x12, x12
    sllw    x15, x19, x9
    slliw   x29, x26, 31
    sh      x25, 192(s0)
    slli    x23, x9, 53
    lb      x12, 64(s0)
    bltu    x4, x11, fuzz_br_20
    addi    x13, x20, 9
    addi    x3, x30, 13
fuzz_br_20:
    sb      x13, 104(s0)
    lw      x9, 48(s0)
    beq     x17, x3, fuzz_br_21
    addi    x25, x3, 31
    addi    x26, x19, 20
fuzz_br_21:
    srai    x3, x25, 18
    bgeu    x17, x28, fuzz_br_22
    addi    x1, x21, 50
    addi    x28, x15, 22
fuzz_br_22:
    sh      x17, 248(s0)
    srli    x18, x23, 25
    xor     x3, x19, x26
    and     x22, x24, x27
    sllw    x9, x19, x23
    sraw    x31, x22, x20
    bgeu    x22, x14, fuzz_br_23
    addi    x29, x27, 17
fuzz_br_23:
    ori     x11, x7, 71
    subw    x24, x30, x12
    addw    x12, x20, x9
    srlw    x23, x31, x11
    blt     x20, x13, fuzz_br_24
    addi    x17, x5, 27
fuzz_br_24:
    bne     x13, x26, fuzz_br_25
    addi    x5, x12, 14
fuzz_br_25:
    slliw   x20, x6, 30
    sb      x6, 96(s0)
    sllw    x22, x3, x6
    slliw   x23, x7, 24
    slli    x6, x20, 8
    srlw    x29, x9, x17
    blt     x11, x18, fuzz_br_26
    addi    x25, x3, 10
fuzz_br_26:
    sllw    x15, x10, x31
    beq     x13, x28, fuzz_br_27
    addi    x14, x23, 2
    addi    x5, x7, 2
fuzz_br_27:
    srlw    x3, x28, x13
    sh      x30, 32(s0)
    lhu     x24, 160(s0)
    srl     x25, x24, x22
    sraiw   x15, x18, 30
    blt     x16, x1, fuzz_br_28
    addi    x15, x17, 5
fuzz_br_28:
    sb      x30, 232(s0)
    bltu    x15, x28, fuzz_br_29
    addi    x26, x16, 45
    addi    x22, x23, 30
fuzz_br_29:
    addi    x13, x15, -86
    srai    x17, x18, 54
    srl     x5, x15, x28
    sraiw   x7, x23, 10
    addiw   x10, x26, 7
    addiw   x16, x23, 116
    ld      x30, 120(s0)
    subw    x11, x25, x5
    addw    x4, x6, x14
    srai    x27, x6, 58
    beq     x21, x10, fuzz_br_30
    addi    x11, x23, 50
    addi    x19, x29, 1
fuzz_br_30:
    blt     x22, x26, fuzz_br_31
    addi    x15, x25, 1
    addi    x23, x18, 11
fuzz_br_31:
    bgeu    x16, x28, fuzz_br_32
    addi    x7, x31, 34
fuzz_br_32:
    andi    x6, x10, -74
    lh      x27, 208(s0)
    bne     x19, x15, fuzz_br_33
    addi    x25, x22, 8
fuzz_br_33:
    slliw   x18, x12, 8
    sraw    x3, x6, x25
    sw      x13, 72(s0)
    bltu    x27, x10, fuzz_br_34
    addi    x12, x19, 39
fuzz_br_34:
    sraw    x11, x25, x18
    sb      x25, 224(s0)
    srl     x1, x6, x25
    srl     x18, x14, x17
    bne     x11, x17, fuzz_br_35
    addi    x19, x19, 26
    addi    x11, x7, 13
fuzz_br_35:
    bgeu    x13, x26, fuzz_br_36
    addi    x26, x29, 22
fuzz_br_36:
    sra     x9, x10, x27
    srl     x18, x18, x24
    bne     x29, x17, fuzz_br_37
    addi    x3, x4, 20
    addi    x9, x5, 22
fuzz_br_37:
    blt     x11, x7, fuzz_br_38
    addi    x23, x23, 45
    addi    x5, x12, 31
fuzz_br_38:
    sraiw   x11, x24, 24
    slti    x18, x23, 117
    srliw   x1, x12, 19
    slti    x7, x6, 123
    lw      x7, 0(s0)
    lwu     x15, 64(s0)
    slliw   x27, x23, 19
    blt     x17, x4, fuzz_br_39
    addi    x28, x7, 37
fuzz_br_39:
    beq     x1, x18, fuzz_br_40
    addi    x19, x22, 49
    addi    x4, x19, 45
fuzz_br_40:
    andi    x10, x25, -8
    sraw    x12, x14, x17
    bgeu    x6, x9, fuzz_br_41
    addi    x27, x24, 9
    addi    x13, x25, 3
fuzz_br_41:
    lw      x19, 88(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
