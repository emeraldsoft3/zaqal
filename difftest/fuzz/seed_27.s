.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 665
    li x3, 492
    li x4, 719
    li x5, 284
    li x6, 981
    li x7, 293
    li x9, 202
    li x10, 76
    li x11, 67
    li x12, 261
    li x13, 845
    li x14, 553
    li x15, 342
    li x16, 259
    li x17, 382
    li x18, 855
    li x19, 835
    li x20, 413
    li x21, 188
    li x22, 254
    li x23, 932
    li x24, 246
    li x25, 503
    li x26, 842
    li x27, 74
    li x28, 748
    li x29, 940
    li x30, 653
    li x31, 587

    # 4. Randomized Instruction Stream (Seed: 27)
    lhu     x3, 216(s0)
    sb      x11, 176(s0)
    srai    x22, x23, 18
    addiw   x27, x12, -85
    addw    x11, x20, x7
    bgeu    x1, x17, fuzz_br_0
    addi    x14, x31, 37
fuzz_br_0:
    xor     x12, x17, x14
    subw    x28, x11, x18
    sll     x19, x10, x9
    lh      x13, 248(s0)
    sd      x12, 200(s0)
    xor     x12, x17, x12
    xor     x12, x9, x20
    add     x1, x21, x14
    lbu     x5, 144(s0)
    sraiw   x16, x26, 0
    srai    x26, x1, 29
    slli    x29, x15, 44
    beq     x7, x4, fuzz_br_1
    addi    x12, x10, 9
fuzz_br_1:
    bltu    x29, x18, fuzz_br_2
    addi    x10, x22, 24
fuzz_br_2:
    beq     x24, x18, fuzz_br_3
    addi    x12, x20, 30
fuzz_br_3:
    slliw   x28, x12, 9
    lhu     x3, 168(s0)
    beq     x18, x22, fuzz_br_4
    addi    x10, x16, 21
fuzz_br_4:
    addw    x5, x15, x14
    bne     x27, x20, fuzz_br_5
    addi    x7, x17, 4
fuzz_br_5:
    slliw   x22, x3, 17
    bne     x5, x20, fuzz_br_6
    addi    x14, x13, 41
    addi    x19, x9, 26
fuzz_br_6:
    sw      x19, 80(s0)
    andi    x15, x18, -95
    add     x21, x27, x25
    sb      x20, 64(s0)
    sll     x24, x26, x12
    lhu     x13, 248(s0)
    lwu     x4, 192(s0)
    ori     x26, x18, 121
    sraw    x19, x26, x20
    bne     x26, x14, fuzz_br_7
    addi    x12, x25, 19
fuzz_br_7:
    sb      x11, 200(s0)
    srlw    x5, x19, x20
    srl     x17, x30, x28
    srl     x5, x6, x12
    srliw   x22, x11, 2
    bgeu    x3, x27, fuzz_br_8
    addi    x26, x5, 6
    addi    x27, x10, 35
fuzz_br_8:
    bgeu    x23, x6, fuzz_br_9
    addi    x26, x27, 2
fuzz_br_9:
    lh      x18, 8(s0)
    sub     x16, x23, x20
    slli    x24, x5, 22
    bne     x7, x1, fuzz_br_10
    addi    x18, x29, 42
    addi    x26, x3, 24
fuzz_br_10:
    sw      x13, 56(s0)
    srai    x26, x26, 42
    slliw   x19, x17, 4
    sraiw   x15, x30, 21
    addw    x31, x4, x6
    bge     x27, x9, fuzz_br_11
    addi    x31, x12, 32
fuzz_br_11:
    bgeu    x15, x13, fuzz_br_12
    addi    x11, x13, 6
fuzz_br_12:
    and     x18, x7, x1
    bltu    x1, x30, fuzz_br_13
    addi    x23, x23, 12
fuzz_br_13:
    sraiw   x1, x12, 7
    bltu    x25, x16, fuzz_br_14
    addi    x21, x15, 21
    addi    x30, x13, 36
fuzz_br_14:
    slti    x1, x24, -118
    sraiw   x3, x10, 2
    srli    x9, x22, 16
    sraiw   x9, x1, 28
    bne     x4, x22, fuzz_br_15
    addi    x7, x9, 48
    addi    x18, x26, 18
fuzz_br_15:
    sltiu   x17, x22, 85
    slliw   x17, x21, 6
    addw    x25, x3, x29
    sraiw   x16, x20, 25
    addw    x24, x12, x25
    slti    x16, x28, -110
    beq     x20, x27, fuzz_br_16
    addi    x26, x25, 1
    addi    x18, x4, 50
fuzz_br_16:
    sb      x20, 88(s0)
    bltu    x20, x17, fuzz_br_17
    addi    x24, x15, 28
    addi    x28, x30, 44
fuzz_br_17:
    bltu    x31, x25, fuzz_br_18
    addi    x17, x23, 16
fuzz_br_18:
    srl     x30, x16, x22
    addiw   x20, x13, 6
    andi    x22, x18, -4
    bgeu    x31, x5, fuzz_br_19
    addi    x9, x31, 14
    addi    x15, x7, 5
fuzz_br_19:
    beq     x10, x28, fuzz_br_20
    addi    x26, x13, 32
