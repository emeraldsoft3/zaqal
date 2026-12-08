.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 332
    li x3, 971
    li x4, 155
    li x5, 405
    li x6, 667
    li x7, 50
    li x9, 75
    li x10, 841
    li x11, 549
    li x12, 97
    li x13, 375
    li x14, 597
    li x15, 60
    li x16, 932
    li x17, 520
    li x18, 220
    li x19, 39
    li x20, 89
    li x21, 445
    li x22, 429
    li x23, 72
    li x24, 247
    li x25, 93
    li x26, 565
    li x27, 435
    li x28, 61
    li x29, 847
    li x30, 580
    li x31, 127

    # 4. Randomized Instruction Stream (Seed: 7)
    bgeu    x23, x21, fuzz_br_0
    addi    x21, x21, 26
fuzz_br_0:
    subw    x3, x20, x12
    slt     x21, x12, x29
    lhu     x9, 48(s0)
    sltu    x21, x3, x9
    sraiw   x27, x13, 29
    subw    x28, x7, x4
    sraiw   x31, x13, 18
    sb      x7, 32(s0)
    lb      x3, 72(s0)
    beq     x27, x20, fuzz_br_1
    addi    x13, x25, 23
    addi    x22, x18, 38
fuzz_br_1:
    lh      x18, 32(s0)
    sh      x23, 32(s0)
    sraiw   x12, x25, 22
    addiw   x14, x7, 124
    srai    x6, x26, 50
    sraiw   x4, x7, 25
    sraw    x29, x16, x11
    lb      x10, 176(s0)
    subw    x6, x10, x1
    addw    x11, x12, x6
    andi    x22, x21, -64
    sb      x15, 24(s0)
    and     x18, x23, x3
    addw    x17, x7, x13
    sw      x20, 48(s0)
    slli    x22, x1, 26
    lh      x22, 72(s0)
    xor     x5, x30, x17
    slli    x4, x6, 43
    lw      x19, 240(s0)
    sltiu   x6, x25, -115
    lbu     x4, 152(s0)
    lw      x14, 128(s0)
    lwu     x28, 168(s0)
    lbu     x15, 96(s0)
    sb      x14, 112(s0)
    lb      x11, 8(s0)
    andi    x17, x28, 58
    srl     x10, x18, x13
    or      x18, x23, x28
    lbu     x25, 56(s0)
    lb      x28, 240(s0)
    lhu     x15, 40(s0)
    sll     x26, x7, x6
    slliw   x28, x23, 30
    sw      x1, 176(s0)
    sll     x19, x26, x16
    bne     x29, x30, fuzz_br_2
    addi    x1, x11, 14
fuzz_br_2:
    sllw    x27, x21, x11
    sllw    x3, x26, x31
    slliw   x29, x31, 9
    sll     x30, x17, x22
    srlw    x7, x6, x22
    sb      x28, 24(s0)
    sh      x3, 24(s0)
    lbu     x31, 224(s0)
    bge     x13, x22, fuzz_br_3
    addi    x25, x11, 29
fuzz_br_3:
    srliw   x19, x10, 12
    bne     x16, x5, fuzz_br_4
    addi    x17, x13, 5
    addi    x24, x10, 28
fuzz_br_4:
    srli    x28, x5, 46
    addw    x17, x10, x15
    bne     x24, x29, fuzz_br_5
    addi    x7, x25, 28
fuzz_br_5:
    bge     x13, x16, fuzz_br_6
    addi    x14, x13, 6
fuzz_br_6:
    sb      x17, 8(s0)
    sh      x19, 192(s0)
    beq     x28, x10, fuzz_br_7
    addi    x4, x11, 18
fuzz_br_7:
    subw    x11, x27, x29
    sltiu   x15, x6, 125
    sw      x16, 40(s0)
    blt     x1, x23, fuzz_br_8
    addi    x28, x11, 6
fuzz_br_8:
    sd      x17, 112(s0)
    slliw   x11, x22, 2
    sllw    x5, x7, x3
    sltiu   x23, x12, -23
    addw    x11, x14, x11
    slt     x26, x19, x9
    srlw    x17, x5, x24
    slliw   x19, x12, 14
    addw    x15, x14, x29
    sra     x23, x26, x16
    and     x24, x29, x30
    ori     x22, x10, -105
    addw    x11, x17, x11
    srai    x20, x13, 4
    blt     x9, x14, fuzz_br_9
    addi    x1, x13, 25
fuzz_br_9:
    srai    x19, x23, 31
    sub     x4, x11, x6
    sra     x15, x1, x12
    lwu     x30, 40(s0)
    lhu     x18, 192(s0)
    sraw    x3, x29, x23
    sraw    x19, x27, x21
    beq     x29, x24, fuzz_br_10
    addi    x4, x1, 3
