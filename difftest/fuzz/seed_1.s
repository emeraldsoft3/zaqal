.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 138
    li x3, 583
    li x4, 868
    li x5, 822
    li x6, 783
    li x7, 65
    li x9, 262
    li x10, 121
    li x11, 508
    li x12, 780
    li x13, 461
    li x14, 484
    li x15, 668
    li x16, 389
    li x17, 808
    li x18, 215
    li x19, 97
    li x20, 500
    li x21, 30
    li x22, 915
    li x23, 856
    li x24, 400
    li x25, 444
    li x26, 623
    li x27, 781
    li x28, 786
    li x29, 3
    li x30, 713
    li x31, 457

    # 4. Randomized Instruction Stream (Seed: 1)
    sllw    x21, x5, x1
    srl     x31, x15, x16
    lb      x20, 112(s0)
    srlw    x24, x10, x12
    bge     x29, x20, fuzz_br_0
    addi    x7, x23, 47
fuzz_br_0:
    beq     x26, x13, fuzz_br_1
    addi    x19, x29, 43
    addi    x9, x12, 19
fuzz_br_1:
    sraiw   x30, x19, 2
    slliw   x16, x24, 23
    sltiu   x4, x17, -73
    sd      x18, 200(s0)
    slliw   x23, x7, 14
    bne     x20, x30, fuzz_br_2
    addi    x15, x19, 23
fuzz_br_2:
    bltu    x14, x17, fuzz_br_3
    addi    x24, x20, 39
    addi    x26, x1, 25
fuzz_br_3:
    lwu     x9, 64(s0)
    or      x18, x30, x21
    srliw   x18, x29, 26
    addi    x17, x22, -11
    lbu     x20, 88(s0)
    sd      x4, 128(s0)
    bge     x1, x27, fuzz_br_4
    addi    x10, x11, 8
    addi    x28, x22, 12
fuzz_br_4:
    sra     x7, x7, x19
    bgeu    x11, x23, fuzz_br_5
    addi    x17, x25, 21
    addi    x18, x18, 8
fuzz_br_5:
    slliw   x13, x16, 16
    addw    x22, x16, x10
    subw    x3, x26, x17
    lw      x23, 216(s0)
    sd      x15, 224(s0)
    lb      x3, 160(s0)
    ld      x12, 64(s0)
    sll     x12, x12, x16
    addw    x1, x20, x21
    bltu    x17, x7, fuzz_br_6
    addi    x15, x9, 23
fuzz_br_6:
    sraiw   x21, x9, 6
    bge     x12, x19, fuzz_br_7
    addi    x1, x13, 40
    addi    x30, x15, 19
fuzz_br_7:
    sraw    x30, x13, x28
    addiw   x9, x11, 66
    blt     x31, x29, fuzz_br_8
    addi    x27, x20, 16
    addi    x4, x26, 3
fuzz_br_8:
    subw    x7, x20, x11
    sh      x5, 128(s0)
    addiw   x6, x21, 36
    sll     x15, x30, x29
    and     x22, x21, x4
    sllw    x21, x4, x14
    bltu    x20, x5, fuzz_br_9
    addi    x31, x11, 7
    addi    x28, x3, 19
fuzz_br_9:
    sub     x4, x16, x29
    beq     x9, x10, fuzz_br_10
    addi    x7, x5, 29
    addi    x7, x24, 16
fuzz_br_10:
    slt     x16, x15, x29
    andi    x25, x18, -77
    addi    x3, x1, 23
    sh      x15, 160(s0)
    slli    x22, x17, 32
    srliw   x24, x14, 11
    andi    x9, x10, -87
    beq     x27, x17, fuzz_br_11
    addi    x23, x21, 42
fuzz_br_11:
    addw    x15, x12, x13
    slli    x10, x13, 11
    and     x28, x10, x4
    add     x26, x4, x23
    srli    x18, x18, 12
    srli    x4, x19, 22
    lh      x12, 72(s0)
    srai    x6, x31, 18
    sltu    x27, x13, x28
    sb      x20, 104(s0)
    addw    x11, x27, x24
    bge     x20, x11, fuzz_br_12
    addi    x30, x20, 30
    addi    x1, x15, 22
fuzz_br_12:
    sraiw   x1, x28, 1
    srli    x21, x6, 17
    xori    x15, x21, -40
    sw      x19, 112(s0)
    slliw   x24, x23, 15
    sraiw   x10, x25, 21
    addi    x23, x10, -92
    sw      x12, 184(s0)
    andi    x30, x20, -44
    lbu     x5, 232(s0)
    bltu    x21, x15, fuzz_br_13
    addi    x6, x11, 28
fuzz_br_13:
    and     x18, x24, x25
    lw      x20, 192(s0)
    ld      x28, 16(s0)
    sub     x11, x26, x6
    bltu    x29, x24, fuzz_br_14
    addi    x17, x30, 16
