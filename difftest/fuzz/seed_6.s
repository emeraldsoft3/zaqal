.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 813
    li x3, 588
    li x4, 842
    li x5, 83
    li x6, 497
    li x7, 781
    li x9, 268
    li x10, 38
    li x11, 1
    li x12, 150
    li x13, 679
    li x14, 601
    li x15, 482
    li x16, 989
    li x17, 778
    li x18, 753
    li x19, 383
    li x20, 328
    li x21, 789
    li x22, 23
    li x23, 280
    li x24, 501
    li x25, 822
    li x26, 203
    li x27, 748
    li x28, 894
    li x29, 424
    li x30, 933
    li x31, 552

    # 4. Randomized Instruction Stream (Seed: 6)
    slt     x9, x21, x25
    blt     x24, x28, fuzz_br_0
    addi    x30, x16, 22
fuzz_br_0:
    blt     x28, x16, fuzz_br_1
    addi    x17, x25, 7
    addi    x27, x9, 45
fuzz_br_1:
    sd      x21, 144(s0)
    bgeu    x14, x18, fuzz_br_2
    addi    x19, x21, 42
fuzz_br_2:
    bltu    x1, x23, fuzz_br_3
    addi    x10, x22, 28
    addi    x12, x14, 38
fuzz_br_3:
    sllw    x5, x22, x12
    sw      x22, 192(s0)
    sll     x9, x27, x1
    sb      x12, 152(s0)
    sraiw   x3, x7, 25
    addiw   x10, x28, 100
    sraiw   x28, x4, 30
    srliw   x4, x9, 28
    sraw    x1, x1, x5
    sltiu   x9, x11, 103
    xori    x16, x31, 120
    sraiw   x24, x18, 9
    sb      x13, 248(s0)
    sraw    x22, x15, x11
    slliw   x18, x26, 18
    addiw   x3, x7, -71
    sb      x30, 184(s0)
    sraw    x6, x11, x1
    slliw   x4, x18, 6
    subw    x24, x23, x22
    sub     x23, x24, x25
    addiw   x17, x26, -113
    ld      x7, 64(s0)
    lhu     x17, 128(s0)
    sll     x28, x23, x29
    bge     x18, x27, fuzz_br_4
    addi    x17, x20, 18
    addi    x18, x25, 38
fuzz_br_4:
    andi    x14, x12, -111
    slti    x11, x11, 92
    slli    x3, x25, 31
    bgeu    x10, x20, fuzz_br_5
    addi    x26, x7, 22
fuzz_br_5:
    srl     x26, x27, x25
    sub     x7, x26, x15
    addiw   x26, x18, -63
    sll     x7, x19, x7
    srlw    x19, x21, x28
    subw    x25, x21, x16
    lwu     x21, 160(s0)
    srliw   x9, x27, 24
    slt     x15, x30, x20
    bne     x25, x10, fuzz_br_6
    addi    x11, x24, 12
    addi    x6, x7, 45
fuzz_br_6:
    sd      x3, 192(s0)
    slt     x5, x23, x5
    sw      x28, 16(s0)
    slli    x4, x18, 7
    slliw   x5, x5, 3
    lhu     x26, 8(s0)
    srai    x11, x17, 25
    bgeu    x27, x20, fuzz_br_7
    addi    x11, x21, 1
fuzz_br_7:
    slli    x27, x19, 4
    add     x10, x27, x14
    blt     x16, x24, fuzz_br_8
    addi    x14, x6, 2
fuzz_br_8:
    xor     x18, x1, x29
    srli    x10, x6, 53
    sraw    x24, x15, x16
    slliw   x11, x11, 19
    bne     x27, x17, fuzz_br_9
    addi    x28, x7, 37
fuzz_br_9:
    sub     x19, x7, x6
    sraiw   x18, x30, 13
    bge     x6, x27, fuzz_br_10
    addi    x30, x30, 1
    addi    x13, x16, 17
fuzz_br_10:
    andi    x14, x21, -14
    xori    x7, x4, -10
    beq     x9, x15, fuzz_br_11
    addi    x6, x27, 10
    addi    x19, x3, 34
fuzz_br_11:
    srliw   x14, x31, 24
    bgeu    x24, x28, fuzz_br_12
    addi    x11, x6, 3
fuzz_br_12:
    sraw    x29, x19, x5
    sd      x9, 40(s0)
    subw    x26, x29, x7
    bne     x23, x6, fuzz_br_13
    addi    x26, x17, 40
    addi    x5, x26, 40
fuzz_br_13:
    subw    x21, x14, x13
    sd      x3, 32(s0)
    beq     x18, x23, fuzz_br_14
    addi    x13, x3, 1
    addi    x11, x31, 47
fuzz_br_14:
    andi    x5, x26, -56
    bne     x14, x24, fuzz_br_15
    addi    x26, x15, 2
    addi    x20, x31, 10
