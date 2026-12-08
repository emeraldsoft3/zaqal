.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 84
    li x3, 787
    li x4, 622
    li x5, 721
    li x6, 266
    li x7, 144
    li x9, 353
    li x10, 873
    li x11, 67
    li x12, 154
    li x13, 868
    li x14, 427
    li x15, 343
    li x16, 918
    li x17, 216
    li x18, 307
    li x19, 711
    li x20, 698
    li x21, 343
    li x22, 79
    li x23, 585
    li x24, 882
    li x25, 175
    li x26, 479
    li x27, 635
    li x28, 4
    li x29, 229
    li x30, 149
    li x31, 599

    # 4. Randomized Instruction Stream (Seed: 89)
    sub     x20, x13, x4
    sra     x15, x29, x26
    subw    x1, x1, x19
    add     x6, x13, x28
    lbu     x12, 80(s0)
    sraiw   x15, x27, 21
    bltu    x12, x24, fuzz_br_0
    addi    x30, x20, 33
fuzz_br_0:
    sraw    x23, x28, x27
    srliw   x11, x7, 15
    sra     x17, x6, x12
    xori    x4, x20, -32
    addiw   x25, x23, -64
    blt     x27, x17, fuzz_br_1
    addi    x19, x31, 4
fuzz_br_1:
    andi    x31, x15, -97
    ld      x16, 128(s0)
    slt     x31, x19, x15
    sraw    x6, x11, x1
    sw      x6, 216(s0)
    add     x3, x25, x11
    sraiw   x12, x16, 28
    blt     x16, x3, fuzz_br_2
    addi    x30, x19, 45
    addi    x5, x31, 27
fuzz_br_2:
    sraw    x9, x31, x7
    lwu     x16, 128(s0)
    srliw   x30, x21, 21
    blt     x16, x10, fuzz_br_3
    addi    x30, x4, 18
    addi    x9, x30, 28
fuzz_br_3:
    sraiw   x25, x13, 3
    sd      x15, 216(s0)
    bgeu    x17, x25, fuzz_br_4
    addi    x23, x19, 16
fuzz_br_4:
    sw      x9, 96(s0)
    sll     x20, x18, x22
    bne     x11, x11, fuzz_br_5
    addi    x23, x14, 50
    addi    x15, x9, 14
fuzz_br_5:
    or      x28, x23, x21
    sh      x22, 208(s0)
    slliw   x10, x31, 13
    sltiu   x5, x24, 119
    bge     x22, x15, fuzz_br_6
    addi    x14, x30, 41
    addi    x16, x6, 36
fuzz_br_6:
    bgeu    x31, x29, fuzz_br_7
    addi    x17, x19, 2
    addi    x3, x21, 49
fuzz_br_7:
    sll     x21, x15, x1
    bltu    x25, x3, fuzz_br_8
    addi    x7, x21, 48
    addi    x31, x13, 25
fuzz_br_8:
    sh      x7, 160(s0)
    sraw    x13, x23, x13
    beq     x25, x13, fuzz_br_9
    addi    x11, x16, 3
    addi    x14, x13, 22
fuzz_br_9:
    andi    x5, x1, -95
    lw      x29, 24(s0)
    slliw   x31, x16, 10
    sraiw   x4, x30, 9
    slliw   x24, x16, 12
    srai    x29, x11, 49
    addiw   x11, x17, -39
    sltu    x31, x19, x11
    sw      x17, 48(s0)
    sraw    x9, x10, x1
    sw      x29, 112(s0)
    srli    x10, x13, 57
    blt     x18, x16, fuzz_br_10
    addi    x24, x24, 49
fuzz_br_10:
    sraiw   x17, x4, 5
    bge     x22, x15, fuzz_br_11
    addi    x24, x3, 4
fuzz_br_11:
    sh      x25, 128(s0)
    ld      x31, 16(s0)
    srai    x5, x24, 18
    sltu    x26, x30, x11
    srliw   x20, x7, 11
    sb      x9, 96(s0)
    bne     x13, x16, fuzz_br_12
    addi    x30, x31, 14
fuzz_br_12:
    blt     x30, x17, fuzz_br_13
    addi    x25, x19, 3
fuzz_br_13:
    ori     x11, x12, -115
    bne     x3, x16, fuzz_br_14
    addi    x28, x5, 10
fuzz_br_14:
    addiw   x3, x14, 24
    sw      x9, 160(s0)
    or      x20, x4, x17
    slli    x31, x17, 3
    slli    x6, x25, 20
    slti    x1, x30, -68
    sra     x7, x22, x21
    lbu     x24, 232(s0)
    bge     x23, x17, fuzz_br_15
    addi    x28, x28, 29
    addi    x3, x14, 41
