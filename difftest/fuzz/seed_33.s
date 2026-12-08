.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 585
    li x3, 172
    li x4, 648
    li x5, 239
    li x6, 837
    li x7, 861
    li x9, 284
    li x10, 491
    li x11, 668
    li x12, 902
    li x13, 913
    li x14, 546
    li x15, 931
    li x16, 541
    li x17, 191
    li x18, 668
    li x19, 927
    li x20, 632
    li x21, 967
    li x22, 516
    li x23, 329
    li x24, 990
    li x25, 704
    li x26, 541
    li x27, 493
    li x28, 456
    li x29, 289
    li x30, 967
    li x31, 690

    # 4. Randomized Instruction Stream (Seed: 33)
    sb      x31, 152(s0)
    srliw   x29, x30, 20
    addw    x5, x30, x13
    blt     x9, x31, fuzz_br_0
    addi    x26, x14, 8
fuzz_br_0:
    lh      x1, 120(s0)
    xori    x20, x15, -34
    sd      x4, 16(s0)
    add     x28, x13, x3
    srai    x9, x30, 49
    sraiw   x28, x14, 19
    and     x18, x15, x27
    lw      x1, 56(s0)
    bgeu    x17, x26, fuzz_br_1
    addi    x30, x31, 45
    addi    x30, x7, 32
fuzz_br_1:
    sd      x31, 240(s0)
    sb      x19, 144(s0)
    sraiw   x31, x22, 24
    srliw   x13, x28, 10
    sraw    x25, x13, x12
    bne     x27, x26, fuzz_br_2
    addi    x29, x16, 28
    addi    x28, x13, 42
fuzz_br_2:
    bltu    x24, x19, fuzz_br_3
    addi    x30, x26, 41
fuzz_br_3:
    beq     x10, x18, fuzz_br_4
    addi    x28, x11, 38
fuzz_br_4:
    srl     x9, x30, x9
    beq     x4, x24, fuzz_br_5
    addi    x21, x16, 34
fuzz_br_5:
    lw      x16, 0(s0)
    sll     x29, x30, x17
    srl     x21, x27, x28
    sub     x13, x14, x28
    bge     x30, x12, fuzz_br_6
    addi    x27, x24, 2
fuzz_br_6:
    bge     x30, x12, fuzz_br_7
    addi    x13, x19, 9
    addi    x26, x13, 7
fuzz_br_7:
    srliw   x27, x17, 12
    bltu    x9, x29, fuzz_br_8
    addi    x11, x5, 12
fuzz_br_8:
    srlw    x6, x28, x20
    srai    x23, x26, 0
    sll     x6, x13, x14
    sd      x18, 120(s0)
    srliw   x21, x12, 14
    sd      x14, 144(s0)
    sllw    x23, x15, x10
    beq     x30, x10, fuzz_br_9
    addi    x19, x7, 25
fuzz_br_9:
    lb      x9, 32(s0)
    lhu     x12, 216(s0)
    sraiw   x12, x23, 15
    sraiw   x28, x17, 25
    blt     x27, x17, fuzz_br_10
    addi    x11, x9, 3
fuzz_br_10:
    srlw    x15, x13, x7
    bne     x27, x10, fuzz_br_11
    addi    x28, x6, 34
fuzz_br_11:
    addw    x21, x19, x28
    beq     x31, x21, fuzz_br_12
    addi    x15, x1, 38
    addi    x5, x28, 29
fuzz_br_12:
    sltiu   x7, x20, 93
    sraiw   x24, x10, 16
    sllw    x30, x18, x29
    srai    x31, x12, 39
    srlw    x11, x22, x30
    slli    x14, x25, 25
    ori     x10, x20, 40
    blt     x14, x1, fuzz_br_13
    addi    x27, x5, 12
    addi    x28, x19, 14
fuzz_br_13:
    xori    x3, x29, 34
    slt     x16, x29, x24
    addi    x14, x10, -121
    addiw   x26, x29, 4
    xori    x4, x13, 42
    lhu     x12, 192(s0)
    sllw    x17, x28, x14
    addi    x12, x13, 31
    sltu    x16, x20, x30
    subw    x18, x24, x16
    xori    x21, x7, -26
    ld      x22, 248(s0)
    sh      x22, 96(s0)
    srli    x7, x11, 10
    sll     x26, x1, x27
    addiw   x20, x23, 113
    lwu     x21, 8(s0)
    bgeu    x16, x15, fuzz_br_14
    addi    x28, x20, 24
fuzz_br_14:
    slliw   x31, x4, 9
    lhu     x13, 248(s0)
    blt     x26, x9, fuzz_br_15
    addi    x9, x21, 9
fuzz_br_15:
    srai    x20, x29, 17
    srlw    x10, x20, x27
    or      x25, x21, x11
    or      x4, x9, x6
    ld      x5, 96(s0)
    sd      x29, 208(s0)
    bgeu    x22, x25, fuzz_br_16
    addi    x1, x16, 36
fuzz_br_16:
    xori    x30, x14, 48
    and     x19, x13, x7
    addi    x20, x11, -39
    sraiw   x27, x17, 17
    lw      x15, 248(s0)
    bltu    x27, x30, fuzz_br_17
    addi    x15, x6, 45
    addi    x14, x29, 4