fuzz_br_20:
    sw      x5, 24(s0)
    srl     x27, x5, x16
    addiw   x17, x24, 75
    blt     x24, x30, fuzz_br_21
    addi    x1, x17, 19
    addi    x24, x27, 13
fuzz_br_21:
    bne     x13, x5, fuzz_br_22
    addi    x26, x5, 22
    addi    x4, x5, 27
fuzz_br_22:
    bge     x9, x28, fuzz_br_23
    addi    x6, x4, 43
fuzz_br_23:
    sw      x27, 112(s0)
    addw    x9, x13, x5
    subw    x4, x5, x26
    lh      x21, 88(s0)
    sub     x7, x26, x1
    bltu    x27, x7, fuzz_br_24
    addi    x3, x12, 2
fuzz_br_24:
    beq     x13, x23, fuzz_br_25
    addi    x28, x15, 25
    addi    x6, x18, 50
fuzz_br_25:
    sraiw   x11, x15, 15
    xor     x29, x1, x11
    addw    x7, x21, x18
    ld      x14, 88(s0)
    lbu     x17, 168(s0)
    beq     x19, x17, fuzz_br_26
    addi    x19, x19, 29
fuzz_br_26:
    srai    x10, x17, 31
    bltu    x19, x6, fuzz_br_27
    addi    x29, x17, 11
fuzz_br_27:
    sltu    x31, x16, x27
    sraiw   x7, x14, 9
    sub     x20, x12, x7
    subw    x12, x19, x12
    blt     x11, x5, fuzz_br_28
    addi    x13, x22, 40
    addi    x25, x21, 46
fuzz_br_28:
    addiw   x24, x17, -44
    addiw   x1, x20, -44
    sraiw   x20, x31, 1
    sll     x21, x20, x16
    srai    x30, x10, 26
    sw      x21, 88(s0)
    slt     x13, x18, x5
    srai    x30, x26, 19
    and     x19, x24, x16
    sw      x21, 216(s0)
    subw    x23, x18, x24
    ori     x22, x9, 90
    bgeu    x4, x26, fuzz_br_29
    addi    x18, x30, 6
fuzz_br_29:
    bgeu    x15, x19, fuzz_br_30
    addi    x13, x5, 47
    addi    x18, x21, 33
fuzz_br_30:
    slliw   x27, x28, 24
    sllw    x9, x10, x11
    bne     x14, x18, fuzz_br_31
    addi    x3, x14, 36
fuzz_br_31:
    xori    x24, x24, -69
    sra     x6, x17, x12
    sh      x14, 208(s0)
    sra     x14, x6, x1
    addiw   x18, x4, -46
    bne     x30, x20, fuzz_br_32
    addi    x9, x22, 5
    addi    x20, x10, 33
fuzz_br_32:
    beq     x1, x10, fuzz_br_33
    addi    x10, x19, 48
    addi    x11, x1, 15
fuzz_br_33:
    sd      x25, 56(s0)
    slti    x10, x11, -14
    addw    x7, x18, x14
    bge     x23, x20, fuzz_br_34
    addi    x13, x20, 1
fuzz_br_34:
    srliw   x27, x9, 16
    beq     x28, x7, fuzz_br_35
    addi    x6, x28, 14
    addi    x12, x4, 15
fuzz_br_35:
    ld      x9, 56(s0)
    blt     x1, x7, fuzz_br_36
    addi    x12, x12, 32
fuzz_br_36:
    lbu     x26, 80(s0)
    beq     x26, x15, fuzz_br_37
    addi    x21, x24, 30
    addi    x20, x1, 15
fuzz_br_37:
    sh      x19, 40(s0)
    sraw    x6, x3, x26
    addw    x29, x27, x23
    add     x28, x24, x4
    bltu    x24, x5, fuzz_br_38
    addi    x29, x12, 26
    addi    x25, x23, 12
fuzz_br_38:
    bge     x30, x15, fuzz_br_39
    addi    x28, x30, 48
fuzz_br_39:
    lwu     x20, 184(s0)
    srliw   x7, x21, 23
    slliw   x19, x17, 15
    slliw   x9, x16, 20
    ori     x9, x15, 127
    slti    x27, x4, -117
    srai    x14, x22, 42
    sb      x3, 176(s0)
    addw    x23, x1, x31
    sraw    x9, x10, x24
    sh      x3, 208(s0)
    sllw    x20, x14, x30
    addiw   x7, x22, -100
    lhu     x20, 216(s0)
    sw      x25, 192(s0)
    bge     x6, x26, fuzz_br_40
    addi    x10, x29, 5
    addi    x19, x7, 28
fuzz_br_40:
    addw    x11, x22, x21
    addiw   x28, x12, 100
    blt     x7, x4, fuzz_br_41
    addi    x3, x27, 29
    addi    x16, x7, 11
fuzz_br_41:
    slliw   x23, x26, 11
    addw    x5, x14, x17
    srliw   x31, x31, 6
    slt     x6, x30, x17
    lw      x6, 216(s0)
    beq     x7, x14, fuzz_br_42
    addi    x31, x14, 6
    addi    x9, x15, 31
fuzz_br_42:
    sb      x5, 144(s0)
    slti    x3, x10, 61
    srli    x24, x25, 11
    slti    x16, x30, 83
    xori    x15, x9, 10
    addiw   x13, x18, 7
    subw    x20, x4, x30
    addw    x28, x10, x10

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
