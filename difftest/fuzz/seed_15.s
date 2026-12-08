.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 989
    li x3, 214
    li x4, 12
    li x5, 534
    li x6, 754
    li x7, 38
    li x9, 162
    li x10, 935
    li x11, 245
    li x12, 18
    li x13, 57
    li x14, 901
    li x15, 825
    li x16, 698
    li x17, 151
    li x18, 878
    li x19, 712
    li x20, 377
    li x21, 246
    li x22, 120
    li x23, 347
    li x24, 478
    li x25, 726
    li x26, 365
    li x27, 288
    li x28, 402
    li x29, 270
    li x30, 353
    li x31, 235

    # 4. Randomized Instruction Stream (Seed: 15)
    bne     x30, x14, fuzz_br_0
    addi    x10, x12, 47
    addi    x19, x16, 15
fuzz_br_0:
    sraiw   x18, x4, 23
    slti    x25, x23, 79
    sd      x9, 32(s0)
    addw    x22, x28, x12
    addw    x31, x30, x31
    slt     x4, x17, x12
    sraw    x7, x20, x14
    andi    x12, x7, 70
    blt     x30, x17, fuzz_br_1
    addi    x27, x29, 18
fuzz_br_1:
    and     x24, x18, x15
    ori     x26, x4, -96
    xor     x11, x7, x21
    addiw   x3, x19, 114
    bltu    x17, x10, fuzz_br_2
    addi    x25, x26, 17
    addi    x24, x4, 40
fuzz_br_2:
    xori    x27, x23, 94
    ori     x22, x17, -113
    bge     x1, x31, fuzz_br_3
    addi    x22, x15, 34
    addi    x1, x6, 17
fuzz_br_3:
    andi    x13, x10, 123
    andi    x25, x10, -98
    bgeu    x30, x19, fuzz_br_4
    addi    x29, x26, 37
fuzz_br_4:
    sllw    x13, x5, x13
    sraiw   x21, x5, 0
    srlw    x25, x23, x29
    sraw    x21, x20, x22
    sd      x19, 184(s0)
    lhu     x27, 80(s0)
    bge     x30, x22, fuzz_br_5
    addi    x1, x11, 22
    addi    x6, x27, 18
fuzz_br_5:
    sraw    x3, x17, x28
    srl     x23, x11, x26
    lw      x13, 224(s0)
    srl     x14, x16, x16
    sw      x19, 80(s0)
    slliw   x17, x17, 27
    srai    x17, x26, 3
    slliw   x31, x23, 2
    lb      x17, 0(s0)
    srliw   x31, x17, 24
    addiw   x15, x25, -43
    sb      x13, 160(s0)
    bltu    x17, x19, fuzz_br_6
    addi    x9, x30, 15
fuzz_br_6:
    sraiw   x24, x5, 21
    srliw   x11, x7, 26
    sraw    x11, x7, x11
    bne     x17, x24, fuzz_br_7
    addi    x6, x18, 34
fuzz_br_7:
    bgeu    x10, x28, fuzz_br_8
    addi    x15, x16, 15
fuzz_br_8:
    lb      x23, 208(s0)
    lbu     x18, 200(s0)
    lh      x13, 160(s0)
    srli    x5, x27, 63
    addw    x21, x24, x7
    sw      x18, 152(s0)
    slliw   x30, x7, 31
    bne     x31, x19, fuzz_br_9
    addi    x20, x30, 35
fuzz_br_9:
    lbu     x22, 168(s0)
    or      x10, x3, x30
    andi    x21, x23, 37
    sraiw   x27, x1, 14
    and     x24, x7, x6
    and     x3, x23, x26
    sw      x20, 216(s0)
    or      x6, x3, x19
    bltu    x19, x3, fuzz_br_10
    addi    x19, x1, 10
    addi    x1, x21, 29
fuzz_br_10:
    sw      x24, 240(s0)
    slliw   x10, x28, 27
    bgeu    x28, x18, fuzz_br_11
    addi    x5, x27, 35
fuzz_br_11:
    slli    x13, x27, 34
    bltu    x1, x10, fuzz_br_12
    addi    x17, x6, 49
    addi    x15, x12, 41
fuzz_br_12:
    addiw   x10, x24, 125
    sw      x5, 80(s0)
    srai    x24, x7, 16
    blt     x16, x6, fuzz_br_13
    addi    x10, x25, 2
    addi    x6, x19, 42
fuzz_br_13:
    beq     x28, x31, fuzz_br_14
    addi    x16, x4, 31
    addi    x13, x22, 11
