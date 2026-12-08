.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 250
    li x3, 859
    li x4, 515
    li x5, 566
    li x6, 166
    li x7, 252
    li x9, 841
    li x10, 237
    li x11, 853
    li x12, 566
    li x13, 262
    li x14, 949
    li x15, 889
    li x16, 407
    li x17, 562
    li x18, 992
    li x19, 475
    li x20, 750
    li x21, 713
    li x22, 562
    li x23, 537
    li x24, 645
    li x25, 351
    li x26, 601
    li x27, 677
    li x28, 369
    li x29, 397
    li x30, 285
    li x31, 414

    # 4. Randomized Instruction Stream (Seed: 51)
    ld      x20, 0(s0)
    slliw   x24, x29, 22
    sw      x27, 184(s0)
    lw      x18, 224(s0)
    sltu    x5, x29, x5
    sraiw   x1, x24, 26
    blt     x5, x18, fuzz_br_0
    addi    x21, x14, 29
fuzz_br_0:
    sraiw   x23, x1, 2
    bltu    x23, x30, fuzz_br_1
    addi    x19, x28, 20
fuzz_br_1:
    bge     x29, x24, fuzz_br_2
    addi    x13, x16, 34
fuzz_br_2:
    srliw   x20, x31, 14
    bge     x21, x18, fuzz_br_3
    addi    x28, x20, 4
fuzz_br_3:
    slti    x20, x24, -25
    srli    x11, x18, 54
    bne     x5, x12, fuzz_br_4
    addi    x31, x26, 1
    addi    x24, x24, 11
fuzz_br_4:
    lwu     x27, 32(s0)
    blt     x21, x25, fuzz_br_5
    addi    x26, x17, 31
    addi    x15, x1, 41
fuzz_br_5:
    sb      x15, 136(s0)
    bgeu    x15, x13, fuzz_br_6
    addi    x15, x21, 42
    addi    x24, x13, 36
fuzz_br_6:
    slli    x18, x22, 0
    bge     x30, x9, fuzz_br_7
    addi    x11, x3, 26
    addi    x27, x20, 22
fuzz_br_7:
    bltu    x11, x3, fuzz_br_8
    addi    x27, x1, 19
    addi    x17, x4, 39
fuzz_br_8:
    sllw    x14, x29, x4
    sb      x7, 0(s0)
    lhu     x26, 48(s0)
    bltu    x19, x22, fuzz_br_9
    addi    x30, x27, 38
fuzz_br_9:
    sraw    x6, x29, x20
    srlw    x18, x3, x17
    slt     x5, x12, x4
    sraw    x23, x4, x30
    sraiw   x14, x10, 14
    srl     x18, x20, x7
    bne     x20, x10, fuzz_br_10
    addi    x7, x31, 36
fuzz_br_10:
    sraiw   x26, x28, 1
    sra     x13, x29, x12
    addi    x5, x6, -33
    sltiu   x4, x5, 68
    addiw   x13, x24, 99
    or      x12, x18, x3
    sh      x31, 16(s0)
    slli    x18, x27, 53
    srai    x29, x3, 3
    srlw    x7, x18, x24
    beq     x27, x23, fuzz_br_11
    addi    x12, x28, 40
    addi    x31, x19, 49
fuzz_br_11:
    beq     x7, x15, fuzz_br_12
    addi    x26, x17, 15
    addi    x13, x27, 20
fuzz_br_12:
    ld      x10, 232(s0)
    addiw   x7, x30, 50
    bgeu    x9, x7, fuzz_br_13
    addi    x29, x14, 44
    addi    x9, x9, 28
fuzz_br_13:
    ori     x23, x26, -113
    sll     x10, x11, x13
    lh      x1, 48(s0)
    subw    x25, x5, x29
    bge     x16, x30, fuzz_br_14
    addi    x25, x24, 21
fuzz_br_14:
    addiw   x20, x29, -103
    sltiu   x12, x1, -31
    ori     x25, x30, 70
    bgeu    x15, x23, fuzz_br_15
    addi    x13, x20, 31
fuzz_br_15:
    subw    x21, x16, x23
    sllw    x5, x21, x30
    sraiw   x12, x30, 2
    sra     x22, x18, x24
    sh      x6, 144(s0)
    sraiw   x29, x31, 19
    sw      x14, 168(s0)
    lw      x1, 56(s0)
    beq     x27, x22, fuzz_br_16
    addi    x12, x13, 27
    addi    x23, x5, 24
fuzz_br_16:
    sraw    x19, x14, x23
    beq     x21, x9, fuzz_br_17
    addi    x30, x17, 19
    addi    x9, x19, 21
fuzz_br_17:
    srli    x10, x13, 19
    slli    x19, x4, 45
    bltu    x10, x16, fuzz_br_18
    addi    x7, x29, 36
    addi    x27, x31, 21
fuzz_br_18:
    lh      x9, 48(s0)
    sraw    x6, x10, x14
    srliw   x7, x11, 0
    addi    x28, x3, -13
    bge     x9, x28, fuzz_br_19
    addi    x22, x16, 48
fuzz_br_19:
    or      x27, x18, x10
    addi    x18, x17, -13
    sraw    x10, x26, x18
    addw    x15, x15, x10
    sraw    x10, x14, x24
    srliw   x10, x23, 19
    bgeu    x20, x12, fuzz_br_20
    addi    x24, x1, 8
