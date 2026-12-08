.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 432
    li x3, 529
    li x4, 579
    li x5, 564
    li x6, 572
    li x7, 811
    li x9, 603
    li x10, 273
    li x11, 821
    li x12, 824
    li x13, 991
    li x14, 899
    li x15, 689
    li x16, 781
    li x17, 829
    li x18, 97
    li x19, 584
    li x20, 536
    li x21, 483
    li x22, 163
    li x23, 859
    li x24, 851
    li x25, 80
    li x26, 587
    li x27, 684
    li x28, 647
    li x29, 347
    li x30, 64
    li x31, 45

    # 4. Randomized Instruction Stream (Seed: 92)
    bgeu    x31, x23, fuzz_br_0
    addi    x30, x21, 11
fuzz_br_0:
    lb      x26, 80(s0)
    lhu     x30, 80(s0)
    bge     x4, x16, fuzz_br_1
    addi    x16, x3, 18
    addi    x7, x25, 12
fuzz_br_1:
    sraw    x10, x30, x6
    sra     x15, x23, x12
    sltu    x31, x29, x19
    srliw   x6, x22, 20
    lhu     x29, 40(s0)
    subw    x12, x13, x27
    slliw   x29, x9, 20
    slt     x6, x24, x22
    addiw   x24, x5, -34
    bltu    x13, x23, fuzz_br_2
    addi    x1, x25, 34
fuzz_br_2:
    slliw   x28, x20, 14
    slliw   x20, x12, 13
    bge     x25, x22, fuzz_br_3
    addi    x28, x20, 12
    addi    x21, x17, 5
fuzz_br_3:
    sw      x27, 168(s0)
    addiw   x3, x28, 28
    subw    x30, x25, x28
    sb      x22, 64(s0)
    sllw    x16, x26, x25
    addiw   x15, x12, -109
    sltiu   x16, x22, -124
    srai    x20, x23, 40
    srai    x28, x13, 42
    srlw    x9, x22, x30
    sraiw   x17, x9, 29
    sub     x23, x11, x30
    sraiw   x24, x13, 16
    bne     x18, x14, fuzz_br_4
    addi    x16, x22, 7
fuzz_br_4:
    add     x28, x11, x3
    beq     x28, x22, fuzz_br_5
    addi    x10, x10, 4
fuzz_br_5:
    bge     x29, x4, fuzz_br_6
    addi    x14, x14, 13
fuzz_br_6:
    addiw   x22, x30, -35
    blt     x21, x3, fuzz_br_7
    addi    x26, x26, 3
fuzz_br_7:
    addi    x15, x21, -85
    sll     x6, x19, x18
    addiw   x23, x1, 44
    lhu     x20, 200(s0)
    xor     x24, x15, x17
    srlw    x23, x7, x29
    srliw   x1, x21, 10
    slliw   x19, x30, 13
    blt     x20, x1, fuzz_br_8
    addi    x12, x26, 27
    addi    x7, x15, 26
fuzz_br_8:
    sh      x9, 200(s0)
    srli    x20, x25, 46
    subw    x12, x11, x20
    bgeu    x5, x21, fuzz_br_9
    addi    x18, x9, 14
    addi    x31, x20, 22
fuzz_br_9:
    bltu    x7, x14, fuzz_br_10
    addi    x17, x19, 15
    addi    x17, x25, 33
fuzz_br_10:
    xori    x24, x29, 106
    sub     x16, x22, x23
    sraiw   x1, x24, 15
    sraiw   x7, x12, 19
    srliw   x24, x29, 22
    sraiw   x21, x19, 19
    sra     x18, x24, x1
    sw      x18, 168(s0)
    sraiw   x27, x1, 2
    blt     x13, x14, fuzz_br_11
    addi    x6, x25, 25
    addi    x28, x6, 15
fuzz_br_11:
    lb      x25, 120(s0)
    bne     x19, x10, fuzz_br_12
    addi    x9, x30, 21
fuzz_br_12:
    sraw    x9, x26, x7
    sraiw   x17, x10, 31
    bgeu    x7, x31, fuzz_br_13
    addi    x27, x13, 31
    addi    x9, x9, 23
fuzz_br_13:
    sraw    x10, x24, x27
    sltu    x21, x15, x5
    beq     x19, x12, fuzz_br_14
    addi    x4, x15, 19
    addi    x16, x13, 49
fuzz_br_14:
    srl     x11, x18, x16
    subw    x18, x6, x19
    subw    x17, x28, x11
    slli    x25, x30, 33
    andi    x30, x20, 38
    sw      x26, 120(s0)
    slt     x1, x17, x12
    xor     x11, x20, x31
    slliw   x21, x25, 18
    addw    x29, x20, x20
    bgeu    x16, x6, fuzz_br_15
    addi    x30, x31, 17
fuzz_br_15:
    sll     x30, x27, x16
    srliw   x25, x29, 26
    bne     x17, x23, fuzz_br_16
    addi    x28, x31, 4
