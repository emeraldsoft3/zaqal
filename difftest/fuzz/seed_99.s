.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 414
    li x3, 390
    li x4, 205
    li x5, 614
    li x6, 184
    li x7, 236
    li x9, 255
    li x10, 137
    li x11, 779
    li x12, 89
    li x13, 258
    li x14, 747
    li x15, 393
    li x16, 544
    li x17, 701
    li x18, 718
    li x19, 552
    li x20, 92
    li x21, 961
    li x22, 639
    li x23, 502
    li x24, 205
    li x25, 432
    li x26, 740
    li x27, 628
    li x28, 603
    li x29, 222
    li x30, 812
    li x31, 924

    # 4. Randomized Instruction Stream (Seed: 99)
    lw      x6, 192(s0)
    sllw    x30, x21, x4
    bltu    x24, x27, fuzz_br_0
    addi    x18, x13, 26
fuzz_br_0:
    or      x16, x9, x20
    addw    x22, x17, x14
    srlw    x26, x28, x22
    bne     x19, x24, fuzz_br_1
    addi    x3, x5, 2
fuzz_br_1:
    addiw   x4, x16, -55
    sll     x15, x13, x19
    xor     x23, x9, x11
    srlw    x14, x25, x3
    addw    x22, x16, x5
    xori    x7, x7, -54
    bltu    x13, x27, fuzz_br_2
    addi    x28, x10, 17
    addi    x5, x30, 24
fuzz_br_2:
    add     x19, x12, x21
    blt     x9, x15, fuzz_br_3
    addi    x13, x29, 26
    addi    x15, x16, 24
fuzz_br_3:
    sllw    x31, x3, x26
    bge     x10, x12, fuzz_br_4
    addi    x23, x26, 20
fuzz_br_4:
    srai    x9, x27, 49
    and     x31, x17, x11
    andi    x24, x30, 116
    ori     x16, x31, 81
    bltu    x7, x12, fuzz_br_5
    addi    x24, x24, 39
    addi    x30, x22, 43
fuzz_br_5:
    sw      x14, 96(s0)
    srai    x25, x12, 21
    lhu     x27, 128(s0)
    bne     x16, x30, fuzz_br_6
    addi    x24, x15, 1
    addi    x5, x19, 35
fuzz_br_6:
    srli    x24, x26, 56
    blt     x26, x30, fuzz_br_7
    addi    x17, x20, 34
    addi    x23, x22, 50
fuzz_br_7:
    sd      x5, 144(s0)
    beq     x21, x3, fuzz_br_8
    addi    x16, x12, 24
fuzz_br_8:
    bgeu    x25, x21, fuzz_br_9
    addi    x9, x27, 7
    addi    x30, x28, 26
fuzz_br_9:
    sllw    x11, x17, x6
    bge     x30, x30, fuzz_br_10
    addi    x16, x20, 46
    addi    x7, x14, 17
fuzz_br_10:
    sraiw   x21, x30, 11
    bge     x21, x31, fuzz_br_11
    addi    x24, x7, 5
    addi    x20, x10, 30
fuzz_br_11:
    xor     x13, x28, x4
    slt     x21, x24, x11
    sw      x6, 160(s0)
    add     x15, x3, x13
    slti    x7, x29, -99
    sw      x5, 208(s0)
    andi    x11, x24, -92
    subw    x27, x20, x25
    sub     x26, x24, x26
    addw    x6, x20, x3
    sw      x22, 192(s0)
    sd      x31, 80(s0)
    slliw   x9, x12, 7
    sub     x10, x15, x28
    lhu     x28, 120(s0)
    lw      x31, 40(s0)
    bne     x27, x17, fuzz_br_12
    addi    x11, x13, 38
    addi    x3, x21, 26
fuzz_br_12:
    sllw    x6, x1, x28
    xori    x5, x18, -91
    sllw    x22, x24, x30
    addi    x28, x29, 64
    bltu    x10, x20, fuzz_br_13
    addi    x25, x24, 2
fuzz_br_13:
    lb      x19, 144(s0)
    sb      x3, 112(s0)
    slli    x7, x29, 55
    sll     x29, x9, x31
    bgeu    x12, x3, fuzz_br_14
    addi    x7, x21, 49
    addi    x16, x6, 1
fuzz_br_14:
    beq     x19, x15, fuzz_br_15
    addi    x4, x7, 38
    addi    x10, x13, 28
fuzz_br_15:
    sll     x14, x19, x10
    sd      x16, 248(s0)
    sw      x7, 88(s0)
    blt     x7, x23, fuzz_br_16
    addi    x10, x10, 34
fuzz_br_16:
    addiw   x15, x19, -5
    slli    x18, x9, 3
    bge     x3, x13, fuzz_br_17
    addi    x3, x24, 19
fuzz_br_17:
    sltiu   x1, x21, 23
    andi    x5, x7, 71
    srai    x19, x11, 57
    sll     x14, x10, x22
    srliw   x1, x14, 24
    addw    x27, x4, x1
    sllw    x13, x22, x27
    bgeu    x1, x16, fuzz_br_18
    addi    x24, x16, 6
