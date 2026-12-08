.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 408
    li x3, 998
    li x4, 195
    li x5, 341
    li x6, 925
    li x7, 190
    li x9, 641
    li x10, 15
    li x11, 540
    li x12, 787
    li x13, 714
    li x14, 9
    li x15, 873
    li x16, 350
    li x17, 703
    li x18, 476
    li x19, 139
    li x20, 230
    li x21, 975
    li x22, 126
    li x23, 705
    li x24, 144
    li x25, 617
    li x26, 178
    li x27, 453
    li x28, 421
    li x29, 332
    li x30, 686
    li x31, 447

    # 4. Randomized Instruction Stream (Seed: 88)
    sllw    x5, x17, x3
    subw    x17, x31, x10
    slt     x10, x23, x17
    lhu     x15, 8(s0)
    sraiw   x19, x4, 9
    sllw    x6, x16, x25
    beq     x31, x6, fuzz_br_0
    addi    x20, x19, 6
fuzz_br_0:
    xori    x25, x9, 59
    srliw   x25, x14, 24
    sltiu   x24, x16, 43
    and     x23, x12, x28
    addiw   x29, x14, -102
    sllw    x19, x17, x4
    andi    x6, x3, -26
    bgeu    x10, x26, fuzz_br_1
    addi    x16, x18, 9
fuzz_br_1:
    lhu     x19, 16(s0)
    lbu     x31, 64(s0)
    ori     x4, x31, 97
    or      x3, x30, x7
    slliw   x22, x27, 30
    sraiw   x21, x25, 15
    sh      x13, 16(s0)
    bge     x14, x14, fuzz_br_2
    addi    x15, x25, 41
    addi    x15, x30, 35
fuzz_br_2:
    slliw   x7, x12, 23
    bgeu    x12, x18, fuzz_br_3
    addi    x16, x19, 48
    addi    x24, x27, 38
fuzz_br_3:
    bne     x1, x29, fuzz_br_4
    addi    x6, x1, 12
    addi    x5, x29, 48
fuzz_br_4:
    lw      x13, 200(s0)
    subw    x18, x23, x9
    lw      x26, 80(s0)
    sll     x5, x12, x4
    blt     x21, x20, fuzz_br_5
    addi    x11, x12, 14
    addi    x30, x15, 25
fuzz_br_5:
    sw      x27, 0(s0)
    sub     x15, x3, x29
    sw      x19, 72(s0)
    sb      x27, 208(s0)
    sllw    x5, x16, x27
    lb      x28, 120(s0)
    sh      x29, 152(s0)
    slti    x29, x19, -19
    sw      x19, 152(s0)
    sb      x10, 88(s0)
    ld      x17, 56(s0)
    lbu     x20, 152(s0)
    slti    x1, x25, -31
    slti    x13, x12, 34
    sh      x17, 144(s0)
    subw    x25, x24, x11
    addi    x23, x17, 67
    sllw    x5, x19, x16
    lhu     x18, 184(s0)
    srai    x27, x13, 63
    bgeu    x10, x1, fuzz_br_6
    addi    x11, x29, 17
    addi    x14, x11, 5
fuzz_br_6:
    or      x7, x13, x22
    addiw   x14, x15, -89
    bltu    x27, x10, fuzz_br_7
    addi    x23, x10, 29
fuzz_br_7:
    addiw   x9, x18, -69
    sraiw   x30, x6, 15
    bne     x4, x11, fuzz_br_8
    addi    x29, x19, 42
fuzz_br_8:
    srlw    x24, x29, x14
    sw      x16, 168(s0)
    xori    x22, x26, 102
    sb      x7, 0(s0)
    sraiw   x13, x1, 13
    blt     x16, x20, fuzz_br_9
    addi    x18, x12, 3
    addi    x13, x21, 9
fuzz_br_9:
    sb      x15, 80(s0)
    lwu     x12, 80(s0)
    srlw    x19, x10, x3
    subw    x23, x9, x29
    addi    x14, x11, -13
    bge     x1, x27, fuzz_br_10
    addi    x23, x25, 41
fuzz_br_10:
    srai    x7, x7, 14
    srai    x13, x6, 3
    sw      x24, 72(s0)
    sd      x14, 32(s0)
    lw      x18, 152(s0)
    sllw    x1, x30, x26
    xor     x31, x11, x28
    sraw    x25, x20, x5
    srlw    x13, x25, x31
    lwu     x26, 168(s0)
    lhu     x16, 208(s0)
    addiw   x26, x6, 16
    addiw   x25, x31, -3
    addi    x31, x29, -13
    srliw   x19, x5, 20
    sub     x9, x28, x1
    lw      x23, 184(s0)
    lh      x28, 112(s0)
    blt     x12, x17, fuzz_br_11
    addi    x12, x23, 39
    addi    x4, x28, 49
