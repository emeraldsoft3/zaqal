.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 948
    li x3, 799
    li x4, 972
    li x5, 297
    li x6, 914
    li x7, 850
    li x9, 86
    li x10, 18
    li x11, 607
    li x12, 315
    li x13, 434
    li x14, 389
    li x15, 543
    li x16, 367
    li x17, 134
    li x18, 744
    li x19, 197
    li x20, 274
    li x21, 456
    li x22, 15
    li x23, 227
    li x24, 636
    li x25, 466
    li x26, 924
    li x27, 26
    li x28, 109
    li x29, 88
    li x30, 728
    li x31, 511

    # 4. Randomized Instruction Stream (Seed: 23)
    addiw   x14, x27, -23
    lwu     x9, 184(s0)
    blt     x21, x27, fuzz_br_0
    addi    x21, x12, 43
    addi    x13, x21, 6
fuzz_br_0:
    bne     x25, x18, fuzz_br_1
    addi    x24, x23, 11
    addi    x7, x28, 12
fuzz_br_1:
    addw    x21, x5, x5
    andi    x21, x11, -73
    slti    x20, x12, -17
    sub     x22, x28, x25
    sw      x26, 248(s0)
    addiw   x7, x17, -100
    sw      x24, 200(s0)
    addw    x28, x26, x20
    bge     x26, x4, fuzz_br_2
    addi    x1, x28, 25
    addi    x18, x9, 3
fuzz_br_2:
    sraiw   x20, x9, 18
    sll     x20, x19, x25
    srlw    x11, x5, x7
    bge     x27, x13, fuzz_br_3
    addi    x29, x7, 40
    addi    x25, x28, 27
fuzz_br_3:
    srlw    x20, x12, x16
    sub     x29, x12, x1
    lhu     x29, 168(s0)
    sllw    x24, x4, x20
    sb      x28, 56(s0)
    xori    x1, x13, -116
    lb      x9, 72(s0)
    sb      x26, 8(s0)
    sra     x16, x25, x18
    sllw    x19, x20, x11
    beq     x10, x31, fuzz_br_4
    addi    x30, x31, 32
fuzz_br_4:
    sltu    x24, x17, x16
    ori     x16, x14, 12
    blt     x7, x15, fuzz_br_5
    addi    x16, x31, 43
fuzz_br_5:
    slli    x20, x11, 49
    sltiu   x30, x6, 61
    sraiw   x5, x11, 0
    blt     x28, x30, fuzz_br_6
    addi    x10, x27, 37
fuzz_br_6:
    sd      x11, 16(s0)
    addw    x22, x29, x7
    lh      x12, 200(s0)
    bltu    x25, x23, fuzz_br_7
    addi    x3, x5, 48
fuzz_br_7:
    sll     x6, x22, x26
    addi    x21, x28, -106
    sw      x14, 48(s0)
    sllw    x9, x16, x27
    lwu     x23, 216(s0)
    srli    x17, x31, 45
    slti    x29, x3, 74
    sraw    x27, x23, x7
    addiw   x16, x3, 33
    lwu     x16, 240(s0)
    ori     x3, x24, 100
    bge     x29, x14, fuzz_br_8
    addi    x1, x20, 40
    addi    x23, x16, 39
fuzz_br_8:
    sraiw   x9, x24, 4
    and     x15, x23, x11
    or      x16, x15, x26
    lw      x22, 136(s0)
    bltu    x28, x19, fuzz_br_9
    addi    x20, x27, 8
    addi    x4, x16, 31
fuzz_br_9:
    sd      x27, 152(s0)
    subw    x20, x23, x30
    ori     x11, x25, 92
    addi    x13, x26, -16
    sw      x24, 72(s0)
    bgeu    x12, x11, fuzz_br_10
    addi    x29, x21, 6
fuzz_br_10:
    beq     x26, x18, fuzz_br_11
    addi    x19, x11, 18
fuzz_br_11:
    addiw   x23, x23, -27
    bgeu    x26, x24, fuzz_br_12
    addi    x24, x29, 9
fuzz_br_12:
    subw    x18, x3, x11
    beq     x22, x28, fuzz_br_13
    addi    x27, x3, 37
    addi    x27, x21, 27
fuzz_br_13:
    sd      x14, 8(s0)
    sb      x4, 208(s0)
    addi    x24, x25, -43
    sll     x6, x7, x29
    and     x22, x29, x27
    sraw    x19, x24, x23
    sllw    x29, x4, x24
    sb      x14, 64(s0)
    addiw   x13, x27, -2
    slliw   x17, x9, 15
    sll     x27, x6, x4
    xor     x27, x3, x29
    srai    x14, x26, 59
    sb      x18, 168(s0)
    sb      x15, 48(s0)
    sd      x1, 8(s0)
    slli    x25, x6, 42
    bgeu    x25, x6, fuzz_br_14
    addi    x12, x6, 34
    addi    x11, x19, 35
fuzz_br_14:
    bgeu    x28, x22, fuzz_br_15
    addi    x24, x26, 12
    addi    x22, x11, 26
