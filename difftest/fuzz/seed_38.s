.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 655
    li x3, 432
    li x4, 440
    li x5, 773
    li x6, 742
    li x7, 105
    li x9, 68
    li x10, 376
    li x11, 715
    li x12, 475
    li x13, 384
    li x14, 45
    li x15, 623
    li x16, 681
    li x17, 175
    li x18, 605
    li x19, 353
    li x20, 336
    li x21, 274
    li x22, 728
    li x23, 338
    li x24, 638
    li x25, 745
    li x26, 316
    li x27, 485
    li x28, 986
    li x29, 783
    li x30, 597
    li x31, 411

    # 4. Randomized Instruction Stream (Seed: 38)
    sll     x19, x18, x16
    slt     x15, x14, x24
    bltu    x19, x1, fuzz_br_0
    addi    x18, x5, 17
fuzz_br_0:
    addw    x31, x17, x5
    lh      x17, 144(s0)
    bge     x12, x23, fuzz_br_1
    addi    x7, x16, 17
    addi    x25, x25, 11
fuzz_br_1:
    sw      x12, 40(s0)
    sb      x31, 8(s0)
    blt     x29, x4, fuzz_br_2
    addi    x26, x19, 48
fuzz_br_2:
    addi    x30, x31, -15
    slliw   x24, x4, 2
    sll     x6, x15, x31
    andi    x9, x3, 1
    lb      x25, 8(s0)
    subw    x12, x11, x16
    xori    x25, x10, -107
    xor     x20, x25, x22
    sra     x27, x16, x16
    bge     x17, x13, fuzz_br_3
    addi    x9, x15, 37
fuzz_br_3:
    lw      x1, 160(s0)
    sh      x4, 120(s0)
    bltu    x5, x14, fuzz_br_4
    addi    x16, x17, 4
fuzz_br_4:
    bge     x18, x23, fuzz_br_5
    addi    x23, x9, 15
fuzz_br_5:
    sltiu   x5, x6, 5
    add     x24, x31, x3
    bltu    x15, x13, fuzz_br_6
    addi    x14, x11, 41
    addi    x27, x16, 8
fuzz_br_6:
    sraiw   x24, x27, 15
    srli    x19, x30, 58
    sw      x16, 128(s0)
    lbu     x18, 32(s0)
    blt     x31, x11, fuzz_br_7
    addi    x19, x12, 1
fuzz_br_7:
    sllw    x19, x13, x27
    beq     x6, x18, fuzz_br_8
    addi    x26, x29, 19
fuzz_br_8:
    bgeu    x24, x4, fuzz_br_9
    addi    x31, x31, 42
    addi    x24, x24, 16
fuzz_br_9:
    sllw    x7, x7, x28
    lbu     x5, 208(s0)
    sraiw   x3, x23, 2
    bltu    x25, x11, fuzz_br_10
    addi    x1, x11, 32
fuzz_br_10:
    sraw    x22, x23, x1
    sub     x1, x13, x4
    sb      x5, 216(s0)
    sw      x21, 96(s0)
    addw    x15, x21, x28
    srli    x13, x15, 20
    blt     x20, x11, fuzz_br_11
    addi    x19, x1, 22
    addi    x28, x28, 18
fuzz_br_11:
    ld      x4, 160(s0)
    blt     x6, x6, fuzz_br_12
    addi    x13, x23, 24
fuzz_br_12:
    sraw    x24, x9, x27
    sra     x15, x19, x1
    sra     x17, x30, x29
    addw    x18, x27, x10
    slli    x17, x7, 55
    bgeu    x6, x7, fuzz_br_13
    addi    x28, x1, 40
    addi    x20, x10, 3
fuzz_br_13:
    sltu    x7, x13, x10
    blt     x17, x30, fuzz_br_14
    addi    x29, x30, 7
    addi    x24, x29, 32
fuzz_br_14:
    sb      x24, 208(s0)
    srl     x25, x4, x5
    sraiw   x19, x3, 2
    sraiw   x28, x11, 3
    srlw    x29, x7, x25
    blt     x14, x3, fuzz_br_15
    addi    x12, x24, 22
    addi    x26, x20, 46
fuzz_br_15:
    bltu    x1, x1, fuzz_br_16
    addi    x11, x1, 43
    addi    x4, x24, 31
fuzz_br_16:
    slliw   x13, x7, 25
    blt     x14, x23, fuzz_br_17
    addi    x6, x21, 9
    addi    x9, x9, 34
fuzz_br_17:
    srl     x23, x5, x12
    bne     x18, x15, fuzz_br_18
    addi    x10, x14, 5
fuzz_br_18:
    lb      x7, 16(s0)
    beq     x21, x1, fuzz_br_19
    addi    x26, x3, 49
fuzz_br_19:
    sh      x24, 200(s0)
    lb      x7, 184(s0)
    lbu     x29, 224(s0)
    bne     x29, x22, fuzz_br_20
    addi    x22, x19, 33
    addi    x20, x29, 27
fuzz_br_20:
    srai    x3, x14, 58
    sd      x15, 16(s0)
    sb      x7, 248(s0)
    sh      x29, 56(s0)
    srlw    x15, x14, x23
    lhu     x15, 136(s0)
    srl     x12, x29, x13
    blt     x11, x7, fuzz_br_21
    addi    x16, x20, 13
