.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 425
    li x3, 296
    li x4, 295
    li x5, 527
    li x6, 865
    li x7, 226
    li x9, 455
    li x10, 470
    li x11, 542
    li x12, 454
    li x13, 565
    li x14, 950
    li x15, 348
    li x16, 846
    li x17, 655
    li x18, 447
    li x19, 922
    li x20, 231
    li x21, 74
    li x22, 907
    li x23, 575
    li x24, 479
    li x25, 271
    li x26, 202
    li x27, 672
    li x28, 485
    li x29, 639
    li x30, 712
    li x31, 47

    # 4. Randomized Instruction Stream (Seed: 65)
    subw    x19, x26, x28
    sh      x14, 56(s0)
    srai    x22, x10, 50
    add     x25, x6, x27
    blt     x13, x27, fuzz_br_0
    addi    x1, x7, 48
    addi    x16, x4, 17
fuzz_br_0:
    bltu    x1, x7, fuzz_br_1
    addi    x21, x28, 35
fuzz_br_1:
    srlw    x19, x27, x26
    blt     x10, x10, fuzz_br_2
    addi    x20, x14, 13
    addi    x14, x21, 39
fuzz_br_2:
    sd      x11, 0(s0)
    subw    x30, x29, x6
    sraiw   x21, x25, 23
    beq     x28, x31, fuzz_br_3
    addi    x6, x7, 32
    addi    x30, x18, 41
fuzz_br_3:
    ori     x29, x19, -52
    bge     x25, x20, fuzz_br_4
    addi    x4, x7, 34
fuzz_br_4:
    lh      x26, 16(s0)
    sh      x10, 104(s0)
    slliw   x6, x16, 17
    lw      x10, 240(s0)
    srliw   x26, x11, 10
    andi    x1, x12, 15
    addiw   x26, x26, 8
    sraw    x16, x1, x11
    addi    x21, x9, 11
    srlw    x29, x26, x7
    sraiw   x14, x31, 16
    bltu    x9, x6, fuzz_br_5
    addi    x24, x6, 32
fuzz_br_5:
    lbu     x20, 72(s0)
    sllw    x28, x3, x10
    sraw    x26, x27, x23
    srl     x3, x26, x11
    srli    x3, x25, 9
    addw    x29, x26, x29
    bgeu    x4, x27, fuzz_br_6
    addi    x16, x12, 10
    addi    x21, x25, 2
fuzz_br_6:
    bge     x9, x31, fuzz_br_7
    addi    x20, x22, 34
fuzz_br_7:
    sraiw   x26, x28, 30
    beq     x5, x5, fuzz_br_8
    addi    x21, x27, 48
    addi    x21, x5, 4
fuzz_br_8:
    bge     x12, x25, fuzz_br_9
    addi    x12, x15, 33
fuzz_br_9:
    slt     x5, x14, x21
    and     x27, x31, x9
    sra     x14, x20, x18
    addiw   x4, x14, -99
    bltu    x26, x7, fuzz_br_10
    addi    x4, x9, 13
fuzz_br_10:
    subw    x30, x22, x11
    or      x24, x16, x17
    subw    x13, x17, x17
    and     x4, x14, x17
    or      x13, x20, x1
    bge     x7, x14, fuzz_br_11
    addi    x12, x6, 41
fuzz_br_11:
    sraw    x27, x18, x30
    sb      x21, 8(s0)
    sllw    x6, x22, x5
    sd      x5, 120(s0)
    sh      x26, 56(s0)
    srlw    x14, x20, x3
    lhu     x7, 24(s0)
    sraiw   x9, x21, 24
    srliw   x6, x19, 17
    ld      x12, 32(s0)
    srlw    x24, x26, x4
    slt     x17, x17, x27
    subw    x11, x31, x25
    bge     x20, x29, fuzz_br_12
    addi    x6, x15, 26
fuzz_br_12:
    sb      x16, 248(s0)
    lhu     x28, 184(s0)
    bne     x14, x29, fuzz_br_13
    addi    x17, x23, 35
fuzz_br_13:
    addw    x15, x22, x12
    sraw    x12, x5, x29
    lbu     x27, 216(s0)
    slt     x24, x15, x17
    sh      x4, 32(s0)
    slt     x22, x25, x23
    addiw   x29, x27, -42
    ori     x18, x19, 124
    sraiw   x31, x7, 5
    subw    x19, x19, x24
    slti    x30, x15, 0
    addiw   x24, x13, 3
    bltu    x30, x30, fuzz_br_14
    addi    x20, x3, 12
fuzz_br_14:
    beq     x24, x6, fuzz_br_15
    addi    x13, x30, 40
    addi    x20, x24, 35
fuzz_br_15:
    sb      x19, 0(s0)
    bltu    x6, x5, fuzz_br_16
    addi    x9, x23, 37
    addi    x21, x29, 26
fuzz_br_16:
    blt     x23, x21, fuzz_br_17
    addi    x24, x6, 7
fuzz_br_17:
    subw    x10, x20, x18
    slliw   x21, x7, 15
    srliw   x30, x28, 5
    sllw    x25, x7, x31
    addiw   x14, x18, 126
    sw      x6, 80(s0)
    sub     x19, x9, x24
    sltu    x23, x25, x29
    sb      x22, 72(s0)
    bgeu    x22, x12, fuzz_br_18
    addi    x13, x26, 50
    addi    x10, x4, 37