fuzz_br_15:
    lh      x28, 72(s0)
    xor     x31, x18, x14
    lhu     x27, 24(s0)
    blt     x7, x5, fuzz_br_16
    addi    x22, x22, 15
fuzz_br_16:
    blt     x16, x31, fuzz_br_17
    addi    x22, x4, 41
fuzz_br_17:
    srai    x11, x9, 22
    bne     x18, x26, fuzz_br_18
    addi    x26, x27, 47
    addi    x16, x13, 24
fuzz_br_18:
    addiw   x30, x26, 64
    bltu    x28, x26, fuzz_br_19
    addi    x4, x3, 9
fuzz_br_19:
    sra     x30, x16, x30
    sllw    x5, x31, x13
    slliw   x26, x22, 25
    bgeu    x22, x12, fuzz_br_20
    addi    x27, x23, 11
fuzz_br_20:
    lwu     x15, 16(s0)
    sd      x26, 16(s0)
    slliw   x27, x10, 12
    lwu     x9, 136(s0)
    addiw   x21, x31, 9
    sraiw   x7, x30, 26
    lb      x1, 56(s0)
    beq     x26, x30, fuzz_br_21
    addi    x7, x11, 15
    addi    x9, x10, 1
fuzz_br_21:
    lb      x4, 144(s0)
    bge     x9, x9, fuzz_br_22
    addi    x28, x20, 14
fuzz_br_22:
    or      x1, x7, x3
    lhu     x13, 8(s0)
    srl     x31, x30, x11
    addw    x1, x5, x9
    addw    x6, x30, x25
    bltu    x11, x18, fuzz_br_23
    addi    x19, x25, 3
    addi    x30, x3, 36
fuzz_br_23:
    sb      x30, 0(s0)
    bltu    x15, x10, fuzz_br_24
    addi    x22, x21, 43
    addi    x3, x13, 49
fuzz_br_24:
    bltu    x20, x30, fuzz_br_25
    addi    x18, x14, 6
fuzz_br_25:
    andi    x29, x25, 31
    addw    x16, x10, x3
    xori    x15, x23, 80
    bne     x21, x4, fuzz_br_26
    addi    x10, x9, 28
fuzz_br_26:
    sd      x18, 40(s0)
    slliw   x29, x5, 2
    srlw    x20, x26, x3
    lw      x13, 128(s0)
    subw    x27, x20, x29
    bgeu    x25, x18, fuzz_br_27
    addi    x27, x26, 26
fuzz_br_27:
    srlw    x31, x20, x10
    addi    x6, x17, 118
    sraiw   x27, x20, 4
    sltiu   x23, x28, 86
    subw    x30, x13, x24
    sraw    x1, x14, x24
    subw    x9, x4, x22
    sub     x28, x14, x10
    slt     x9, x15, x5
    slli    x22, x25, 31
    srlw    x21, x10, x6
    sb      x29, 136(s0)
    srliw   x20, x21, 12
    lhu     x15, 88(s0)
    lb      x12, 200(s0)
    bne     x15, x1, fuzz_br_28
    addi    x5, x21, 45
    addi    x28, x4, 39
fuzz_br_28:
    sw      x1, 40(s0)
    bne     x18, x26, fuzz_br_29
    addi    x15, x12, 43
    addi    x21, x27, 41
fuzz_br_29:
    srliw   x11, x25, 13
    lh      x15, 72(s0)
    and     x25, x26, x6
    sb      x23, 8(s0)
    srlw    x25, x1, x11
    sltu    x6, x23, x21
    srl     x26, x21, x18
    and     x18, x10, x18
    xor     x30, x9, x14
    and     x4, x10, x25
    bgeu    x4, x14, fuzz_br_30
    addi    x27, x25, 47
fuzz_br_30:
    slt     x29, x27, x5
    bgeu    x9, x21, fuzz_br_31
    addi    x9, x18, 40
    addi    x20, x13, 22
fuzz_br_31:
    sllw    x29, x25, x29
    addw    x12, x15, x17
    bltu    x10, x7, fuzz_br_32
    addi    x23, x5, 34
fuzz_br_32:
    bge     x24, x30, fuzz_br_33
    addi    x19, x29, 26
fuzz_br_33:
    blt     x24, x24, fuzz_br_34
    addi    x29, x4, 22
    addi    x10, x21, 4
fuzz_br_34:
    sb      x9, 176(s0)
    addw    x7, x17, x12
    addi    x18, x27, -77
    sraiw   x11, x31, 23
    addw    x29, x14, x24
    addiw   x17, x31, -124
    bltu    x16, x16, fuzz_br_35
    addi    x29, x4, 35
fuzz_br_35:
    srli    x7, x21, 38
    sra     x1, x13, x30
    addiw   x14, x14, 109
    sllw    x31, x20, x4
    sltu    x10, x10, x10
    sb      x17, 128(s0)
    subw    x5, x27, x13
    sd      x13, 152(s0)
    slliw   x1, x30, 25
    srlw    x6, x27, x11
    and     x28, x6, x4
    bne     x16, x19, fuzz_br_36
    addi    x23, x22, 49
    addi    x3, x13, 21
fuzz_br_36:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
