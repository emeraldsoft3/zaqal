.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 553
    li x3, 828
    li x4, 297
    li x5, 626
    li x6, 31
    li x7, 637
    li x9, 670
    li x10, 847
    li x11, 216
    li x12, 264
    li x13, 50
    li x14, 407
    li x15, 386
    li x16, 657
    li x17, 138
    li x18, 84
    li x19, 473
    li x20, 8
    li x21, 535
    li x22, 955
    li x23, 249
    li x24, 27
    li x25, 75
    li x26, 164
    li x27, 931
    li x28, 863
    li x29, 836
    li x30, 614
    li x31, 544

    # 4. Randomized Instruction Stream (Seed: 30)
    bgeu    x14, x20, fuzz_br_0
    addi    x15, x1, 16
fuzz_br_0:
    bgeu    x11, x27, fuzz_br_1
    addi    x21, x5, 44
    addi    x11, x23, 36
fuzz_br_1:
    beq     x22, x18, fuzz_br_2
    addi    x6, x29, 20
    addi    x31, x12, 17
fuzz_br_2:
    sllw    x10, x25, x5
    lwu     x12, 208(s0)
    sllw    x18, x23, x19
    slli    x19, x13, 2
    beq     x18, x31, fuzz_br_3
    addi    x11, x18, 17
    addi    x21, x11, 45
fuzz_br_3:
    bne     x24, x7, fuzz_br_4
    addi    x19, x12, 27
fuzz_br_4:
    sb      x31, 104(s0)
    lb      x24, 152(s0)
    sb      x14, 192(s0)
    sllw    x26, x7, x19
    beq     x25, x9, fuzz_br_5
    addi    x27, x13, 36
fuzz_br_5:
    sltiu   x30, x15, -110
    sb      x22, 0(s0)
    blt     x17, x29, fuzz_br_6
    addi    x6, x30, 25
fuzz_br_6:
    srai    x29, x1, 52
    sraiw   x1, x6, 4
    addi    x27, x12, 33
    addiw   x27, x17, 54
    slliw   x21, x26, 7
    slliw   x15, x5, 12
    sub     x5, x15, x7
    srli    x1, x31, 47
    andi    x9, x22, -52
    sraw    x25, x22, x29
    slliw   x5, x22, 20
    sh      x16, 72(s0)
    and     x26, x28, x26
    addiw   x29, x11, 117
    xor     x16, x26, x20
    slt     x10, x3, x31
    lw      x5, 104(s0)
    slli    x1, x20, 44
    sraiw   x13, x26, 28
    subw    x26, x4, x1
    sh      x23, 0(s0)
    or      x22, x17, x25
    addiw   x9, x3, -72
    bge     x12, x11, fuzz_br_7
    addi    x15, x7, 18
fuzz_br_7:
    slliw   x16, x24, 23
    bge     x4, x3, fuzz_br_8
    addi    x18, x1, 24
fuzz_br_8:
    srli    x27, x15, 22
    blt     x23, x10, fuzz_br_9
    addi    x11, x1, 2
    addi    x23, x24, 6
fuzz_br_9:
    slti    x30, x22, -1
    lwu     x6, 64(s0)
    sub     x23, x25, x13
    addw    x3, x19, x13
    sra     x19, x10, x7
    lbu     x31, 136(s0)
    xor     x9, x14, x25
    sltu    x10, x10, x22
    sraw    x14, x20, x9
    sw      x22, 32(s0)
    srliw   x21, x18, 1
    xor     x10, x25, x18
    sraw    x21, x27, x12
    slliw   x7, x6, 5
    srai    x16, x15, 27
    addw    x19, x3, x18
    or      x1, x22, x22
    addw    x25, x16, x7
    sraiw   x12, x12, 21
    and     x12, x28, x10
    sub     x29, x23, x16
    lbu     x28, 192(s0)
    addiw   x29, x20, 80
    sraiw   x4, x15, 31
    xori    x30, x26, -13
    sd      x5, 152(s0)
    addiw   x30, x26, -123
    sll     x19, x16, x3
    bge     x9, x5, fuzz_br_10
    addi    x28, x14, 45
fuzz_br_10:
    srliw   x13, x19, 27
    slti    x18, x25, 90
    addw    x22, x4, x26
    sd      x1, 112(s0)
    bge     x26, x27, fuzz_br_11
    addi    x20, x29, 43
    addi    x10, x31, 6
fuzz_br_11:
    and     x27, x14, x10
    srlw    x10, x10, x14
    addi    x5, x5, 75
    sra     x25, x19, x27
    beq     x16, x31, fuzz_br_12
    addi    x29, x12, 2
fuzz_br_12:
    srliw   x30, x20, 1
    beq     x29, x23, fuzz_br_13
    addi    x12, x20, 1
