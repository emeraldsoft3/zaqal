.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 464
    li x3, 887
    li x4, 574
    li x5, 878
    li x6, 947
    li x7, 800
    li x9, 477
    li x10, 463
    li x11, 521
    li x12, 876
    li x13, 602
    li x14, 195
    li x15, 190
    li x16, 824
    li x17, 525
    li x18, 488
    li x19, 645
    li x20, 629
    li x21, 813
    li x22, 191
    li x23, 97
    li x24, 458
    li x25, 311
    li x26, 146
    li x27, 93
    li x28, 552
    li x29, 830
    li x30, 912
    li x31, 711

    # 4. Randomized Instruction Stream (Seed: 11)
    lhu     x26, 200(s0)
    lbu     x19, 80(s0)
    srl     x9, x31, x22
    slliw   x13, x17, 14
    sd      x17, 248(s0)
    lbu     x4, 208(s0)
    lwu     x12, 160(s0)
    sra     x15, x5, x15
    add     x30, x24, x9
    and     x18, x15, x16
    sllw    x27, x24, x13
    slli    x1, x16, 17
    xor     x1, x3, x28
    subw    x17, x19, x26
    ld      x15, 208(s0)
    sraw    x1, x11, x12
    beq     x9, x7, fuzz_br_0
    addi    x30, x22, 42
    addi    x21, x5, 3
fuzz_br_0:
    bne     x17, x11, fuzz_br_1
    addi    x27, x22, 22
fuzz_br_1:
    bge     x4, x4, fuzz_br_2
    addi    x9, x21, 41
fuzz_br_2:
    slti    x14, x22, -63
    bge     x29, x21, fuzz_br_3
    addi    x30, x15, 12
fuzz_br_3:
    lbu     x22, 152(s0)
    sraw    x7, x26, x9
    lwu     x4, 192(s0)
    slt     x5, x3, x11
    sraiw   x11, x16, 18
    xor     x6, x10, x20
    sw      x26, 32(s0)
    srai    x16, x17, 7
    srli    x14, x19, 11
    slliw   x13, x24, 2
    bge     x14, x25, fuzz_br_4
    addi    x3, x1, 39
    addi    x23, x4, 31
fuzz_br_4:
    slli    x13, x6, 9
    srli    x26, x3, 43
    sraiw   x31, x4, 1
    bltu    x1, x22, fuzz_br_5
    addi    x15, x21, 1
    addi    x22, x4, 6
fuzz_br_5:
    and     x11, x31, x26
    addiw   x17, x17, -113
    srl     x18, x1, x25
    addiw   x11, x31, 60
    sllw    x19, x7, x24
    bge     x31, x10, fuzz_br_6
    addi    x15, x24, 17
    addi    x9, x23, 28
fuzz_br_6:
    bne     x31, x9, fuzz_br_7
    addi    x10, x21, 21
    addi    x9, x6, 9
fuzz_br_7:
    sra     x25, x4, x29
    slliw   x18, x11, 26
    sraiw   x24, x13, 20
    sltu    x11, x30, x3
    lh      x23, 136(s0)
    lb      x17, 8(s0)
    srli    x10, x27, 6
    beq     x17, x5, fuzz_br_8
    addi    x4, x24, 13
    addi    x9, x29, 31
fuzz_br_8:
    slt     x27, x18, x25
    sllw    x11, x27, x20
    sw      x4, 80(s0)
    sraiw   x6, x17, 12
    sh      x17, 0(s0)
    addw    x5, x26, x9
    srliw   x4, x12, 16
    beq     x14, x19, fuzz_br_9
    addi    x3, x17, 22
fuzz_br_9:
    srai    x18, x1, 8
    or      x7, x20, x24
    sb      x31, 64(s0)
    xor     x27, x10, x19
    sraw    x19, x19, x11
    slliw   x30, x30, 19
    bltu    x19, x11, fuzz_br_10
    addi    x9, x16, 35
    addi    x5, x19, 1
fuzz_br_10:
    ld      x19, 8(s0)
    bltu    x28, x21, fuzz_br_11
    addi    x18, x4, 45
fuzz_br_11:
    sraiw   x16, x28, 17
    sraiw   x6, x13, 30
    sltu    x9, x16, x1
    bne     x25, x27, fuzz_br_12
    addi    x3, x9, 10
fuzz_br_12:
    andi    x13, x26, -3
    sd      x30, 48(s0)
    sltiu   x25, x9, 95
    slliw   x29, x19, 13
    bltu    x23, x9, fuzz_br_13
    addi    x30, x20, 40
fuzz_br_13:
    sllw    x10, x26, x31
    srai    x31, x9, 24
    bne     x31, x10, fuzz_br_14
    addi    x26, x4, 17
fuzz_br_14:
    slliw   x29, x16, 12
    sltu    x5, x9, x24
    sltiu   x5, x25, 47
    srlw    x28, x4, x5
    slliw   x6, x9, 7
    addw    x12, x24, x21
    addiw   x4, x27, 39
    sraiw   x19, x14, 13
    ld      x30, 0(s0)
    srliw   x17, x14, 25
    bltu    x7, x5, fuzz_br_15
    addi    x13, x31, 6
