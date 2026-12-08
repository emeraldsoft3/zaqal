.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 694
    li x3, 45
    li x4, 804
    li x5, 917
    li x6, 533
    li x7, 124
    li x9, 524
    li x10, 205
    li x11, 403
    li x12, 356
    li x13, 542
    li x14, 297
    li x15, 599
    li x16, 152
    li x17, 610
    li x18, 268
    li x19, 111
    li x20, 267
    li x21, 422
    li x22, 336
    li x23, 992
    li x24, 275
    li x25, 855
    li x26, 111
    li x27, 792
    li x28, 334
    li x29, 919
    li x30, 319
    li x31, 24

    # 4. Randomized Instruction Stream (Seed: 19)
    subw    x31, x4, x5
    addiw   x30, x26, -78
    and     x21, x26, x27
    bge     x24, x12, fuzz_br_0
    addi    x28, x23, 27
fuzz_br_0:
    and     x28, x9, x9
    sraiw   x5, x20, 0
    bge     x22, x5, fuzz_br_1
    addi    x29, x19, 32
    addi    x14, x16, 35
fuzz_br_1:
    beq     x10, x4, fuzz_br_2
    addi    x17, x15, 29
fuzz_br_2:
    ori     x6, x18, 102
    sllw    x17, x17, x12
    sh      x24, 16(s0)
    bge     x5, x17, fuzz_br_3
    addi    x17, x19, 29
fuzz_br_3:
    sh      x4, 8(s0)
    srlw    x16, x12, x29
    addiw   x31, x24, 91
    sb      x22, 72(s0)
    lwu     x14, 16(s0)
    bne     x11, x19, fuzz_br_4
    addi    x3, x1, 50
    addi    x11, x23, 14
fuzz_br_4:
    sltiu   x19, x17, -59
    bltu    x28, x11, fuzz_br_5
    addi    x23, x26, 44
    addi    x19, x12, 42
fuzz_br_5:
    addiw   x29, x18, -14
    addiw   x30, x5, 5
    lh      x14, 192(s0)
    sltiu   x26, x5, 102
    sub     x30, x14, x13
    srliw   x21, x26, 2
    xori    x4, x10, -112
    bne     x18, x24, fuzz_br_6
    addi    x25, x22, 33
fuzz_br_6:
    add     x21, x16, x25
    sd      x11, 160(s0)
    sraw    x12, x5, x30
    sra     x25, x17, x20
    addw    x14, x26, x24
    sraw    x14, x17, x10
    slti    x3, x21, -65
    bltu    x4, x18, fuzz_br_7
    addi    x15, x19, 18
fuzz_br_7:
    sraiw   x3, x19, 1
    slli    x20, x10, 51
    subw    x25, x20, x6
    sraiw   x4, x11, 28
    sub     x26, x10, x11
    srlw    x26, x19, x11
    bge     x28, x1, fuzz_br_8
    addi    x5, x7, 28
fuzz_br_8:
    blt     x22, x28, fuzz_br_9
    addi    x22, x13, 16
    addi    x12, x7, 50
fuzz_br_9:
    slli    x1, x5, 6
    ld      x3, 40(s0)
    srliw   x25, x18, 23
    blt     x6, x5, fuzz_br_10
    addi    x3, x14, 12
fuzz_br_10:
    ori     x18, x14, 110
    subw    x3, x22, x11
    sw      x20, 192(s0)
    xor     x1, x26, x10
    sb      x7, 88(s0)
    lw      x11, 32(s0)
    sraiw   x19, x31, 13
    slliw   x14, x22, 20
    addw    x1, x29, x25
    xori    x29, x25, 111
    and     x25, x23, x19
    bltu    x22, x23, fuzz_br_11
    addi    x21, x11, 34
    addi    x31, x31, 43
fuzz_br_11:
    srliw   x29, x15, 6
    sraiw   x6, x3, 13
    or      x26, x4, x24
    addiw   x14, x23, 119
    sll     x24, x18, x13
    slliw   x6, x11, 18
    blt     x19, x18, fuzz_br_12
    addi    x12, x22, 26
    addi    x15, x24, 2
fuzz_br_12:
    sw      x1, 96(s0)
    ld      x14, 16(s0)
    andi    x18, x23, 78
    addiw   x28, x27, -94
    lw      x9, 176(s0)
    xori    x11, x19, 124
    sltiu   x14, x21, -111
    slli    x23, x19, 56
    blt     x18, x3, fuzz_br_13
    addi    x22, x21, 14
fuzz_br_13:
    srliw   x17, x29, 20
    addw    x29, x18, x7
    bgeu    x28, x17, fuzz_br_14
    addi    x31, x13, 18
fuzz_br_14:
    sb      x6, 152(s0)
    subw    x31, x24, x30
    srliw   x26, x3, 22
    ori     x25, x31, 5
    sh      x28, 32(s0)
    srliw   x12, x28, 28
    sraiw   x10, x13, 18
    sllw    x14, x5, x17
    bgeu    x10, x17, fuzz_br_15
    addi    x30, x26, 39
    addi    x6, x30, 7
