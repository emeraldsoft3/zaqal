.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 233
    li x3, 380
    li x4, 986
    li x5, 385
    li x6, 130
    li x7, 198
    li x9, 722
    li x10, 45
    li x11, 88
    li x12, 141
    li x13, 254
    li x14, 831
    li x15, 519
    li x16, 215
    li x17, 411
    li x18, 658
    li x19, 32
    li x20, 471
    li x21, 500
    li x22, 465
    li x23, 400
    li x24, 507
    li x25, 587
    li x26, 197
    li x27, 919
    li x28, 851
    li x29, 413
    li x30, 92
    li x31, 497

    # 4. Randomized Instruction Stream (Seed: 8)
    slt     x25, x11, x16
    srliw   x26, x5, 6
    beq     x15, x22, fuzz_br_0
    addi    x5, x24, 4
    addi    x13, x10, 45
fuzz_br_0:
    subw    x21, x28, x22
    srl     x18, x25, x6
    bltu    x17, x26, fuzz_br_1
    addi    x12, x20, 23
    addi    x30, x31, 28
fuzz_br_1:
    or      x20, x25, x25
    slliw   x19, x22, 19
    slli    x19, x24, 28
    srl     x12, x13, x11
    xori    x15, x12, -39
    sd      x9, 56(s0)
    bne     x12, x5, fuzz_br_2
    addi    x28, x27, 25
fuzz_br_2:
    subw    x21, x16, x6
    addiw   x16, x16, -93
    sub     x3, x4, x27
    sltiu   x6, x28, 121
    sw      x13, 32(s0)
    or      x26, x12, x13
    beq     x23, x29, fuzz_br_3
    addi    x9, x3, 40
    addi    x3, x31, 49
fuzz_br_3:
    bltu    x7, x7, fuzz_br_4
    addi    x16, x17, 8
    addi    x4, x9, 39
fuzz_br_4:
    sraiw   x28, x6, 7
    sraiw   x23, x6, 5
    lbu     x14, 240(s0)
    xor     x9, x3, x5
    sltu    x25, x22, x1
    lhu     x27, 216(s0)
    lh      x19, 96(s0)
    sraw    x1, x12, x12
    bgeu    x13, x15, fuzz_br_5
    addi    x23, x12, 6
fuzz_br_5:
    andi    x28, x26, 26
    lh      x23, 176(s0)
    bne     x18, x14, fuzz_br_6
    addi    x21, x30, 20
    addi    x9, x12, 26
fuzz_br_6:
    lwu     x21, 176(s0)
    addiw   x9, x18, 9
    srliw   x26, x30, 26
    lh      x28, 136(s0)
    blt     x11, x31, fuzz_br_7
    addi    x10, x14, 16
    addi    x10, x28, 33
fuzz_br_7:
    sw      x14, 120(s0)
    and     x28, x5, x4
    lbu     x6, 216(s0)
    addw    x24, x11, x5
    srli    x21, x4, 45
    bgeu    x4, x13, fuzz_br_8
    addi    x29, x4, 9
fuzz_br_8:
    ld      x29, 184(s0)
    or      x22, x28, x10
    sltiu   x13, x4, -70
    bltu    x14, x16, fuzz_br_9
    addi    x7, x11, 25
fuzz_br_9:
    srl     x5, x20, x4
    subw    x13, x26, x5
    beq     x20, x28, fuzz_br_10
    addi    x29, x7, 36
fuzz_br_10:
    lhu     x19, 144(s0)
    sll     x6, x26, x10
    slliw   x7, x7, 28
    srliw   x21, x24, 26
    bge     x21, x24, fuzz_br_11
    addi    x25, x21, 46
    addi    x18, x30, 24
fuzz_br_11:
    sb      x29, 88(s0)
    sltiu   x18, x23, 20
    bltu    x19, x15, fuzz_br_12
    addi    x29, x18, 42
fuzz_br_12:
    addi    x15, x3, 62
    addi    x14, x15, -55
    beq     x4, x29, fuzz_br_13
    addi    x17, x21, 9
fuzz_br_13:
    lwu     x31, 216(s0)
    or      x22, x25, x14
    slti    x23, x5, -42
    sh      x14, 240(s0)
    sd      x26, 216(s0)
    srai    x3, x3, 46
    srliw   x20, x7, 8
    lhu     x12, 8(s0)
    ori     x17, x29, 20
    addiw   x17, x24, 127
    bge     x13, x6, fuzz_br_14
    addi    x14, x25, 39
fuzz_br_14:
    sb      x9, 184(s0)
    sraw    x28, x6, x29
    xori    x9, x6, 1
    bne     x5, x1, fuzz_br_15
    addi    x17, x25, 14
fuzz_br_15:
    add     x1, x26, x26
    addi    x23, x12, -106
    blt     x13, x30, fuzz_br_16
    addi    x16, x10, 1
fuzz_br_16:
    bgeu    x5, x19, fuzz_br_17
    addi    x18, x27, 46
fuzz_br_17:
    bge     x31, x5, fuzz_br_18
    addi    x19, x6, 5
    addi    x6, x24, 46
