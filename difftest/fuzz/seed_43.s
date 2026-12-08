.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 40
    li x3, 293
    li x4, 713
    li x5, 781
    li x6, 148
    li x7, 983
    li x9, 474
    li x10, 379
    li x11, 688
    li x12, 716
    li x13, 812
    li x14, 99
    li x15, 465
    li x16, 614
    li x17, 511
    li x18, 624
    li x19, 20
    li x20, 527
    li x21, 443
    li x22, 591
    li x23, 382
    li x24, 640
    li x25, 873
    li x26, 970
    li x27, 561
    li x28, 908
    li x29, 774
    li x30, 974
    li x31, 445

    # 4. Randomized Instruction Stream (Seed: 43)
    sub     x30, x5, x15
    srlw    x19, x29, x6
    lb      x4, 136(s0)
    sll     x7, x3, x12
    sub     x19, x22, x30
    bgeu    x23, x24, fuzz_br_0
    addi    x5, x30, 40
fuzz_br_0:
    slti    x13, x19, -43
    add     x27, x13, x31
    slli    x26, x7, 14
    addi    x25, x16, 114
    bltu    x27, x4, fuzz_br_1
    addi    x6, x23, 6
    addi    x30, x24, 47
fuzz_br_1:
    sltiu   x5, x25, 89
    sub     x6, x1, x31
    sd      x27, 56(s0)
    blt     x5, x25, fuzz_br_2
    addi    x11, x27, 45
    addi    x17, x29, 22
fuzz_br_2:
    bge     x4, x25, fuzz_br_3
    addi    x4, x25, 14
fuzz_br_3:
    bgeu    x15, x9, fuzz_br_4
    addi    x11, x22, 38
    addi    x16, x28, 21
fuzz_br_4:
    sll     x7, x20, x28
    bgeu    x26, x3, fuzz_br_5
    addi    x12, x10, 23
fuzz_br_5:
    srlw    x15, x29, x10
    add     x5, x1, x20
    bltu    x31, x19, fuzz_br_6
    addi    x21, x14, 17
fuzz_br_6:
    slliw   x27, x15, 15
    sraw    x5, x21, x16
    slliw   x5, x1, 24
    srli    x11, x20, 19
    sd      x11, 96(s0)
    slli    x29, x23, 61
    sd      x26, 72(s0)
    srlw    x12, x21, x12
    sb      x30, 224(s0)
    addiw   x26, x16, -19
    ld      x23, 72(s0)
    srl     x31, x27, x9
    bltu    x28, x26, fuzz_br_7
    addi    x11, x7, 32
fuzz_br_7:
    bge     x12, x4, fuzz_br_8
    addi    x17, x17, 45
    addi    x11, x18, 9
fuzz_br_8:
    andi    x14, x13, -77
    sw      x10, 224(s0)
    sb      x10, 88(s0)
    blt     x19, x23, fuzz_br_9
    addi    x7, x12, 9
fuzz_br_9:
    sw      x11, 104(s0)
    bge     x19, x7, fuzz_br_10
    addi    x29, x31, 7
    addi    x29, x26, 33
fuzz_br_10:
    sra     x29, x16, x19
    sb      x3, 128(s0)
    sraiw   x23, x17, 6
    addiw   x18, x29, 19
    addw    x17, x25, x24
    sw      x14, 216(s0)
    slli    x13, x3, 41
    slli    x9, x13, 53
    sub     x23, x25, x10
    bne     x22, x9, fuzz_br_11
    addi    x3, x27, 26
fuzz_br_11:
    add     x5, x12, x4
    sb      x22, 112(s0)
    sllw    x23, x25, x18
    lhu     x30, 208(s0)
    srai    x17, x14, 56
    slliw   x29, x1, 28
    addw    x27, x30, x4
    addiw   x5, x5, 0
    bgeu    x19, x29, fuzz_br_12
    addi    x10, x18, 49
    addi    x1, x10, 21
fuzz_br_12:
    addiw   x4, x6, -92
    sd      x9, 216(s0)
    lb      x28, 48(s0)
    sltu    x14, x25, x13
    sraiw   x20, x1, 5
    and     x3, x1, x11
    slti    x1, x14, 29
    srliw   x12, x28, 20
    srl     x28, x26, x20
    slti    x14, x21, 16
    bge     x14, x19, fuzz_br_13
    addi    x31, x5, 29
fuzz_br_13:
    srliw   x7, x10, 16
    srliw   x5, x13, 18
    sraiw   x27, x20, 16
    lbu     x3, 192(s0)
    srl     x7, x12, x26
    sltiu   x6, x19, 97
    bltu    x1, x11, fuzz_br_14
    addi    x20, x13, 20
fuzz_br_14:
    lwu     x30, 0(s0)
    srli    x25, x30, 15
    srai    x11, x6, 3
    sw      x21, 40(s0)
    and     x7, x4, x12
    sllw    x19, x29, x27
    blt     x22, x17, fuzz_br_15
    addi    x29, x4, 43
    addi    x18, x21, 5
