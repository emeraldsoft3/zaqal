.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 638
    li x3, 262
    li x4, 760
    li x5, 368
    li x6, 815
    li x7, 708
    li x9, 966
    li x10, 862
    li x11, 758
    li x12, 668
    li x13, 945
    li x14, 543
    li x15, 30
    li x16, 861
    li x17, 477
    li x18, 795
    li x19, 966
    li x20, 256
    li x21, 665
    li x22, 54
    li x23, 923
    li x24, 161
    li x25, 116
    li x26, 381
    li x27, 481
    li x28, 890
    li x29, 253
    li x30, 390
    li x31, 557

    # 4. Randomized Instruction Stream (Seed: 5)
    subw    x1, x26, x16
    addiw   x7, x27, -57
    sd      x30, 224(s0)
    subw    x7, x30, x12
    subw    x20, x31, x7
    bgeu    x9, x31, fuzz_br_0
    addi    x12, x1, 24
    addi    x16, x7, 10
fuzz_br_0:
    addi    x12, x29, 45
    slti    x29, x12, 33
    addiw   x25, x7, 3
    beq     x26, x14, fuzz_br_1
    addi    x1, x20, 27
    addi    x14, x15, 38
fuzz_br_1:
    bge     x3, x25, fuzz_br_2
    addi    x22, x9, 8
fuzz_br_2:
    sh      x31, 232(s0)
    srliw   x5, x21, 18
    slt     x9, x13, x22
    sraw    x13, x11, x4
    slli    x12, x7, 19
    lw      x26, 152(s0)
    srliw   x3, x10, 16
    addiw   x6, x3, 124
    sraw    x6, x26, x6
    sb      x14, 208(s0)
    sraiw   x12, x6, 10
    bge     x18, x25, fuzz_br_3
    addi    x18, x11, 19
    addi    x18, x15, 10
fuzz_br_3:
    sllw    x23, x18, x7
    sltiu   x19, x28, 56
    addi    x25, x21, 28
    ori     x29, x18, 22
    blt     x23, x7, fuzz_br_4
    addi    x18, x20, 50
fuzz_br_4:
    sltiu   x17, x12, 54
    xori    x26, x29, 51
    bne     x30, x30, fuzz_br_5
    addi    x14, x13, 34
    addi    x6, x19, 11
fuzz_br_5:
    ori     x30, x18, -88
    sb      x12, 208(s0)
    ld      x9, 136(s0)
    slliw   x22, x23, 14
    ld      x18, 88(s0)
    bne     x3, x31, fuzz_br_6
    addi    x5, x13, 12
fuzz_br_6:
    or      x16, x17, x15
    lw      x25, 32(s0)
    beq     x14, x15, fuzz_br_7
    addi    x30, x16, 8
    addi    x25, x29, 36
fuzz_br_7:
    sra     x20, x22, x5
    andi    x21, x12, -62
    srli    x17, x6, 48
    addw    x6, x22, x14
    bgeu    x1, x15, fuzz_br_8
    addi    x13, x21, 40
fuzz_br_8:
    xori    x23, x31, 91
    srlw    x18, x12, x25
    sllw    x22, x22, x26
    bge     x11, x16, fuzz_br_9
    addi    x13, x12, 32
fuzz_br_9:
    bne     x18, x1, fuzz_br_10
    addi    x24, x22, 29
fuzz_br_10:
    and     x28, x6, x1
    addi    x10, x18, -3
    sllw    x26, x12, x18
    lbu     x22, 240(s0)
    beq     x1, x27, fuzz_br_11
    addi    x12, x12, 35
fuzz_br_11:
    ld      x17, 144(s0)
    sllw    x3, x1, x20
    slt     x31, x24, x9
    sraiw   x22, x21, 24
    srlw    x31, x12, x29
    lhu     x27, 152(s0)
    slti    x23, x27, 31
    sraiw   x25, x20, 21
    addiw   x21, x20, -93
    lbu     x4, 136(s0)
    sb      x4, 8(s0)
    bgeu    x18, x3, fuzz_br_12
    addi    x29, x5, 15
fuzz_br_12:
    lw      x12, 56(s0)
    sw      x16, 224(s0)
    beq     x22, x9, fuzz_br_13
    addi    x20, x5, 43
fuzz_br_13:
    sltu    x11, x3, x21
    slliw   x31, x22, 0
    slti    x24, x22, 122
    ori     x3, x6, -51
    srai    x20, x20, 33
    sllw    x11, x29, x19
    bne     x30, x14, fuzz_br_14
    addi    x26, x15, 12
    addi    x6, x25, 2
fuzz_br_14:
    ld      x4, 40(s0)
    bltu    x22, x17, fuzz_br_15
    addi    x15, x31, 30
fuzz_br_15:
    sltiu   x5, x28, -113
    slliw   x3, x30, 27
    ld      x24, 112(s0)
    sraw    x6, x25, x15
    sraw    x12, x13, x25
    srliw   x15, x6, 18
    bge     x30, x14, fuzz_br_16
    addi    x21, x21, 14
