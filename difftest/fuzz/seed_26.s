.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 766
    li x3, 929
    li x4, 208
    li x5, 676
    li x6, 211
    li x7, 443
    li x9, 616
    li x10, 558
    li x11, 59
    li x12, 131
    li x13, 795
    li x14, 974
    li x15, 783
    li x16, 489
    li x17, 43
    li x18, 748
    li x19, 700
    li x20, 639
    li x21, 515
    li x22, 176
    li x23, 651
    li x24, 440
    li x25, 977
    li x26, 249
    li x27, 766
    li x28, 419
    li x29, 735
    li x30, 865
    li x31, 207

    # 4. Randomized Instruction Stream (Seed: 26)
    lbu     x10, 8(s0)
    srlw    x22, x18, x14
    sra     x1, x26, x30
    add     x19, x3, x17
    lbu     x24, 160(s0)
    sllw    x3, x31, x9
    bge     x30, x16, fuzz_br_0
    addi    x3, x5, 5
fuzz_br_0:
    srl     x3, x16, x14
    or      x30, x20, x5
    xor     x16, x25, x21
    srai    x5, x24, 10
    bgeu    x11, x14, fuzz_br_1
    addi    x14, x19, 31
    addi    x22, x15, 46
fuzz_br_1:
    add     x6, x21, x19
    slliw   x3, x21, 2
    sb      x7, 216(s0)
    addw    x31, x5, x22
    beq     x30, x24, fuzz_br_2
    addi    x20, x1, 18
    addi    x18, x29, 21
fuzz_br_2:
    sd      x9, 200(s0)
    sltiu   x10, x6, 69
    sltiu   x25, x4, -95
    sb      x10, 16(s0)
    srlw    x11, x13, x18
    addiw   x10, x1, -75
    subw    x27, x5, x20
    lhu     x26, 16(s0)
    addw    x19, x3, x15
    srl     x16, x26, x13
    sra     x20, x1, x11
    sraiw   x29, x21, 20
    blt     x31, x23, fuzz_br_3
    addi    x29, x21, 31
    addi    x28, x3, 17
fuzz_br_3:
    sltu    x27, x3, x28
    ori     x10, x10, 86
    lh      x27, 8(s0)
    addi    x5, x29, -78
    beq     x26, x24, fuzz_br_4
    addi    x6, x15, 44
fuzz_br_4:
    lhu     x14, 40(s0)
    slliw   x18, x27, 26
    slti    x27, x5, -93
    slliw   x10, x11, 6
    sraw    x26, x24, x14
    bge     x3, x21, fuzz_br_5
    addi    x5, x17, 31
    addi    x12, x10, 45
fuzz_br_5:
    bgeu    x17, x18, fuzz_br_6
    addi    x7, x4, 18
fuzz_br_6:
    subw    x21, x26, x27
    srai    x27, x24, 58
    bne     x28, x14, fuzz_br_7
    addi    x17, x31, 28
    addi    x19, x9, 18
fuzz_br_7:
    sll     x25, x22, x20
    sraiw   x23, x4, 2
    bne     x22, x23, fuzz_br_8
    addi    x23, x31, 32
    addi    x19, x14, 37
fuzz_br_8:
    and     x24, x13, x25
    or      x14, x7, x14
    sraw    x19, x3, x19
    add     x27, x6, x10
    slliw   x18, x7, 6
    bge     x15, x11, fuzz_br_9
    addi    x25, x12, 27
fuzz_br_9:
    slliw   x21, x15, 3
    subw    x27, x23, x6
    ld      x31, 184(s0)
    slliw   x22, x5, 23
    slti    x23, x15, 13
    sraiw   x13, x16, 18
    slti    x15, x11, 121
    addi    x24, x21, 55
    srli    x28, x24, 30
    addiw   x24, x9, -85
    lw      x18, 72(s0)
    xor     x25, x25, x11
    bne     x19, x12, fuzz_br_10
    addi    x26, x7, 35
    addi    x24, x31, 3
fuzz_br_10:
    add     x29, x20, x26
    sb      x16, 168(s0)
    ld      x24, 24(s0)
    slli    x21, x28, 59
    ori     x1, x20, -68
    sraiw   x14, x12, 19
    bge     x31, x13, fuzz_br_11
    addi    x11, x23, 11
    addi    x12, x29, 18
fuzz_br_11:
    bltu    x1, x22, fuzz_br_12
    addi    x5, x4, 24
    addi    x31, x3, 6
fuzz_br_12:
    sd      x21, 192(s0)
    slliw   x10, x27, 31
    sra     x28, x29, x30
    addw    x31, x4, x23
    srli    x6, x21, 43
    sw      x21, 152(s0)
    xor     x19, x12, x20
    bne     x19, x9, fuzz_br_13
    addi    x7, x4, 43
    addi    x19, x31, 8
fuzz_br_13:
    sd      x3, 56(s0)
    sh      x1, 176(s0)
    bge     x21, x12, fuzz_br_14
    addi    x16, x22, 23
