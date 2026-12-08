.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 730
    li x3, 393
    li x4, 860
    li x5, 597
    li x6, 187
    li x7, 224
    li x9, 172
    li x10, 199
    li x11, 174
    li x12, 687
    li x13, 699
    li x14, 94
    li x15, 723
    li x16, 776
    li x17, 155
    li x18, 826
    li x19, 724
    li x20, 291
    li x21, 742
    li x22, 945
    li x23, 785
    li x24, 14
    li x25, 452
    li x26, 479
    li x27, 887
    li x28, 739
    li x29, 651
    li x30, 119
    li x31, 29

    # 4. Randomized Instruction Stream (Seed: 24)
    sraiw   x26, x30, 19
    sra     x24, x27, x29
    ld      x20, 160(s0)
    lh      x13, 16(s0)
    beq     x12, x5, fuzz_br_0
    addi    x24, x22, 10
fuzz_br_0:
    bge     x30, x12, fuzz_br_1
    addi    x20, x26, 18
    addi    x9, x4, 37
fuzz_br_1:
    sllw    x23, x6, x18
    sllw    x18, x19, x19
    sw      x11, 120(s0)
    sllw    x15, x9, x15
    ori     x29, x13, -34
    sw      x31, 216(s0)
    or      x30, x17, x17
    or      x3, x4, x25
    sraiw   x20, x18, 25
    blt     x12, x14, fuzz_br_2
    addi    x6, x13, 48
    addi    x4, x28, 38
fuzz_br_2:
    lwu     x1, 8(s0)
    sb      x31, 208(s0)
    srliw   x15, x24, 20
    beq     x15, x1, fuzz_br_3
    addi    x17, x28, 5
    addi    x7, x28, 15
fuzz_br_3:
    bltu    x23, x31, fuzz_br_4
    addi    x17, x6, 12
fuzz_br_4:
    beq     x29, x4, fuzz_br_5
    addi    x10, x1, 36
fuzz_br_5:
    bge     x3, x7, fuzz_br_6
    addi    x28, x12, 7
    addi    x30, x7, 8
fuzz_br_6:
    slt     x22, x28, x18
    slti    x11, x24, 107
    lhu     x30, 208(s0)
    sw      x19, 72(s0)
    sllw    x17, x13, x30
    bgeu    x22, x6, fuzz_br_7
    addi    x5, x12, 48
fuzz_br_7:
    lb      x4, 120(s0)
    sraiw   x22, x21, 21
    bge     x25, x30, fuzz_br_8
    addi    x30, x3, 12
fuzz_br_8:
    subw    x26, x29, x1
    srai    x18, x24, 42
    ori     x18, x20, -113
    srai    x10, x14, 50
    xor     x14, x17, x14
    bge     x21, x16, fuzz_br_9
    addi    x3, x5, 11
fuzz_br_9:
    sltiu   x23, x28, -93
    srai    x9, x25, 45
    slt     x23, x29, x31
    andi    x22, x23, -48
    slliw   x12, x30, 18
    bne     x15, x22, fuzz_br_10
    addi    x31, x30, 5
fuzz_br_10:
    xor     x10, x19, x27
    sllw    x29, x22, x5
    sw      x24, 56(s0)
    lw      x13, 112(s0)
    srliw   x10, x27, 30
    bltu    x3, x17, fuzz_br_11
    addi    x12, x9, 31
    addi    x29, x26, 43
fuzz_br_11:
    lbu     x30, 80(s0)
    srli    x31, x24, 9
    srlw    x26, x29, x27
    lw      x1, 160(s0)
    slliw   x22, x3, 10
    slli    x16, x9, 29
    srai    x27, x25, 61
    sltiu   x16, x6, -10
    sd      x6, 56(s0)
    addiw   x6, x19, 54
    bne     x16, x20, fuzz_br_12
    addi    x24, x6, 17
    addi    x4, x9, 7
fuzz_br_12:
    sh      x26, 152(s0)
    subw    x15, x10, x22
    ld      x22, 56(s0)
    blt     x16, x16, fuzz_br_13
    addi    x31, x5, 19
    addi    x14, x26, 39
fuzz_br_13:
    sw      x6, 200(s0)
    beq     x29, x18, fuzz_br_14
    addi    x29, x27, 10
fuzz_br_14:
    addiw   x23, x31, 2
    srlw    x22, x12, x7
    sltu    x21, x27, x11
    andi    x26, x19, 1
    lw      x24, 176(s0)
    bne     x6, x30, fuzz_br_15
    addi    x26, x10, 27
fuzz_br_15:
    and     x16, x11, x3
    addiw   x9, x15, 13
    srliw   x30, x30, 10
    sw      x21, 8(s0)
    sub     x24, x7, x20
    bltu    x10, x24, fuzz_br_16
    addi    x9, x26, 23
fuzz_br_16:
    bltu    x17, x10, fuzz_br_17
    addi    x27, x10, 31
    addi    x30, x12, 44
fuzz_br_17:
    srliw   x1, x3, 8
    slliw   x29, x7, 18
    ori     x14, x18, 35
    srlw    x13, x3, x17
    srliw   x25, x27, 8
    bne     x27, x12, fuzz_br_18
    addi    x15, x4, 26
fuzz_br_18:
    bge     x16, x5, fuzz_br_19
    addi    x10, x22, 2
