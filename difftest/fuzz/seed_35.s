.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 562
    li x3, 344
    li x4, 769
    li x5, 135
    li x6, 766
    li x7, 349
    li x9, 886
    li x10, 158
    li x11, 293
    li x12, 443
    li x13, 989
    li x14, 259
    li x15, 581
    li x16, 64
    li x17, 766
    li x18, 539
    li x19, 774
    li x20, 884
    li x21, 952
    li x22, 820
    li x23, 281
    li x24, 669
    li x25, 376
    li x26, 825
    li x27, 735
    li x28, 942
    li x29, 600
    li x30, 954
    li x31, 769

    # 4. Randomized Instruction Stream (Seed: 35)
    sub     x19, x1, x26
    xor     x13, x24, x3
    andi    x4, x7, -44
    addiw   x30, x14, 22
    slt     x24, x6, x26
    bge     x13, x15, fuzz_br_0
    addi    x3, x11, 50
    addi    x22, x27, 30
fuzz_br_0:
    sub     x31, x29, x24
    sraiw   x5, x4, 25
    bge     x15, x24, fuzz_br_1
    addi    x11, x21, 47
fuzz_br_1:
    addw    x1, x24, x5
    srlw    x1, x6, x22
    lbu     x7, 232(s0)
    bltu    x12, x20, fuzz_br_2
    addi    x26, x15, 4
    addi    x25, x15, 34
fuzz_br_2:
    lw      x13, 136(s0)
    sd      x14, 144(s0)
    lbu     x14, 40(s0)
    sb      x5, 192(s0)
    sltiu   x24, x31, -46
    beq     x10, x29, fuzz_br_3
    addi    x5, x10, 28
    addi    x3, x16, 23
fuzz_br_3:
    sub     x7, x22, x18
    srl     x25, x19, x28
    lw      x6, 224(s0)
    subw    x11, x26, x26
    slliw   x17, x27, 9
    beq     x17, x22, fuzz_br_4
    addi    x21, x25, 1
fuzz_br_4:
    blt     x26, x16, fuzz_br_5
    addi    x10, x26, 13
    addi    x14, x14, 3
fuzz_br_5:
    sra     x17, x13, x5
    addiw   x22, x3, 65
    srli    x11, x1, 17
    sh      x17, 248(s0)
    sub     x21, x20, x6
    addi    x20, x27, -19
    bge     x25, x29, fuzz_br_6
    addi    x15, x27, 28
    addi    x4, x3, 8
fuzz_br_6:
    srai    x4, x3, 54
    addiw   x12, x24, 53
    sllw    x11, x18, x7
    sraiw   x14, x4, 11
    sb      x19, 72(s0)
    addiw   x10, x26, -21
    subw    x1, x20, x3
    blt     x17, x7, fuzz_br_7
    addi    x28, x20, 21
    addi    x19, x18, 49
fuzz_br_7:
    slti    x13, x11, 61
    subw    x7, x12, x15
    bne     x27, x9, fuzz_br_8
    addi    x4, x14, 13
fuzz_br_8:
    srlw    x11, x18, x30
    srlw    x21, x1, x17
    lwu     x5, 208(s0)
    sllw    x17, x26, x12
    bne     x18, x21, fuzz_br_9
    addi    x27, x22, 20
fuzz_br_9:
    bgeu    x25, x27, fuzz_br_10
    addi    x4, x7, 33
fuzz_br_10:
    srai    x21, x1, 9
    subw    x28, x28, x14
    addw    x6, x28, x13
    srlw    x23, x3, x24
    bltu    x18, x15, fuzz_br_11
    addi    x15, x14, 17
    addi    x4, x1, 39
fuzz_br_11:
    sltiu   x11, x25, 61
    srliw   x4, x10, 22
    srl     x28, x13, x22
    addiw   x29, x4, 125
    subw    x26, x6, x20
    bge     x25, x24, fuzz_br_12
    addi    x24, x23, 18
fuzz_br_12:
    beq     x12, x10, fuzz_br_13
    addi    x11, x31, 35
fuzz_br_13:
    bltu    x24, x15, fuzz_br_14
    addi    x30, x27, 28
    addi    x12, x9, 7
fuzz_br_14:
    sh      x29, 40(s0)
    sllw    x3, x7, x18
    slliw   x24, x30, 1
    bltu    x25, x29, fuzz_br_15
    addi    x30, x29, 23
fuzz_br_15:
    bltu    x25, x26, fuzz_br_16
    addi    x15, x9, 18
    addi    x5, x6, 41
fuzz_br_16:
    ori     x21, x19, -106
    srl     x28, x29, x19
    bne     x11, x16, fuzz_br_17
    addi    x18, x20, 30
    addi    x19, x11, 2
fuzz_br_17:
    sd      x28, 104(s0)
    addiw   x9, x26, -117
    sd      x25, 216(s0)
    add     x26, x24, x7
    lhu     x13, 136(s0)
    andi    x10, x4, -120
    addiw   x1, x21, -43
    sll     x15, x11, x17
    subw    x18, x31, x4
    lhu     x21, 56(s0)
    srlw    x13, x14, x29
    srliw   x4, x9, 28
    addiw   x15, x24, 104
    sb      x26, 0(s0)
    addw    x6, x7, x18
    sltu    x4, x1, x20
    slli    x20, x14, 7
    sw      x17, 192(s0)
    sw      x10, 24(s0)
    bltu    x13, x14, fuzz_br_18
    addi    x19, x27, 40
