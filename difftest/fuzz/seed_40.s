.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 470
    li x3, 594
    li x4, 899
    li x5, 537
    li x6, 33
    li x7, 252
    li x9, 290
    li x10, 681
    li x11, 985
    li x12, 653
    li x13, 681
    li x14, 212
    li x15, 132
    li x16, 781
    li x17, 357
    li x18, 284
    li x19, 901
    li x20, 762
    li x21, 452
    li x22, 839
    li x23, 30
    li x24, 541
    li x25, 918
    li x26, 755
    li x27, 133
    li x28, 61
    li x29, 657
    li x30, 207
    li x31, 635

    # 4. Randomized Instruction Stream (Seed: 40)
    sh      x5, 24(s0)
    sltiu   x6, x28, -79
    or      x29, x29, x26
    lh      x7, 112(s0)
    srli    x17, x28, 26
    srl     x7, x21, x22
    sh      x5, 0(s0)
    addw    x17, x17, x18
    blt     x22, x17, fuzz_br_0
    addi    x30, x20, 37
    addi    x28, x10, 5
fuzz_br_0:
    bne     x22, x15, fuzz_br_1
    addi    x28, x26, 29
fuzz_br_1:
    addiw   x9, x21, 86
    srlw    x31, x10, x28
    sh      x11, 96(s0)
    lw      x27, 88(s0)
    sraw    x7, x3, x10
    srliw   x18, x12, 15
    slliw   x27, x3, 10
    and     x12, x14, x23
    sd      x20, 216(s0)
    bltu    x19, x11, fuzz_br_2
    addi    x11, x23, 46
    addi    x20, x1, 34
fuzz_br_2:
    bltu    x3, x21, fuzz_br_3
    addi    x12, x26, 49
    addi    x5, x3, 38
fuzz_br_3:
    sra     x12, x1, x5
    addw    x21, x21, x1
    blt     x27, x9, fuzz_br_4
    addi    x22, x16, 31
    addi    x3, x24, 48
fuzz_br_4:
    srl     x18, x5, x17
    blt     x26, x18, fuzz_br_5
    addi    x17, x22, 25
fuzz_br_5:
    sraiw   x26, x29, 1
    srli    x23, x25, 50
    addw    x21, x1, x23
    sltiu   x5, x9, 46
    slli    x1, x9, 17
    addiw   x26, x21, -94
    addiw   x4, x1, 22
    sraw    x18, x14, x6
    sub     x15, x7, x22
    bltu    x17, x20, fuzz_br_6
    addi    x17, x27, 26
fuzz_br_6:
    xor     x12, x23, x22
    srliw   x6, x22, 31
    srai    x16, x28, 6
    srl     x5, x4, x25
    sw      x21, 248(s0)
    sraiw   x9, x18, 19
    and     x7, x5, x25
    blt     x18, x16, fuzz_br_7
    addi    x13, x13, 37
fuzz_br_7:
    sb      x4, 192(s0)
    beq     x3, x26, fuzz_br_8
    addi    x27, x9, 9
    addi    x21, x26, 21
fuzz_br_8:
    beq     x20, x26, fuzz_br_9
    addi    x21, x20, 21
    addi    x17, x18, 24
fuzz_br_9:
    bne     x30, x18, fuzz_br_10
    addi    x13, x23, 13
fuzz_br_10:
    srliw   x7, x3, 28
    slt     x6, x20, x15
    srliw   x6, x7, 1
    sll     x30, x7, x7
    ld      x15, 80(s0)
    sltu    x1, x29, x14
    sh      x28, 224(s0)
    xor     x14, x10, x3
    bltu    x23, x26, fuzz_br_11
    addi    x6, x10, 16
fuzz_br_11:
    sraw    x25, x30, x28
    sraiw   x19, x30, 28
    sll     x26, x30, x17
    sraw    x12, x5, x18
    sb      x10, 184(s0)
    sra     x9, x11, x27
    sltu    x4, x10, x20
    bgeu    x28, x3, fuzz_br_12
    addi    x11, x17, 15
    addi    x4, x21, 32
fuzz_br_12:
    lb      x9, 24(s0)
    addiw   x19, x12, 123
    sraw    x24, x18, x5
    addiw   x16, x13, -64
    sub     x26, x15, x5
    sraiw   x1, x23, 29
    bge     x22, x14, fuzz_br_13
    addi    x7, x1, 21
    addi    x19, x17, 47
fuzz_br_13:
    sd      x1, 136(s0)
    lw      x28, 232(s0)
    sllw    x18, x7, x16
    slti    x16, x7, 97
    sllw    x5, x20, x20
    lw      x29, 216(s0)
    sraiw   x10, x21, 24
    sraw    x26, x30, x31
    sllw    x19, x23, x28
    sw      x18, 160(s0)
    sw      x9, 128(s0)
    srai    x14, x5, 46
    srliw   x18, x3, 1
    beq     x15, x16, fuzz_br_14
    addi    x10, x24, 37
    addi    x25, x26, 9
