.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 316
    li x3, 291
    li x4, 592
    li x5, 158
    li x6, 272
    li x7, 236
    li x9, 828
    li x10, 496
    li x11, 479
    li x12, 907
    li x13, 341
    li x14, 999
    li x15, 919
    li x16, 43
    li x17, 812
    li x18, 943
    li x19, 881
    li x20, 95
    li x21, 682
    li x22, 879
    li x23, 190
    li x24, 158
    li x25, 400
    li x26, 48
    li x27, 246
    li x28, 655
    li x29, 813
    li x30, 922
    li x31, 10

    # 4. Randomized Instruction Stream (Seed: 60)
    sraw    x6, x12, x23
    lwu     x28, 72(s0)
    add     x12, x6, x21
    addw    x20, x11, x10
    srai    x31, x29, 25
    xor     x19, x13, x14
    slt     x3, x1, x26
    sllw    x30, x15, x20
    slliw   x20, x25, 21
    lwu     x25, 232(s0)
    srliw   x1, x17, 8
    addw    x16, x20, x20
    addiw   x1, x16, -112
    subw    x31, x4, x14
    sw      x21, 248(s0)
    bge     x13, x30, fuzz_br_0
    addi    x1, x13, 47
fuzz_br_0:
    srai    x4, x30, 37
    sllw    x19, x14, x27
    bne     x30, x15, fuzz_br_1
    addi    x9, x19, 21
    addi    x29, x26, 13
fuzz_br_1:
    srl     x24, x6, x4
    slliw   x25, x5, 15
    srliw   x20, x15, 1
    slti    x14, x27, 88
    sd      x15, 200(s0)
    sh      x17, 216(s0)
    sltu    x3, x22, x19
    sw      x29, 88(s0)
    bltu    x13, x5, fuzz_br_2
    addi    x27, x7, 41
fuzz_br_2:
    sb      x11, 64(s0)
    lwu     x10, 56(s0)
    and     x20, x24, x29
    sllw    x1, x27, x22
    bltu    x3, x26, fuzz_br_3
    addi    x16, x6, 15
fuzz_br_3:
    sraw    x25, x21, x7
    xor     x4, x24, x28
    subw    x11, x9, x16
    sltu    x5, x27, x30
    bne     x12, x24, fuzz_br_4
    addi    x18, x10, 25
fuzz_br_4:
    addw    x11, x7, x28
    lbu     x18, 232(s0)
    andi    x27, x23, -16
    bltu    x3, x7, fuzz_br_5
    addi    x15, x31, 1
    addi    x23, x18, 47
fuzz_br_5:
    sraiw   x4, x29, 14
    subw    x30, x19, x20
    srai    x3, x4, 41
    addw    x21, x12, x25
    slliw   x28, x5, 12
    sraiw   x5, x7, 13
    addi    x22, x11, -68
    addiw   x11, x29, 59
    sb      x31, 176(s0)
    bge     x30, x23, fuzz_br_6
    addi    x26, x31, 1
    addi    x11, x3, 7
fuzz_br_6:
    addi    x24, x13, 109
    add     x4, x20, x25
    slti    x13, x20, 119
    sltiu   x26, x27, -34
    subw    x16, x21, x28
    addw    x19, x23, x22
    blt     x5, x14, fuzz_br_7
    addi    x18, x16, 33
    addi    x6, x18, 29
fuzz_br_7:
    bne     x10, x31, fuzz_br_8
    addi    x14, x26, 21
fuzz_br_8:
    ori     x21, x13, 11
    and     x28, x21, x31
    slt     x26, x5, x10
    bltu    x1, x9, fuzz_br_9
    addi    x20, x9, 34
fuzz_br_9:
    bne     x4, x12, fuzz_br_10
    addi    x11, x15, 15
    addi    x30, x13, 15
fuzz_br_10:
    sw      x14, 96(s0)
    ori     x10, x12, 53
    srliw   x11, x30, 16
    xori    x29, x20, 68
    bne     x24, x15, fuzz_br_11
    addi    x19, x29, 29
fuzz_br_11:
    bltu    x7, x26, fuzz_br_12
    addi    x4, x17, 25
fuzz_br_12:
    sd      x11, 72(s0)
    lh      x1, 24(s0)
    slliw   x19, x30, 22
    blt     x24, x21, fuzz_br_13
    addi    x11, x11, 22
fuzz_br_13:
    lwu     x29, 232(s0)
    sub     x16, x3, x23
    bltu    x11, x14, fuzz_br_14
    addi    x20, x15, 42
    addi    x23, x27, 16
fuzz_br_14:
    addiw   x10, x5, -97
    slt     x7, x7, x20
    sll     x24, x17, x25
    sll     x14, x16, x9
    srliw   x28, x27, 21
    sd      x16, 96(s0)
    blt     x21, x25, fuzz_br_15
    addi    x24, x29, 2
    addi    x31, x10, 2
fuzz_br_15:
    bltu    x11, x17, fuzz_br_16
    addi    x28, x6, 24
    addi    x19, x4, 29