fuzz_br_13:
    slli    x17, x25, 11
    sraw    x5, x22, x28
    xori    x14, x11, -70
    lb      x31, 216(s0)
    sh      x4, 64(s0)
    bltu    x18, x11, fuzz_br_14
    addi    x15, x10, 19
    addi    x28, x22, 22
fuzz_br_14:
    sraw    x25, x12, x30
    srliw   x14, x6, 29
    ori     x23, x31, -45
    beq     x28, x25, fuzz_br_15
    addi    x7, x23, 46
fuzz_br_15:
    lbu     x12, 160(s0)
    addi    x4, x22, -17
    addw    x30, x11, x28
    bgeu    x11, x18, fuzz_br_16
    addi    x22, x27, 41
    addi    x1, x1, 8
fuzz_br_16:
    subw    x21, x7, x19
    and     x11, x7, x18
    slli    x3, x17, 35
    slti    x27, x5, -108
    bge     x31, x28, fuzz_br_17
    addi    x31, x13, 41
fuzz_br_17:
    srli    x21, x28, 22
    beq     x9, x5, fuzz_br_18
    addi    x9, x22, 18
fuzz_br_18:
    subw    x4, x4, x12
    sraiw   x23, x19, 22
    addw    x28, x18, x16
    slti    x26, x11, -80
    blt     x9, x5, fuzz_br_19
    addi    x27, x24, 11
fuzz_br_19:
    sraiw   x6, x10, 24
    xor     x21, x19, x24
    sltu    x27, x13, x4
    srlw    x3, x12, x23
    lwu     x25, 56(s0)
    sll     x19, x20, x21
    lw      x29, 72(s0)
    bgeu    x24, x27, fuzz_br_20
    addi    x6, x1, 22
    addi    x31, x23, 2
fuzz_br_20:
    sd      x21, 64(s0)
    sraw    x17, x29, x21
    bne     x15, x28, fuzz_br_21
    addi    x18, x14, 42
fuzz_br_21:
    addi    x1, x31, 45
    lh      x5, 48(s0)
    sraiw   x5, x13, 17
    bge     x24, x18, fuzz_br_22
    addi    x12, x24, 31
    addi    x5, x21, 43
fuzz_br_22:
    bne     x4, x4, fuzz_br_23
    addi    x7, x9, 1
    addi    x19, x18, 26
fuzz_br_23:
    addi    x22, x18, 91
    sllw    x29, x22, x19
    lw      x20, 216(s0)
    sd      x18, 184(s0)
    lhu     x20, 248(s0)
    addi    x12, x5, 121
    andi    x29, x21, 7
    lbu     x13, 208(s0)
    sw      x5, 88(s0)
    srlw    x30, x1, x9
    sd      x5, 144(s0)
    addiw   x15, x14, 46
    sllw    x4, x11, x19
    srli    x18, x3, 2
    srai    x18, x12, 16
    addi    x9, x29, -59
    sll     x19, x6, x10
    srliw   x11, x10, 18
    sraiw   x15, x19, 28
    sraiw   x5, x6, 8
    addw    x25, x25, x4
    sw      x31, 160(s0)
    srli    x18, x25, 18
    bgeu    x22, x15, fuzz_br_24
    addi    x6, x9, 49
    addi    x17, x28, 4
fuzz_br_24:
    add     x6, x10, x7
    beq     x14, x26, fuzz_br_25
    addi    x26, x31, 16
    addi    x22, x16, 3
fuzz_br_25:
    bge     x13, x19, fuzz_br_26
    addi    x26, x9, 24
fuzz_br_26:
    subw    x29, x15, x26
    andi    x6, x6, -70
    sraiw   x7, x26, 27
    srli    x4, x19, 41
    sllw    x7, x5, x31
    slli    x7, x29, 53
    bltu    x21, x3, fuzz_br_27
    addi    x21, x20, 15
fuzz_br_27:
    bgeu    x28, x13, fuzz_br_28
    addi    x17, x19, 32
    addi    x22, x5, 42
fuzz_br_28:
    sw      x30, 160(s0)
    bgeu    x22, x7, fuzz_br_29
    addi    x21, x21, 46
    addi    x10, x3, 11
fuzz_br_29:
    addw    x14, x17, x27
    addw    x4, x27, x5
    slliw   x30, x19, 10
    srliw   x5, x13, 27
    sraiw   x7, x12, 7
    ori     x31, x21, -26
    srlw    x5, x3, x10
    sltu    x3, x6, x9
    ori     x20, x16, -5
    bgeu    x18, x27, fuzz_br_30
    addi    x29, x14, 33
    addi    x1, x12, 38
fuzz_br_30:
    bne     x27, x29, fuzz_br_31
    addi    x1, x9, 44
fuzz_br_31:
    sb      x29, 0(s0)
    lw      x14, 40(s0)
    addi    x28, x17, -42
    sraw    x6, x28, x20
    sraiw   x12, x1, 5
    sll     x10, x7, x3
    andi    x29, x5, 76
    slliw   x27, x14, 9
    ori     x22, x11, 27

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