fuzz_br_16:
    sd      x3, 200(s0)
    srlw    x3, x18, x24
    sh      x31, 0(s0)
    bge     x13, x17, fuzz_br_17
    addi    x5, x9, 10
    addi    x23, x7, 5
fuzz_br_17:
    sraiw   x30, x31, 9
    sll     x11, x29, x27
    addw    x3, x18, x14
    blt     x13, x3, fuzz_br_18
    addi    x24, x17, 31
fuzz_br_18:
    bne     x5, x28, fuzz_br_19
    addi    x12, x17, 44
    addi    x10, x26, 11
fuzz_br_19:
    sub     x21, x10, x22
    srli    x24, x12, 59
    xor     x26, x25, x7
    ld      x23, 88(s0)
    sd      x17, 136(s0)
    sd      x20, 208(s0)
    bltu    x21, x14, fuzz_br_20
    addi    x25, x4, 16
fuzz_br_20:
    bge     x4, x18, fuzz_br_21
    addi    x24, x10, 42
fuzz_br_21:
    addiw   x28, x3, 2
    bge     x12, x23, fuzz_br_22
    addi    x31, x3, 13
fuzz_br_22:
    slliw   x9, x20, 5
    beq     x4, x20, fuzz_br_23
    addi    x22, x4, 47
fuzz_br_23:
    or      x17, x20, x18
    slliw   x19, x23, 0
    blt     x25, x17, fuzz_br_24
    addi    x20, x5, 9
fuzz_br_24:
    sra     x27, x27, x29
    addw    x6, x20, x18
    sltu    x28, x16, x24
    srl     x18, x25, x3
    ld      x4, 144(s0)
    sltiu   x15, x27, -128
    bgeu    x27, x6, fuzz_br_25
    addi    x17, x6, 45
fuzz_br_25:
    lhu     x16, 8(s0)
    srliw   x20, x6, 4
    sllw    x11, x18, x12
    add     x1, x5, x6
    bge     x30, x11, fuzz_br_26
    addi    x10, x19, 28
fuzz_br_26:
    addw    x13, x14, x7
    sllw    x26, x5, x19
    sb      x28, 72(s0)
    srai    x13, x17, 59
    subw    x17, x3, x20
    addiw   x22, x1, -64
    bge     x24, x3, fuzz_br_27
    addi    x1, x3, 37
fuzz_br_27:
    srai    x15, x17, 25
    sraw    x12, x20, x14
    sw      x29, 120(s0)
    beq     x22, x18, fuzz_br_28
    addi    x14, x6, 10
    addi    x29, x10, 32
fuzz_br_28:
    sub     x7, x15, x27
    lbu     x13, 96(s0)
    addiw   x30, x20, -27
    sltu    x5, x19, x21
    sd      x22, 192(s0)
    sraiw   x19, x18, 28
    bltu    x25, x20, fuzz_br_29
    addi    x20, x6, 27
fuzz_br_29:
    slt     x24, x27, x9
    or      x1, x4, x22
    srliw   x12, x1, 15
    or      x24, x12, x25
    bgeu    x22, x22, fuzz_br_30
    addi    x18, x19, 6
fuzz_br_30:
    bne     x13, x28, fuzz_br_31
    addi    x15, x1, 43
    addi    x15, x15, 12
fuzz_br_31:
    lwu     x13, 104(s0)
    slt     x29, x25, x25
    sd      x9, 184(s0)
    slli    x28, x22, 21
    slliw   x27, x7, 4
    sraiw   x16, x10, 30
    sllw    x12, x16, x4
    sd      x6, 168(s0)
    sllw    x16, x9, x22
    addi    x26, x4, 120
    xor     x13, x9, x23
    sraw    x31, x25, x29
    sw      x5, 48(s0)
    addw    x14, x22, x21
    lbu     x7, 160(s0)
    sd      x9, 48(s0)
    slli    x7, x17, 31
    addiw   x15, x1, 63
    or      x18, x15, x26
    slti    x1, x5, 53
    lb      x6, 96(s0)
    addiw   x23, x25, -72
    sltiu   x30, x4, 93
    addiw   x10, x11, -54
    and     x20, x18, x7
    addiw   x30, x10, 103
    sll     x1, x29, x14
    beq     x11, x20, fuzz_br_32
    addi    x15, x30, 34
    addi    x4, x3, 14
fuzz_br_32:
    addiw   x1, x18, 14
    addiw   x19, x1, -47
    addiw   x30, x21, -18
    sraiw   x28, x30, 24
    subw    x31, x13, x12
    ld      x14, 216(s0)
    slliw   x9, x11, 30
    sub     x24, x23, x27
    sraiw   x4, x4, 2
    bne     x9, x23, fuzz_br_33
    addi    x26, x29, 32
fuzz_br_33:
    bltu    x17, x6, fuzz_br_34
    addi    x10, x4, 24
    addi    x22, x1, 1
fuzz_br_34:
    slliw   x4, x11, 23
    sraw    x6, x12, x31
    bgeu    x20, x4, fuzz_br_35
    addi    x5, x5, 42
    addi    x15, x14, 20
fuzz_br_35:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