fuzz_br_16:
    sb      x19, 208(s0)
    sb      x23, 136(s0)
    srlw    x12, x18, x9
    subw    x9, x1, x9
    slliw   x16, x14, 26
    sra     x27, x22, x30
    lh      x27, 192(s0)
    sllw    x15, x9, x3
    sub     x12, x5, x1
    srai    x9, x19, 47
    srliw   x23, x7, 24
    lh      x1, 176(s0)
    lb      x15, 88(s0)
    sw      x1, 176(s0)
    bge     x21, x30, fuzz_br_17
    addi    x28, x21, 46
fuzz_br_17:
    sraw    x10, x20, x3
    bne     x9, x3, fuzz_br_18
    addi    x9, x28, 24
    addi    x5, x9, 22
fuzz_br_18:
    bge     x4, x10, fuzz_br_19
    addi    x24, x23, 43
    addi    x22, x11, 45
fuzz_br_19:
    sw      x1, 160(s0)
    sd      x1, 152(s0)
    sra     x6, x3, x7
    addiw   x31, x19, -44
    bltu    x10, x1, fuzz_br_20
    addi    x30, x25, 5
    addi    x19, x10, 13
fuzz_br_20:
    sllw    x27, x14, x16
    addi    x17, x21, -36
    srai    x20, x22, 25
    blt     x15, x21, fuzz_br_21
    addi    x30, x27, 35
fuzz_br_21:
    srli    x14, x3, 29
    sraw    x19, x20, x10
    addw    x17, x29, x22
    slti    x22, x3, 42
    srai    x26, x30, 41
    sraiw   x29, x30, 29
    bgeu    x4, x18, fuzz_br_22
    addi    x27, x1, 30
    addi    x10, x9, 9
fuzz_br_22:
    slliw   x4, x14, 18
    sra     x10, x16, x13
    lh      x30, 104(s0)
    beq     x7, x12, fuzz_br_23
    addi    x21, x22, 32
fuzz_br_23:
    slt     x18, x13, x1
    srliw   x30, x5, 4
    addi    x28, x3, 30
    srl     x27, x3, x31
    bne     x10, x16, fuzz_br_24
    addi    x23, x30, 30
fuzz_br_24:
    sub     x1, x23, x23
    addiw   x29, x28, 37
    and     x25, x17, x11
    xori    x24, x19, -101
    sllw    x17, x24, x18
    sub     x25, x22, x21
    slt     x9, x16, x9
    sllw    x1, x16, x1
    bne     x11, x11, fuzz_br_25
    addi    x16, x31, 21
fuzz_br_25:
    bne     x9, x16, fuzz_br_26
    addi    x10, x27, 49
fuzz_br_26:
    beq     x3, x15, fuzz_br_27
    addi    x20, x15, 13
    addi    x22, x16, 33
fuzz_br_27:
    slti    x30, x3, 63
    ld      x26, 152(s0)
    add     x29, x19, x31
    blt     x30, x15, fuzz_br_28
    addi    x22, x24, 27
fuzz_br_28:
    addw    x22, x26, x14
    sh      x31, 8(s0)
    srl     x12, x14, x6
    ld      x5, 112(s0)
    sllw    x1, x13, x9
    lwu     x26, 104(s0)
    beq     x4, x20, fuzz_br_29
    addi    x1, x21, 12
fuzz_br_29:
    bltu    x11, x23, fuzz_br_30
    addi    x25, x23, 8
    addi    x26, x1, 13
fuzz_br_30:
    sraiw   x5, x29, 3
    ld      x10, 200(s0)
    or      x15, x26, x12
    sw      x26, 128(s0)
    add     x17, x21, x7
    sraiw   x9, x20, 31
    sraiw   x4, x22, 17
    slliw   x7, x30, 28
    xori    x22, x26, -44
    sh      x29, 112(s0)
    srliw   x29, x6, 29
    subw    x10, x14, x4
    xor     x1, x6, x19
    srliw   x31, x13, 31
    lwu     x23, 168(s0)
    addw    x31, x18, x24
    bltu    x27, x21, fuzz_br_31
    addi    x29, x11, 15
fuzz_br_31:
    bltu    x23, x27, fuzz_br_32
    addi    x22, x3, 22
    addi    x4, x26, 31
fuzz_br_32:
    sllw    x1, x29, x24
    addi    x28, x20, 32
    sraiw   x18, x26, 26
    srai    x3, x19, 54
    andi    x4, x7, -75
    slt     x20, x17, x3
    slliw   x14, x12, 29
    add     x6, x24, x22
    andi    x29, x18, -97
    addw    x17, x19, x25
    lw      x5, 0(s0)
    andi    x18, x6, -10
    sraiw   x17, x3, 21
    sllw    x14, x14, x22
    sb      x1, 232(s0)
    sra     x24, x16, x5
    add     x20, x4, x20
    blt     x24, x29, fuzz_br_33
    addi    x26, x28, 39
fuzz_br_33:
    srliw   x3, x7, 3

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