fuzz_br_18:
    lb      x24, 176(s0)
    slliw   x25, x24, 1
    slliw   x13, x25, 14
    sltiu   x11, x12, 13
    lhu     x25, 200(s0)
    sb      x6, 104(s0)
    sd      x16, 160(s0)
    srliw   x17, x30, 8
    sh      x22, 240(s0)
    bltu    x10, x10, fuzz_br_19
    addi    x26, x24, 39
    addi    x9, x13, 45
fuzz_br_19:
    andi    x4, x17, -56
    lh      x15, 200(s0)
    xori    x5, x5, 100
    slt     x18, x13, x25
    bne     x1, x27, fuzz_br_20
    addi    x25, x22, 45
fuzz_br_20:
    slli    x25, x18, 22
    addiw   x11, x4, -27
    or      x3, x13, x15
    lb      x26, 248(s0)
    sb      x21, 24(s0)
    lwu     x23, 24(s0)
    slliw   x19, x18, 7
    sllw    x13, x26, x21
    sraiw   x22, x5, 11
    addi    x14, x19, 76
    sw      x20, 136(s0)
    bgeu    x18, x17, fuzz_br_21
    addi    x25, x9, 31
    addi    x20, x4, 42
fuzz_br_21:
    xori    x4, x7, -77
    srlw    x7, x25, x13
    srlw    x17, x10, x1
    sltiu   x5, x19, 123
    or      x17, x26, x11
    xor     x5, x9, x16
    sll     x25, x30, x1
    srliw   x17, x31, 27
    sraiw   x18, x24, 8
    sw      x11, 88(s0)
    sd      x29, 72(s0)
    blt     x4, x28, fuzz_br_22
    addi    x19, x13, 36
fuzz_br_22:
    bge     x26, x12, fuzz_br_23
    addi    x10, x15, 1
fuzz_br_23:
    subw    x10, x4, x23
    xori    x30, x20, -83
    slti    x4, x15, 126
    srliw   x26, x10, 2
    bltu    x24, x5, fuzz_br_24
    addi    x20, x22, 24
fuzz_br_24:
    sh      x25, 216(s0)
    sraw    x22, x4, x18
    beq     x19, x1, fuzz_br_25
    addi    x26, x31, 7
fuzz_br_25:
    sllw    x29, x14, x28
    srai    x29, x4, 24
    xori    x5, x23, -113
    or      x27, x16, x6
    sllw    x3, x13, x19
    sllw    x30, x22, x28
    sh      x26, 152(s0)
    bltu    x3, x22, fuzz_br_26
    addi    x20, x6, 20
    addi    x31, x20, 39
fuzz_br_26:
    sraw    x25, x3, x27
    sh      x14, 176(s0)
    bgeu    x12, x25, fuzz_br_27
    addi    x14, x17, 29
fuzz_br_27:
    bgeu    x10, x27, fuzz_br_28
    addi    x29, x4, 35
    addi    x11, x21, 49
fuzz_br_28:
    sd      x11, 144(s0)
    slliw   x25, x15, 0
    lwu     x3, 64(s0)
    blt     x20, x23, fuzz_br_29
    addi    x27, x15, 36
fuzz_br_29:
    sllw    x18, x17, x15
    sd      x29, 216(s0)
    slti    x16, x31, 64
    lbu     x31, 24(s0)
    bgeu    x9, x28, fuzz_br_30
    addi    x20, x7, 25
fuzz_br_30:
    sllw    x11, x20, x28
    xori    x10, x16, 5
    blt     x3, x18, fuzz_br_31
    addi    x30, x21, 12
fuzz_br_31:
    subw    x30, x26, x27
    and     x24, x23, x21
    sra     x6, x24, x12
    addiw   x4, x14, 8
    lhu     x29, 56(s0)
    or      x23, x5, x12
    addi    x6, x28, -47
    sb      x17, 0(s0)
    bge     x10, x24, fuzz_br_32
    addi    x14, x21, 44
fuzz_br_32:
    srli    x20, x16, 34
    beq     x4, x10, fuzz_br_33
    addi    x9, x26, 34
    addi    x15, x3, 29
fuzz_br_33:
    ori     x29, x13, 81
    add     x16, x27, x23
    sub     x28, x31, x18
    sb      x18, 64(s0)
    bgeu    x4, x28, fuzz_br_34
    addi    x20, x11, 19
fuzz_br_34:
    andi    x4, x11, 29
    addw    x10, x3, x10
    and     x30, x5, x31
    slli    x30, x16, 17
    lhu     x26, 160(s0)
    bge     x15, x18, fuzz_br_35
    addi    x19, x4, 26
    addi    x13, x15, 21
fuzz_br_35:
    addi    x18, x17, -2
    sltu    x23, x20, x3
    ld      x22, 16(s0)
    bltu    x18, x17, fuzz_br_36
    addi    x9, x4, 19
    addi    x20, x30, 21
fuzz_br_36:
    srlw    x30, x22, x14
    blt     x31, x7, fuzz_br_37
    addi    x27, x12, 2
    addi    x26, x25, 8
fuzz_br_37:
    sraw    x25, x16, x9
    addw    x30, x22, x7

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
