.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 951
    li x3, 590
    li x4, 178
    li x5, 67
    li x6, 994
    li x7, 835
    li x9, 244
    li x10, 914
    li x11, 476
    li x12, 318
    li x13, 920
    li x14, 687
    li x15, 365
    li x16, 176
    li x17, 521
    li x18, 192
    li x19, 166
    li x20, 8
    li x21, 985
    li x22, 267
    li x23, 653
    li x24, 176
    li x25, 886
    li x26, 126
    li x27, 31
    li x28, 484
    li x29, 483
    li x30, 532
    li x31, 20

    # 4. Randomized Instruction Stream (Seed: 62)
    lhu     x7, 168(s0)
    sb      x21, 40(s0)
    srliw   x12, x31, 23
    sra     x12, x30, x22
    addi    x9, x7, -26
    sllw    x6, x5, x17
    blt     x30, x9, fuzz_br_0
    addi    x21, x30, 11
    addi    x13, x6, 26
fuzz_br_0:
    sraiw   x13, x15, 0
    xor     x5, x1, x5
    lh      x13, 112(s0)
    ld      x24, 64(s0)
    xor     x15, x14, x27
    xor     x15, x4, x23
    slliw   x25, x10, 10
    or      x23, x15, x28
    addi    x6, x3, -40
    lbu     x22, 32(s0)
    sltu    x7, x28, x12
    srliw   x25, x31, 25
    xori    x7, x19, 5
    sltiu   x16, x17, -118
    srli    x1, x16, 54
    lb      x25, 176(s0)
    xori    x7, x21, 33
    slt     x30, x28, x25
    blt     x26, x10, fuzz_br_1
    addi    x27, x3, 17
    addi    x7, x19, 42
fuzz_br_1:
    srai    x10, x23, 1
    sd      x13, 160(s0)
    ld      x6, 160(s0)
    sw      x5, 176(s0)
    sd      x25, 80(s0)
    ld      x7, 224(s0)
    bltu    x3, x21, fuzz_br_2
    addi    x21, x17, 45
    addi    x28, x11, 26
fuzz_br_2:
    sraw    x13, x11, x22
    srlw    x9, x10, x12
    slli    x14, x21, 22
    sltu    x18, x28, x22
    beq     x6, x9, fuzz_br_3
    addi    x22, x7, 17
fuzz_br_3:
    bne     x30, x27, fuzz_br_4
    addi    x20, x18, 46
    addi    x19, x24, 45
fuzz_br_4:
    lb      x21, 8(s0)
    slti    x13, x6, -54
    addw    x20, x3, x23
    srai    x22, x15, 2
    srai    x14, x9, 27
    sd      x22, 248(s0)
    bge     x3, x15, fuzz_br_5
    addi    x11, x12, 32
    addi    x12, x4, 34
fuzz_br_5:
    sllw    x15, x24, x25
    srai    x9, x28, 36
    slli    x19, x5, 14
    addiw   x22, x16, 77
    sh      x9, 16(s0)
    sraiw   x31, x19, 7
    sltu    x20, x12, x21
    bgeu    x19, x16, fuzz_br_6
    addi    x7, x23, 45
    addi    x30, x28, 42
fuzz_br_6:
    addiw   x14, x5, -124
    bltu    x13, x4, fuzz_br_7
    addi    x23, x14, 35
fuzz_br_7:
    blt     x24, x17, fuzz_br_8
    addi    x24, x11, 31
fuzz_br_8:
    bge     x4, x13, fuzz_br_9
    addi    x27, x26, 23
    addi    x25, x19, 23
fuzz_br_9:
    ori     x5, x22, -96
    slliw   x25, x29, 31
    sw      x16, 16(s0)
    sw      x11, 88(s0)
    srliw   x14, x9, 21
    slliw   x29, x18, 1
    sraw    x18, x26, x4
    beq     x26, x24, fuzz_br_10
    addi    x14, x4, 50
fuzz_br_10:
    or      x6, x5, x24
    lh      x11, 72(s0)
    ori     x4, x9, 9
    subw    x13, x30, x20
    sub     x12, x31, x3
    slli    x15, x30, 29
    addw    x31, x17, x23
    sd      x11, 216(s0)
    slli    x14, x1, 5
    sraiw   x9, x31, 5
    srli    x11, x1, 42
    srli    x16, x17, 0
    bltu    x1, x19, fuzz_br_11
    addi    x29, x31, 20
fuzz_br_11:
    addw    x9, x16, x6
    bne     x27, x24, fuzz_br_12
    addi    x16, x15, 16
fuzz_br_12:
    bne     x5, x11, fuzz_br_13
    addi    x31, x7, 14
    addi    x7, x4, 31
fuzz_br_13:
    srai    x12, x14, 29
    addw    x1, x7, x4
    bge     x4, x1, fuzz_br_14
    addi    x12, x28, 24
