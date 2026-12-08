.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 486
    li x3, 276
    li x4, 674
    li x5, 542
    li x6, 683
    li x7, 359
    li x9, 147
    li x10, 391
    li x11, 12
    li x12, 384
    li x13, 495
    li x14, 281
    li x15, 659
    li x16, 830
    li x17, 472
    li x18, 708
    li x19, 886
    li x20, 616
    li x21, 234
    li x22, 572
    li x23, 2
    li x24, 678
    li x25, 640
    li x26, 149
    li x27, 451
    li x28, 377
    li x29, 167
    li x30, 348
    li x31, 928

    # 4. Randomized Instruction Stream (Seed: 12)
    sllw    x4, x19, x24
    slt     x1, x3, x10
    sraiw   x17, x5, 8
    addw    x25, x31, x20
    and     x15, x22, x24
    addiw   x22, x15, -86
    bgeu    x11, x14, fuzz_br_0
    addi    x30, x25, 25
    addi    x24, x12, 8
fuzz_br_0:
    sltiu   x14, x14, -37
    addiw   x3, x19, -15
    sd      x27, 16(s0)
    sllw    x4, x25, x3
    addiw   x14, x22, 107
    slti    x12, x17, 118
    sllw    x17, x20, x7
    sllw    x22, x1, x27
    bne     x10, x28, fuzz_br_1
    addi    x19, x3, 16
fuzz_br_1:
    lwu     x6, 184(s0)
    ori     x31, x28, -68
    srliw   x18, x23, 16
    lw      x17, 224(s0)
    slt     x11, x13, x23
    lwu     x11, 104(s0)
    sll     x25, x1, x20
    bge     x6, x10, fuzz_br_2
    addi    x16, x18, 4
fuzz_br_2:
    xori    x27, x3, 92
    srliw   x28, x9, 23
    ld      x25, 192(s0)
    ld      x16, 8(s0)
    srliw   x28, x5, 12
    addiw   x22, x22, -20
    addiw   x21, x10, 80
    sll     x24, x13, x24
    srli    x12, x25, 55
    sltu    x9, x18, x17
    or      x24, x22, x17
    addi    x5, x10, 56
    sllw    x25, x16, x10
    sllw    x19, x31, x7
    slliw   x22, x19, 29
    srl     x29, x27, x16
    sraiw   x19, x24, 3
    bltu    x21, x24, fuzz_br_3
    addi    x14, x27, 47
    addi    x1, x13, 50
fuzz_br_3:
    srli    x23, x12, 17
    addw    x11, x18, x16
    blt     x16, x23, fuzz_br_4
    addi    x15, x29, 39
    addi    x13, x6, 9
fuzz_br_4:
    sltu    x29, x24, x28
    sh      x13, 208(s0)
    sraiw   x18, x15, 11
    addw    x29, x11, x11
    or      x30, x29, x26
    bne     x30, x30, fuzz_br_5
    addi    x29, x30, 14
    addi    x26, x31, 2
fuzz_br_5:
    sll     x1, x28, x9
    ori     x9, x7, -117
    sb      x20, 48(s0)
    sll     x19, x1, x28
    sraiw   x23, x12, 22
    lwu     x1, 192(s0)
    sw      x18, 136(s0)
    lbu     x24, 184(s0)
    lh      x27, 200(s0)
    subw    x14, x3, x5
    srl     x29, x1, x1
    sltu    x21, x10, x28
    sllw    x17, x27, x16
    lb      x4, 160(s0)
    lbu     x27, 168(s0)
    sd      x18, 184(s0)
    sw      x5, 136(s0)
    andi    x29, x15, 45
    srliw   x13, x9, 4
    slliw   x11, x22, 28
    sd      x5, 128(s0)
    sw      x22, 248(s0)
    sh      x14, 136(s0)
    slti    x19, x22, -92
    srliw   x31, x9, 23
    sh      x24, 72(s0)
    lhu     x20, 16(s0)
    sll     x30, x11, x28
    sll     x24, x12, x28
    srai    x4, x29, 24
    sltu    x23, x9, x7
    slti    x17, x6, 72
    slliw   x14, x11, 15
    srliw   x19, x24, 22
    sllw    x1, x4, x15
    lw      x25, 144(s0)
    bge     x21, x13, fuzz_br_6
    addi    x11, x16, 27
fuzz_br_6:
    bne     x3, x17, fuzz_br_7
    addi    x19, x12, 16
fuzz_br_7:
    slt     x27, x29, x15
    srai    x22, x4, 18
    bge     x30, x19, fuzz_br_8
    addi    x19, x29, 24
    addi    x28, x9, 9
fuzz_br_8:
    bltu    x5, x28, fuzz_br_9
    addi    x11, x3, 35