fuzz_br_15:
    slliw   x13, x10, 6
    srliw   x3, x9, 20
    sraiw   x22, x24, 2
    xori    x15, x25, 92
    sll     x4, x10, x20
    addiw   x17, x11, 38
    xori    x21, x22, 31
    xor     x24, x16, x24
    and     x27, x19, x19
    srliw   x3, x11, 11
    slli    x12, x17, 7
    sltu    x9, x14, x19
    lh      x24, 48(s0)
    lw      x20, 168(s0)
    lb      x22, 40(s0)
    blt     x31, x23, fuzz_br_16
    addi    x6, x1, 33
    addi    x27, x19, 3
fuzz_br_16:
    beq     x4, x5, fuzz_br_17
    addi    x6, x10, 9
    addi    x26, x24, 33
fuzz_br_17:
    srai    x24, x12, 18
    xori    x13, x28, 5
    ld      x6, 112(s0)
    sraw    x24, x10, x15
    beq     x23, x31, fuzz_br_18
    addi    x24, x30, 12
    addi    x1, x18, 10
fuzz_br_18:
    xor     x4, x9, x18
    slti    x1, x23, 18
    add     x7, x17, x26
    sllw    x23, x6, x7
    sd      x13, 216(s0)
    add     x6, x13, x21
    xor     x24, x26, x20
    sllw    x21, x13, x5
    or      x9, x27, x3
    blt     x7, x16, fuzz_br_19
    addi    x5, x25, 11
fuzz_br_19:
    or      x9, x7, x1
    slli    x12, x25, 4
    slt     x12, x28, x25
    beq     x14, x22, fuzz_br_20
    addi    x6, x18, 32
fuzz_br_20:
    sh      x12, 104(s0)
    addi    x22, x7, 87
    sltu    x3, x6, x28
    bltu    x6, x26, fuzz_br_21
    addi    x31, x31, 4
    addi    x5, x23, 12
fuzz_br_21:
    srai    x9, x14, 42
    addi    x28, x4, -115
    bne     x16, x22, fuzz_br_22
    addi    x1, x29, 29
    addi    x24, x20, 12
fuzz_br_22:
    subw    x17, x19, x31
    lbu     x5, 136(s0)
    srai    x27, x14, 60
    lh      x6, 64(s0)
    and     x25, x26, x17
    lh      x11, 16(s0)
    sltu    x26, x29, x25
    sraiw   x15, x18, 4
    blt     x17, x13, fuzz_br_23
    addi    x17, x10, 6
    addi    x9, x14, 38
fuzz_br_23:
    sd      x12, 224(s0)
    srliw   x10, x18, 7
    sltu    x19, x13, x14
    srli    x6, x18, 29
    sraiw   x12, x31, 3
    subw    x4, x30, x5
    addiw   x6, x31, -18
    addiw   x26, x17, -16
    lw      x5, 32(s0)
    sraw    x19, x11, x1
    lbu     x25, 208(s0)
    sraw    x25, x23, x28
    add     x11, x7, x13
    beq     x16, x26, fuzz_br_24
    addi    x22, x7, 48
    addi    x26, x13, 3
fuzz_br_24:
    slti    x13, x31, -46
    bge     x5, x1, fuzz_br_25
    addi    x5, x3, 6
fuzz_br_25:
    lw      x14, 224(s0)
    add     x20, x17, x19
    lb      x19, 104(s0)
    bltu    x9, x15, fuzz_br_26
    addi    x4, x30, 17
    addi    x4, x20, 34
fuzz_br_26:
    sltu    x3, x22, x27
    sh      x27, 136(s0)
    bgeu    x5, x13, fuzz_br_27
    addi    x23, x10, 9
fuzz_br_27:
    ori     x13, x18, -56
    bne     x15, x1, fuzz_br_28
    addi    x20, x12, 38
fuzz_br_28:
    bge     x15, x3, fuzz_br_29
    addi    x17, x12, 33
fuzz_br_29:
    addiw   x19, x22, 99
    addiw   x19, x1, -21
    sd      x31, 240(s0)
    sllw    x29, x19, x30
    addiw   x9, x21, 109
    xori    x14, x30, -65
    sh      x23, 88(s0)
    bltu    x15, x15, fuzz_br_30
    addi    x10, x31, 21
    addi    x20, x22, 17
fuzz_br_30:
    addw    x18, x27, x22
    sraw    x21, x25, x18
    lw      x20, 120(s0)
    srl     x25, x27, x28
    srliw   x24, x16, 21
    addiw   x26, x24, 63
    srlw    x1, x6, x12
    lb      x18, 8(s0)
    sh      x11, 208(s0)
    ori     x7, x19, 85
    bltu    x7, x15, fuzz_br_31
    addi    x16, x27, 23
fuzz_br_31:
    sltiu   x13, x7, -123
    addiw   x1, x14, 108
    xor     x17, x3, x16
    bne     x12, x23, fuzz_br_32
    addi    x10, x5, 1
    addi    x22, x7, 43
fuzz_br_32:
    slti    x26, x10, -7
    bne     x23, x13, fuzz_br_33
    addi    x28, x13, 20
    addi    x28, x5, 23
fuzz_br_33:
    srli    x14, x11, 43
    lw      x10, 32(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