fuzz_br_14:
    ld      x26, 184(s0)
    lhu     x13, 24(s0)
    srlw    x27, x10, x25
    srliw   x24, x27, 24
    srai    x24, x31, 15
    sllw    x15, x9, x4
    srlw    x3, x29, x25
    addiw   x1, x21, -125
    sll     x18, x13, x19
    addiw   x25, x20, -69
    sd      x6, 192(s0)
    andi    x20, x12, 61
    subw    x4, x28, x12
    srliw   x23, x16, 11
    andi    x10, x1, 67
    sh      x4, 112(s0)
    add     x14, x27, x24
    sllw    x31, x24, x1
    subw    x26, x30, x3
    lbu     x13, 160(s0)
    srli    x22, x31, 6
    bne     x22, x19, fuzz_br_15
    addi    x7, x5, 39
fuzz_br_15:
    srlw    x25, x9, x12
    bltu    x10, x6, fuzz_br_16
    addi    x26, x13, 38
fuzz_br_16:
    sd      x20, 24(s0)
    or      x20, x27, x20
    addw    x14, x26, x15
    sltu    x3, x19, x7
    bne     x31, x11, fuzz_br_17
    addi    x21, x23, 49
fuzz_br_17:
    blt     x30, x7, fuzz_br_18
    addi    x23, x30, 4
fuzz_br_18:
    sraw    x15, x20, x23
    bge     x4, x25, fuzz_br_19
    addi    x10, x25, 31
    addi    x13, x10, 15
fuzz_br_19:
    slli    x11, x21, 38
    sllw    x27, x18, x18
    blt     x16, x29, fuzz_br_20
    addi    x22, x17, 32
    addi    x24, x17, 13
fuzz_br_20:
    lh      x11, 168(s0)
    xori    x4, x14, 80
    sraw    x26, x23, x17
    and     x6, x1, x14
    lb      x10, 16(s0)
    lb      x29, 240(s0)
    slliw   x13, x10, 5
    lwu     x13, 104(s0)
    addw    x19, x18, x18
    lhu     x31, 160(s0)
    addiw   x1, x23, -10
    slliw   x10, x29, 16
    bgeu    x29, x20, fuzz_br_21
    addi    x7, x29, 9
fuzz_br_21:
    add     x31, x20, x15
    srlw    x1, x1, x29
    slt     x3, x16, x17
    ori     x24, x21, 24
    addi    x4, x4, 2
    sd      x11, 120(s0)
    bgeu    x25, x1, fuzz_br_22
    addi    x17, x27, 12
    addi    x31, x10, 31
fuzz_br_22:
    lw      x14, 136(s0)
    slliw   x19, x6, 14
    sh      x21, 128(s0)
    lb      x19, 48(s0)
    sh      x5, 136(s0)
    sraiw   x7, x9, 10
    sllw    x23, x12, x16
    blt     x19, x1, fuzz_br_23
    addi    x15, x31, 15
    addi    x11, x25, 2
fuzz_br_23:
    lb      x24, 0(s0)
    add     x18, x10, x7
    addiw   x17, x9, 58
    slliw   x9, x28, 3
    addiw   x9, x3, -15
    srlw    x9, x24, x29
    subw    x20, x11, x22
    srlw    x4, x1, x1
    beq     x11, x31, fuzz_br_24
    addi    x30, x20, 13
    addi    x19, x5, 6
fuzz_br_24:
    sraw    x16, x20, x14
    and     x5, x18, x21
    sraiw   x17, x19, 5
    slliw   x17, x20, 12
    blt     x6, x19, fuzz_br_25
    addi    x13, x22, 34
fuzz_br_25:
    lbu     x24, 248(s0)
    lhu     x15, 232(s0)
    sb      x12, 200(s0)
    srliw   x5, x13, 25
    add     x19, x20, x3
    beq     x28, x12, fuzz_br_26
    addi    x28, x23, 49
    addi    x26, x19, 27
fuzz_br_26:
    addw    x25, x11, x10
    blt     x22, x27, fuzz_br_27
    addi    x28, x23, 29
fuzz_br_27:
    srl     x6, x27, x11
    srl     x13, x12, x31
    sh      x1, 192(s0)
    lw      x4, 16(s0)
    blt     x14, x25, fuzz_br_28
    addi    x31, x16, 4
fuzz_br_28:
    lb      x7, 152(s0)
    sraw    x26, x14, x23
    blt     x11, x24, fuzz_br_29
    addi    x19, x13, 39
fuzz_br_29:
    srai    x4, x12, 4
    addi    x5, x29, 39
    srli    x26, x6, 0
    sub     x6, x26, x13
    lwu     x22, 72(s0)
    sraiw   x20, x30, 30
    sw      x11, 16(s0)
    srlw    x20, x21, x18
    srliw   x22, x14, 27
    beq     x9, x26, fuzz_br_30
    addi    x6, x10, 10
    addi    x28, x20, 13
fuzz_br_30:
    sll     x16, x27, x13
    addw    x12, x6, x27
    sw      x9, 96(s0)
    srlw    x4, x18, x17
    sd      x23, 176(s0)
    lwu     x13, 152(s0)
    srli    x17, x17, 48
    andi    x27, x1, -91
    slti    x1, x29, 70

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
