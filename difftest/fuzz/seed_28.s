.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 116
    li x3, 761
    li x4, 134
    li x5, 559
    li x6, 612
    li x7, 730
    li x9, 183
    li x10, 232
    li x11, 136
    li x12, 654
    li x13, 476
    li x14, 782
    li x15, 428
    li x16, 216
    li x17, 219
    li x18, 148
    li x19, 402
    li x20, 167
    li x21, 863
    li x22, 979
    li x23, 135
    li x24, 621
    li x25, 193
    li x26, 207
    li x27, 29
    li x28, 417
    li x29, 246
    li x30, 72
    li x31, 98

    # 4. Randomized Instruction Stream (Seed: 28)
    srli    x25, x29, 22
    bltu    x19, x25, fuzz_br_0
    addi    x22, x10, 44
    addi    x17, x6, 13
fuzz_br_0:
    ori     x23, x24, -88
    xori    x26, x5, -43
    xor     x3, x16, x14
    sltiu   x29, x15, -39
    srai    x27, x21, 53
    bne     x9, x3, fuzz_br_1
    addi    x14, x24, 45
    addi    x27, x31, 26
fuzz_br_1:
    sraw    x26, x18, x9
    slliw   x21, x16, 26
    srai    x17, x10, 4
    srliw   x24, x20, 28
    or      x23, x17, x24
    sraw    x15, x9, x5
    lh      x30, 56(s0)
    slliw   x4, x6, 10
    beq     x17, x19, fuzz_br_2
    addi    x19, x18, 48
    addi    x28, x25, 26
fuzz_br_2:
    addiw   x30, x25, 40
    sltiu   x21, x21, 63
    slli    x31, x27, 50
    addiw   x30, x6, 76
    xor     x6, x12, x29
    bne     x1, x24, fuzz_br_3
    addi    x22, x21, 31
fuzz_br_3:
    bge     x1, x10, fuzz_br_4
    addi    x5, x31, 27
fuzz_br_4:
    andi    x18, x29, 39
    sllw    x27, x3, x25
    sraw    x1, x13, x5
    srl     x4, x22, x21
    xori    x24, x17, 126
    bltu    x7, x10, fuzz_br_5
    addi    x15, x21, 17
    addi    x9, x15, 3
fuzz_br_5:
    srliw   x19, x10, 20
    lwu     x6, 136(s0)
    blt     x3, x20, fuzz_br_6
    addi    x30, x25, 15
    addi    x24, x13, 38
fuzz_br_6:
    subw    x13, x20, x14
    bge     x1, x25, fuzz_br_7
    addi    x1, x3, 34
    addi    x13, x19, 8
fuzz_br_7:
    ori     x27, x24, 81
    slliw   x4, x18, 4
    sltiu   x13, x24, -5
    bgeu    x7, x17, fuzz_br_8
    addi    x22, x15, 5
    addi    x19, x30, 28
fuzz_br_8:
    bge     x28, x20, fuzz_br_9
    addi    x9, x5, 7
    addi    x16, x17, 49
fuzz_br_9:
    sraw    x11, x11, x6
    sltu    x23, x12, x10
    srlw    x28, x18, x27
    sw      x4, 216(s0)
    blt     x14, x16, fuzz_br_10
    addi    x11, x15, 7
fuzz_br_10:
    subw    x3, x26, x12
    subw    x29, x3, x1
    srlw    x13, x27, x11
    sub     x20, x10, x9
    and     x30, x13, x1
    beq     x12, x11, fuzz_br_11
    addi    x29, x25, 32
    addi    x23, x24, 38
fuzz_br_11:
    slti    x30, x20, -64
    add     x13, x11, x3
    lw      x30, 32(s0)
    srlw    x29, x1, x12
    slliw   x20, x14, 21
    srai    x26, x14, 13
    addi    x27, x20, -119
    bgeu    x30, x25, fuzz_br_12
    addi    x20, x19, 45
fuzz_br_12:
    sd      x1, 88(s0)
    bgeu    x28, x17, fuzz_br_13
    addi    x15, x20, 50
    addi    x30, x25, 35
fuzz_br_13:
    sub     x15, x28, x14
    sh      x31, 64(s0)
    sub     x25, x27, x29
    sltu    x23, x6, x24
    srl     x19, x27, x24
    addiw   x25, x21, 40
    srai    x6, x25, 35
    sub     x9, x11, x13
    sub     x12, x12, x4
    bne     x19, x31, fuzz_br_14
    addi    x28, x27, 38
fuzz_br_14:
    bge     x1, x28, fuzz_br_15
    addi    x13, x1, 40
    addi    x19, x29, 14
fuzz_br_15:
    bge     x7, x5, fuzz_br_16
    addi    x21, x13, 37
    addi    x27, x24, 22
fuzz_br_16:
    addiw   x28, x20, -46
    addi    x1, x19, 62
    beq     x4, x25, fuzz_br_17
    addi    x5, x31, 31
