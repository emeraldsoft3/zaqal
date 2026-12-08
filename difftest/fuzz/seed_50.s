.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 510
    li x3, 877
    li x4, 273
    li x5, 373
    li x6, 653
    li x7, 913
    li x9, 249
    li x10, 710
    li x11, 485
    li x12, 786
    li x13, 994
    li x14, 338
    li x15, 88
    li x16, 552
    li x17, 325
    li x18, 230
    li x19, 693
    li x20, 571
    li x21, 88
    li x22, 953
    li x23, 157
    li x24, 356
    li x25, 846
    li x26, 101
    li x27, 356
    li x28, 328
    li x29, 228
    li x30, 194
    li x31, 71

    # 4. Randomized Instruction Stream (Seed: 50)
    blt     x22, x31, fuzz_br_0
    addi    x23, x4, 5
    addi    x25, x22, 22
fuzz_br_0:
    sh      x11, 216(s0)
    ld      x9, 216(s0)
    blt     x31, x25, fuzz_br_1
    addi    x6, x11, 40
    addi    x9, x20, 38
fuzz_br_1:
    slt     x30, x23, x18
    sraw    x18, x21, x12
    srli    x27, x19, 0
    slliw   x18, x28, 10
    lh      x15, 48(s0)
    blt     x3, x23, fuzz_br_2
    addi    x30, x4, 42
fuzz_br_2:
    slti    x19, x16, 86
    sb      x5, 200(s0)
    sltu    x4, x17, x1
    sltiu   x20, x23, 126
    addw    x16, x9, x24
    subw    x6, x3, x1
    sltiu   x1, x7, -101
    addi    x25, x21, -52
    slliw   x14, x20, 14
    bltu    x22, x12, fuzz_br_3
    addi    x31, x15, 21
    addi    x3, x6, 35
fuzz_br_3:
    bge     x12, x6, fuzz_br_4
    addi    x13, x30, 25
fuzz_br_4:
    lwu     x5, 128(s0)
    sra     x1, x5, x23
    slliw   x11, x12, 16
    bltu    x24, x9, fuzz_br_5
    addi    x12, x10, 4
fuzz_br_5:
    bge     x7, x10, fuzz_br_6
    addi    x25, x11, 47
fuzz_br_6:
    slt     x26, x12, x5
    bgeu    x16, x10, fuzz_br_7
    addi    x15, x27, 35
    addi    x31, x3, 34
fuzz_br_7:
    or      x7, x7, x19
    srlw    x9, x28, x12
    lwu     x29, 232(s0)
    add     x9, x31, x14
    subw    x30, x4, x6
    sraiw   x5, x11, 13
    addiw   x22, x3, -85
    blt     x15, x22, fuzz_br_8
    addi    x3, x15, 31
fuzz_br_8:
    sraiw   x27, x5, 29
    sub     x28, x26, x10
    sh      x19, 0(s0)
    lwu     x15, 192(s0)
    subw    x3, x19, x15
    andi    x24, x14, 31
    addiw   x29, x6, -92
    bgeu    x20, x28, fuzz_br_9
    addi    x20, x31, 41
    addi    x16, x16, 31
fuzz_br_9:
    srliw   x9, x6, 29
    sw      x10, 16(s0)
    or      x27, x24, x10
    sraiw   x26, x24, 21
    slti    x17, x12, -29
    bne     x21, x16, fuzz_br_10
    addi    x27, x17, 49
    addi    x25, x13, 18
fuzz_br_10:
    sraiw   x23, x3, 21
    sh      x22, 48(s0)
    sb      x7, 232(s0)
    slliw   x29, x11, 1
    bltu    x22, x4, fuzz_br_11
    addi    x29, x4, 47
    addi    x14, x27, 24
fuzz_br_11:
    blt     x4, x1, fuzz_br_12
    addi    x4, x21, 19
    addi    x15, x25, 8
fuzz_br_12:
    sb      x7, 64(s0)
    addw    x10, x12, x25
    blt     x30, x31, fuzz_br_13
    addi    x27, x16, 34
    addi    x17, x20, 15
fuzz_br_13:
    subw    x25, x31, x29
    srai    x14, x26, 59
    bge     x30, x15, fuzz_br_14
    addi    x22, x17, 50
fuzz_br_14:
    sh      x27, 136(s0)
    lwu     x19, 88(s0)
    subw    x5, x27, x20
    and     x11, x5, x19
    sllw    x12, x5, x28
    addiw   x7, x7, -111
    xor     x20, x28, x13
    addi    x28, x7, 38
    bgeu    x29, x22, fuzz_br_15
    addi    x26, x26, 35
    addi    x25, x26, 4
fuzz_br_15:
    sd      x19, 248(s0)
    sraiw   x17, x26, 11
    sub     x17, x13, x26
    addiw   x13, x20, 125
    bgeu    x5, x31, fuzz_br_16
    addi    x7, x23, 30
fuzz_br_16:
    bltu    x17, x3, fuzz_br_17
    addi    x6, x26, 35
    addi    x6, x3, 36
fuzz_br_17:
    lb      x13, 208(s0)
    sraiw   x19, x15, 21
    addw    x11, x3, x10
    blt     x4, x25, fuzz_br_18
    addi    x9, x18, 35
    addi    x28, x18, 34