fuzz_br_15:
    slliw   x14, x1, 30
    slliw   x5, x15, 10
    andi    x28, x20, 22
    addi    x17, x20, -1
    lbu     x18, 0(s0)
    addi    x7, x30, 36
    subw    x21, x12, x6
    andi    x26, x12, -17
    ld      x29, 80(s0)
    blt     x21, x7, fuzz_br_16
    addi    x7, x18, 41
    addi    x10, x18, 25
fuzz_br_16:
    bltu    x14, x5, fuzz_br_17
    addi    x16, x3, 38
fuzz_br_17:
    bne     x22, x17, fuzz_br_18
    addi    x10, x23, 4
    addi    x18, x24, 42
fuzz_br_18:
    andi    x19, x11, 25
    sb      x31, 184(s0)
    sh      x29, 136(s0)
    sd      x3, 24(s0)
    sra     x7, x24, x14
    andi    x25, x12, 70
    sra     x26, x5, x28
    srai    x31, x12, 1
    bltu    x20, x30, fuzz_br_19
    addi    x6, x10, 19
    addi    x23, x23, 48
fuzz_br_19:
    beq     x11, x28, fuzz_br_20
    addi    x20, x5, 2
fuzz_br_20:
    srliw   x9, x4, 11
    bne     x5, x30, fuzz_br_21
    addi    x28, x9, 39
fuzz_br_21:
    sraiw   x31, x25, 31
    slliw   x9, x28, 7
    sraw    x15, x10, x14
    srai    x21, x29, 28
    sd      x23, 208(s0)
    slti    x14, x28, 1
    bge     x15, x12, fuzz_br_22
    addi    x19, x25, 38
    addi    x14, x21, 4
fuzz_br_22:
    sraw    x12, x12, x24
    sltu    x17, x31, x7
    srliw   x24, x17, 4
    addiw   x1, x30, -95
    slt     x23, x1, x19
    slti    x7, x7, -92
    srl     x1, x14, x22
    lwu     x19, 128(s0)
    blt     x29, x28, fuzz_br_23
    addi    x14, x25, 1
    addi    x22, x14, 27
fuzz_br_23:
    srliw   x30, x28, 2
    addw    x1, x27, x29
    xor     x20, x16, x13
    bge     x9, x9, fuzz_br_24
    addi    x6, x5, 14
    addi    x3, x10, 18
fuzz_br_24:
    srli    x18, x14, 47
    lhu     x29, 136(s0)
    beq     x19, x9, fuzz_br_25
    addi    x15, x19, 3
fuzz_br_25:
    lbu     x23, 8(s0)
    sltu    x5, x24, x24
    lwu     x18, 48(s0)
    bgeu    x7, x17, fuzz_br_26
    addi    x27, x30, 50
fuzz_br_26:
    bne     x13, x9, fuzz_br_27
    addi    x6, x22, 1
    addi    x1, x12, 7
fuzz_br_27:
    srlw    x24, x9, x20
    slliw   x4, x16, 8
    lbu     x12, 96(s0)
    sraiw   x24, x3, 13
    sllw    x26, x16, x27
    andi    x14, x26, 79
    slliw   x29, x12, 16
    lhu     x20, 232(s0)
    sra     x10, x20, x17
    ld      x30, 104(s0)
    beq     x18, x15, fuzz_br_28
    addi    x14, x13, 9
fuzz_br_28:
    bltu    x1, x21, fuzz_br_29
    addi    x28, x27, 9
    addi    x11, x23, 21
fuzz_br_29:
    addi    x5, x21, -4
    srlw    x9, x4, x31
    srai    x28, x13, 52
    slt     x3, x7, x30
    bne     x19, x10, fuzz_br_30
    addi    x7, x11, 12
    addi    x22, x14, 23
fuzz_br_30:
    subw    x7, x4, x21
    sd      x29, 224(s0)
    xori    x14, x17, 13
    sraw    x16, x21, x16
    slliw   x15, x28, 3
    beq     x30, x31, fuzz_br_31
    addi    x24, x19, 26
    addi    x5, x22, 33
fuzz_br_31:
    addw    x5, x25, x5
    bne     x18, x24, fuzz_br_32
    addi    x28, x20, 1
fuzz_br_32:
    addw    x29, x3, x15
    addiw   x25, x27, -26
    or      x1, x18, x10
    bge     x15, x16, fuzz_br_33
    addi    x13, x31, 45
fuzz_br_33:
    lhu     x15, 56(s0)
    sltu    x9, x12, x21
    lw      x23, 48(s0)
    lh      x15, 184(s0)
    srai    x17, x14, 14
    andi    x4, x10, -107
    add     x7, x30, x29
    sll     x16, x3, x9
    srl     x11, x7, x10
    ld      x25, 104(s0)
    sd      x26, 200(s0)
    subw    x30, x17, x31
    sb      x12, 216(s0)
    lwu     x27, 240(s0)
    lh      x12, 0(s0)
    subw    x12, x5, x23
    sltiu   x14, x5, -26
    bgeu    x16, x29, fuzz_br_34
    addi    x27, x26, 8
    addi    x9, x11, 8
fuzz_br_34:
    srliw   x5, x13, 15
    srli    x25, x5, 2

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
