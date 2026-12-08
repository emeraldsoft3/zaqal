.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 215
    li x3, 266
    li x4, 395
    li x5, 27
    li x6, 200
    li x7, 226
    li x9, 406
    li x10, 747
    li x11, 577
    li x12, 6
    li x13, 662
    li x14, 819
    li x15, 261
    li x16, 693
    li x17, 365
    li x18, 728
    li x19, 183
    li x20, 982
    li x21, 835
    li x22, 28
    li x23, 302
    li x24, 691
    li x25, 904
    li x26, 868
    li x27, 76
    li x28, 376
    li x29, 9
    li x30, 111
    li x31, 435

    # 4. Randomized Instruction Stream (Seed: 39)
    slt     x30, x15, x21
    sra     x17, x16, x21
    add     x26, x25, x23
    sraiw   x22, x27, 20
    blt     x15, x23, fuzz_br_0
    addi    x18, x6, 34
    addi    x16, x4, 12
fuzz_br_0:
    slli    x10, x28, 50
    bgeu    x30, x18, fuzz_br_1
    addi    x16, x3, 2
fuzz_br_1:
    sb      x25, 208(s0)
    srlw    x5, x20, x23
    subw    x30, x31, x6
    srliw   x13, x31, 13
    bne     x30, x28, fuzz_br_2
    addi    x7, x7, 24
fuzz_br_2:
    subw    x3, x5, x21
    addw    x3, x5, x5
    lh      x24, 232(s0)
    sltiu   x7, x12, -94
    bge     x4, x12, fuzz_br_3
    addi    x20, x5, 12
fuzz_br_3:
    subw    x24, x18, x13
    bgeu    x9, x17, fuzz_br_4
    addi    x13, x13, 37
fuzz_br_4:
    blt     x28, x3, fuzz_br_5
    addi    x10, x17, 22
    addi    x1, x22, 25
fuzz_br_5:
    bltu    x4, x11, fuzz_br_6
    addi    x28, x31, 1
fuzz_br_6:
    andi    x29, x1, 83
    sltu    x21, x18, x3
    bltu    x29, x25, fuzz_br_7
    addi    x23, x28, 18
fuzz_br_7:
    bltu    x4, x17, fuzz_br_8
    addi    x31, x29, 43
fuzz_br_8:
    srai    x27, x29, 39
    sltiu   x31, x12, 118
    or      x29, x4, x9
    lw      x11, 112(s0)
    sra     x1, x22, x23
    sw      x17, 240(s0)
    bgeu    x6, x13, fuzz_br_9
    addi    x9, x17, 24
    addi    x14, x25, 5
fuzz_br_9:
    bge     x21, x11, fuzz_br_10
    addi    x30, x1, 44
fuzz_br_10:
    bge     x14, x30, fuzz_br_11
    addi    x1, x18, 30
    addi    x31, x9, 32
fuzz_br_11:
    slt     x6, x24, x20
    bltu    x24, x29, fuzz_br_12
    addi    x21, x14, 18
fuzz_br_12:
    bne     x17, x21, fuzz_br_13
    addi    x11, x27, 42
    addi    x30, x20, 8
fuzz_br_13:
    subw    x19, x11, x18
    sraiw   x4, x6, 5
    srliw   x9, x14, 30
    bge     x19, x29, fuzz_br_14
    addi    x29, x15, 48
fuzz_br_14:
    lbu     x25, 48(s0)
    srliw   x12, x28, 20
    subw    x12, x4, x5
    bltu    x10, x27, fuzz_br_15
    addi    x29, x24, 48
fuzz_br_15:
    addi    x20, x12, -61
    srlw    x30, x26, x26
    and     x18, x20, x3
    sd      x5, 192(s0)
    add     x12, x24, x7
    addi    x18, x18, -115
    lwu     x20, 0(s0)
    add     x10, x26, x27
    blt     x23, x31, fuzz_br_16
    addi    x24, x29, 39
    addi    x12, x27, 18
fuzz_br_16:
    and     x19, x25, x29
    blt     x14, x14, fuzz_br_17
    addi    x30, x22, 9
    addi    x25, x22, 28
fuzz_br_17:
    andi    x28, x25, 88
    addw    x4, x28, x4
    sllw    x21, x11, x29
    bltu    x31, x26, fuzz_br_18
    addi    x23, x20, 14
    addi    x3, x11, 34
fuzz_br_18:
    sub     x25, x25, x22
    slt     x10, x11, x10
    sltiu   x9, x15, -78
    addw    x18, x30, x12
    blt     x5, x19, fuzz_br_19
    addi    x17, x20, 4
fuzz_br_19:
    sb      x16, 208(s0)
    beq     x14, x14, fuzz_br_20
    addi    x11, x3, 46
    addi    x17, x24, 1
fuzz_br_20:
    subw    x18, x11, x12
    srai    x23, x10, 36
    sraw    x29, x27, x23
    sh      x17, 48(s0)
    sh      x17, 64(s0)
    sd      x6, 8(s0)
    sraw    x9, x23, x10
    srliw   x1, x27, 3
    addiw   x24, x6, 34
    bge     x4, x13, fuzz_br_21
    addi    x27, x5, 21
fuzz_br_21:
    slli    x20, x21, 61
    lbu     x27, 64(s0)
    blt     x10, x24, fuzz_br_22
    addi    x13, x6, 6
