.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 332
    li x3, 521
    li x4, 635
    li x5, 818
    li x6, 9
    li x7, 272
    li x9, 159
    li x10, 842
    li x11, 775
    li x12, 205
    li x13, 270
    li x14, 89
    li x15, 205
    li x16, 525
    li x17, 57
    li x18, 609
    li x19, 199
    li x20, 517
    li x21, 25
    li x22, 833
    li x23, 709
    li x24, 540
    li x25, 375
    li x26, 954
    li x27, 836
    li x28, 469
    li x29, 779
    li x30, 134
    li x31, 358

    # 4. Randomized Instruction Stream (Seed: 71)
    sd      x15, 16(s0)
    lh      x31, 96(s0)
    bge     x5, x24, fuzz_br_0
    addi    x10, x22, 10
fuzz_br_0:
    addi    x12, x21, 0
    addiw   x1, x4, -1
    srlw    x16, x18, x27
    srai    x12, x5, 38
    lb      x20, 80(s0)
    sltu    x24, x27, x27
    sw      x10, 8(s0)
    srli    x10, x11, 6
    addiw   x10, x6, -20
    bge     x11, x29, fuzz_br_1
    addi    x16, x30, 17
    addi    x12, x15, 35
fuzz_br_1:
    lb      x1, 248(s0)
    bge     x9, x17, fuzz_br_2
    addi    x23, x21, 33
    addi    x24, x12, 44
fuzz_br_2:
    srliw   x16, x4, 15
    sraw    x17, x24, x20
    bltu    x18, x3, fuzz_br_3
    addi    x15, x5, 37
    addi    x20, x26, 41
fuzz_br_3:
    addi    x26, x30, 9
    srliw   x24, x30, 23
    beq     x21, x17, fuzz_br_4
    addi    x4, x26, 17
    addi    x18, x7, 31
fuzz_br_4:
    sb      x24, 216(s0)
    subw    x22, x29, x3
    slliw   x10, x6, 12
    beq     x14, x6, fuzz_br_5
    addi    x18, x31, 45
fuzz_br_5:
    addw    x23, x27, x18
    and     x3, x14, x5
    lh      x28, 128(s0)
    beq     x25, x11, fuzz_br_6
    addi    x11, x9, 50
    addi    x22, x27, 41
fuzz_br_6:
    bltu    x17, x12, fuzz_br_7
    addi    x3, x30, 19
fuzz_br_7:
    addi    x27, x22, 4
    bne     x13, x12, fuzz_br_8
    addi    x13, x12, 14
    addi    x13, x26, 39
fuzz_br_8:
    srl     x11, x31, x19
    srlw    x26, x24, x20
    sltiu   x17, x28, 25
    srliw   x31, x25, 17
    sb      x22, 32(s0)
    subw    x20, x4, x5
    sll     x6, x24, x19
    lw      x22, 88(s0)
    sraiw   x14, x9, 2
    addiw   x28, x29, 78
    slti    x10, x10, 117
    srl     x9, x13, x21
    sllw    x30, x23, x7
    blt     x17, x29, fuzz_br_9
    addi    x29, x14, 42
    addi    x19, x21, 32
fuzz_br_9:
    sll     x30, x7, x28
    andi    x24, x13, 24
    sh      x3, 80(s0)
    sh      x21, 0(s0)
    bge     x20, x17, fuzz_br_10
    addi    x19, x1, 41
fuzz_br_10:
    beq     x31, x14, fuzz_br_11
    addi    x20, x30, 4
fuzz_br_11:
    addiw   x18, x22, -40
    addiw   x25, x10, 101
    ld      x13, 184(s0)
    add     x5, x4, x4
    sb      x29, 96(s0)
    bne     x14, x5, fuzz_br_12
    addi    x6, x10, 2
    addi    x31, x20, 10
fuzz_br_12:
    slliw   x24, x20, 4
    lh      x28, 40(s0)
    bgeu    x17, x19, fuzz_br_13
    addi    x27, x5, 11
fuzz_br_13:
    sltiu   x22, x26, -43
    slti    x19, x5, -45
    blt     x28, x27, fuzz_br_14
    addi    x4, x3, 33
    addi    x4, x28, 4
fuzz_br_14:
    slliw   x1, x22, 2
    sraw    x14, x28, x7
    bgeu    x31, x11, fuzz_br_15
    addi    x6, x12, 50
    addi    x21, x26, 13
fuzz_br_15:
    sw      x25, 192(s0)
    sllw    x12, x29, x1
    sraiw   x24, x14, 26
    srliw   x26, x31, 16
    sd      x29, 112(s0)
    add     x23, x3, x23
    slt     x6, x30, x9
    bge     x22, x21, fuzz_br_16
    addi    x20, x21, 7
fuzz_br_16:
    beq     x30, x26, fuzz_br_17
    addi    x30, x6, 40
    addi    x10, x27, 30
fuzz_br_17:
    xori    x29, x26, 76
    ori     x26, x28, 101
    subw    x20, x17, x31
    andi    x3, x10, 53
    sltu    x20, x31, x15
    slliw   x14, x19, 31
    slti    x12, x22, 52
    bne     x4, x5, fuzz_br_18
    addi    x14, x19, 40
    addi    x20, x5, 42