fuzz_br_14:
    or      x14, x3, x18
    slli    x6, x9, 33
    bge     x21, x21, fuzz_br_15
    addi    x10, x23, 1
    addi    x6, x6, 4
fuzz_br_15:
    sb      x19, 32(s0)
    sw      x24, 64(s0)
    blt     x26, x22, fuzz_br_16
    addi    x22, x27, 6
    addi    x24, x6, 22
fuzz_br_16:
    bgeu    x30, x15, fuzz_br_17
    addi    x13, x30, 13
fuzz_br_17:
    blt     x6, x28, fuzz_br_18
    addi    x18, x26, 33
    addi    x19, x14, 5
fuzz_br_18:
    sd      x3, 200(s0)
    srai    x19, x23, 5
    sw      x13, 48(s0)
    sra     x21, x7, x9
    and     x21, x13, x11
    lh      x19, 56(s0)
    srliw   x10, x12, 26
    ld      x19, 112(s0)
    sh      x23, 64(s0)
    sllw    x12, x4, x24
    sw      x26, 48(s0)
    blt     x15, x17, fuzz_br_19
    addi    x16, x18, 41
fuzz_br_19:
    srai    x27, x18, 33
    bge     x25, x6, fuzz_br_20
    addi    x17, x20, 9
fuzz_br_20:
    sd      x9, 88(s0)
    sw      x31, 112(s0)
    sraiw   x16, x20, 22
    bltu    x30, x30, fuzz_br_21
    addi    x10, x31, 46
    addi    x29, x20, 34
fuzz_br_21:
    blt     x3, x7, fuzz_br_22
    addi    x20, x17, 4
fuzz_br_22:
    sraiw   x7, x27, 26
    bne     x14, x9, fuzz_br_23
    addi    x13, x31, 19
    addi    x22, x29, 49
fuzz_br_23:
    sb      x26, 16(s0)
    sb      x3, 232(s0)
    lw      x19, 104(s0)
    srlw    x4, x25, x28
    srliw   x15, x27, 6
    srliw   x22, x6, 0
    slliw   x7, x12, 22
    sra     x15, x16, x12
    sh      x17, 128(s0)
    xori    x4, x29, 68
    slti    x9, x22, 27
    xori    x11, x18, -27
    sltu    x17, x31, x1
    sraiw   x24, x15, 21
    lh      x3, 144(s0)
    slliw   x29, x18, 13
    srai    x23, x25, 51
    blt     x22, x7, fuzz_br_24
    addi    x30, x31, 19
fuzz_br_24:
    or      x17, x11, x1
    bge     x22, x22, fuzz_br_25
    addi    x3, x1, 39
fuzz_br_25:
    sub     x17, x18, x19
    beq     x27, x31, fuzz_br_26
    addi    x26, x9, 27
    addi    x25, x4, 47
fuzz_br_26:
    bne     x17, x26, fuzz_br_27
    addi    x22, x15, 13
    addi    x26, x25, 24
fuzz_br_27:
    slt     x16, x25, x26
    beq     x22, x17, fuzz_br_28
    addi    x25, x21, 10
    addi    x24, x27, 3
fuzz_br_28:
    bgeu    x20, x27, fuzz_br_29
    addi    x21, x11, 21
fuzz_br_29:
    bne     x14, x30, fuzz_br_30
    addi    x22, x26, 50
fuzz_br_30:
    bltu    x5, x1, fuzz_br_31
    addi    x23, x6, 35
fuzz_br_31:
    sraw    x29, x22, x9
    addw    x18, x27, x19
    lb      x31, 144(s0)
    subw    x1, x6, x6
    subw    x27, x14, x1
    srli    x31, x18, 17
    bltu    x23, x14, fuzz_br_32
    addi    x12, x25, 5
    addi    x3, x6, 11
fuzz_br_32:
    slliw   x18, x30, 7
    sraiw   x11, x27, 28
    bne     x15, x26, fuzz_br_33
    addi    x10, x6, 32
    addi    x10, x28, 39
fuzz_br_33:
    sraiw   x6, x1, 21
    bltu    x7, x30, fuzz_br_34
    addi    x3, x20, 47
fuzz_br_34:
    addw    x26, x21, x28
    addiw   x14, x1, -55
    srliw   x28, x14, 4
    xor     x18, x21, x5
    subw    x22, x11, x26
    and     x7, x16, x6
    sraiw   x19, x21, 30
    sraiw   x24, x10, 30
    lw      x30, 120(s0)
    sw      x19, 128(s0)
    bltu    x1, x20, fuzz_br_35
    addi    x30, x11, 39
fuzz_br_35:
    lwu     x17, 224(s0)
    srlw    x24, x18, x5
    xori    x4, x7, -88
    ori     x14, x27, 68
    sltu    x22, x6, x31
    lhu     x27, 208(s0)
    srlw    x20, x12, x15
    lh      x27, 240(s0)
    sraw    x19, x25, x9
    sltiu   x29, x3, -43
    slt     x21, x7, x4
    or      x27, x25, x13
    lh      x14, 16(s0)
    lbu     x22, 112(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