fuzz_br_18:
    addiw   x15, x5, 73
    sb      x15, 88(s0)
    sh      x22, 168(s0)
    blt     x20, x14, fuzz_br_19
    addi    x26, x18, 4
    addi    x11, x17, 32
fuzz_br_19:
    sra     x29, x31, x18
    slti    x29, x10, -57
    sllw    x18, x1, x13
    sd      x16, 0(s0)
    sub     x21, x20, x16
    xori    x4, x29, -45
    bne     x17, x19, fuzz_br_20
    addi    x28, x19, 24
fuzz_br_20:
    sltiu   x29, x29, -56
    beq     x25, x4, fuzz_br_21
    addi    x9, x12, 19
    addi    x18, x14, 9
fuzz_br_21:
    slliw   x26, x25, 20
    addw    x10, x11, x6
    blt     x26, x11, fuzz_br_22
    addi    x10, x3, 28
    addi    x21, x11, 11
fuzz_br_22:
    and     x26, x6, x20
    srliw   x4, x19, 2
    sra     x15, x26, x26
    slt     x3, x4, x28
    sraiw   x30, x3, 14
    lw      x9, 216(s0)
    srlw    x21, x16, x19
    bne     x3, x4, fuzz_br_23
    addi    x18, x23, 17
fuzz_br_23:
    bltu    x26, x13, fuzz_br_24
    addi    x1, x15, 48
    addi    x15, x10, 50
fuzz_br_24:
    bltu    x29, x27, fuzz_br_25
    addi    x31, x9, 39
fuzz_br_25:
    sw      x31, 32(s0)
    andi    x13, x3, 76
    sraiw   x21, x11, 20
    sraiw   x13, x15, 21
    or      x7, x16, x28
    sb      x19, 232(s0)
    srl     x4, x26, x28
    slt     x29, x5, x13
    bltu    x14, x15, fuzz_br_26
    addi    x5, x21, 29
    addi    x7, x21, 38
fuzz_br_26:
    addiw   x3, x4, -56
    ld      x31, 216(s0)
    srlw    x30, x6, x16
    srlw    x25, x7, x24
    and     x14, x10, x16
    srai    x19, x9, 11
    lb      x29, 168(s0)
    subw    x19, x27, x29
    lbu     x3, 144(s0)
    bge     x9, x16, fuzz_br_27
    addi    x4, x18, 40
    addi    x12, x31, 19
fuzz_br_27:
    sllw    x1, x6, x21
    add     x27, x5, x16
    bge     x28, x29, fuzz_br_28
    addi    x31, x3, 8
    addi    x10, x26, 5
fuzz_br_28:
    sd      x5, 72(s0)
    srl     x27, x6, x14
    sraw    x20, x9, x20
    sw      x12, 200(s0)
    or      x3, x1, x21
    xor     x19, x4, x20
    lb      x13, 56(s0)
    sllw    x12, x4, x30
    blt     x31, x14, fuzz_br_29
    addi    x25, x11, 34
    addi    x15, x14, 18
fuzz_br_29:
    bltu    x26, x22, fuzz_br_30
    addi    x11, x22, 1
fuzz_br_30:
    bge     x24, x6, fuzz_br_31
    addi    x14, x3, 5
    addi    x3, x27, 37
fuzz_br_31:
    slliw   x13, x7, 11
    srli    x15, x15, 20
    sraiw   x15, x24, 1
    sw      x23, 176(s0)
    lw      x10, 16(s0)
    addw    x20, x21, x4
    bltu    x27, x14, fuzz_br_32
    addi    x15, x21, 7
fuzz_br_32:
    sraw    x29, x28, x14
    bge     x24, x3, fuzz_br_33
    addi    x26, x21, 15
fuzz_br_33:
    xori    x9, x6, 15
    srlw    x27, x28, x13
    ori     x16, x21, -109
    blt     x16, x9, fuzz_br_34
    addi    x1, x12, 20
    addi    x6, x16, 28
fuzz_br_34:
    bltu    x18, x21, fuzz_br_35
    addi    x30, x27, 5
fuzz_br_35:
    lhu     x31, 192(s0)
    sraiw   x30, x25, 12
    srlw    x9, x5, x3
    sb      x9, 48(s0)
    slti    x15, x30, 46
    sb      x24, 8(s0)
    xor     x16, x22, x9
    sraw    x26, x27, x21
    bne     x5, x22, fuzz_br_36
    addi    x27, x27, 48
    addi    x29, x3, 49
fuzz_br_36:
    sw      x26, 176(s0)
    sll     x19, x25, x31
    addw    x19, x16, x3
    sll     x30, x25, x11
    lw      x16, 128(s0)
    lbu     x16, 104(s0)
    addiw   x5, x12, 41
    lhu     x16, 104(s0)
    sh      x16, 104(s0)
    bge     x29, x13, fuzz_br_37
    addi    x30, x17, 22
    addi    x1, x25, 7
fuzz_br_37:
    sub     x23, x17, x19
    slt     x27, x17, x20
    srli    x28, x23, 8

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
