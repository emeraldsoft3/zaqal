.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 562
    li x3, 324
    li x4, 136
    li x5, 571
    li x6, 729
    li x7, 548
    li x9, 310
    li x10, 813
    li x11, 961
    li x12, 518
    li x13, 198
    li x14, 732
    li x15, 781
    li x16, 447
    li x17, 170
    li x18, 159
    li x19, 990
    li x20, 827
    li x21, 895
    li x22, 674
    li x23, 111
    li x24, 505
    li x25, 665
    li x26, 226
    li x27, 224
    li x28, 781
    li x29, 524
    li x30, 570
    li x31, 871

    # 4. Randomized Instruction Stream (Seed: 48)
    addiw   x9, x1, 88
    slliw   x24, x7, 3
    lhu     x13, 144(s0)
    addw    x11, x11, x31
    andi    x23, x6, 95
    srliw   x28, x29, 1
    slti    x21, x12, -69
    sh      x18, 112(s0)
    slli    x28, x16, 1
    sh      x1, 216(s0)
    sh      x6, 200(s0)
    sw      x29, 96(s0)
    sw      x11, 80(s0)
    bgeu    x21, x28, fuzz_br_0
    addi    x21, x19, 36
    addi    x15, x21, 28
fuzz_br_0:
    lwu     x12, 0(s0)
    add     x1, x1, x24
    lhu     x28, 184(s0)
    bge     x19, x30, fuzz_br_1
    addi    x5, x17, 38
    addi    x4, x18, 11
fuzz_br_1:
    sltu    x30, x31, x25
    srlw    x14, x3, x20
    andi    x22, x1, 75
    lb      x13, 40(s0)
    beq     x23, x3, fuzz_br_2
    addi    x9, x30, 9
fuzz_br_2:
    bltu    x5, x6, fuzz_br_3
    addi    x11, x13, 13
fuzz_br_3:
    bltu    x23, x16, fuzz_br_4
    addi    x4, x21, 38
fuzz_br_4:
    bge     x29, x19, fuzz_br_5
    addi    x26, x11, 41
fuzz_br_5:
    sd      x5, 56(s0)
    lh      x17, 232(s0)
    slti    x28, x12, -32
    srliw   x16, x10, 7
    sllw    x15, x5, x30
    beq     x14, x20, fuzz_br_6
    addi    x9, x30, 43
fuzz_br_6:
    sraw    x19, x27, x9
    sw      x22, 16(s0)
    add     x3, x10, x4
    addw    x10, x15, x3
    addw    x31, x29, x5
    lwu     x30, 32(s0)
    slli    x31, x14, 32
    srlw    x25, x13, x15
    andi    x14, x28, -22
    bne     x27, x18, fuzz_br_7
    addi    x28, x10, 48
fuzz_br_7:
    slli    x16, x29, 30
    sh      x17, 240(s0)
    srliw   x5, x12, 3
    srli    x28, x16, 34
    blt     x30, x31, fuzz_br_8
    addi    x28, x20, 25
fuzz_br_8:
    beq     x26, x3, fuzz_br_9
    addi    x5, x26, 22
fuzz_br_9:
    sllw    x10, x12, x16
    srlw    x13, x13, x4
    addw    x20, x23, x17
    bltu    x25, x22, fuzz_br_10
    addi    x25, x16, 47
    addi    x14, x14, 11
fuzz_br_10:
    slliw   x16, x29, 25
    srliw   x6, x28, 14
    sraiw   x12, x30, 4
    bltu    x26, x25, fuzz_br_11
    addi    x30, x29, 24
fuzz_br_11:
    bne     x7, x27, fuzz_br_12
    addi    x5, x21, 2
    addi    x29, x14, 7
fuzz_br_12:
    lbu     x5, 248(s0)
    xor     x3, x28, x19
    addiw   x19, x26, 36
    bgeu    x16, x31, fuzz_br_13
    addi    x5, x6, 8
    addi    x26, x18, 10
fuzz_br_13:
    ld      x5, 160(s0)
    addw    x21, x28, x23
    xor     x31, x22, x4
    bne     x10, x11, fuzz_br_14
    addi    x10, x19, 35
    addi    x14, x31, 9
fuzz_br_14:
    beq     x1, x22, fuzz_br_15
    addi    x5, x24, 6
fuzz_br_15:
    bltu    x22, x14, fuzz_br_16
    addi    x24, x19, 14
    addi    x3, x7, 5
fuzz_br_16:
    bgeu    x13, x23, fuzz_br_17
    addi    x7, x30, 1
    addi    x5, x26, 11
fuzz_br_17:
    srlw    x31, x16, x9
    srlw    x5, x1, x21
    sllw    x17, x20, x22
    lh      x15, 96(s0)
    lwu     x21, 48(s0)
    beq     x31, x18, fuzz_br_18
    addi    x23, x23, 40
    addi    x24, x20, 8
fuzz_br_18:
    sllw    x15, x12, x1
    srlw    x19, x28, x16
    subw    x31, x11, x12
    bgeu    x26, x12, fuzz_br_19
    addi    x15, x23, 43
    addi    x14, x28, 43
