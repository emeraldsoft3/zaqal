.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 387
    li x3, 787
    li x4, 950
    li x5, 864
    li x6, 864
    li x7, 16
    li x9, 220
    li x10, 954
    li x11, 893
    li x12, 313
    li x13, 652
    li x14, 485
    li x15, 44
    li x16, 879
    li x17, 976
    li x18, 776
    li x19, 262
    li x20, 36
    li x21, 314
    li x22, 579
    li x23, 435
    li x24, 99
    li x25, 603
    li x26, 880
    li x27, 128
    li x28, 590
    li x29, 704
    li x30, 747
    li x31, 853

    # 4. Randomized Instruction Stream (Seed: 25)
    sltiu   x29, x7, 55
    sub     x31, x29, x22
    slliw   x14, x9, 29
    slliw   x21, x4, 2
    srl     x29, x21, x27
    sraiw   x16, x28, 30
    addiw   x12, x7, 81
    bge     x23, x17, fuzz_br_0
    addi    x18, x10, 28
fuzz_br_0:
    lbu     x6, 176(s0)
    subw    x24, x7, x10
    blt     x9, x7, fuzz_br_1
    addi    x14, x12, 24
    addi    x18, x18, 30
fuzz_br_1:
    srliw   x17, x15, 7
    blt     x16, x13, fuzz_br_2
    addi    x25, x21, 40
fuzz_br_2:
    bltu    x1, x7, fuzz_br_3
    addi    x19, x5, 48
    addi    x28, x11, 38
fuzz_br_3:
    lw      x25, 24(s0)
    blt     x31, x7, fuzz_br_4
    addi    x4, x5, 27
    addi    x24, x22, 45
fuzz_br_4:
    sd      x21, 184(s0)
    subw    x20, x25, x4
    sll     x13, x25, x19
    sd      x25, 128(s0)
    sra     x17, x22, x28
    blt     x11, x11, fuzz_br_5
    addi    x30, x7, 18
fuzz_br_5:
    beq     x19, x12, fuzz_br_6
    addi    x12, x4, 48
fuzz_br_6:
    sb      x3, 72(s0)
    addiw   x14, x29, 24
    andi    x27, x6, 85
    sll     x23, x5, x29
    sll     x6, x31, x24
    sltiu   x12, x31, -105
    sltiu   x5, x5, -112
    addiw   x3, x28, -85
    and     x18, x7, x27
    lhu     x24, 136(s0)
    addi    x20, x5, -87
    sraw    x7, x4, x15
    slliw   x4, x22, 24
    sllw    x19, x9, x18
    bgeu    x9, x4, fuzz_br_7
    addi    x15, x6, 20
    addi    x10, x14, 12
fuzz_br_7:
    srl     x13, x18, x26
    slti    x16, x22, 56
    srlw    x14, x23, x26
    sub     x24, x5, x20
    addw    x31, x23, x14
    addiw   x11, x13, -96
    bge     x17, x10, fuzz_br_8
    addi    x20, x27, 18
fuzz_br_8:
    sub     x16, x1, x13
    sub     x27, x1, x3
    slt     x5, x30, x28
    beq     x19, x15, fuzz_br_9
    addi    x21, x16, 34
    addi    x6, x27, 39
fuzz_br_9:
    addw    x19, x22, x11
    srliw   x3, x19, 9
    beq     x18, x13, fuzz_br_10
    addi    x1, x3, 17
    addi    x21, x31, 35
fuzz_br_10:
    xori    x14, x30, -98
    sltu    x7, x10, x29
    lwu     x25, 160(s0)
    sltiu   x6, x13, 12
    addiw   x23, x18, 106
    addw    x14, x25, x6
    bltu    x28, x1, fuzz_br_11
    addi    x14, x27, 19
fuzz_br_11:
    lwu     x13, 200(s0)
    bgeu    x5, x23, fuzz_br_12
    addi    x3, x22, 28
fuzz_br_12:
    bltu    x28, x21, fuzz_br_13
    addi    x31, x21, 10
fuzz_br_13:
    bltu    x7, x21, fuzz_br_14
    addi    x22, x29, 35
fuzz_br_14:
    lh      x10, 232(s0)
    beq     x10, x1, fuzz_br_15
    addi    x16, x20, 28
    addi    x18, x19, 38
fuzz_br_15:
    ori     x18, x16, 98
    xori    x11, x10, -116
    blt     x7, x29, fuzz_br_16
    addi    x3, x22, 38
    addi    x15, x31, 14
fuzz_br_16:
    bltu    x28, x29, fuzz_br_17
    addi    x25, x4, 6
fuzz_br_17:
    beq     x27, x27, fuzz_br_18
    addi    x24, x14, 6
    addi    x18, x28, 6
fuzz_br_18:
    ori     x28, x23, -35
    blt     x9, x6, fuzz_br_19
    addi    x7, x20, 15
fuzz_br_19:
    lw      x27, 160(s0)
    sh      x15, 32(s0)
    bgeu    x18, x23, fuzz_br_20
    addi    x21, x21, 2
    addi    x23, x12, 19
