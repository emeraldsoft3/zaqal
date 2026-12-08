.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 507
    li x3, 187
    li x4, 571
    li x5, 222
    li x6, 830
    li x7, 929
    li x9, 329
    li x10, 301
    li x11, 329
    li x12, 824
    li x13, 710
    li x14, 29
    li x15, 498
    li x16, 367
    li x17, 368
    li x18, 67
    li x19, 416
    li x20, 473
    li x21, 338
    li x22, 998
    li x23, 172
    li x24, 343
    li x25, 647
    li x26, 7
    li x27, 916
    li x28, 515
    li x29, 706
    li x30, 94
    li x31, 651

    # 4. Randomized Instruction Stream (Seed: 61)
    sll     x16, x28, x6
    lhu     x30, 144(s0)
    srli    x22, x14, 33
    addw    x6, x7, x20
    sub     x20, x15, x30
    sub     x16, x7, x17
    sub     x15, x9, x22
    slti    x3, x29, 9
    addiw   x9, x6, 73
    xori    x23, x18, -113
    blt     x26, x9, fuzz_br_0
    addi    x29, x31, 11
    addi    x29, x27, 33
fuzz_br_0:
    addiw   x4, x30, -21
    bne     x5, x22, fuzz_br_1
    addi    x26, x15, 16
fuzz_br_1:
    lwu     x17, 128(s0)
    slliw   x4, x11, 11
    srliw   x17, x6, 9
    sll     x30, x22, x6
    addw    x7, x18, x16
    sraw    x16, x17, x15
    lbu     x6, 32(s0)
    bgeu    x13, x27, fuzz_br_2
    addi    x9, x19, 9
    addi    x24, x23, 37
fuzz_br_2:
    sb      x31, 24(s0)
    bgeu    x20, x11, fuzz_br_3
    addi    x25, x12, 9
    addi    x20, x29, 18
fuzz_br_3:
    lh      x7, 64(s0)
    sb      x27, 88(s0)
    sllw    x18, x25, x26
    lwu     x14, 48(s0)
    srliw   x19, x18, 13
    addiw   x6, x12, 110
    sraw    x23, x27, x3
    slt     x20, x20, x1
    ori     x6, x17, -41
    slti    x9, x22, 37
    lh      x7, 0(s0)
    slti    x21, x13, -22
    addw    x3, x22, x13
    sraw    x5, x14, x21
    srai    x9, x22, 62
    or      x17, x13, x7
    bge     x4, x12, fuzz_br_4
    addi    x4, x28, 14
fuzz_br_4:
    or      x4, x29, x1
    lb      x5, 112(s0)
    bltu    x27, x20, fuzz_br_5
    addi    x1, x29, 2
fuzz_br_5:
    subw    x29, x6, x25
    bge     x29, x19, fuzz_br_6
    addi    x12, x1, 9
fuzz_br_6:
    srai    x22, x3, 26
    srl     x19, x23, x22
    addw    x1, x5, x1
    subw    x31, x14, x13
    lhu     x31, 128(s0)
    subw    x25, x4, x29
    bge     x26, x10, fuzz_br_7
    addi    x11, x31, 7
fuzz_br_7:
    and     x6, x22, x11
    slti    x18, x30, -95
    bgeu    x13, x5, fuzz_br_8
    addi    x11, x22, 23
    addi    x30, x7, 41
fuzz_br_8:
    addi    x29, x27, 44
    andi    x9, x11, -8
    sraw    x9, x5, x18
    bltu    x26, x11, fuzz_br_9
    addi    x25, x5, 25
fuzz_br_9:
    beq     x21, x31, fuzz_br_10
    addi    x27, x12, 22
    addi    x5, x21, 5
fuzz_br_10:
    sraiw   x28, x22, 16
    subw    x26, x24, x4
    srlw    x15, x18, x22
    sraiw   x10, x10, 5
    sb      x20, 56(s0)
    bge     x21, x7, fuzz_br_11
    addi    x1, x1, 28
fuzz_br_11:
    lw      x4, 8(s0)
    beq     x9, x31, fuzz_br_12
    addi    x22, x6, 28
fuzz_br_12:
    srl     x12, x9, x16
    srli    x22, x31, 39
    sra     x9, x17, x20
    slliw   x25, x16, 6
    blt     x22, x24, fuzz_br_13
    addi    x5, x3, 47
fuzz_br_13:
    bne     x5, x1, fuzz_br_14
    addi    x27, x16, 9
    addi    x1, x23, 28
fuzz_br_14:
    srai    x13, x17, 7
    srl     x15, x19, x22
    xori    x27, x15, 99
    subw    x28, x6, x9
    lb      x10, 80(s0)
    sltiu   x7, x15, -88
    lb      x28, 248(s0)
    slliw   x22, x31, 13
    srliw   x7, x16, 4
    sllw    x26, x26, x15
    srl     x15, x26, x12
    bltu    x21, x4, fuzz_br_15
    addi    x11, x22, 35
    addi    x27, x13, 15
