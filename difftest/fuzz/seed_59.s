.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 230
    li x3, 87
    li x4, 956
    li x5, 667
    li x6, 969
    li x7, 471
    li x9, 24
    li x10, 140
    li x11, 868
    li x12, 308
    li x13, 732
    li x14, 24
    li x15, 697
    li x16, 637
    li x17, 11
    li x18, 949
    li x19, 849
    li x20, 497
    li x21, 388
    li x22, 497
    li x23, 826
    li x24, 923
    li x25, 549
    li x26, 305
    li x27, 780
    li x28, 162
    li x29, 747
    li x30, 597
    li x31, 348

    # 4. Randomized Instruction Stream (Seed: 59)
    bne     x31, x19, fuzz_br_0
    addi    x5, x14, 42
fuzz_br_0:
    addi    x12, x4, -30
    sd      x24, 40(s0)
    sltu    x30, x13, x6
    lb      x12, 0(s0)
    srlw    x13, x19, x26
    addw    x31, x27, x23
    bge     x22, x17, fuzz_br_1
    addi    x24, x25, 48
    addi    x11, x14, 10
fuzz_br_1:
    slliw   x20, x9, 30
    srliw   x10, x23, 3
    or      x13, x23, x21
    xor     x1, x21, x28
    bne     x21, x16, fuzz_br_2
    addi    x28, x16, 31
fuzz_br_2:
    andi    x20, x13, -77
    beq     x12, x18, fuzz_br_3
    addi    x18, x7, 15
fuzz_br_3:
    or      x29, x5, x16
    sd      x14, 184(s0)
    sra     x13, x29, x16
    srl     x26, x21, x1
    sra     x12, x6, x22
    bne     x6, x30, fuzz_br_4
    addi    x27, x4, 42
fuzz_br_4:
    srai    x3, x26, 21
    lw      x12, 48(s0)
    lb      x18, 248(s0)
    and     x9, x24, x7
    bne     x14, x16, fuzz_br_5
    addi    x12, x7, 48
    addi    x7, x19, 37
fuzz_br_5:
    addw    x31, x28, x25
    blt     x30, x1, fuzz_br_6
    addi    x12, x9, 23
    addi    x21, x5, 42
fuzz_br_6:
    sraw    x15, x31, x1
    bltu    x15, x10, fuzz_br_7
    addi    x27, x24, 31
    addi    x28, x7, 2
fuzz_br_7:
    slliw   x24, x11, 4
    sh      x30, 224(s0)
    bgeu    x28, x25, fuzz_br_8
    addi    x27, x23, 23
fuzz_br_8:
    slliw   x24, x30, 29
    beq     x13, x7, fuzz_br_9
    addi    x31, x23, 6
fuzz_br_9:
    slliw   x26, x1, 30
    sraiw   x18, x4, 27
    xor     x27, x30, x19
    srlw    x13, x23, x9
    sd      x7, 40(s0)
    bgeu    x27, x24, fuzz_br_10
    addi    x10, x16, 20
fuzz_br_10:
    sllw    x20, x3, x7
    sraiw   x18, x23, 0
    ori     x6, x6, 28
    bge     x16, x17, fuzz_br_11
    addi    x31, x4, 37
fuzz_br_11:
    bltu    x15, x11, fuzz_br_12
    addi    x1, x1, 11
    addi    x19, x11, 12
fuzz_br_12:
    srlw    x10, x14, x1
    bne     x20, x11, fuzz_br_13
    addi    x15, x12, 10
fuzz_br_13:
    lwu     x19, 248(s0)
    add     x9, x19, x24
    beq     x24, x13, fuzz_br_14
    addi    x11, x30, 41
    addi    x26, x9, 33
fuzz_br_14:
    srlw    x23, x3, x21
    sd      x28, 96(s0)
    sra     x11, x26, x10
    addiw   x28, x12, 119
    sllw    x27, x18, x13
    sh      x11, 40(s0)
    bge     x17, x15, fuzz_br_15
    addi    x31, x27, 7
    addi    x29, x24, 38
fuzz_br_15:
    srliw   x22, x20, 10
    blt     x5, x29, fuzz_br_16
    addi    x10, x12, 31
    addi    x3, x6, 27
fuzz_br_16:
    add     x6, x20, x22
    beq     x6, x15, fuzz_br_17
    addi    x21, x6, 13
    addi    x6, x14, 33
fuzz_br_17:
    bltu    x4, x20, fuzz_br_18
    addi    x30, x5, 18
    addi    x10, x30, 13
fuzz_br_18:
    sub     x22, x18, x18
    addw    x16, x10, x27
    sraiw   x3, x28, 9
    xori    x11, x19, -42
    srlw    x18, x18, x31
    sraiw   x14, x10, 27
    lbu     x31, 48(s0)
    sltu    x6, x24, x7
    subw    x5, x9, x7
    subw    x13, x29, x27
    bge     x5, x16, fuzz_br_19
    addi    x9, x31, 18
fuzz_br_19:
    sllw    x25, x11, x5
    lh      x17, 248(s0)
    sraiw   x19, x23, 4
    bge     x24, x7, fuzz_br_20
    addi    x23, x12, 23
    addi    x19, x28, 16