fuzz_br_15:
    sraiw   x15, x24, 10
    sw      x29, 56(s0)
    subw    x28, x28, x22
    bltu    x18, x12, fuzz_br_16
    addi    x27, x10, 44
    addi    x6, x17, 31
fuzz_br_16:
    sub     x20, x28, x22
    bgeu    x6, x30, fuzz_br_17
    addi    x23, x27, 27
    addi    x19, x3, 34
fuzz_br_17:
    ld      x20, 40(s0)
    andi    x20, x20, 48
    bge     x10, x9, fuzz_br_18
    addi    x15, x20, 29
fuzz_br_18:
    sraiw   x17, x4, 30
    addw    x26, x17, x23
    sraw    x23, x31, x6
    sd      x17, 184(s0)
    srliw   x22, x29, 29
    lh      x5, 96(s0)
    sb      x14, 112(s0)
    addw    x19, x26, x22
    addiw   x14, x29, -44
    and     x28, x15, x16
    addw    x4, x24, x14
    lb      x14, 112(s0)
    or      x12, x9, x4
    beq     x31, x24, fuzz_br_19
    addi    x11, x14, 7
    addi    x5, x29, 21
fuzz_br_19:
    sw      x12, 64(s0)
    beq     x20, x5, fuzz_br_20
    addi    x12, x20, 34
    addi    x31, x31, 47
fuzz_br_20:
    addiw   x1, x18, -121
    sh      x16, 56(s0)
    bgeu    x29, x18, fuzz_br_21
    addi    x3, x26, 13
fuzz_br_21:
    beq     x9, x20, fuzz_br_22
    addi    x28, x12, 19
fuzz_br_22:
    ori     x24, x20, 52
    and     x15, x17, x25
    subw    x22, x16, x17
    xori    x1, x16, -55
    sllw    x5, x31, x6
    slliw   x6, x27, 8
    srliw   x13, x18, 19
    lhu     x10, 112(s0)
    bgeu    x27, x15, fuzz_br_23
    addi    x23, x10, 22
fuzz_br_23:
    xori    x14, x15, -30
    beq     x23, x30, fuzz_br_24
    addi    x6, x12, 50
    addi    x13, x31, 22
fuzz_br_24:
    sraw    x5, x31, x29
    sraiw   x25, x25, 13
    sd      x26, 160(s0)
    sw      x18, 184(s0)
    bne     x26, x6, fuzz_br_25
    addi    x1, x25, 30
    addi    x10, x29, 45
fuzz_br_25:
    lh      x26, 64(s0)
    srli    x24, x22, 49
    sltu    x11, x20, x26
    sub     x4, x31, x9
    sraiw   x20, x13, 11
    srlw    x7, x11, x22
    sd      x10, 48(s0)
    sb      x22, 32(s0)
    lw      x17, 248(s0)
    srlw    x23, x21, x25
    srlw    x28, x16, x10
    srlw    x6, x12, x1
    addw    x18, x11, x24
    srliw   x29, x19, 31
    lwu     x21, 112(s0)
    bne     x19, x19, fuzz_br_26
    addi    x7, x10, 45
    addi    x7, x7, 14
fuzz_br_26:
    sllw    x11, x6, x24
    srli    x17, x17, 20
    ld      x30, 128(s0)
    bge     x9, x25, fuzz_br_27
    addi    x20, x10, 44
fuzz_br_27:
    bltu    x22, x15, fuzz_br_28
    addi    x1, x4, 32
fuzz_br_28:
    slliw   x12, x3, 16
    lhu     x16, 48(s0)
    bge     x13, x23, fuzz_br_29
    addi    x20, x5, 1
    addi    x18, x12, 47
fuzz_br_29:
    srlw    x14, x12, x16
    beq     x17, x7, fuzz_br_30
    addi    x24, x1, 35
fuzz_br_30:
    bltu    x11, x9, fuzz_br_31
    addi    x5, x1, 29
    addi    x30, x30, 42
fuzz_br_31:
    srliw   x4, x4, 10
    lbu     x4, 32(s0)
    slliw   x26, x28, 21
    slliw   x9, x31, 1
    bgeu    x30, x23, fuzz_br_32
    addi    x25, x14, 10
fuzz_br_32:
    srliw   x28, x17, 19
    bltu    x31, x9, fuzz_br_33
    addi    x17, x22, 35
fuzz_br_33:
    xori    x25, x19, -68
    slti    x17, x15, -58
    and     x22, x28, x4
    sra     x29, x19, x1
    add     x12, x5, x11
    slliw   x14, x29, 19
    srai    x24, x25, 40
    addw    x25, x18, x13
    sraw    x1, x14, x26
    addiw   x3, x12, 86
    srli    x27, x31, 16
    sraw    x11, x13, x28
    add     x18, x18, x17
    lh      x25, 40(s0)
    lb      x21, 176(s0)
    sw      x20, 208(s0)
    bgeu    x29, x7, fuzz_br_34
    addi    x11, x25, 12
    addi    x26, x28, 39
fuzz_br_34:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