fuzz_br_15:
    lb      x21, 88(s0)
    sd      x12, 48(s0)
    srlw    x12, x16, x1
    addi    x30, x15, -45
    sw      x29, 136(s0)
    and     x9, x31, x25
    subw    x26, x31, x28
    sb      x29, 232(s0)
    srl     x24, x4, x10
    addw    x3, x11, x10
    bge     x31, x10, fuzz_br_16
    addi    x31, x7, 48
    addi    x9, x16, 23
fuzz_br_16:
    bge     x24, x13, fuzz_br_17
    addi    x30, x12, 7
fuzz_br_17:
    xori    x10, x24, -110
    srliw   x3, x19, 6
    slliw   x12, x4, 11
    sub     x28, x16, x31
    bge     x28, x9, fuzz_br_18
    addi    x16, x27, 27
    addi    x27, x21, 32
fuzz_br_18:
    lw      x10, 56(s0)
    srlw    x28, x13, x19
    subw    x6, x10, x3
    bne     x11, x15, fuzz_br_19
    addi    x1, x31, 21
fuzz_br_19:
    beq     x15, x7, fuzz_br_20
    addi    x30, x15, 43
fuzz_br_20:
    blt     x18, x20, fuzz_br_21
    addi    x16, x18, 46
fuzz_br_21:
    sw      x29, 112(s0)
    blt     x14, x20, fuzz_br_22
    addi    x10, x23, 37
    addi    x17, x12, 31
fuzz_br_22:
    add     x28, x25, x10
    sltu    x11, x5, x11
    bltu    x17, x25, fuzz_br_23
    addi    x18, x9, 28
    addi    x15, x7, 18
fuzz_br_23:
    beq     x29, x10, fuzz_br_24
    addi    x14, x21, 38
    addi    x4, x9, 10
fuzz_br_24:
    sub     x12, x6, x25
    sraiw   x27, x25, 31
    bltu    x10, x15, fuzz_br_25
    addi    x23, x27, 12
    addi    x22, x14, 21
fuzz_br_25:
    beq     x20, x30, fuzz_br_26
    addi    x5, x31, 4
fuzz_br_26:
    sllw    x10, x16, x28
    bge     x1, x22, fuzz_br_27
    addi    x3, x17, 31
fuzz_br_27:
    andi    x20, x22, 103
    srl     x23, x6, x15
    xor     x26, x4, x18
    sw      x5, 40(s0)
    slli    x18, x14, 14
    beq     x23, x4, fuzz_br_28
    addi    x11, x21, 20
fuzz_br_28:
    sltu    x18, x23, x18
    sraiw   x12, x5, 0
    slti    x27, x15, -91
    srliw   x18, x13, 14
    sw      x9, 80(s0)
    sub     x9, x18, x10
    lwu     x30, 40(s0)
    sra     x1, x25, x9
    or      x22, x4, x27
    bltu    x30, x13, fuzz_br_29
    addi    x25, x31, 13
fuzz_br_29:
    bne     x20, x29, fuzz_br_30
    addi    x4, x31, 38
    addi    x7, x22, 37
fuzz_br_30:
    sw      x15, 232(s0)
    sllw    x4, x7, x1
    srli    x15, x31, 41
    srl     x20, x11, x23
    sraw    x18, x26, x30
    lw      x17, 160(s0)
    add     x21, x23, x5
    bne     x18, x12, fuzz_br_31
    addi    x4, x11, 32
fuzz_br_31:
    slliw   x11, x31, 0
    bgeu    x30, x21, fuzz_br_32
    addi    x12, x23, 21
fuzz_br_32:
    bltu    x31, x10, fuzz_br_33
    addi    x27, x9, 41
fuzz_br_33:
    srli    x20, x31, 19
    slti    x21, x23, 74
    srliw   x31, x29, 30
    slti    x19, x10, 57
    and     x15, x17, x21
    blt     x29, x26, fuzz_br_34
    addi    x31, x16, 41
fuzz_br_34:
    ori     x4, x14, -7
    srliw   x17, x13, 10
    sltu    x20, x17, x30
    bge     x22, x28, fuzz_br_35
    addi    x25, x20, 3
fuzz_br_35:
    slt     x9, x24, x12
    bne     x29, x26, fuzz_br_36
    addi    x3, x23, 33
    addi    x20, x17, 30
fuzz_br_36:
    lwu     x9, 64(s0)
    sd      x23, 152(s0)
    addiw   x24, x23, -53
    sra     x20, x14, x27
    srli    x21, x22, 19
    andi    x7, x22, 39
    sub     x20, x6, x10
    ld      x3, 24(s0)
    sltiu   x31, x6, -31
    andi    x24, x15, 42
    subw    x7, x27, x6
    sll     x27, x1, x29
    slt     x4, x6, x23
    sd      x30, 112(s0)
    slliw   x12, x13, 0
    lb      x19, 144(s0)
    bltu    x5, x20, fuzz_br_37
    addi    x20, x29, 26
    addi    x12, x20, 20
fuzz_br_37:
    srai    x6, x24, 13
    and     x23, x11, x20
    lb      x28, 0(s0)
    addw    x21, x4, x9
    srliw   x1, x21, 14
    srl     x29, x23, x9

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
