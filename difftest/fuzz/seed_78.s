.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 835
    li x3, 193
    li x4, 99
    li x5, 308
    li x6, 947
    li x7, 681
    li x9, 748
    li x10, 893
    li x11, 264
    li x12, 762
    li x13, 438
    li x14, 922
    li x15, 35
    li x16, 672
    li x17, 151
    li x18, 907
    li x19, 668
    li x20, 411
    li x21, 791
    li x22, 680
    li x23, 194
    li x24, 945
    li x25, 714
    li x26, 483
    li x27, 388
    li x28, 999
    li x29, 560
    li x30, 10
    li x31, 855

    # 4. Randomized Instruction Stream (Seed: 78)
    bgeu    x7, x14, fuzz_br_0
    addi    x13, x23, 27
    addi    x25, x29, 12
fuzz_br_0:
    srai    x14, x3, 12
    srliw   x12, x6, 10
    lhu     x4, 192(s0)
    sh      x10, 0(s0)
    srl     x16, x16, x24
    bne     x1, x21, fuzz_br_1
    addi    x13, x28, 35
    addi    x20, x12, 8
fuzz_br_1:
    sw      x1, 24(s0)
    and     x17, x26, x6
    srlw    x17, x25, x19
    slliw   x6, x4, 13
    bge     x10, x31, fuzz_br_2
    addi    x5, x4, 14
    addi    x21, x1, 20
fuzz_br_2:
    sllw    x31, x13, x30
    sd      x21, 48(s0)
    ld      x18, 200(s0)
    addiw   x10, x15, 73
    srlw    x20, x12, x27
    slti    x14, x14, -43
    sb      x19, 72(s0)
    addw    x30, x23, x18
    sltiu   x22, x17, 33
    subw    x14, x24, x25
    addi    x14, x16, -125
    lh      x19, 248(s0)
    lwu     x21, 216(s0)
    sllw    x12, x1, x17
    blt     x30, x30, fuzz_br_3
    addi    x19, x7, 22
fuzz_br_3:
    sraiw   x25, x12, 14
    sw      x7, 224(s0)
    beq     x12, x30, fuzz_br_4
    addi    x22, x31, 14
    addi    x1, x22, 29
fuzz_br_4:
    blt     x3, x17, fuzz_br_5
    addi    x29, x28, 36
fuzz_br_5:
    sllw    x31, x22, x11
    slliw   x17, x18, 2
    slli    x5, x7, 46
    sraw    x16, x9, x13
    slti    x30, x17, 76
    beq     x19, x16, fuzz_br_6
    addi    x15, x11, 18
fuzz_br_6:
    bgeu    x18, x13, fuzz_br_7
    addi    x18, x30, 36
    addi    x16, x24, 21
fuzz_br_7:
    blt     x21, x6, fuzz_br_8
    addi    x18, x28, 26
    addi    x31, x31, 36
fuzz_br_8:
    lhu     x6, 160(s0)
    beq     x4, x21, fuzz_br_9
    addi    x27, x10, 49
fuzz_br_9:
    sh      x17, 240(s0)
    sltu    x19, x6, x22
    slli    x17, x15, 42
    srlw    x25, x25, x24
    sh      x27, 24(s0)
    beq     x21, x12, fuzz_br_10
    addi    x14, x22, 28
    addi    x17, x14, 21
fuzz_br_10:
    slli    x7, x21, 42
    sb      x23, 112(s0)
    subw    x10, x17, x16
    bltu    x10, x9, fuzz_br_11
    addi    x26, x31, 23
fuzz_br_11:
    and     x6, x5, x7
    slt     x13, x16, x20
    sllw    x16, x7, x26
    bne     x7, x7, fuzz_br_12
    addi    x24, x29, 12
    addi    x16, x25, 41
fuzz_br_12:
    blt     x26, x7, fuzz_br_13
    addi    x30, x15, 1
    addi    x31, x26, 12
fuzz_br_13:
    sh      x24, 104(s0)
    slliw   x17, x20, 10
    sd      x14, 136(s0)
    xor     x28, x7, x12
    addi    x17, x31, -29
    ld      x30, 56(s0)
    bltu    x15, x24, fuzz_br_14
    addi    x21, x11, 5
fuzz_br_14:
    slli    x25, x1, 49
    sb      x14, 240(s0)
    addiw   x24, x1, 118
    srli    x24, x11, 29
    xori    x26, x16, 96
    sllw    x31, x1, x17
    addiw   x25, x25, 10
    bltu    x11, x17, fuzz_br_15
    addi    x16, x13, 49
    addi    x24, x7, 3
fuzz_br_15:
    addw    x3, x7, x21
    xor     x20, x4, x16
    sraw    x11, x17, x27
    add     x30, x23, x15
    sb      x18, 72(s0)
    addw    x7, x29, x16
    lhu     x19, 176(s0)
    slti    x9, x4, -21
    sraw    x26, x24, x11
    bgeu    x22, x7, fuzz_br_16
    addi    x29, x1, 21
    addi    x24, x30, 41