fuzz_br_14:
    lhu     x25, 80(s0)
    andi    x15, x26, 105
    lb      x1, 8(s0)
    beq     x7, x30, fuzz_br_15
    addi    x17, x20, 5
fuzz_br_15:
    add     x7, x23, x5
    sb      x22, 16(s0)
    slli    x21, x19, 7
    bge     x20, x23, fuzz_br_16
    addi    x3, x24, 8
    addi    x26, x6, 1
fuzz_br_16:
    srlw    x25, x4, x28
    bge     x9, x26, fuzz_br_17
    addi    x21, x26, 25
fuzz_br_17:
    subw    x25, x14, x14
    lh      x24, 224(s0)
    bgeu    x5, x6, fuzz_br_18
    addi    x15, x4, 33
fuzz_br_18:
    lwu     x28, 200(s0)
    xor     x30, x31, x17
    or      x12, x11, x23
    lhu     x5, 8(s0)
    beq     x9, x18, fuzz_br_19
    addi    x19, x3, 34
    addi    x4, x11, 7
fuzz_br_19:
    sll     x27, x16, x28
    lhu     x14, 24(s0)
    sh      x13, 40(s0)
    and     x9, x28, x14
    or      x28, x27, x30
    bge     x26, x25, fuzz_br_20
    addi    x19, x27, 38
fuzz_br_20:
    sraw    x20, x21, x23
    bge     x30, x3, fuzz_br_21
    addi    x25, x28, 33
fuzz_br_21:
    slt     x30, x1, x16
    addiw   x7, x6, 110
    addiw   x26, x3, 80
    addiw   x27, x12, 76
    srlw    x5, x19, x20
    lhu     x19, 40(s0)
    slli    x25, x21, 62
    addiw   x15, x14, -124
    xori    x27, x29, -48
    sd      x4, 168(s0)
    addi    x26, x30, 15
    addiw   x3, x31, 114
    srl     x9, x13, x15
    sb      x11, 176(s0)
    subw    x28, x29, x31
    ld      x27, 248(s0)
    lh      x6, 136(s0)
    bgeu    x23, x23, fuzz_br_22
    addi    x19, x26, 41
    addi    x31, x26, 40
fuzz_br_22:
    srliw   x25, x23, 25
    slliw   x17, x14, 7
    sltiu   x19, x31, 54
    subw    x5, x18, x1
    addiw   x21, x20, -44
    ld      x27, 56(s0)
    srai    x14, x31, 29
    lbu     x9, 152(s0)
    addiw   x24, x27, 82
    or      x20, x21, x9
    addiw   x17, x23, -33
    bgeu    x15, x19, fuzz_br_23
    addi    x22, x11, 32
fuzz_br_23:
    lhu     x24, 168(s0)
    srliw   x4, x16, 2
    bgeu    x13, x5, fuzz_br_24
    addi    x13, x4, 22
fuzz_br_24:
    bltu    x14, x29, fuzz_br_25
    addi    x31, x21, 21
fuzz_br_25:
    sraw    x17, x6, x1
    srlw    x24, x5, x19
    srli    x3, x15, 3
    beq     x24, x5, fuzz_br_26
    addi    x29, x3, 2
fuzz_br_26:
    beq     x15, x17, fuzz_br_27
    addi    x9, x9, 8
fuzz_br_27:
    addiw   x9, x12, 21
    ori     x27, x1, 78
    addi    x3, x18, -39
    addw    x1, x25, x26
    addw    x17, x18, x22
    sb      x22, 136(s0)
    blt     x21, x4, fuzz_br_28
    addi    x20, x15, 16
    addi    x27, x4, 9
fuzz_br_28:
    slliw   x25, x6, 9
    bge     x23, x11, fuzz_br_29
    addi    x5, x30, 22
    addi    x14, x24, 44
fuzz_br_29:
    lwu     x15, 104(s0)
    bltu    x23, x11, fuzz_br_30
    addi    x18, x11, 49
    addi    x29, x6, 14
fuzz_br_30:
    sllw    x6, x16, x24
    bgeu    x25, x24, fuzz_br_31
    addi    x29, x11, 16
    addi    x15, x31, 44
fuzz_br_31:
    beq     x18, x16, fuzz_br_32
    addi    x28, x10, 17
    addi    x7, x1, 38
fuzz_br_32:
    subw    x19, x9, x16
    slli    x11, x30, 26
    andi    x5, x11, -56
    slliw   x1, x23, 17
    sd      x1, 32(s0)
    and     x17, x1, x19
    sraiw   x6, x25, 27
    and     x6, x18, x7
    sraiw   x4, x26, 17
    blt     x31, x18, fuzz_br_33
    addi    x5, x20, 10
    addi    x1, x16, 42
fuzz_br_33:
    sw      x27, 32(s0)
    or      x4, x23, x12
    srliw   x30, x18, 31
    sd      x24, 48(s0)
    lw      x18, 184(s0)
    bne     x16, x6, fuzz_br_34
    addi    x25, x20, 18
fuzz_br_34:
    addiw   x15, x16, 99

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