fuzz_br_19:
    addiw   x13, x17, 62
    bne     x15, x15, fuzz_br_20
    addi    x10, x7, 23
fuzz_br_20:
    lwu     x28, 192(s0)
    sllw    x28, x5, x19
    and     x12, x10, x31
    sub     x26, x27, x10
    srli    x10, x28, 2
    srliw   x20, x5, 7
    sraiw   x26, x27, 19
    bge     x27, x29, fuzz_br_21
    addi    x9, x10, 40
    addi    x6, x28, 10
fuzz_br_21:
    bltu    x12, x28, fuzz_br_22
    addi    x21, x16, 29
    addi    x14, x12, 2
fuzz_br_22:
    srliw   x24, x27, 26
    sraiw   x19, x7, 29
    sb      x25, 248(s0)
    srli    x27, x3, 28
    subw    x31, x10, x1
    sltiu   x19, x18, 16
    lhu     x7, 240(s0)
    lhu     x6, 88(s0)
    bge     x7, x4, fuzz_br_23
    addi    x4, x21, 43
fuzz_br_23:
    sw      x31, 248(s0)
    sllw    x20, x22, x21
    sb      x23, 24(s0)
    addi    x11, x21, 82
    bge     x23, x12, fuzz_br_24
    addi    x11, x16, 23
fuzz_br_24:
    sllw    x22, x21, x30
    sub     x10, x3, x28
    ld      x9, 216(s0)
    sb      x31, 160(s0)
    bge     x29, x15, fuzz_br_25
    addi    x10, x5, 11
    addi    x18, x30, 20
fuzz_br_25:
    sraw    x13, x31, x6
    sd      x28, 232(s0)
    addw    x28, x21, x25
    sraw    x31, x14, x15
    srli    x5, x16, 14
    sb      x28, 216(s0)
    addw    x4, x5, x6
    srai    x30, x15, 24
    lw      x10, 128(s0)
    blt     x23, x14, fuzz_br_26
    addi    x21, x25, 13
fuzz_br_26:
    bltu    x13, x5, fuzz_br_27
    addi    x3, x31, 38
    addi    x16, x28, 33
fuzz_br_27:
    add     x3, x18, x10
    bltu    x21, x28, fuzz_br_28
    addi    x23, x26, 36
fuzz_br_28:
    slti    x4, x1, 63
    sh      x3, 24(s0)
    slti    x13, x5, -29
    sltu    x20, x17, x25
    srli    x14, x26, 6
    xor     x15, x5, x9
    sraiw   x1, x27, 26
    subw    x14, x3, x9
    sd      x4, 64(s0)
    ld      x20, 16(s0)
    addw    x1, x21, x23
    blt     x28, x4, fuzz_br_29
    addi    x10, x17, 24
fuzz_br_29:
    slti    x31, x25, -51
    lwu     x30, 136(s0)
    lhu     x31, 88(s0)
    lwu     x28, 240(s0)
    sub     x9, x17, x14
    add     x21, x20, x20
    bltu    x10, x18, fuzz_br_30
    addi    x20, x16, 25
    addi    x6, x20, 26
fuzz_br_30:
    lwu     x11, 176(s0)
    ori     x15, x25, -84
    lhu     x27, 232(s0)
    sraiw   x11, x9, 12
    addw    x25, x14, x3
    bge     x5, x11, fuzz_br_31
    addi    x6, x16, 37
fuzz_br_31:
    sltu    x14, x19, x9
    bgeu    x3, x7, fuzz_br_32
    addi    x7, x17, 41
    addi    x6, x22, 4
fuzz_br_32:
    sh      x13, 128(s0)
    sltu    x14, x7, x27
    sb      x3, 64(s0)
    subw    x13, x14, x9
    ori     x1, x23, -56
    slli    x7, x3, 36
    sb      x13, 240(s0)
    srliw   x13, x1, 30
    srliw   x13, x22, 27
    slt     x22, x22, x31
    or      x9, x26, x15
    sra     x25, x10, x28
    sra     x10, x24, x3
    sh      x27, 32(s0)
    sd      x20, 120(s0)
    beq     x11, x27, fuzz_br_33
    addi    x13, x30, 31
    addi    x11, x25, 2
fuzz_br_33:
    addi    x4, x21, 103
    sll     x12, x12, x20
    sraiw   x13, x20, 23
    sh      x1, 104(s0)
    sraiw   x22, x7, 28
    bne     x5, x31, fuzz_br_34
    addi    x12, x30, 28
fuzz_br_34:
    sltu    x14, x16, x19
    addiw   x11, x17, 108
    sll     x19, x19, x7
    slt     x17, x15, x28
    lhu     x21, 48(s0)
    srai    x13, x18, 63
    subw    x6, x30, x9
    srli    x21, x28, 53
    sraw    x20, x30, x1
    sraiw   x16, x28, 14
    subw    x16, x13, x25
    andi    x6, x21, -56
    slli    x28, x11, 44

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