fuzz_br_19:
    subw    x5, x24, x4
    sub     x28, x9, x18
    lhu     x26, 112(s0)
    lhu     x11, 208(s0)
    slli    x25, x5, 6
    slti    x12, x7, 116
    lh      x11, 56(s0)
    srlw    x11, x13, x7
    lh      x29, 200(s0)
    slti    x4, x26, -33
    lhu     x4, 96(s0)
    sraw    x1, x7, x27
    sltu    x21, x25, x21
    sub     x9, x6, x1
    ld      x30, 32(s0)
    andi    x29, x5, -48
    beq     x5, x23, fuzz_br_20
    addi    x16, x1, 4
fuzz_br_20:
    srli    x26, x20, 11
    bge     x9, x27, fuzz_br_21
    addi    x9, x11, 25
fuzz_br_21:
    lhu     x10, 24(s0)
    sraiw   x14, x26, 31
    bne     x14, x11, fuzz_br_22
    addi    x28, x24, 38
    addi    x7, x11, 11
fuzz_br_22:
    sltu    x19, x22, x25
    blt     x4, x24, fuzz_br_23
    addi    x13, x23, 10
    addi    x17, x5, 47
fuzz_br_23:
    sh      x4, 192(s0)
    bltu    x22, x16, fuzz_br_24
    addi    x6, x14, 6
    addi    x16, x12, 36
fuzz_br_24:
    sltiu   x4, x12, -43
    addiw   x16, x3, -21
    blt     x14, x21, fuzz_br_25
    addi    x7, x31, 3
fuzz_br_25:
    lhu     x13, 48(s0)
    addiw   x23, x7, 45
    bgeu    x7, x19, fuzz_br_26
    addi    x20, x25, 20
    addi    x24, x7, 31
fuzz_br_26:
    ld      x23, 136(s0)
    bne     x10, x12, fuzz_br_27
    addi    x21, x20, 38
    addi    x11, x20, 49
fuzz_br_27:
    srlw    x25, x14, x6
    srlw    x21, x5, x21
    addw    x6, x30, x25
    srli    x27, x19, 1
    sraiw   x16, x14, 7
    addiw   x11, x27, 31
    srliw   x24, x5, 14
    srliw   x23, x12, 19
    sd      x6, 24(s0)
    addiw   x23, x3, -33
    blt     x17, x6, fuzz_br_28
    addi    x27, x15, 38
fuzz_br_28:
    sraiw   x18, x22, 20
    srliw   x3, x5, 26
    lwu     x18, 200(s0)
    bgeu    x26, x25, fuzz_br_29
    addi    x29, x5, 7
fuzz_br_29:
    sh      x25, 248(s0)
    sub     x30, x9, x12
    andi    x16, x25, -104
    srliw   x31, x29, 10
    sltiu   x23, x21, 4
    ori     x22, x17, -83
    bltu    x31, x12, fuzz_br_30
    addi    x7, x16, 26
    addi    x16, x5, 32
fuzz_br_30:
    or      x28, x4, x26
    srliw   x18, x24, 23
    sllw    x22, x11, x19
    slliw   x16, x14, 5
    addiw   x7, x28, 77
    sltiu   x14, x15, -118
    blt     x20, x26, fuzz_br_31
    addi    x25, x1, 22
fuzz_br_31:
    beq     x28, x3, fuzz_br_32
    addi    x26, x18, 17
fuzz_br_32:
    bltu    x25, x17, fuzz_br_33
    addi    x10, x30, 30
fuzz_br_33:
    srlw    x4, x26, x26
    beq     x10, x3, fuzz_br_34
    addi    x7, x27, 5
    addi    x18, x11, 30
fuzz_br_34:
    sra     x7, x26, x28
    sd      x27, 104(s0)
    sra     x20, x25, x10
    bltu    x17, x7, fuzz_br_35
    addi    x28, x1, 34
    addi    x14, x15, 33
fuzz_br_35:
    sraiw   x30, x15, 5
    srli    x21, x14, 63
    addi    x13, x17, 6
    addi    x15, x21, 6
    sb      x4, 208(s0)
    slli    x12, x5, 17
    andi    x23, x27, -14
    slliw   x22, x21, 26
    lh      x7, 240(s0)
    bgeu    x29, x24, fuzz_br_36
    addi    x1, x25, 19
    addi    x16, x20, 18
fuzz_br_36:
    bge     x1, x9, fuzz_br_37
    addi    x28, x4, 34
fuzz_br_37:
    sh      x1, 80(s0)
    blt     x27, x22, fuzz_br_38
    addi    x19, x28, 23
    addi    x13, x17, 44
fuzz_br_38:
    sltu    x11, x22, x9
    bge     x10, x31, fuzz_br_39
    addi    x16, x18, 9
fuzz_br_39:
    sh      x24, 208(s0)
    lb      x9, 128(s0)
    bne     x15, x30, fuzz_br_40
    addi    x28, x1, 39
fuzz_br_40:
    addiw   x13, x3, 96
    bne     x27, x17, fuzz_br_41
    addi    x25, x9, 28
fuzz_br_41:
    subw    x13, x18, x14
    srliw   x15, x5, 7
    lbu     x1, 144(s0)
    sllw    x31, x15, x20

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