fuzz_br_18:
    sb      x27, 184(s0)
    andi    x13, x25, -69
    subw    x4, x3, x11
    sra     x11, x31, x22
    sb      x19, 104(s0)
    xori    x4, x27, -66
    sb      x16, 144(s0)
    lw      x22, 160(s0)
    lb      x27, 48(s0)
    slti    x17, x26, 45
    beq     x25, x1, fuzz_br_19
    addi    x21, x4, 41
fuzz_br_19:
    addiw   x9, x16, -118
    slli    x9, x9, 1
    blt     x7, x29, fuzz_br_20
    addi    x29, x27, 45
fuzz_br_20:
    addw    x25, x16, x12
    bge     x15, x23, fuzz_br_21
    addi    x4, x11, 34
fuzz_br_21:
    addw    x27, x11, x3
    sb      x6, 32(s0)
    bltu    x18, x9, fuzz_br_22
    addi    x29, x17, 17
    addi    x19, x11, 41
fuzz_br_22:
    andi    x6, x9, -63
    bne     x22, x14, fuzz_br_23
    addi    x10, x20, 28
fuzz_br_23:
    sb      x21, 0(s0)
    sb      x17, 0(s0)
    sub     x9, x30, x27
    sllw    x5, x6, x25
    addw    x4, x22, x13
    sllw    x12, x15, x19
    andi    x18, x20, -17
    slt     x25, x13, x24
    bne     x28, x28, fuzz_br_24
    addi    x25, x18, 11
    addi    x22, x14, 36
fuzz_br_24:
    andi    x1, x1, -50
    or      x4, x20, x24
    andi    x7, x20, -77
    sh      x16, 144(s0)
    addw    x3, x7, x18
    sraiw   x14, x21, 16
    subw    x27, x14, x4
    and     x1, x14, x13
    sra     x22, x24, x11
    subw    x6, x24, x12
    bgeu    x28, x27, fuzz_br_25
    addi    x20, x19, 35
fuzz_br_25:
    sraw    x16, x19, x6
    addiw   x26, x15, 48
    addiw   x10, x18, 127
    bne     x27, x19, fuzz_br_26
    addi    x6, x17, 5
fuzz_br_26:
    bltu    x6, x23, fuzz_br_27
    addi    x27, x26, 35
    addi    x3, x4, 1
fuzz_br_27:
    bgeu    x26, x1, fuzz_br_28
    addi    x9, x23, 34
    addi    x27, x17, 32
fuzz_br_28:
    sd      x22, 0(s0)
    slliw   x7, x31, 29
    add     x27, x29, x12
    sltu    x24, x10, x15
    bge     x27, x6, fuzz_br_29
    addi    x21, x14, 45
    addi    x31, x6, 45
fuzz_br_29:
    blt     x21, x29, fuzz_br_30
    addi    x20, x29, 13
    addi    x24, x16, 44
fuzz_br_30:
    slli    x18, x29, 49
    lh      x18, 128(s0)
    sllw    x27, x1, x10
    srl     x7, x19, x12
    slliw   x14, x15, 16
    sraw    x1, x6, x17
    slliw   x23, x13, 20
    slt     x19, x15, x24
    addiw   x9, x19, 75
    bge     x20, x13, fuzz_br_31
    addi    x9, x25, 5
    addi    x4, x10, 41
fuzz_br_31:
    sw      x25, 192(s0)
    subw    x13, x4, x3
    lb      x9, 40(s0)
    sd      x7, 128(s0)
    lhu     x16, 216(s0)
    srlw    x22, x6, x21
    srlw    x18, x17, x7
    srliw   x22, x22, 28
    sb      x9, 48(s0)
    sraiw   x1, x15, 20
    bgeu    x9, x6, fuzz_br_32
    addi    x20, x16, 35
fuzz_br_32:
    beq     x5, x6, fuzz_br_33
    addi    x6, x10, 50
fuzz_br_33:
    sd      x3, 8(s0)
    sw      x9, 16(s0)
    sra     x7, x17, x18
    andi    x14, x31, -4
    addiw   x5, x7, -19
    lh      x27, 200(s0)
    blt     x13, x7, fuzz_br_34
    addi    x13, x23, 20
    addi    x28, x23, 31
fuzz_br_34:
    sh      x20, 0(s0)
    sd      x16, 168(s0)
    lhu     x1, 184(s0)
    andi    x14, x21, 10
    bgeu    x31, x11, fuzz_br_35
    addi    x7, x22, 15
    addi    x24, x12, 35
fuzz_br_35:
    addiw   x4, x28, -25
    slliw   x30, x13, 15
    sraw    x20, x11, x15
    or      x30, x13, x9
    slliw   x26, x28, 10
    bltu    x28, x31, fuzz_br_36
    addi    x24, x3, 10
fuzz_br_36:
    addi    x18, x6, -58
    srai    x21, x11, 40
    beq     x10, x11, fuzz_br_37
    addi    x5, x29, 39
    addi    x4, x28, 36
fuzz_br_37:
    srlw    x13, x18, x14
    sraw    x9, x16, x17
    sllw    x17, x10, x19
    srlw    x30, x13, x28

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