fuzz_br_15:
    bgeu    x31, x30, fuzz_br_16
    addi    x21, x22, 13
    addi    x19, x21, 22
fuzz_br_16:
    blt     x11, x5, fuzz_br_17
    addi    x29, x15, 9
fuzz_br_17:
    bltu    x25, x14, fuzz_br_18
    addi    x27, x7, 26
    addi    x9, x26, 12
fuzz_br_18:
    slli    x12, x18, 1
    bgeu    x31, x22, fuzz_br_19
    addi    x10, x11, 43
fuzz_br_19:
    sraw    x24, x15, x7
    slliw   x19, x18, 7
    sd      x26, 8(s0)
    addiw   x15, x19, -28
    sh      x11, 0(s0)
    bltu    x20, x19, fuzz_br_20
    addi    x19, x21, 7
    addi    x23, x17, 42
fuzz_br_20:
    and     x15, x7, x18
    bge     x20, x22, fuzz_br_21
    addi    x16, x18, 27
fuzz_br_21:
    srliw   x22, x12, 18
    ori     x20, x12, -115
    subw    x21, x3, x16
    sh      x26, 192(s0)
    srai    x4, x28, 54
    lw      x3, 128(s0)
    slliw   x6, x29, 7
    slliw   x17, x5, 3
    srlw    x5, x14, x6
    lhu     x21, 232(s0)
    lwu     x29, 184(s0)
    blt     x26, x6, fuzz_br_22
    addi    x18, x5, 33
fuzz_br_22:
    bltu    x22, x30, fuzz_br_23
    addi    x11, x11, 40
    addi    x24, x26, 37
fuzz_br_23:
    lbu     x10, 96(s0)
    subw    x19, x23, x31
    sh      x16, 24(s0)
    slt     x5, x10, x11
    slt     x24, x7, x10
    sh      x9, 184(s0)
    addiw   x26, x6, -67
    sllw    x17, x16, x15
    blt     x6, x23, fuzz_br_24
    addi    x12, x20, 49
    addi    x26, x29, 12
fuzz_br_24:
    slti    x21, x5, 37
    sltu    x16, x21, x18
    bge     x12, x29, fuzz_br_25
    addi    x4, x12, 14
fuzz_br_25:
    bltu    x4, x25, fuzz_br_26
    addi    x18, x26, 49
    addi    x25, x13, 19
fuzz_br_26:
    bne     x14, x24, fuzz_br_27
    addi    x14, x5, 21
    addi    x25, x17, 37
fuzz_br_27:
    ori     x17, x19, 106
    slliw   x26, x31, 5
    xori    x1, x14, 70
    lwu     x6, 184(s0)
    bltu    x7, x7, fuzz_br_28
    addi    x27, x17, 19
fuzz_br_28:
    bne     x19, x3, fuzz_br_29
    addi    x21, x12, 2
fuzz_br_29:
    sh      x28, 216(s0)
    slli    x4, x11, 40
    srlw    x5, x26, x10
    lwu     x13, 248(s0)
    sh      x24, 200(s0)
    addiw   x20, x28, -105
    xori    x30, x1, -83
    bltu    x23, x1, fuzz_br_30
    addi    x25, x1, 8
    addi    x16, x16, 10
fuzz_br_30:
    subw    x23, x15, x13
    srliw   x19, x12, 3
    sll     x12, x23, x27
    beq     x27, x17, fuzz_br_31
    addi    x21, x18, 3
fuzz_br_31:
    subw    x7, x14, x21
    slliw   x22, x19, 28
    ori     x15, x7, 117
    bge     x31, x15, fuzz_br_32
    addi    x24, x20, 50
    addi    x4, x18, 15
fuzz_br_32:
    srlw    x6, x28, x19
    ld      x24, 136(s0)
    beq     x30, x18, fuzz_br_33
    addi    x17, x28, 16
    addi    x25, x16, 39
fuzz_br_33:
    bge     x7, x27, fuzz_br_34
    addi    x6, x11, 34
    addi    x6, x23, 48
fuzz_br_34:
    blt     x19, x20, fuzz_br_35
    addi    x6, x21, 50
fuzz_br_35:
    subw    x29, x30, x29
    sltiu   x11, x22, -79
    bgeu    x17, x4, fuzz_br_36
    addi    x1, x28, 13
    addi    x16, x9, 44
fuzz_br_36:
    sraiw   x9, x3, 31
    xori    x13, x12, -90
    addiw   x24, x25, 56
    srlw    x5, x24, x24
    add     x23, x17, x30
    addiw   x10, x12, 106
    lw      x12, 104(s0)
    lbu     x15, 152(s0)
    srl     x11, x9, x15
    sh      x21, 168(s0)
    xori    x17, x29, -81
    sll     x6, x24, x7
    sltu    x29, x17, x25
    addw    x3, x7, x16
    and     x13, x29, x19
    srlw    x27, x6, x18
    sraiw   x22, x1, 20
    bne     x24, x22, fuzz_br_37
    addi    x11, x13, 13
fuzz_br_37:
    sraiw   x5, x20, 13
    srli    x29, x5, 32

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