fuzz_br_18:
    bne     x10, x29, fuzz_br_19
    addi    x23, x19, 48
    addi    x28, x30, 22
fuzz_br_19:
    sd      x9, 232(s0)
    sllw    x30, x10, x22
    addiw   x4, x5, -11
    beq     x24, x21, fuzz_br_20
    addi    x26, x28, 39
    addi    x15, x16, 34
fuzz_br_20:
    sraw    x17, x20, x15
    bge     x7, x12, fuzz_br_21
    addi    x9, x20, 42
    addi    x25, x13, 38
fuzz_br_21:
    srlw    x31, x16, x5
    sb      x29, 72(s0)
    srl     x19, x14, x27
    blt     x6, x15, fuzz_br_22
    addi    x10, x3, 21
fuzz_br_22:
    srli    x5, x22, 50
    slt     x27, x23, x6
    bltu    x3, x16, fuzz_br_23
    addi    x23, x27, 5
fuzz_br_23:
    bgeu    x14, x19, fuzz_br_24
    addi    x18, x7, 47
fuzz_br_24:
    lw      x7, 176(s0)
    bgeu    x11, x22, fuzz_br_25
    addi    x11, x18, 50
    addi    x28, x10, 21
fuzz_br_25:
    sraw    x12, x23, x18
    subw    x20, x26, x26
    sd      x9, 192(s0)
    sraiw   x17, x17, 17
    sw      x1, 120(s0)
    add     x29, x7, x6
    or      x21, x6, x7
    srai    x6, x5, 4
    lwu     x17, 240(s0)
    bge     x11, x30, fuzz_br_26
    addi    x7, x22, 28
    addi    x5, x20, 37
fuzz_br_26:
    beq     x20, x22, fuzz_br_27
    addi    x19, x12, 15
    addi    x11, x4, 23
fuzz_br_27:
    sll     x10, x10, x9
    sll     x7, x31, x3
    slliw   x17, x14, 17
    sllw    x7, x11, x19
    lwu     x4, 80(s0)
    bgeu    x28, x28, fuzz_br_28
    addi    x26, x4, 49
    addi    x7, x4, 15
fuzz_br_28:
    srli    x26, x1, 43
    bgeu    x22, x20, fuzz_br_29
    addi    x19, x29, 15
fuzz_br_29:
    blt     x13, x25, fuzz_br_30
    addi    x7, x12, 8
fuzz_br_30:
    lwu     x25, 88(s0)
    lwu     x5, 208(s0)
    sw      x23, 16(s0)
    bltu    x26, x12, fuzz_br_31
    addi    x31, x10, 20
    addi    x21, x13, 49
fuzz_br_31:
    slti    x14, x27, -111
    slt     x4, x27, x12
    sb      x12, 40(s0)
    slliw   x10, x15, 28
    srliw   x22, x14, 4
    srli    x20, x3, 43
    or      x14, x11, x24
    addiw   x14, x24, -91
    srliw   x27, x21, 18
    sd      x10, 80(s0)
    sh      x13, 200(s0)
    sraiw   x24, x24, 10
    ld      x16, 24(s0)
    slliw   x3, x10, 19
    lw      x24, 48(s0)
    xor     x4, x16, x15
    sb      x23, 96(s0)
    subw    x31, x18, x16
    lb      x23, 24(s0)
    bne     x21, x4, fuzz_br_32
    addi    x10, x14, 43
    addi    x10, x7, 32
fuzz_br_32:
    addiw   x10, x9, -77
    sltiu   x11, x26, 113
    bne     x27, x6, fuzz_br_33
    addi    x22, x7, 26
    addi    x15, x27, 37
fuzz_br_33:
    sraw    x18, x10, x3
    slliw   x20, x1, 17
    blt     x16, x9, fuzz_br_34
    addi    x13, x9, 6
    addi    x26, x18, 13
fuzz_br_34:
    subw    x24, x27, x15
    add     x13, x5, x17
    sraiw   x13, x7, 27
    slliw   x16, x1, 12
    sltu    x23, x30, x18
    addiw   x10, x11, -36
    sll     x21, x25, x24
    sltiu   x9, x23, 46
    beq     x30, x9, fuzz_br_35
    addi    x31, x26, 33
    addi    x31, x21, 33
fuzz_br_35:
    sh      x13, 72(s0)
    bgeu    x31, x30, fuzz_br_36
    addi    x4, x4, 5
    addi    x3, x15, 16
fuzz_br_36:
    slti    x30, x25, -105
    srlw    x7, x31, x1
    bge     x7, x23, fuzz_br_37
    addi    x28, x10, 33
fuzz_br_37:
    or      x3, x24, x12
    blt     x1, x3, fuzz_br_38
    addi    x18, x31, 36
    addi    x12, x14, 12
fuzz_br_38:
    sltiu   x20, x28, -93
    srliw   x29, x23, 13
    srlw    x3, x29, x20
    srl     x11, x6, x14
    bne     x4, x18, fuzz_br_39
    addi    x10, x23, 32
    addi    x14, x16, 42
fuzz_br_39:
    subw    x26, x24, x1

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