fuzz_br_20:
    addw    x10, x1, x25
    slliw   x22, x4, 6
    slt     x24, x13, x30
    slliw   x6, x27, 6
    bne     x13, x13, fuzz_br_21
    addi    x23, x4, 13
fuzz_br_21:
    lhu     x29, 32(s0)
    sllw    x14, x21, x20
    sraiw   x6, x17, 25
    bne     x31, x20, fuzz_br_22
    addi    x20, x28, 13
fuzz_br_22:
    srl     x15, x4, x7
    subw    x24, x10, x19
    addi    x18, x29, -27
    sltiu   x22, x7, -108
    addw    x31, x5, x3
    srli    x24, x12, 0
    sraw    x29, x31, x28
    lw      x13, 208(s0)
    srlw    x25, x12, x22
    srli    x10, x27, 47
    lwu     x28, 248(s0)
    sb      x16, 64(s0)
    addiw   x3, x5, -21
    or      x23, x31, x31
    sraw    x30, x30, x4
    sw      x16, 56(s0)
    srliw   x12, x13, 5
    or      x19, x12, x7
    sltiu   x1, x19, 15
    sllw    x27, x21, x5
    beq     x14, x10, fuzz_br_23
    addi    x24, x27, 40
    addi    x31, x30, 38
fuzz_br_23:
    xor     x13, x15, x4
    sd      x15, 192(s0)
    sltu    x26, x13, x9
    lw      x19, 176(s0)
    lw      x10, 168(s0)
    addiw   x24, x6, -43
    sb      x13, 104(s0)
    blt     x6, x15, fuzz_br_24
    addi    x14, x29, 2
    addi    x4, x26, 34
fuzz_br_24:
    sraw    x4, x27, x24
    lh      x25, 240(s0)
    blt     x19, x30, fuzz_br_25
    addi    x21, x28, 29
    addi    x29, x7, 23
fuzz_br_25:
    slliw   x6, x25, 27
    bne     x22, x19, fuzz_br_26
    addi    x20, x16, 21
    addi    x30, x21, 32
fuzz_br_26:
    srlw    x16, x1, x29
    srli    x22, x16, 17
    sraiw   x11, x25, 11
    addw    x17, x26, x16
    subw    x7, x30, x24
    ori     x29, x5, -15
    srliw   x7, x11, 24
    sll     x20, x30, x25
    xori    x11, x27, 47
    sraiw   x12, x15, 19
    slliw   x14, x10, 13
    subw    x3, x20, x30
    xor     x7, x30, x16
    slt     x24, x17, x21
    andi    x6, x26, -54
    srlw    x5, x19, x29
    bne     x10, x13, fuzz_br_27
    addi    x13, x26, 10
    addi    x9, x18, 41
fuzz_br_27:
    lb      x18, 160(s0)
    lwu     x23, 64(s0)
    ori     x22, x23, -99
    lbu     x9, 96(s0)
    bne     x17, x15, fuzz_br_28
    addi    x4, x22, 14
fuzz_br_28:
    sub     x28, x6, x10
    bge     x5, x14, fuzz_br_29
    addi    x19, x4, 30
fuzz_br_29:
    addiw   x29, x3, 40
    srliw   x20, x21, 14
    addw    x3, x30, x15
    srli    x24, x20, 42
    addw    x28, x26, x30
    bltu    x22, x13, fuzz_br_30
    addi    x13, x20, 39
fuzz_br_30:
    sraw    x14, x7, x20
    srli    x16, x30, 13
    ld      x4, 224(s0)
    srlw    x9, x14, x5
    srliw   x25, x6, 4
    ld      x14, 96(s0)
    beq     x28, x3, fuzz_br_31
    addi    x29, x18, 9
    addi    x18, x31, 23
fuzz_br_31:
    xor     x28, x27, x15
    srliw   x17, x28, 10
    lw      x1, 136(s0)
    bne     x22, x30, fuzz_br_32
    addi    x26, x7, 32
    addi    x28, x30, 26
fuzz_br_32:
    beq     x6, x9, fuzz_br_33
    addi    x18, x15, 33
    addi    x6, x16, 39
fuzz_br_33:
    slliw   x15, x11, 23
    slt     x30, x28, x9
    or      x6, x5, x21
    subw    x29, x18, x15
    xor     x28, x27, x16
    sra     x10, x12, x23
    sllw    x15, x15, x11
    addw    x4, x12, x17
    addi    x6, x3, -56
    xor     x12, x26, x15
    sll     x24, x27, x25
    lhu     x26, 168(s0)
    sraiw   x3, x18, 26
    sd      x27, 160(s0)
    srli    x23, x29, 50
    ld      x24, 192(s0)
    srlw    x20, x1, x31
    or      x18, x11, x24
    sltu    x21, x27, x7
    bgeu    x25, x10, fuzz_br_34
    addi    x27, x23, 31
fuzz_br_34:
    addiw   x5, x4, -77
    sb      x16, 88(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