fuzz_br_17:
    subw    x21, x15, x12
    or      x27, x4, x10
    addw    x5, x27, x30
    srliw   x11, x20, 15
    beq     x13, x29, fuzz_br_18
    addi    x29, x12, 22
    addi    x11, x6, 12
fuzz_br_18:
    andi    x4, x28, -53
    srlw    x7, x31, x31
    subw    x14, x1, x11
    addw    x31, x14, x12
    srl     x14, x12, x22
    blt     x4, x21, fuzz_br_19
    addi    x4, x14, 50
fuzz_br_19:
    blt     x3, x11, fuzz_br_20
    addi    x18, x25, 6
    addi    x23, x1, 4
fuzz_br_20:
    slti    x7, x10, -23
    sll     x12, x5, x18
    addw    x22, x23, x24
    sraiw   x22, x17, 12
    sllw    x4, x28, x14
    sraiw   x21, x16, 30
    sllw    x25, x6, x7
    sb      x9, 144(s0)
    slti    x20, x25, -23
    slli    x20, x25, 48
    sltiu   x6, x27, 75
    slli    x7, x24, 44
    sh      x21, 136(s0)
    beq     x6, x10, fuzz_br_21
    addi    x18, x27, 50
    addi    x29, x30, 39
fuzz_br_21:
    slt     x12, x17, x1
    sb      x7, 168(s0)
    sw      x17, 88(s0)
    srliw   x7, x27, 23
    sraiw   x4, x23, 12
    slti    x17, x17, -88
    ori     x24, x27, -72
    sb      x7, 240(s0)
    slt     x18, x11, x5
    slliw   x1, x22, 15
    srliw   x7, x30, 30
    beq     x17, x6, fuzz_br_22
    addi    x1, x28, 10
    addi    x6, x3, 46
fuzz_br_22:
    sb      x16, 16(s0)
    sraiw   x7, x23, 29
    bne     x5, x11, fuzz_br_23
    addi    x31, x24, 50
    addi    x29, x31, 45
fuzz_br_23:
    addi    x14, x13, 36
    sw      x3, 72(s0)
    sll     x7, x13, x7
    subw    x21, x21, x10
    srlw    x16, x5, x4
    bltu    x6, x19, fuzz_br_24
    addi    x14, x23, 17
    addi    x7, x28, 7
fuzz_br_24:
    slliw   x5, x1, 17
    lwu     x17, 176(s0)
    srliw   x4, x31, 27
    xori    x29, x1, -16
    sw      x11, 0(s0)
    sra     x18, x23, x10
    beq     x13, x21, fuzz_br_25
    addi    x28, x5, 44
    addi    x26, x17, 12
fuzz_br_25:
    sd      x24, 112(s0)
    sh      x25, 200(s0)
    lw      x17, 200(s0)
    sw      x27, 224(s0)
    bne     x4, x28, fuzz_br_26
    addi    x17, x22, 33
fuzz_br_26:
    lwu     x22, 168(s0)
    srliw   x25, x7, 19
    srlw    x20, x13, x25
    lh      x31, 24(s0)
    ori     x6, x23, 102
    addw    x28, x5, x20
    sltiu   x1, x29, 66
    xori    x16, x5, 39
    addiw   x31, x21, 10
    srliw   x20, x13, 13
    slliw   x28, x17, 13
    bltu    x28, x27, fuzz_br_27
    addi    x21, x14, 31
fuzz_br_27:
    bltu    x10, x29, fuzz_br_28
    addi    x19, x3, 39
    addi    x20, x24, 41
fuzz_br_28:
    bne     x20, x26, fuzz_br_29
    addi    x4, x16, 16
    addi    x30, x30, 26
fuzz_br_29:
    subw    x24, x7, x15
    and     x6, x1, x15
    slliw   x10, x5, 25
    lb      x4, 40(s0)
    xor     x18, x30, x24
    slliw   x5, x1, 27
    sltiu   x22, x13, -12
    subw    x18, x5, x5
    sb      x9, 176(s0)
    sraw    x16, x17, x1
    ld      x7, 88(s0)
    ori     x6, x13, -47
    lb      x4, 48(s0)
    sraw    x30, x10, x19
    xori    x5, x11, 39
    slliw   x17, x15, 31
    blt     x22, x31, fuzz_br_30
    addi    x1, x14, 15
    addi    x9, x24, 9
fuzz_br_30:
    sltiu   x21, x10, 56
    lwu     x31, 112(s0)
    srliw   x15, x3, 6
    blt     x16, x27, fuzz_br_31
    addi    x22, x13, 44
fuzz_br_31:
    bgeu    x23, x11, fuzz_br_32
    addi    x10, x29, 26
    addi    x17, x27, 27
fuzz_br_32:
    bne     x23, x29, fuzz_br_33
    addi    x13, x22, 28
    addi    x31, x14, 48
fuzz_br_33:
    srli    x27, x5, 37
    lwu     x12, 224(s0)
    addi    x28, x13, -40
    addw    x11, x7, x12

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