fuzz_br_20:
    bgeu    x26, x16, fuzz_br_21
    addi    x11, x1, 6
fuzz_br_21:
    lh      x4, 16(s0)
    sltiu   x16, x5, -94
    addw    x12, x18, x14
    sltiu   x4, x15, -22
    beq     x9, x3, fuzz_br_22
    addi    x28, x18, 18
fuzz_br_22:
    blt     x13, x30, fuzz_br_23
    addi    x15, x15, 17
fuzz_br_23:
    sllw    x23, x5, x22
    blt     x16, x30, fuzz_br_24
    addi    x1, x31, 25
    addi    x29, x18, 3
fuzz_br_24:
    lb      x4, 144(s0)
    slliw   x4, x5, 19
    addw    x12, x29, x26
    sw      x3, 208(s0)
    srliw   x14, x4, 16
    beq     x31, x27, fuzz_br_25
    addi    x26, x17, 24
fuzz_br_25:
    addiw   x26, x14, -43
    xori    x4, x28, -4
    bne     x28, x14, fuzz_br_26
    addi    x10, x3, 13
fuzz_br_26:
    bltu    x11, x24, fuzz_br_27
    addi    x17, x1, 15
    addi    x12, x23, 27
fuzz_br_27:
    sltiu   x11, x5, -94
    bgeu    x16, x19, fuzz_br_28
    addi    x28, x3, 50
    addi    x1, x16, 40
fuzz_br_28:
    bge     x16, x9, fuzz_br_29
    addi    x1, x18, 38
fuzz_br_29:
    sb      x13, 224(s0)
    sra     x24, x9, x30
    bge     x27, x3, fuzz_br_30
    addi    x5, x10, 11
fuzz_br_30:
    add     x17, x20, x3
    sraw    x16, x20, x17
    bne     x16, x5, fuzz_br_31
    addi    x25, x16, 49
    addi    x30, x28, 48
fuzz_br_31:
    blt     x1, x4, fuzz_br_32
    addi    x22, x27, 48
    addi    x11, x3, 34
fuzz_br_32:
    sltiu   x29, x1, -122
    addw    x13, x13, x16
    sllw    x11, x18, x31
    bltu    x11, x22, fuzz_br_33
    addi    x11, x19, 35
fuzz_br_33:
    sh      x16, 120(s0)
    addw    x23, x11, x4
    srlw    x24, x17, x3
    lw      x12, 88(s0)
    andi    x11, x15, 43
    bgeu    x25, x20, fuzz_br_34
    addi    x17, x14, 50
fuzz_br_34:
    srl     x23, x17, x25
    bge     x12, x25, fuzz_br_35
    addi    x9, x3, 9
    addi    x3, x27, 13
fuzz_br_35:
    srai    x6, x9, 14
    and     x22, x1, x3
    slti    x31, x22, -34
    lhu     x18, 176(s0)
    sraw    x19, x11, x14
    slliw   x14, x18, 31
    addw    x27, x29, x12
    srliw   x19, x9, 28
    and     x20, x27, x9
    sraw    x11, x4, x25
    addi    x10, x15, 56
    lb      x13, 240(s0)
    lw      x21, 152(s0)
    subw    x4, x7, x17
    addiw   x28, x6, -33
    slt     x19, x23, x31
    sd      x25, 232(s0)
    srliw   x26, x12, 4
    sd      x17, 136(s0)
    sltu    x3, x30, x5
    addiw   x4, x16, 17
    sb      x26, 64(s0)
    sd      x3, 224(s0)
    blt     x23, x31, fuzz_br_36
    addi    x9, x25, 14
    addi    x3, x21, 9
fuzz_br_36:
    blt     x1, x31, fuzz_br_37
    addi    x24, x13, 18
    addi    x10, x16, 4
fuzz_br_37:
    srliw   x30, x6, 23
    sraiw   x12, x26, 7
    sw      x11, 72(s0)
    blt     x28, x31, fuzz_br_38
    addi    x16, x17, 6
fuzz_br_38:
    sraiw   x1, x15, 14
    andi    x16, x26, -11
    and     x10, x17, x21
    addiw   x23, x21, 56
    sra     x16, x6, x21
    slli    x21, x3, 54
    blt     x31, x4, fuzz_br_39
    addi    x7, x10, 6
    addi    x4, x18, 12
fuzz_br_39:
    xori    x22, x30, 98
    sh      x23, 56(s0)
    sw      x10, 40(s0)
    sltiu   x3, x11, 109
    bltu    x5, x12, fuzz_br_40
    addi    x10, x15, 11
fuzz_br_40:
    beq     x20, x16, fuzz_br_41
    addi    x20, x25, 5
    addi    x5, x9, 50
fuzz_br_41:
    ld      x29, 200(s0)
    bltu    x20, x24, fuzz_br_42
    addi    x31, x18, 23
    addi    x1, x12, 10
fuzz_br_42:
    srliw   x28, x11, 24
    ori     x15, x30, -58
    ori     x31, x12, -111
    slt     x9, x22, x6
    sllw    x20, x21, x18
    bge     x13, x16, fuzz_br_43
    addi    x30, x19, 48
fuzz_br_43:
    xori    x13, x31, -4
    srai    x12, x18, 37
    and     x13, x25, x26
    subw    x7, x4, x26

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