fuzz_br_14:
    srliw   x10, x19, 21
    srlw    x7, x21, x25
    add     x27, x19, x13
    bgeu    x9, x24, fuzz_br_15
    addi    x9, x12, 37
    addi    x12, x15, 22
fuzz_br_15:
    addiw   x20, x6, -88
    sllw    x22, x20, x9
    bne     x6, x16, fuzz_br_16
    addi    x26, x31, 41
fuzz_br_16:
    addi    x1, x22, 56
    srlw    x3, x26, x30
    sllw    x9, x27, x16
    sraw    x23, x27, x23
    lhu     x1, 144(s0)
    sub     x13, x29, x7
    lh      x24, 8(s0)
    srliw   x27, x5, 15
    lh      x27, 64(s0)
    srai    x6, x28, 31
    sd      x4, 120(s0)
    sw      x12, 136(s0)
    slti    x20, x20, -84
    lhu     x17, 104(s0)
    lb      x20, 168(s0)
    subw    x10, x28, x11
    sub     x14, x5, x28
    bltu    x27, x30, fuzz_br_17
    addi    x14, x22, 41
fuzz_br_17:
    blt     x10, x12, fuzz_br_18
    addi    x9, x18, 16
    addi    x11, x25, 30
fuzz_br_18:
    sub     x29, x10, x15
    ld      x11, 24(s0)
    bge     x28, x28, fuzz_br_19
    addi    x14, x10, 48
fuzz_br_19:
    subw    x19, x28, x9
    sraiw   x30, x3, 29
    sw      x3, 224(s0)
    slti    x31, x30, -34
    slt     x22, x21, x19
    ori     x22, x30, 87
    sd      x11, 136(s0)
    slt     x31, x23, x19
    beq     x28, x28, fuzz_br_20
    addi    x12, x15, 43
    addi    x28, x21, 38
fuzz_br_20:
    sb      x29, 216(s0)
    sh      x10, 216(s0)
    srliw   x29, x25, 17
    sraiw   x10, x12, 20
    bgeu    x25, x4, fuzz_br_21
    addi    x28, x20, 49
    addi    x27, x27, 24
fuzz_br_21:
    blt     x7, x5, fuzz_br_22
    addi    x1, x12, 20
    addi    x9, x29, 27
fuzz_br_22:
    bne     x12, x7, fuzz_br_23
    addi    x6, x4, 18
    addi    x5, x7, 33
fuzz_br_23:
    addi    x14, x3, 42
    andi    x26, x10, 97
    srliw   x7, x20, 15
    sw      x10, 64(s0)
    sb      x3, 240(s0)
    bltu    x3, x7, fuzz_br_24
    addi    x30, x24, 34
fuzz_br_24:
    srli    x30, x17, 29
    slli    x5, x26, 58
    bgeu    x9, x29, fuzz_br_25
    addi    x14, x26, 41
    addi    x4, x22, 30
fuzz_br_25:
    sraiw   x3, x26, 19
    srlw    x12, x5, x5
    srliw   x10, x14, 25
    slti    x14, x7, 111
    sh      x3, 56(s0)
    sraiw   x14, x11, 19
    srai    x6, x26, 61
    sraiw   x1, x16, 4
    ori     x31, x4, -6
    sllw    x1, x25, x10
    sltiu   x7, x12, -63
    and     x1, x12, x30
    sltu    x3, x31, x12
    sd      x9, 128(s0)
    sltu    x15, x24, x14
    srl     x15, x9, x22
    bgeu    x28, x28, fuzz_br_26
    addi    x24, x22, 44
fuzz_br_26:
    sltu    x28, x20, x14
    blt     x1, x27, fuzz_br_27
    addi    x23, x1, 45
fuzz_br_27:
    sw      x4, 160(s0)
    sraiw   x10, x28, 30
    sb      x21, 24(s0)
    sraiw   x20, x13, 27
    lwu     x15, 72(s0)
    sll     x14, x22, x13
    bgeu    x24, x5, fuzz_br_28
    addi    x26, x10, 42
    addi    x13, x22, 44
fuzz_br_28:
    slliw   x3, x24, 15
    sltu    x9, x1, x26
    sltiu   x28, x16, 76
    sraiw   x28, x17, 16
    sraw    x29, x23, x31
    srli    x16, x12, 6
    bne     x29, x31, fuzz_br_29
    addi    x21, x28, 34
    addi    x17, x28, 47
fuzz_br_29:
    bgeu    x18, x14, fuzz_br_30
    addi    x23, x19, 5
    addi    x28, x3, 9
fuzz_br_30:
    lb      x24, 72(s0)
    sltiu   x3, x5, -51
    srlw    x17, x9, x21
    slti    x24, x21, 66
    beq     x5, x19, fuzz_br_31
    addi    x10, x7, 22
    addi    x31, x6, 33
fuzz_br_31:
    lh      x28, 200(s0)
    lwu     x3, 56(s0)
    ld      x5, 40(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