fuzz_br_18:
    srlw    x23, x25, x18
    srai    x15, x4, 18
    bgeu    x10, x11, fuzz_br_19
    addi    x12, x28, 47
    addi    x4, x11, 9
fuzz_br_19:
    sb      x9, 72(s0)
    slti    x13, x19, 101
    bgeu    x9, x31, fuzz_br_20
    addi    x25, x14, 46
fuzz_br_20:
    blt     x1, x31, fuzz_br_21
    addi    x16, x18, 22
    addi    x6, x7, 42
fuzz_br_21:
    addw    x5, x18, x17
    srliw   x20, x31, 23
    srli    x9, x29, 62
    sll     x22, x5, x18
    bne     x1, x31, fuzz_br_22
    addi    x13, x31, 32
fuzz_br_22:
    sraw    x1, x25, x13
    addw    x4, x3, x22
    addw    x27, x18, x16
    bge     x23, x20, fuzz_br_23
    addi    x17, x12, 18
fuzz_br_23:
    slliw   x4, x11, 25
    bltu    x27, x12, fuzz_br_24
    addi    x11, x5, 25
    addi    x7, x22, 2
fuzz_br_24:
    lwu     x18, 240(s0)
    and     x9, x29, x25
    srliw   x12, x6, 22
    sraiw   x1, x31, 29
    lw      x25, 240(s0)
    slt     x22, x12, x27
    sllw    x19, x20, x19
    sraw    x4, x29, x13
    add     x5, x31, x31
    sh      x10, 232(s0)
    sllw    x28, x15, x10
    slliw   x27, x16, 18
    srli    x10, x13, 25
    slliw   x10, x28, 13
    bltu    x31, x9, fuzz_br_25
    addi    x5, x15, 25
    addi    x1, x1, 17
fuzz_br_25:
    addw    x16, x1, x1
    slti    x7, x30, 47
    subw    x24, x17, x16
    beq     x7, x27, fuzz_br_26
    addi    x9, x6, 2
    addi    x6, x27, 2
fuzz_br_26:
    sra     x6, x18, x23
    bge     x30, x16, fuzz_br_27
    addi    x3, x31, 10
    addi    x31, x22, 30
fuzz_br_27:
    srliw   x5, x13, 10
    xor     x26, x7, x10
    sd      x4, 136(s0)
    bge     x21, x26, fuzz_br_28
    addi    x17, x31, 49
fuzz_br_28:
    sll     x20, x18, x19
    slli    x29, x4, 48
    blt     x20, x28, fuzz_br_29
    addi    x17, x7, 50
fuzz_br_29:
    sraiw   x30, x17, 28
    xor     x26, x11, x11
    andi    x14, x18, -89
    lhu     x6, 200(s0)
    sh      x7, 96(s0)
    xor     x31, x6, x7
    sw      x26, 40(s0)
    addw    x19, x10, x9
    bne     x5, x29, fuzz_br_30
    addi    x5, x17, 8
fuzz_br_30:
    slli    x23, x4, 1
    or      x25, x12, x5
    beq     x11, x29, fuzz_br_31
    addi    x14, x28, 43
fuzz_br_31:
    andi    x26, x16, 125
    sraiw   x29, x26, 0
    sub     x28, x12, x29
    ori     x15, x14, -35
    ori     x26, x6, -103
    blt     x25, x24, fuzz_br_32
    addi    x16, x1, 11
    addi    x5, x4, 18
fuzz_br_32:
    slti    x25, x9, 2
    lw      x18, 128(s0)
    slli    x16, x13, 10
    subw    x28, x23, x16
    addi    x26, x3, -71
    sraiw   x9, x14, 27
    sraw    x30, x17, x12
    sll     x22, x3, x25
    sraw    x22, x5, x15
    addiw   x9, x16, 49
    sd      x26, 56(s0)
    bgeu    x4, x22, fuzz_br_33
    addi    x4, x1, 34
fuzz_br_33:
    xor     x11, x15, x23
    bltu    x21, x26, fuzz_br_34
    addi    x29, x3, 37
fuzz_br_34:
    bne     x1, x3, fuzz_br_35
    addi    x16, x21, 30
    addi    x3, x13, 27
fuzz_br_35:
    sb      x28, 192(s0)
    or      x26, x30, x4
    srai    x16, x30, 28
    sw      x25, 176(s0)
    addiw   x27, x26, -97
    slliw   x1, x14, 4
    or      x23, x26, x12
    sll     x20, x25, x16
    bgeu    x22, x13, fuzz_br_36
    addi    x13, x22, 22
    addi    x7, x14, 38
fuzz_br_36:
    bltu    x16, x7, fuzz_br_37
    addi    x7, x11, 26
fuzz_br_37:
    bge     x18, x29, fuzz_br_38
    addi    x12, x10, 39
fuzz_br_38:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
