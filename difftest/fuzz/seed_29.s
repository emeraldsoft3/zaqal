.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 562
    li x3, 78
    li x4, 355
    li x5, 613
    li x6, 866
    li x7, 621
    li x9, 296
    li x10, 89
    li x11, 523
    li x12, 950
    li x13, 353
    li x14, 403
    li x15, 426
    li x16, 20
    li x17, 998
    li x18, 34
    li x19, 107
    li x20, 868
    li x21, 456
    li x22, 668
    li x23, 231
    li x24, 823
    li x25, 358
    li x26, 88
    li x27, 510
    li x28, 338
    li x29, 940
    li x30, 623
    li x31, 556

    # 4. Randomized Instruction Stream (Seed: 29)
    subw    x17, x7, x16
    lb      x12, 96(s0)
    srlw    x29, x16, x19
    slti    x27, x12, 75
    beq     x26, x31, fuzz_br_0
    addi    x30, x6, 17
    addi    x6, x25, 22
fuzz_br_0:
    bltu    x15, x7, fuzz_br_1
    addi    x23, x23, 28
    addi    x17, x12, 40
fuzz_br_1:
    lbu     x25, 160(s0)
    bgeu    x26, x26, fuzz_br_2
    addi    x24, x11, 1
fuzz_br_2:
    beq     x15, x16, fuzz_br_3
    addi    x16, x6, 19
fuzz_br_3:
    beq     x26, x3, fuzz_br_4
    addi    x5, x1, 41
    addi    x19, x31, 4
fuzz_br_4:
    bltu    x27, x1, fuzz_br_5
    addi    x7, x25, 29
fuzz_br_5:
    srl     x1, x26, x11
    subw    x9, x5, x30
    slliw   x30, x10, 13
    lw      x31, 120(s0)
    beq     x22, x5, fuzz_br_6
    addi    x13, x10, 44
    addi    x16, x28, 4
fuzz_br_6:
    bge     x12, x21, fuzz_br_7
    addi    x12, x16, 44
fuzz_br_7:
    xor     x15, x16, x28
    bgeu    x13, x15, fuzz_br_8
    addi    x6, x7, 23
fuzz_br_8:
    ld      x13, 200(s0)
    slliw   x3, x17, 14
    bge     x7, x30, fuzz_br_9
    addi    x7, x7, 3
    addi    x23, x17, 4
fuzz_br_9:
    ld      x5, 232(s0)
    bne     x13, x10, fuzz_br_10
    addi    x9, x25, 39
fuzz_br_10:
    sllw    x5, x28, x13
    beq     x6, x14, fuzz_br_11
    addi    x29, x29, 15
fuzz_br_11:
    andi    x11, x20, 35
    slli    x9, x24, 20
    ld      x28, 32(s0)
    sd      x11, 112(s0)
    blt     x27, x24, fuzz_br_12
    addi    x26, x4, 19
    addi    x23, x5, 41
fuzz_br_12:
    bgeu    x13, x28, fuzz_br_13
    addi    x14, x5, 42
    addi    x24, x14, 19
fuzz_br_13:
    beq     x22, x25, fuzz_br_14
    addi    x6, x19, 45
    addi    x7, x19, 2
fuzz_br_14:
    xori    x9, x27, -21
    bge     x17, x15, fuzz_br_15
    addi    x9, x29, 16
fuzz_br_15:
    ori     x13, x19, -17
    subw    x29, x10, x10
    sllw    x18, x23, x27
    and     x31, x29, x27
    andi    x26, x21, 75
    sd      x24, 152(s0)
    beq     x22, x12, fuzz_br_16
    addi    x7, x15, 44
fuzz_br_16:
    blt     x31, x6, fuzz_br_17
    addi    x7, x5, 24
    addi    x6, x1, 3
fuzz_br_17:
    addw    x16, x1, x19
    lbu     x23, 216(s0)
    sh      x26, 160(s0)
    sub     x23, x21, x13
    lhu     x1, 40(s0)
    subw    x17, x26, x13
    bgeu    x28, x10, fuzz_br_18
    addi    x27, x13, 14
fuzz_br_18:
    addw    x28, x9, x15
    blt     x11, x19, fuzz_br_19
    addi    x11, x21, 48
fuzz_br_19:
    lb      x22, 120(s0)
    ld      x24, 88(s0)
    bne     x5, x9, fuzz_br_20
    addi    x1, x12, 27
    addi    x19, x20, 47
fuzz_br_20:
    sub     x25, x16, x10
    sw      x1, 160(s0)
    addw    x22, x29, x3
    bgeu    x22, x9, fuzz_br_21
    addi    x19, x6, 15
    addi    x4, x27, 41
fuzz_br_21:
    srai    x30, x12, 2
    lh      x31, 168(s0)
    xor     x14, x10, x31
    sw      x1, 96(s0)
    slti    x17, x21, 11
    slli    x27, x14, 43
    sw      x22, 72(s0)
    or      x7, x23, x10
    addiw   x28, x14, -11
    srlw    x7, x3, x13
    ori     x3, x6, 55
    slti    x15, x14, 42
    slt     x25, x4, x3
    sltiu   x17, x25, 11
    sll     x26, x14, x29
    sra     x17, x13, x12
    bltu    x13, x6, fuzz_br_22
    addi    x1, x14, 50
fuzz_br_22:
    srli    x4, x3, 26
    subw    x24, x26, x24
    bne     x14, x9, fuzz_br_23
    addi    x1, x14, 43