fuzz_br_11:
    addiw   x18, x27, 11
    sra     x18, x13, x22
    ld      x30, 168(s0)
    lw      x31, 8(s0)
    sraiw   x29, x14, 10
    sltiu   x15, x20, 3
    bltu    x1, x16, fuzz_br_12
    addi    x23, x4, 14
fuzz_br_12:
    srliw   x16, x21, 26
    sltiu   x17, x20, 6
    bgeu    x5, x31, fuzz_br_13
    addi    x21, x25, 25
    addi    x1, x22, 27
fuzz_br_13:
    sraiw   x4, x27, 28
    sh      x23, 32(s0)
    beq     x20, x26, fuzz_br_14
    addi    x14, x29, 4
fuzz_br_14:
    blt     x22, x10, fuzz_br_15
    addi    x7, x19, 39
fuzz_br_15:
    ori     x12, x1, 41
    sltu    x30, x10, x26
    sra     x7, x22, x28
    andi    x31, x21, 74
    xori    x15, x3, 75
    sra     x31, x5, x19
    sd      x22, 24(s0)
    bne     x24, x13, fuzz_br_16
    addi    x30, x29, 38
    addi    x7, x20, 19
fuzz_br_16:
    srlw    x18, x6, x20
    srliw   x15, x25, 22
    srl     x25, x30, x22
    addiw   x25, x3, -71
    sllw    x17, x27, x19
    bge     x14, x19, fuzz_br_17
    addi    x19, x26, 9
    addi    x15, x27, 16
fuzz_br_17:
    sb      x20, 168(s0)
    blt     x30, x28, fuzz_br_18
    addi    x7, x28, 5
    addi    x13, x27, 28
fuzz_br_18:
    subw    x26, x22, x24
    srlw    x1, x12, x21
    lh      x16, 64(s0)
    sraw    x14, x18, x30
    sh      x7, 64(s0)
    beq     x28, x5, fuzz_br_19
    addi    x6, x19, 48
fuzz_br_19:
    blt     x31, x25, fuzz_br_20
    addi    x30, x13, 14
fuzz_br_20:
    sraiw   x24, x12, 26
    addiw   x29, x1, -18
    sb      x25, 152(s0)
    sra     x22, x4, x4
    lh      x1, 216(s0)
    slti    x7, x25, -111
    sw      x7, 232(s0)
    srliw   x21, x31, 21
    and     x21, x20, x15
    bge     x29, x12, fuzz_br_21
    addi    x3, x12, 36
    addi    x4, x1, 19
fuzz_br_21:
    add     x1, x4, x22
    srlw    x24, x26, x5
    bltu    x13, x22, fuzz_br_22
    addi    x3, x28, 23
fuzz_br_22:
    ld      x9, 200(s0)
    ld      x30, 48(s0)
    sw      x13, 96(s0)
    bgeu    x21, x15, fuzz_br_23
    addi    x25, x24, 8
    addi    x22, x16, 10
fuzz_br_23:
    sra     x12, x13, x26
    subw    x7, x29, x7
    sraw    x11, x19, x24
    slt     x29, x28, x20
    beq     x23, x7, fuzz_br_24
    addi    x10, x17, 39
    addi    x25, x21, 45
fuzz_br_24:
    sd      x12, 24(s0)
    sltu    x31, x20, x12
    slliw   x3, x13, 15
    xori    x1, x4, 95
    sllw    x24, x5, x20
    sraiw   x15, x23, 12
    bgeu    x12, x28, fuzz_br_25
    addi    x24, x27, 44
    addi    x29, x20, 43
fuzz_br_25:
    sub     x23, x13, x31
    srliw   x1, x6, 20
    sw      x22, 240(s0)
    bltu    x3, x29, fuzz_br_26
    addi    x18, x7, 25
fuzz_br_26:
    xori    x23, x7, 35
    ld      x31, 96(s0)
    sll     x24, x31, x17
    bge     x17, x19, fuzz_br_27
    addi    x1, x30, 33
    addi    x29, x29, 22
fuzz_br_27:
    addw    x13, x13, x31
    xor     x7, x25, x23
    addw    x14, x23, x25
    bltu    x16, x7, fuzz_br_28
    addi    x17, x26, 44
    addi    x28, x6, 28
fuzz_br_28:
    sraiw   x24, x24, 22
    xori    x4, x28, -59
    lh      x27, 24(s0)
    addiw   x30, x4, 90
    slti    x23, x12, 17
    beq     x21, x18, fuzz_br_29
    addi    x14, x16, 45
fuzz_br_29:
    srli    x12, x11, 41
    srlw    x29, x17, x12
    sh      x22, 40(s0)
    addiw   x7, x11, 66
    sd      x26, 88(s0)
    lw      x30, 80(s0)
    sraw    x31, x5, x5
    bge     x3, x16, fuzz_br_30
    addi    x15, x3, 43
    addi    x7, x15, 25
fuzz_br_30:
    addiw   x7, x19, 101

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