fuzz_br_21:
    sw      x11, 232(s0)
    bge     x12, x23, fuzz_br_22
    addi    x25, x9, 20
    addi    x4, x17, 34
fuzz_br_22:
    subw    x31, x3, x15
    srlw    x15, x22, x12
    lwu     x1, 184(s0)
    lw      x27, 16(s0)
    lh      x12, 224(s0)
    bgeu    x17, x21, fuzz_br_23
    addi    x30, x13, 3
    addi    x31, x3, 2
fuzz_br_23:
    bgeu    x1, x7, fuzz_br_24
    addi    x27, x3, 32
fuzz_br_24:
    sraw    x10, x14, x27
    sb      x16, 184(s0)
    and     x3, x17, x7
    and     x15, x12, x3
    bltu    x6, x20, fuzz_br_25
    addi    x14, x9, 29
    addi    x7, x30, 16
fuzz_br_25:
    subw    x19, x20, x26
    lw      x12, 40(s0)
    beq     x25, x28, fuzz_br_26
    addi    x15, x1, 21
fuzz_br_26:
    blt     x27, x29, fuzz_br_27
    addi    x1, x24, 15
fuzz_br_27:
    xori    x26, x15, -50
    addiw   x27, x23, -22
    addw    x30, x12, x1
    srliw   x1, x18, 21
    slliw   x12, x24, 28
    blt     x18, x15, fuzz_br_28
    addi    x27, x11, 46
fuzz_br_28:
    addw    x29, x4, x28
    beq     x11, x31, fuzz_br_29
    addi    x12, x10, 32
    addi    x25, x6, 41
fuzz_br_29:
    lhu     x30, 216(s0)
    lb      x4, 48(s0)
    sll     x5, x9, x30
    sll     x25, x17, x9
    ld      x20, 184(s0)
    bltu    x27, x17, fuzz_br_30
    addi    x14, x6, 14
    addi    x10, x26, 34
fuzz_br_30:
    lhu     x12, 128(s0)
    bge     x24, x23, fuzz_br_31
    addi    x15, x27, 2
    addi    x7, x12, 23
fuzz_br_31:
    bgeu    x25, x24, fuzz_br_32
    addi    x3, x30, 8
    addi    x5, x22, 30
fuzz_br_32:
    bltu    x28, x23, fuzz_br_33
    addi    x15, x29, 46
fuzz_br_33:
    bltu    x30, x21, fuzz_br_34
    addi    x28, x12, 37
fuzz_br_34:
    bgeu    x21, x18, fuzz_br_35
    addi    x16, x18, 16
fuzz_br_35:
    slliw   x23, x10, 30
    sraiw   x7, x24, 5
    sllw    x22, x21, x13
    sb      x14, 136(s0)
    srai    x20, x27, 35
    srai    x6, x17, 8
    bgeu    x18, x14, fuzz_br_36
    addi    x3, x12, 44
    addi    x20, x22, 5
fuzz_br_36:
    slt     x23, x29, x23
    xor     x18, x19, x14
    sltu    x16, x6, x21
    sh      x3, 184(s0)
    xori    x30, x31, -37
    srliw   x17, x22, 12
    ori     x9, x22, 64
    bgeu    x31, x7, fuzz_br_37
    addi    x12, x22, 49
fuzz_br_37:
    srl     x29, x14, x19
    slti    x10, x18, -2
    addiw   x31, x17, 97
    sraiw   x13, x14, 30
    srli    x9, x1, 56
    bltu    x25, x15, fuzz_br_38
    addi    x17, x1, 4
fuzz_br_38:
    beq     x20, x12, fuzz_br_39
    addi    x7, x22, 4
    addi    x17, x13, 36
fuzz_br_39:
    sra     x16, x30, x27
    addw    x17, x11, x12
    srai    x5, x14, 58
    add     x12, x21, x26
    sllw    x3, x15, x9
    srl     x7, x17, x16
    sw      x29, 136(s0)
    srli    x13, x18, 0
    sll     x5, x20, x17
    ld      x17, 80(s0)
    lh      x18, 192(s0)
    srliw   x23, x20, 6
    slliw   x12, x27, 16
    lbu     x5, 184(s0)
    sb      x6, 216(s0)
    sw      x3, 160(s0)
    srli    x15, x26, 34
    bne     x13, x12, fuzz_br_40
    addi    x1, x12, 37
fuzz_br_40:
    slt     x23, x12, x28
    sraiw   x31, x21, 21
    srl     x13, x5, x21
    addi    x14, x6, 104
    slt     x21, x4, x4
    srlw    x12, x19, x3
    srl     x22, x31, x29
    lh      x17, 136(s0)
    bgeu    x6, x28, fuzz_br_41
    addi    x11, x21, 12
fuzz_br_41:
    lbu     x25, 184(s0)
    srlw    x11, x31, x17
    sw      x13, 72(s0)
    sltu    x15, x31, x15
    bne     x5, x21, fuzz_br_42
    addi    x21, x17, 7
    addi    x12, x12, 6
fuzz_br_42:
    sltu    x21, x7, x10
    slt     x11, x10, x17
    srlw    x18, x5, x3
    slliw   x7, x15, 22
    sraiw   x31, x1, 1
    sh      x16, 176(s0)
    or      x5, x20, x31
    addw    x14, x30, x28

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