fuzz_br_16:
    or      x15, x21, x14
    slliw   x9, x10, 8
    lh      x28, 152(s0)
    slliw   x9, x11, 4
    xor     x3, x7, x23
    sw      x20, 0(s0)
    lwu     x17, 40(s0)
    beq     x6, x22, fuzz_br_17
    addi    x23, x27, 40
    addi    x27, x26, 38
fuzz_br_17:
    srliw   x18, x12, 28
    or      x31, x25, x11
    sb      x6, 216(s0)
    and     x15, x1, x16
    sllw    x7, x29, x5
    or      x31, x28, x9
    bge     x17, x17, fuzz_br_18
    addi    x11, x28, 50
    addi    x6, x20, 34
fuzz_br_18:
    sraw    x14, x27, x5
    sraw    x25, x10, x24
    sd      x29, 232(s0)
    sw      x15, 16(s0)
    addiw   x25, x24, -48
    bgeu    x31, x1, fuzz_br_19
    addi    x12, x13, 2
fuzz_br_19:
    ld      x24, 16(s0)
    bge     x7, x12, fuzz_br_20
    addi    x14, x3, 2
    addi    x7, x17, 24
fuzz_br_20:
    srlw    x11, x14, x5
    lw      x11, 8(s0)
    lwu     x27, 216(s0)
    sraw    x21, x6, x5
    bltu    x5, x22, fuzz_br_21
    addi    x29, x18, 11
fuzz_br_21:
    sllw    x28, x20, x11
    ld      x23, 184(s0)
    sh      x30, 240(s0)
    andi    x29, x20, -91
    srlw    x29, x1, x12
    srl     x16, x15, x4
    lhu     x10, 160(s0)
    slti    x9, x9, 51
    srai    x16, x23, 20
    addiw   x16, x11, -35
    lbu     x12, 64(s0)
    sub     x12, x12, x13
    bne     x7, x26, fuzz_br_22
    addi    x28, x6, 19
    addi    x28, x10, 37
fuzz_br_22:
    bne     x16, x29, fuzz_br_23
    addi    x30, x4, 26
fuzz_br_23:
    or      x5, x18, x14
    srli    x24, x19, 45
    srliw   x14, x21, 10
    or      x22, x1, x5
    sllw    x19, x10, x12
    ori     x25, x28, -28
    sb      x12, 232(s0)
    bgeu    x5, x31, fuzz_br_24
    addi    x10, x31, 40
fuzz_br_24:
    sb      x3, 112(s0)
    addiw   x15, x11, 16
    addi    x14, x12, -7
    bne     x3, x25, fuzz_br_25
    addi    x29, x16, 46
    addi    x20, x19, 35
fuzz_br_25:
    bge     x1, x1, fuzz_br_26
    addi    x19, x21, 2
    addi    x10, x24, 12
fuzz_br_26:
    srliw   x26, x31, 10
    srliw   x25, x3, 14
    bltu    x5, x29, fuzz_br_27
    addi    x6, x28, 11
fuzz_br_27:
    xor     x22, x14, x14
    bgeu    x24, x6, fuzz_br_28
    addi    x27, x20, 21
fuzz_br_28:
    blt     x27, x23, fuzz_br_29
    addi    x12, x5, 14
fuzz_br_29:
    sh      x11, 24(s0)
    sra     x29, x20, x24
    or      x22, x13, x4
    sw      x30, 120(s0)
    or      x21, x30, x28
    srli    x16, x4, 21
    add     x16, x12, x17
    sd      x4, 0(s0)
    bltu    x1, x24, fuzz_br_30
    addi    x28, x18, 17
    addi    x3, x29, 8
fuzz_br_30:
    addiw   x21, x9, 25
    srliw   x23, x19, 26
    bgeu    x1, x6, fuzz_br_31
    addi    x10, x6, 13
fuzz_br_31:
    bgeu    x17, x21, fuzz_br_32
    addi    x1, x22, 11
    addi    x16, x16, 33
fuzz_br_32:
    sw      x20, 112(s0)
    addw    x13, x9, x10
    xori    x5, x30, 48
    subw    x26, x18, x29
    slliw   x20, x4, 9
    sw      x24, 144(s0)
    xori    x1, x21, 44
    sraw    x30, x31, x4
    slliw   x26, x30, 9
    sb      x11, 224(s0)
    sh      x31, 0(s0)
    srlw    x7, x29, x17
    bltu    x10, x23, fuzz_br_33
    addi    x30, x7, 21
    addi    x24, x19, 48
fuzz_br_33:
    addw    x3, x25, x14
    sb      x30, 200(s0)
    or      x15, x13, x31
    addw    x23, x21, x21
    lb      x5, 64(s0)
    bge     x22, x10, fuzz_br_34
    addi    x9, x5, 39
fuzz_br_34:
    srai    x23, x1, 41
    bne     x3, x17, fuzz_br_35
    addi    x28, x17, 4
    addi    x10, x29, 24
fuzz_br_35:
    sll     x6, x14, x13
    andi    x17, x6, 84
    beq     x11, x26, fuzz_br_36
    addi    x30, x11, 32
fuzz_br_36:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