fuzz_br_9:
    slliw   x5, x18, 3
    or      x18, x15, x29
    xor     x20, x19, x20
    lbu     x19, 200(s0)
    addw    x1, x13, x19
    lw      x12, 136(s0)
    addiw   x19, x4, 18
    lh      x4, 184(s0)
    sw      x4, 16(s0)
    lwu     x20, 64(s0)
    xori    x10, x29, -119
    sb      x25, 144(s0)
    addw    x29, x11, x12
    addiw   x9, x7, 53
    or      x22, x18, x16
    slt     x21, x12, x30
    slt     x12, x22, x13
    slt     x13, x10, x24
    ld      x4, 104(s0)
    lhu     x13, 216(s0)
    beq     x16, x10, fuzz_br_10
    addi    x13, x13, 4
    addi    x23, x31, 21
fuzz_br_10:
    lbu     x10, 240(s0)
    lb      x31, 48(s0)
    bne     x19, x9, fuzz_br_11
    addi    x20, x27, 25
    addi    x25, x13, 13
fuzz_br_11:
    bgeu    x6, x21, fuzz_br_12
    addi    x19, x18, 46
fuzz_br_12:
    srlw    x5, x9, x9
    xor     x13, x18, x19
    slliw   x9, x7, 9
    sraw    x26, x13, x24
    srlw    x18, x26, x26
    bne     x4, x30, fuzz_br_13
    addi    x22, x25, 36
    addi    x20, x10, 10
fuzz_br_13:
    bge     x28, x6, fuzz_br_14
    addi    x19, x20, 39
    addi    x10, x19, 41
fuzz_br_14:
    slt     x15, x7, x11
    bltu    x31, x21, fuzz_br_15
    addi    x16, x22, 3
fuzz_br_15:
    srlw    x9, x23, x27
    bne     x24, x3, fuzz_br_16
    addi    x1, x5, 47
fuzz_br_16:
    slliw   x12, x20, 5
    sra     x19, x7, x4
    sh      x1, 200(s0)
    or      x1, x11, x11
    srli    x5, x24, 56
    and     x31, x25, x29
    bge     x14, x11, fuzz_br_17
    addi    x5, x5, 21
    addi    x11, x10, 45
fuzz_br_17:
    slti    x27, x27, 116
    add     x4, x15, x7
    sraiw   x24, x20, 24
    lw      x22, 40(s0)
    srliw   x12, x20, 15
    srlw    x13, x18, x20
    addw    x6, x28, x16
    andi    x15, x1, 108
    or      x12, x13, x1
    slliw   x10, x11, 3
    sraw    x27, x25, x29
    addw    x12, x5, x28
    sh      x20, 72(s0)
    blt     x9, x7, fuzz_br_18
    addi    x22, x5, 6
    addi    x30, x4, 49
fuzz_br_18:
    slliw   x7, x6, 31
    sll     x7, x26, x12
    xor     x3, x1, x3
    addw    x27, x13, x12
    addiw   x23, x16, 40
    beq     x18, x30, fuzz_br_19
    addi    x31, x3, 31
fuzz_br_19:
    bge     x27, x29, fuzz_br_20
    addi    x23, x19, 31
    addi    x18, x30, 28
fuzz_br_20:
    slliw   x15, x6, 0
    blt     x7, x26, fuzz_br_21
    addi    x28, x18, 18
fuzz_br_21:
    sll     x9, x6, x29
    sb      x30, 80(s0)
    slliw   x24, x16, 11
    blt     x31, x20, fuzz_br_22
    addi    x13, x24, 12
    addi    x17, x7, 2
fuzz_br_22:
    bltu    x5, x30, fuzz_br_23
    addi    x28, x22, 17
fuzz_br_23:
    bge     x21, x12, fuzz_br_24
    addi    x13, x23, 30
    addi    x16, x24, 5
fuzz_br_24:
    sd      x20, 0(s0)
    srl     x6, x27, x20
    beq     x1, x31, fuzz_br_25
    addi    x16, x15, 29
fuzz_br_25:
    lbu     x28, 8(s0)
    beq     x7, x14, fuzz_br_26
    addi    x9, x15, 7
fuzz_br_26:
    srai    x15, x20, 50
    subw    x5, x7, x26
    slliw   x31, x27, 10
    sw      x16, 24(s0)
    sb      x22, 192(s0)
    bge     x22, x24, fuzz_br_27
    addi    x3, x24, 15
    addi    x6, x11, 31
fuzz_br_27:
    srai    x12, x1, 30
    lbu     x6, 208(s0)
    srliw   x30, x1, 19
    xor     x1, x22, x27
    sh      x5, 240(s0)
    sb      x7, 0(s0)
    addiw   x14, x21, -75
    blt     x13, x27, fuzz_br_28
    addi    x10, x28, 37
    addi    x16, x30, 49
fuzz_br_28:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