fuzz_br_20:
    bne     x10, x7, fuzz_br_21
    addi    x28, x15, 32
fuzz_br_21:
    ld      x22, 96(s0)
    and     x15, x17, x12
    bltu    x12, x13, fuzz_br_22
    addi    x9, x11, 36
fuzz_br_22:
    lw      x27, 216(s0)
    addw    x21, x30, x11
    slti    x6, x27, 17
    slli    x25, x23, 63
    lhu     x1, 72(s0)
    srai    x16, x15, 30
    slti    x13, x25, -2
    add     x9, x26, x21
    slliw   x26, x17, 22
    sraiw   x22, x19, 31
    ld      x5, 168(s0)
    xori    x23, x19, -100
    slt     x13, x21, x27
    bne     x11, x12, fuzz_br_23
    addi    x22, x14, 26
fuzz_br_23:
    addw    x1, x11, x26
    sh      x26, 176(s0)
    or      x1, x22, x23
    bltu    x10, x1, fuzz_br_24
    addi    x24, x18, 39
    addi    x15, x13, 33
fuzz_br_24:
    slliw   x10, x14, 18
    or      x16, x9, x31
    bne     x3, x21, fuzz_br_25
    addi    x10, x24, 34
fuzz_br_25:
    addi    x26, x12, 38
    bltu    x6, x26, fuzz_br_26
    addi    x21, x16, 45
    addi    x24, x13, 20
fuzz_br_26:
    sraw    x17, x19, x16
    bltu    x31, x9, fuzz_br_27
    addi    x5, x27, 3
    addi    x16, x29, 42
fuzz_br_27:
    subw    x24, x11, x7
    slliw   x15, x10, 22
    or      x20, x11, x3
    bne     x1, x12, fuzz_br_28
    addi    x13, x13, 38
fuzz_br_28:
    sll     x17, x10, x16
    sltu    x28, x24, x30
    addw    x3, x25, x21
    addiw   x3, x20, -120
    ld      x7, 240(s0)
    beq     x15, x11, fuzz_br_29
    addi    x19, x9, 41
fuzz_br_29:
    xor     x7, x28, x10
    addi    x25, x31, -50
    lw      x12, 112(s0)
    addw    x23, x27, x1
    lhu     x1, 80(s0)
    sw      x11, 8(s0)
    xori    x16, x4, -2
    xor     x25, x15, x12
    addiw   x1, x15, 116
    slli    x15, x22, 5
    lh      x23, 16(s0)
    ld      x12, 96(s0)
    lh      x28, 48(s0)
    ld      x4, 32(s0)
    lhu     x18, 8(s0)
    bne     x18, x25, fuzz_br_30
    addi    x18, x31, 19
    addi    x6, x5, 44
fuzz_br_30:
    lh      x6, 184(s0)
    andi    x26, x24, 54
    bltu    x29, x1, fuzz_br_31
    addi    x14, x16, 21
    addi    x21, x31, 46
fuzz_br_31:
    sw      x20, 96(s0)
    addw    x16, x13, x22
    xor     x14, x16, x28
    sw      x7, 88(s0)
    sll     x25, x18, x14
    subw    x18, x23, x12
    addi    x13, x16, 81
    or      x7, x16, x30
    ori     x14, x9, 111
    bgeu    x9, x23, fuzz_br_32
    addi    x12, x15, 40
    addi    x4, x26, 3
fuzz_br_32:
    slli    x9, x22, 14
    sh      x11, 232(s0)
    bge     x1, x20, fuzz_br_33
    addi    x10, x15, 33
    addi    x11, x1, 46
fuzz_br_33:
    srliw   x14, x27, 18
    lbu     x6, 64(s0)
    bgeu    x9, x5, fuzz_br_34
    addi    x25, x28, 46
fuzz_br_34:
    sllw    x15, x13, x5
    srliw   x26, x29, 13
    bgeu    x17, x18, fuzz_br_35
    addi    x1, x13, 5
    addi    x9, x24, 1
fuzz_br_35:
    srl     x9, x21, x30
    lhu     x5, 176(s0)
    andi    x25, x6, -43
    srai    x7, x30, 29
    slt     x3, x9, x20
    sraiw   x28, x20, 6
    srliw   x25, x20, 12
    sraw    x26, x27, x28
    bne     x22, x18, fuzz_br_36
    addi    x17, x24, 38
    addi    x28, x16, 46
fuzz_br_36:
    srlw    x14, x12, x24
    srlw    x1, x7, x12
    addiw   x25, x16, -82
    slti    x9, x7, 117
    sw      x25, 208(s0)
    or      x23, x7, x24
    slt     x3, x31, x12
    srlw    x7, x31, x11
    sll     x17, x27, x21
    slli    x19, x15, 8
    sw      x24, 104(s0)
    bltu    x29, x1, fuzz_br_37
    addi    x28, x22, 13
fuzz_br_37:
    blt     x18, x6, fuzz_br_38
    addi    x10, x5, 36
    addi    x30, x3, 36
fuzz_br_38:
    sw      x7, 144(s0)
    ori     x22, x23, -87

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