fuzz_br_17:
    bne     x30, x20, fuzz_br_18
    addi    x13, x15, 21
    addi    x22, x12, 8
fuzz_br_18:
    srai    x14, x27, 23
    lb      x28, 152(s0)
    sraw    x10, x19, x4
    lwu     x20, 80(s0)
    ori     x24, x27, -13
    lhu     x15, 8(s0)
    blt     x15, x22, fuzz_br_19
    addi    x22, x16, 24
fuzz_br_19:
    sll     x17, x21, x29
    srli    x9, x24, 56
    xor     x22, x1, x31
    ori     x31, x6, 53
    bne     x17, x16, fuzz_br_20
    addi    x3, x27, 32
fuzz_br_20:
    lbu     x6, 128(s0)
    lb      x4, 176(s0)
    sub     x26, x7, x5
    sll     x26, x13, x26
    addiw   x6, x17, -128
    sraw    x28, x30, x25
    bgeu    x21, x7, fuzz_br_21
    addi    x12, x27, 33
fuzz_br_21:
    sraiw   x17, x21, 23
    addiw   x24, x26, 108
    sllw    x31, x16, x12
    bgeu    x15, x9, fuzz_br_22
    addi    x14, x20, 42
fuzz_br_22:
    addiw   x14, x22, -125
    srli    x5, x11, 52
    srliw   x11, x28, 12
    blt     x31, x5, fuzz_br_23
    addi    x4, x9, 45
    addi    x15, x13, 25
fuzz_br_23:
    sub     x14, x13, x12
    lw      x1, 200(s0)
    lw      x7, 24(s0)
    lbu     x6, 192(s0)
    ld      x16, 248(s0)
    blt     x30, x28, fuzz_br_24
    addi    x23, x16, 16
    addi    x13, x24, 39
fuzz_br_24:
    or      x16, x3, x18
    sraw    x6, x24, x20
    bge     x26, x12, fuzz_br_25
    addi    x11, x11, 24
    addi    x27, x15, 6
fuzz_br_25:
    subw    x3, x22, x10
    sh      x5, 48(s0)
    slliw   x5, x31, 15
    sw      x25, 184(s0)
    xori    x12, x4, 72
    lw      x1, 32(s0)
    bltu    x7, x21, fuzz_br_26
    addi    x17, x11, 41
fuzz_br_26:
    xor     x30, x31, x15
    slliw   x30, x29, 27
    sb      x17, 8(s0)
    sra     x29, x10, x12
    bne     x3, x20, fuzz_br_27
    addi    x9, x24, 14
    addi    x31, x24, 16
fuzz_br_27:
    beq     x30, x3, fuzz_br_28
    addi    x24, x1, 50
    addi    x28, x26, 39
fuzz_br_28:
    slliw   x10, x22, 0
    sraiw   x21, x6, 18
    lb      x6, 16(s0)
    lhu     x9, 200(s0)
    lwu     x13, 152(s0)
    ori     x13, x30, 102
    subw    x26, x11, x28
    xori    x27, x25, 86
    or      x7, x9, x20
    bne     x3, x6, fuzz_br_29
    addi    x24, x11, 45
    addi    x20, x7, 7
fuzz_br_29:
    sraiw   x22, x31, 5
    srlw    x27, x23, x23
    sb      x15, 160(s0)
    bltu    x27, x5, fuzz_br_30
    addi    x11, x7, 28
    addi    x18, x24, 18
fuzz_br_30:
    slt     x10, x19, x14
    slti    x19, x23, -76
    slliw   x1, x14, 10
    srli    x23, x18, 21
    slti    x24, x16, 33
    sb      x28, 32(s0)
    sltu    x25, x13, x10
    sltiu   x28, x22, 48
    addi    x11, x1, -51
    xori    x1, x14, 100
    lw      x24, 88(s0)
    srai    x20, x16, 34
    subw    x20, x11, x29
    lwu     x13, 72(s0)
    slli    x15, x13, 35
    addw    x10, x26, x7
    bltu    x6, x18, fuzz_br_31
    addi    x31, x25, 44
    addi    x30, x18, 22
fuzz_br_31:
    bltu    x13, x24, fuzz_br_32
    addi    x14, x21, 15
    addi    x9, x29, 37
fuzz_br_32:
    bgeu    x29, x1, fuzz_br_33
    addi    x18, x23, 20
fuzz_br_33:
    addiw   x20, x13, 28
    or      x19, x21, x18
    bltu    x22, x5, fuzz_br_34
    addi    x4, x11, 1
fuzz_br_34:
    srliw   x21, x10, 23
    srli    x26, x28, 18
    slli    x24, x10, 55
    xori    x23, x13, -65
    lwu     x6, 112(s0)
    blt     x11, x25, fuzz_br_35
    addi    x20, x10, 22
fuzz_br_35:
    lb      x16, 176(s0)
    bltu    x23, x28, fuzz_br_36
    addi    x12, x6, 3
fuzz_br_36:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