fuzz_br_23:
    addiw   x12, x30, -97
    slt     x3, x24, x13
    srl     x5, x29, x6
    blt     x17, x6, fuzz_br_24
    addi    x15, x22, 34
    addi    x12, x1, 5
fuzz_br_24:
    sraw    x14, x27, x28
    lw      x26, 176(s0)
    bltu    x27, x27, fuzz_br_25
    addi    x6, x25, 35
    addi    x20, x1, 33
fuzz_br_25:
    sltiu   x3, x28, -100
    sllw    x11, x21, x28
    ori     x4, x20, -118
    bge     x20, x16, fuzz_br_26
    addi    x13, x3, 45
    addi    x14, x25, 27
fuzz_br_26:
    bge     x23, x10, fuzz_br_27
    addi    x18, x20, 18
fuzz_br_27:
    sraiw   x28, x3, 21
    sraw    x13, x30, x21
    sll     x27, x17, x21
    andi    x22, x26, -76
    addiw   x21, x12, 78
    addw    x26, x14, x6
    sh      x23, 48(s0)
    sllw    x30, x18, x20
    sra     x13, x10, x14
    bne     x14, x16, fuzz_br_28
    addi    x24, x13, 40
fuzz_br_28:
    sra     x26, x12, x12
    addi    x17, x25, -104
    bne     x6, x10, fuzz_br_29
    addi    x19, x22, 4
    addi    x26, x27, 40
fuzz_br_29:
    ld      x27, 8(s0)
    add     x12, x9, x1
    bltu    x22, x5, fuzz_br_30
    addi    x9, x17, 43
    addi    x10, x3, 38
fuzz_br_30:
    sllw    x26, x15, x24
    and     x27, x27, x16
    srliw   x24, x7, 10
    lw      x30, 104(s0)
    slliw   x11, x29, 21
    xori    x12, x16, 92
    sw      x23, 160(s0)
    subw    x16, x6, x6
    bge     x16, x18, fuzz_br_31
    addi    x23, x29, 23
fuzz_br_31:
    slli    x28, x7, 1
    sw      x28, 144(s0)
    addiw   x10, x30, -11
    sraiw   x27, x27, 23
    or      x14, x5, x27
    sllw    x1, x31, x26
    sh      x5, 168(s0)
    blt     x22, x29, fuzz_br_32
    addi    x19, x10, 26
    addi    x22, x6, 28
fuzz_br_32:
    sd      x15, 232(s0)
    sb      x7, 16(s0)
    bne     x10, x16, fuzz_br_33
    addi    x23, x20, 17
    addi    x31, x10, 20
fuzz_br_33:
    sraiw   x13, x20, 3
    bne     x4, x7, fuzz_br_34
    addi    x16, x21, 42
    addi    x24, x29, 46
fuzz_br_34:
    beq     x26, x20, fuzz_br_35
    addi    x7, x23, 39
fuzz_br_35:
    addiw   x4, x27, -128
    bne     x25, x17, fuzz_br_36
    addi    x29, x9, 2
fuzz_br_36:
    sd      x24, 64(s0)
    sub     x4, x29, x21
    lbu     x6, 80(s0)
    sb      x13, 152(s0)
    blt     x13, x7, fuzz_br_37
    addi    x11, x12, 31
fuzz_br_37:
    slli    x19, x11, 61
    lbu     x20, 48(s0)
    blt     x26, x30, fuzz_br_38
    addi    x9, x26, 26
    addi    x11, x3, 8
fuzz_br_38:
    sb      x20, 0(s0)
    srli    x7, x11, 56
    slliw   x30, x16, 11
    sraiw   x25, x14, 5
    bne     x24, x20, fuzz_br_39
    addi    x30, x20, 33
    addi    x25, x1, 21
fuzz_br_39:
    sb      x11, 104(s0)
    slliw   x1, x15, 27
    beq     x27, x17, fuzz_br_40
    addi    x10, x23, 17
fuzz_br_40:
    lh      x9, 8(s0)
    bge     x12, x1, fuzz_br_41
    addi    x25, x7, 19
fuzz_br_41:
    sraw    x16, x11, x25
    lwu     x28, 248(s0)
    sltu    x3, x19, x20
    bgeu    x14, x17, fuzz_br_42
    addi    x22, x21, 23
    addi    x22, x31, 49
fuzz_br_42:
    addw    x22, x20, x5
    lh      x30, 144(s0)
    addi    x9, x21, 59
    sll     x18, x22, x25
    subw    x19, x26, x6
    sw      x18, 16(s0)
    sraw    x1, x5, x12
    sb      x10, 216(s0)
    addw    x4, x24, x29
    sraw    x10, x18, x5
    srlw    x26, x11, x10
    slt     x4, x29, x10
    subw    x24, x14, x1
    sraw    x1, x26, x27
    bgeu    x9, x7, fuzz_br_43
    addi    x6, x15, 39
    addi    x16, x21, 10
fuzz_br_43:
    srlw    x14, x11, x15
    bltu    x15, x26, fuzz_br_44
    addi    x12, x27, 38
    addi    x25, x25, 10
fuzz_br_44:
    andi    x13, x24, -103
    bge     x18, x31, fuzz_br_45
    addi    x14, x13, 19
fuzz_br_45:
    sh      x28, 160(s0)
    blt     x13, x24, fuzz_br_46
    addi    x5, x4, 30
fuzz_br_46:
    ori     x19, x6, -25

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