fuzz_br_14:
    bge     x28, x31, fuzz_br_15
    addi    x15, x7, 21
    addi    x17, x6, 40
fuzz_br_15:
    bne     x5, x16, fuzz_br_16
    addi    x5, x24, 19
    addi    x11, x10, 25
fuzz_br_16:
    lwu     x17, 0(s0)
    srl     x23, x22, x29
    sraw    x12, x6, x9
    slti    x29, x24, -42
    addiw   x16, x30, -22
    addiw   x9, x12, -116
    sll     x20, x12, x4
    andi    x16, x19, 37
    srliw   x25, x17, 19
    slti    x28, x26, -71
    sd      x11, 192(s0)
    lb      x22, 96(s0)
    bge     x26, x25, fuzz_br_17
    addi    x25, x7, 29
    addi    x22, x24, 34
fuzz_br_17:
    sltu    x24, x15, x16
    blt     x30, x22, fuzz_br_18
    addi    x18, x26, 16
fuzz_br_18:
    lb      x26, 144(s0)
    lbu     x7, 200(s0)
    sh      x28, 0(s0)
    sh      x18, 152(s0)
    sub     x11, x19, x26
    xor     x14, x4, x1
    srlw    x25, x4, x23
    sw      x10, 152(s0)
    blt     x4, x4, fuzz_br_19
    addi    x17, x19, 36
    addi    x26, x3, 11
fuzz_br_19:
    srai    x14, x22, 50
    sllw    x18, x28, x30
    sw      x30, 112(s0)
    sb      x27, 200(s0)
    srli    x9, x4, 56
    srlw    x22, x11, x19
    srlw    x31, x25, x14
    slliw   x10, x5, 19
    srlw    x15, x13, x5
    beq     x3, x28, fuzz_br_20
    addi    x31, x27, 14
fuzz_br_20:
    lbu     x26, 248(s0)
    bltu    x17, x13, fuzz_br_21
    addi    x5, x22, 45
    addi    x7, x5, 15
fuzz_br_21:
    slliw   x17, x15, 14
    xori    x17, x20, -20
    slli    x13, x18, 27
    beq     x1, x28, fuzz_br_22
    addi    x30, x18, 21
fuzz_br_22:
    bltu    x12, x9, fuzz_br_23
    addi    x7, x31, 49
    addi    x23, x6, 2
fuzz_br_23:
    sraw    x31, x24, x3
    slti    x6, x4, 27
    beq     x20, x3, fuzz_br_24
    addi    x3, x11, 50
fuzz_br_24:
    xor     x9, x1, x23
    srai    x24, x29, 57
    srai    x11, x23, 31
    sraw    x14, x16, x25
    slt     x31, x14, x16
    srliw   x24, x4, 4
    srl     x6, x3, x30
    sub     x3, x23, x29
    addi    x5, x13, -64
    sraiw   x24, x6, 28
    andi    x4, x11, -85
    srliw   x3, x26, 20
    lbu     x5, 128(s0)
    blt     x5, x16, fuzz_br_25
    addi    x19, x20, 14
fuzz_br_25:
    xori    x19, x28, 118
    addiw   x19, x20, 21
    sh      x5, 96(s0)
    addw    x21, x4, x12
    bgeu    x20, x13, fuzz_br_26
    addi    x12, x13, 23
    addi    x11, x13, 48
fuzz_br_26:
    lw      x13, 0(s0)
    blt     x28, x13, fuzz_br_27
    addi    x17, x11, 31
fuzz_br_27:
    slli    x26, x15, 7
    srliw   x21, x30, 15
    sh      x15, 168(s0)
    srli    x20, x19, 3
    addw    x21, x6, x7
    lwu     x24, 24(s0)
    sub     x9, x11, x23
    srl     x30, x4, x23
    bltu    x30, x16, fuzz_br_28
    addi    x21, x14, 32
fuzz_br_28:
    sw      x22, 144(s0)
    sllw    x16, x17, x20
    bne     x28, x18, fuzz_br_29
    addi    x29, x29, 17
fuzz_br_29:
    and     x26, x20, x19
    beq     x15, x22, fuzz_br_30
    addi    x3, x14, 30
    addi    x1, x9, 20
fuzz_br_30:
    lbu     x12, 0(s0)
    sltiu   x27, x20, 16
    srliw   x22, x23, 28
    slliw   x21, x6, 16
    lwu     x3, 216(s0)
    addiw   x12, x24, -82
    beq     x15, x11, fuzz_br_31
    addi    x11, x28, 24
    addi    x23, x26, 31
fuzz_br_31:
    sd      x18, 192(s0)
    slliw   x6, x1, 16
    sllw    x21, x28, x16
    ori     x26, x16, 93
    sraiw   x9, x25, 25
    sw      x6, 40(s0)
    sll     x5, x11, x18
    sw      x29, 48(s0)
    slliw   x22, x3, 27
    and     x26, x20, x29
    lhu     x11, 56(s0)
    sub     x28, x9, x30

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