fuzz_br_18:
    bgeu    x28, x29, fuzz_br_19
    addi    x9, x6, 7
    addi    x11, x31, 45
fuzz_br_19:
    lb      x9, 88(s0)
    ld      x11, 208(s0)
    slliw   x29, x5, 18
    sw      x10, 48(s0)
    bne     x24, x10, fuzz_br_20
    addi    x23, x4, 24
fuzz_br_20:
    beq     x4, x16, fuzz_br_21
    addi    x25, x25, 27
fuzz_br_21:
    lwu     x27, 8(s0)
    bne     x21, x11, fuzz_br_22
    addi    x23, x31, 21
fuzz_br_22:
    addiw   x10, x29, -16
    beq     x24, x19, fuzz_br_23
    addi    x3, x25, 5
fuzz_br_23:
    sraw    x31, x16, x12
    andi    x23, x19, 87
    sub     x30, x29, x11
    bltu    x12, x23, fuzz_br_24
    addi    x29, x4, 22
fuzz_br_24:
    srli    x5, x26, 12
    slti    x30, x31, 126
    bge     x11, x22, fuzz_br_25
    addi    x29, x14, 37
fuzz_br_25:
    ori     x21, x28, 20
    srlw    x22, x27, x16
    subw    x9, x20, x25
    lb      x30, 72(s0)
    sll     x27, x20, x18
    srliw   x5, x27, 10
    sraiw   x9, x31, 5
    ori     x26, x19, 55
    bgeu    x13, x10, fuzz_br_26
    addi    x1, x24, 41
    addi    x11, x17, 6
fuzz_br_26:
    lw      x22, 56(s0)
    sraw    x7, x29, x22
    srlw    x20, x16, x6
    bne     x15, x30, fuzz_br_27
    addi    x24, x14, 37
fuzz_br_27:
    sll     x6, x17, x24
    beq     x9, x3, fuzz_br_28
    addi    x16, x31, 17
fuzz_br_28:
    sraiw   x11, x30, 1
    sltiu   x17, x5, -90
    bltu    x7, x4, fuzz_br_29
    addi    x25, x16, 18
fuzz_br_29:
    addw    x31, x4, x3
    bgeu    x19, x18, fuzz_br_30
    addi    x11, x25, 47
    addi    x10, x15, 5
fuzz_br_30:
    slt     x20, x4, x5
    bge     x3, x11, fuzz_br_31
    addi    x24, x12, 7
    addi    x3, x19, 19
fuzz_br_31:
    slt     x23, x29, x16
    sb      x22, 104(s0)
    addw    x9, x25, x25
    addiw   x5, x24, 5
    sub     x12, x20, x25
    blt     x23, x1, fuzz_br_32
    addi    x27, x1, 41
    addi    x20, x23, 19
fuzz_br_32:
    sra     x4, x10, x16
    sh      x22, 152(s0)
    sd      x10, 184(s0)
    bgeu    x12, x7, fuzz_br_33
    addi    x4, x27, 5
fuzz_br_33:
    blt     x14, x12, fuzz_br_34
    addi    x27, x3, 3
fuzz_br_34:
    srlw    x22, x18, x3
    sraw    x13, x27, x9
    sd      x31, 160(s0)
    sraiw   x28, x3, 16
    slli    x18, x18, 31
    addi    x24, x1, -110
    sd      x26, 88(s0)
    sll     x14, x23, x5
    bgeu    x23, x5, fuzz_br_35
    addi    x14, x24, 33
    addi    x13, x1, 48
fuzz_br_35:
    slli    x7, x30, 62
    add     x13, x9, x31
    lbu     x18, 184(s0)
    srliw   x24, x1, 31
    lbu     x1, 200(s0)
    srai    x14, x17, 60
    srliw   x4, x27, 23
    bge     x20, x28, fuzz_br_36
    addi    x18, x27, 26
fuzz_br_36:
    sb      x3, 200(s0)
    sraiw   x6, x13, 15
    bgeu    x30, x31, fuzz_br_37
    addi    x13, x24, 47
fuzz_br_37:
    lwu     x7, 168(s0)
    srlw    x27, x25, x4
    lh      x12, 88(s0)
    and     x18, x7, x13
    or      x25, x12, x24
    slliw   x3, x21, 31
    addi    x30, x23, -92
    xor     x11, x31, x30
    slliw   x3, x9, 15
    addi    x24, x27, -58
    bltu    x20, x27, fuzz_br_38
    addi    x26, x3, 13
fuzz_br_38:
    sllw    x22, x14, x7
    blt     x1, x4, fuzz_br_39
    addi    x1, x30, 6
fuzz_br_39:
    srliw   x18, x30, 27
    slli    x29, x4, 27
    slliw   x19, x27, 0
    sub     x22, x24, x25
    sh      x4, 40(s0)
    add     x19, x7, x29
    sraw    x17, x18, x26
    or      x28, x28, x27
    sra     x21, x3, x4
    sub     x25, x23, x12

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