fuzz_br_22:
    blt     x6, x7, fuzz_br_23
    addi    x30, x3, 30
    addi    x9, x11, 35
fuzz_br_23:
    sd      x31, 224(s0)
    and     x12, x20, x18
    srlw    x24, x14, x26
    srliw   x14, x1, 2
    sw      x15, 192(s0)
    sw      x11, 32(s0)
    addiw   x12, x15, -93
    slliw   x12, x12, 21
    addiw   x29, x16, 83
    subw    x15, x26, x15
    sb      x14, 64(s0)
    sraw    x13, x31, x26
    blt     x14, x23, fuzz_br_24
    addi    x30, x26, 9
fuzz_br_24:
    slliw   x15, x27, 20
    bne     x12, x18, fuzz_br_25
    addi    x9, x9, 26
fuzz_br_25:
    srli    x1, x31, 12
    and     x10, x12, x1
    bne     x10, x31, fuzz_br_26
    addi    x5, x29, 35
    addi    x3, x3, 37
fuzz_br_26:
    sraiw   x3, x17, 5
    ld      x26, 120(s0)
    srliw   x11, x12, 18
    addw    x1, x15, x7
    addw    x21, x29, x7
    subw    x13, x29, x25
    bne     x13, x17, fuzz_br_27
    addi    x22, x1, 9
fuzz_br_27:
    addiw   x15, x22, -100
    addiw   x31, x26, -102
    sra     x28, x28, x15
    sraiw   x3, x28, 3
    bltu    x24, x20, fuzz_br_28
    addi    x29, x31, 1
fuzz_br_28:
    lhu     x14, 56(s0)
    xor     x23, x13, x14
    sltu    x26, x22, x15
    sraw    x23, x25, x17
    lb      x25, 168(s0)
    sd      x9, 112(s0)
    srlw    x20, x4, x28
    lw      x16, 224(s0)
    sub     x30, x27, x9
    srliw   x7, x14, 25
    slliw   x29, x12, 31
    beq     x1, x20, fuzz_br_29
    addi    x4, x16, 33
    addi    x5, x4, 46
fuzz_br_29:
    bne     x21, x12, fuzz_br_30
    addi    x28, x4, 16
    addi    x21, x5, 13
fuzz_br_30:
    slt     x14, x31, x28
    bgeu    x11, x11, fuzz_br_31
    addi    x4, x17, 37
    addi    x16, x24, 1
fuzz_br_31:
    sraw    x19, x15, x16
    slti    x7, x12, 31
    sd      x16, 88(s0)
    bgeu    x30, x7, fuzz_br_32
    addi    x9, x6, 24
fuzz_br_32:
    xor     x4, x23, x26
    addiw   x31, x6, 21
    bne     x24, x16, fuzz_br_33
    addi    x6, x4, 34
fuzz_br_33:
    srli    x31, x14, 21
    lwu     x1, 160(s0)
    bltu    x1, x17, fuzz_br_34
    addi    x9, x24, 1
    addi    x23, x3, 17
fuzz_br_34:
    bge     x22, x7, fuzz_br_35
    addi    x9, x21, 17
fuzz_br_35:
    sltiu   x9, x14, 125
    sraw    x7, x15, x5
    bge     x18, x5, fuzz_br_36
    addi    x3, x19, 9
fuzz_br_36:
    sll     x7, x17, x14
    subw    x14, x16, x25
    slli    x20, x6, 2
    bltu    x16, x6, fuzz_br_37
    addi    x5, x24, 42
fuzz_br_37:
    srli    x19, x27, 42
    sltiu   x27, x6, 58
    addw    x19, x21, x17
    slli    x4, x28, 61
    addiw   x18, x3, 71
    blt     x12, x26, fuzz_br_38
    addi    x22, x23, 38
    addi    x5, x4, 16
fuzz_br_38:
    sw      x3, 136(s0)
    subw    x31, x19, x19
    slliw   x7, x30, 22
    sd      x18, 144(s0)
    srli    x4, x15, 60
    srliw   x29, x16, 27
    blt     x11, x1, fuzz_br_39
    addi    x19, x27, 44
    addi    x9, x1, 11
fuzz_br_39:
    sltiu   x14, x10, 68
    bgeu    x3, x19, fuzz_br_40
    addi    x3, x20, 41
fuzz_br_40:
    sw      x10, 208(s0)
    sraw    x20, x20, x3
    lhu     x18, 184(s0)
    xor     x6, x27, x7
    ori     x16, x14, -32
    lwu     x4, 144(s0)
    srliw   x12, x14, 24
    sd      x12, 176(s0)
    sw      x10, 176(s0)
    sra     x24, x18, x15
    lbu     x21, 152(s0)
    srl     x21, x5, x1
    xor     x16, x24, x22
    slliw   x26, x1, 0
    add     x19, x18, x31
    bltu    x20, x17, fuzz_br_41
    addi    x26, x28, 2
fuzz_br_41:
    sraiw   x10, x4, 23
    bltu    x11, x31, fuzz_br_42
    addi    x17, x3, 1
fuzz_br_42:
    bge     x19, x10, fuzz_br_43
    addi    x31, x22, 7
    addi    x15, x16, 23
fuzz_br_43:
    bgeu    x22, x20, fuzz_br_44
    addi    x11, x22, 17
    addi    x12, x22, 11
fuzz_br_44:
    ld      x25, 152(s0)
    sh      x31, 160(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