fuzz_br_15:
    sb      x12, 72(s0)
    xor     x15, x6, x22
    sd      x6, 176(s0)
    bne     x31, x23, fuzz_br_16
    addi    x4, x26, 35
    addi    x29, x17, 46
fuzz_br_16:
    sh      x19, 192(s0)
    sraw    x16, x20, x19
    srai    x10, x23, 40
    sub     x12, x13, x31
    addi    x5, x15, -113
    addi    x9, x12, 71
    or      x26, x21, x30
    addiw   x15, x29, -7
    lhu     x27, 24(s0)
    srai    x4, x19, 15
    sw      x13, 8(s0)
    lbu     x20, 248(s0)
    ld      x16, 176(s0)
    bne     x28, x14, fuzz_br_17
    addi    x18, x21, 6
    addi    x27, x29, 42
fuzz_br_17:
    sb      x12, 24(s0)
    slliw   x28, x28, 5
    bgeu    x7, x1, fuzz_br_18
    addi    x10, x23, 2
    addi    x20, x13, 26
fuzz_br_18:
    sraiw   x16, x7, 3
    sra     x16, x1, x20
    sh      x10, 224(s0)
    srliw   x26, x20, 24
    srli    x14, x23, 47
    addiw   x17, x19, -47
    sh      x5, 216(s0)
    sw      x15, 16(s0)
    srlw    x6, x22, x19
    sllw    x10, x20, x4
    bne     x29, x12, fuzz_br_19
    addi    x24, x18, 20
    addi    x19, x1, 30
fuzz_br_19:
    slli    x4, x29, 0
    bgeu    x4, x25, fuzz_br_20
    addi    x11, x21, 2
fuzz_br_20:
    lbu     x9, 136(s0)
    beq     x31, x9, fuzz_br_21
    addi    x29, x22, 40
    addi    x17, x9, 34
fuzz_br_21:
    slli    x3, x11, 63
    lwu     x9, 120(s0)
    sraiw   x26, x25, 2
    bge     x11, x16, fuzz_br_22
    addi    x23, x22, 7
fuzz_br_22:
    slliw   x13, x9, 25
    sltu    x21, x6, x26
    srli    x15, x9, 3
    add     x15, x27, x21
    srli    x31, x24, 29
    srliw   x3, x3, 24
    lhu     x23, 112(s0)
    slti    x23, x10, -105
    srliw   x5, x1, 12
    sllw    x30, x17, x20
    slt     x19, x12, x5
    addiw   x12, x22, 24
    bne     x31, x14, fuzz_br_23
    addi    x18, x28, 28
    addi    x5, x22, 2
fuzz_br_23:
    lb      x17, 0(s0)
    xori    x27, x30, 92
    sb      x29, 144(s0)
    lb      x21, 8(s0)
    bltu    x3, x5, fuzz_br_24
    addi    x7, x12, 32
fuzz_br_24:
    blt     x23, x20, fuzz_br_25
    addi    x9, x4, 33
fuzz_br_25:
    blt     x13, x31, fuzz_br_26
    addi    x24, x22, 5
fuzz_br_26:
    sb      x7, 80(s0)
    lhu     x29, 80(s0)
    sub     x3, x1, x6
    lbu     x11, 40(s0)
    lhu     x5, 88(s0)
    bltu    x20, x16, fuzz_br_27
    addi    x29, x12, 4
fuzz_br_27:
    xori    x19, x4, 66
    sub     x21, x31, x17
    xor     x19, x3, x30
    addw    x28, x28, x1
    srliw   x7, x3, 11
    xori    x9, x4, -2
    bltu    x11, x31, fuzz_br_28
    addi    x23, x28, 43
fuzz_br_28:
    srliw   x15, x5, 17
    srlw    x15, x11, x25
    slli    x12, x5, 16
    blt     x3, x5, fuzz_br_29
    addi    x12, x14, 3
    addi    x17, x21, 3
fuzz_br_29:
    srliw   x14, x3, 21
    srliw   x7, x19, 2
    srai    x21, x1, 16
    addiw   x13, x18, 68
    addw    x1, x29, x22
    srlw    x17, x1, x16
    bne     x1, x11, fuzz_br_30
    addi    x11, x13, 49
fuzz_br_30:
    bgeu    x9, x3, fuzz_br_31
    addi    x11, x19, 4
    addi    x12, x24, 6
fuzz_br_31:
    srliw   x29, x30, 20
    srlw    x24, x18, x21
    srliw   x4, x30, 8
    addi    x31, x12, 91
    srlw    x27, x7, x29
    xori    x5, x28, -103
    slti    x24, x25, -33
    srliw   x16, x1, 23
    sw      x14, 184(s0)
    bne     x24, x9, fuzz_br_32
    addi    x28, x22, 25
    addi    x20, x22, 34
fuzz_br_32:
    srliw   x16, x22, 30
    sltiu   x19, x24, 117
    or      x1, x12, x5

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