fuzz_br_10:
    slti    x5, x15, -103
    sd      x17, 120(s0)
    ld      x26, 40(s0)
    lbu     x11, 128(s0)
    srlw    x10, x26, x18
    beq     x18, x24, fuzz_br_11
    addi    x27, x3, 40
    addi    x23, x23, 13
fuzz_br_11:
    sllw    x13, x11, x22
    xor     x18, x3, x11
    beq     x25, x9, fuzz_br_12
    addi    x12, x25, 34
    addi    x12, x17, 30
fuzz_br_12:
    srl     x31, x20, x12
    bge     x1, x12, fuzz_br_13
    addi    x4, x29, 33
    addi    x17, x11, 25
fuzz_br_13:
    addw    x4, x21, x6
    lw      x22, 128(s0)
    bltu    x11, x31, fuzz_br_14
    addi    x25, x14, 15
fuzz_br_14:
    slliw   x15, x1, 0
    bgeu    x17, x15, fuzz_br_15
    addi    x26, x6, 27
    addi    x14, x15, 21
fuzz_br_15:
    andi    x1, x13, 75
    sllw    x25, x1, x11
    addiw   x15, x30, 56
    blt     x30, x3, fuzz_br_16
    addi    x5, x3, 43
    addi    x12, x23, 10
fuzz_br_16:
    andi    x16, x19, -31
    lbu     x27, 216(s0)
    ld      x26, 104(s0)
    sllw    x23, x30, x18
    srlw    x7, x18, x13
    ori     x26, x26, 79
    sb      x5, 152(s0)
    sraw    x4, x9, x31
    bltu    x10, x17, fuzz_br_17
    addi    x27, x17, 28
    addi    x6, x20, 13
fuzz_br_17:
    addw    x13, x20, x13
    srai    x28, x21, 2
    sw      x15, 208(s0)
    sltu    x18, x11, x14
    subw    x4, x11, x15
    addiw   x16, x12, -63
    addiw   x21, x18, -91
    addiw   x17, x10, -14
    xor     x29, x26, x4
    sll     x1, x28, x10
    sra     x23, x25, x6
    ld      x5, 216(s0)
    subw    x15, x11, x28
    lb      x11, 0(s0)
    bgeu    x29, x31, fuzz_br_18
    addi    x18, x19, 16
fuzz_br_18:
    sra     x16, x25, x3
    sraiw   x31, x24, 5
    sraiw   x14, x10, 2
    sb      x9, 208(s0)
    sltiu   x26, x30, -94
    subw    x12, x27, x10
    ori     x27, x31, -73
    bge     x22, x7, fuzz_br_19
    addi    x18, x16, 43
fuzz_br_19:
    subw    x15, x3, x1
    bne     x16, x3, fuzz_br_20
    addi    x7, x15, 29
fuzz_br_20:
    blt     x26, x5, fuzz_br_21
    addi    x7, x13, 13
fuzz_br_21:
    sraiw   x3, x12, 23
    bge     x7, x5, fuzz_br_22
    addi    x4, x11, 6
fuzz_br_22:
    srl     x20, x27, x15
    xori    x29, x28, -84
    sraiw   x9, x14, 12
    sraiw   x1, x23, 15
    bge     x3, x15, fuzz_br_23
    addi    x17, x4, 4
fuzz_br_23:
    or      x31, x22, x14
    or      x11, x26, x11
    srl     x1, x29, x5
    srliw   x27, x15, 27
    bne     x18, x7, fuzz_br_24
    addi    x28, x26, 20
fuzz_br_24:
    bne     x22, x10, fuzz_br_25
    addi    x30, x13, 30
    addi    x14, x28, 39
fuzz_br_25:
    subw    x15, x27, x10
    slt     x18, x20, x13
    addiw   x31, x5, 7
    sb      x25, 104(s0)
    bne     x10, x6, fuzz_br_26
    addi    x17, x22, 44
    addi    x10, x26, 35
fuzz_br_26:
    bgeu    x27, x5, fuzz_br_27
    addi    x12, x11, 37
    addi    x11, x14, 17
fuzz_br_27:
    sw      x10, 96(s0)
    srai    x31, x21, 41
    sltiu   x10, x19, -10
    ld      x5, 48(s0)
    sllw    x29, x17, x3
    bne     x5, x3, fuzz_br_28
    addi    x22, x29, 38
fuzz_br_28:
    sll     x14, x19, x17
    sh      x9, 0(s0)
    srai    x6, x3, 32
    sllw    x29, x1, x16
    ld      x9, 88(s0)
    addiw   x20, x18, 80
    slliw   x24, x20, 5
    lb      x12, 200(s0)
    lh      x26, 208(s0)
    addi    x16, x16, 58
    lw      x1, 200(s0)
    addw    x16, x5, x15
    srli    x17, x27, 16
    srlw    x23, x28, x4
    srli    x26, x19, 18

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