fuzz_br_16:
    sd      x24, 248(s0)
    slliw   x15, x31, 18
    bgeu    x7, x25, fuzz_br_17
    addi    x14, x18, 15
    addi    x1, x18, 27
fuzz_br_17:
    sraiw   x9, x19, 9
    sltu    x26, x23, x11
    sh      x1, 128(s0)
    srliw   x14, x1, 26
    srliw   x24, x30, 14
    beq     x19, x15, fuzz_br_18
    addi    x31, x13, 44
    addi    x31, x9, 2
fuzz_br_18:
    srlw    x15, x20, x23
    sltiu   x27, x17, 102
    srliw   x16, x11, 6
    beq     x12, x29, fuzz_br_19
    addi    x14, x15, 47
fuzz_br_19:
    sb      x10, 72(s0)
    srliw   x5, x11, 31
    bne     x11, x7, fuzz_br_20
    addi    x19, x22, 45
fuzz_br_20:
    slli    x28, x12, 30
    addw    x16, x21, x1
    srl     x5, x21, x10
    lh      x11, 96(s0)
    sraw    x30, x28, x25
    sll     x10, x25, x6
    srlw    x1, x16, x27
    srl     x7, x1, x16
    blt     x7, x30, fuzz_br_21
    addi    x9, x17, 21
fuzz_br_21:
    subw    x26, x14, x28
    bltu    x27, x28, fuzz_br_22
    addi    x7, x27, 31
fuzz_br_22:
    addiw   x28, x5, -118
    lw      x27, 128(s0)
    slliw   x1, x31, 21
    bgeu    x3, x12, fuzz_br_23
    addi    x22, x20, 20
    addi    x16, x9, 44
fuzz_br_23:
    sraw    x18, x17, x14
    srliw   x27, x10, 24
    slliw   x7, x22, 27
    sllw    x22, x31, x7
    slli    x31, x4, 49
    addiw   x10, x18, 127
    srli    x30, x22, 14
    ori     x31, x25, -83
    andi    x26, x5, 60
    addw    x28, x20, x17
    blt     x31, x15, fuzz_br_24
    addi    x5, x4, 30
    addi    x27, x26, 24
fuzz_br_24:
    srai    x28, x19, 57
    slt     x1, x7, x29
    sllw    x7, x24, x15
    bgeu    x4, x17, fuzz_br_25
    addi    x9, x13, 12
    addi    x9, x3, 31
fuzz_br_25:
    srai    x13, x16, 30
    bltu    x11, x24, fuzz_br_26
    addi    x7, x21, 26
fuzz_br_26:
    sll     x25, x21, x3
    bge     x18, x23, fuzz_br_27
    addi    x11, x4, 34
fuzz_br_27:
    lw      x27, 120(s0)
    bltu    x9, x31, fuzz_br_28
    addi    x5, x23, 41
    addi    x22, x19, 6
fuzz_br_28:
    lhu     x28, 240(s0)
    slt     x19, x20, x20
    sraw    x27, x15, x15
    srliw   x24, x26, 1
    addiw   x19, x6, -21
    bltu    x29, x26, fuzz_br_29
    addi    x29, x25, 27
    addi    x4, x26, 14
fuzz_br_29:
    sra     x31, x27, x6
    srai    x24, x3, 7
    addi    x10, x27, 126
    slliw   x18, x31, 8
    bgeu    x13, x13, fuzz_br_30
    addi    x17, x16, 23
fuzz_br_30:
    bgeu    x7, x6, fuzz_br_31
    addi    x12, x22, 19
fuzz_br_31:
    sllw    x5, x7, x11
    slliw   x15, x19, 30
    xori    x24, x18, -47
    lbu     x4, 200(s0)
    slliw   x20, x14, 26
    srl     x27, x17, x25
    sb      x24, 208(s0)
    lhu     x23, 224(s0)
    and     x30, x4, x29
    slt     x19, x6, x10
    sb      x10, 200(s0)
    bne     x13, x27, fuzz_br_32
    addi    x18, x7, 34
    addi    x4, x13, 14
fuzz_br_32:
    lwu     x29, 144(s0)
    bge     x29, x10, fuzz_br_33
    addi    x13, x15, 25
fuzz_br_33:
    srlw    x6, x30, x17
    sd      x17, 208(s0)
    sd      x25, 136(s0)
    lbu     x12, 144(s0)
    sraiw   x27, x5, 26
    subw    x9, x7, x7
    xori    x24, x18, 25
    sb      x10, 112(s0)
    add     x6, x10, x11
    lhu     x4, 96(s0)
    sltu    x22, x24, x18
    sd      x24, 40(s0)
    slliw   x10, x10, 24
    sraw    x29, x5, x19
    addw    x17, x14, x21
    bne     x4, x20, fuzz_br_34
    addi    x27, x11, 36
    addi    x23, x28, 38
fuzz_br_34:
    lwu     x10, 32(s0)
    srlw    x9, x11, x5
    beq     x9, x23, fuzz_br_35
    addi    x30, x10, 44
    addi    x30, x3, 37
fuzz_br_35:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
