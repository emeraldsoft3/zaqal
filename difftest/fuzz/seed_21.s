.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 169
    li x3, 429
    li x4, 707
    li x5, 429
    li x6, 651
    li x7, 289
    li x9, 491
    li x10, 864
    li x11, 222
    li x12, 812
    li x13, 487
    li x14, 828
    li x15, 987
    li x16, 525
    li x17, 188
    li x18, 518
    li x19, 541
    li x20, 242
    li x21, 808
    li x22, 4
    li x23, 15
    li x24, 380
    li x25, 956
    li x26, 600
    li x27, 439
    li x28, 71
    li x29, 149
    li x30, 813
    li x31, 770

    # 4. Randomized Instruction Stream (Seed: 21)
    srlw    x25, x3, x26
    ld      x13, 208(s0)
    add     x23, x14, x6
    sd      x17, 40(s0)
    srli    x15, x18, 23
    lw      x4, 240(s0)
    lbu     x31, 104(s0)
    sb      x20, 32(s0)
    bne     x13, x6, fuzz_br_0
    addi    x12, x14, 29
    addi    x19, x15, 21
fuzz_br_0:
    bge     x11, x1, fuzz_br_1
    addi    x7, x25, 46
fuzz_br_1:
    bge     x1, x18, fuzz_br_2
    addi    x20, x22, 48
fuzz_br_2:
    slli    x20, x22, 23
    lh      x14, 176(s0)
    sw      x4, 152(s0)
    bne     x27, x16, fuzz_br_3
    addi    x7, x24, 3
    addi    x24, x19, 43
fuzz_br_3:
    bge     x7, x26, fuzz_br_4
    addi    x31, x14, 32
fuzz_br_4:
    subw    x31, x10, x20
    sraiw   x27, x26, 3
    beq     x30, x11, fuzz_br_5
    addi    x3, x16, 16
    addi    x7, x15, 5
fuzz_br_5:
    bgeu    x31, x6, fuzz_br_6
    addi    x26, x26, 31
fuzz_br_6:
    srlw    x23, x19, x1
    blt     x28, x6, fuzz_br_7
    addi    x22, x27, 28
    addi    x18, x21, 31
fuzz_br_7:
    addi    x6, x27, 67
    sh      x23, 8(s0)
    sraiw   x11, x24, 8
    sll     x15, x5, x1
    sd      x23, 72(s0)
    xori    x20, x13, 124
    bltu    x7, x7, fuzz_br_8
    addi    x30, x15, 13
fuzz_br_8:
    lwu     x30, 16(s0)
    ld      x15, 24(s0)
    sltu    x15, x27, x7
    bne     x11, x25, fuzz_br_9
    addi    x26, x3, 16
    addi    x15, x6, 20
fuzz_br_9:
    lbu     x20, 144(s0)
    add     x20, x22, x19
    ori     x19, x12, -31
    slli    x9, x14, 40
    sd      x23, 208(s0)
    addiw   x19, x22, 98
    addiw   x31, x15, -13
    srliw   x3, x10, 25
    lb      x15, 232(s0)
    addw    x23, x23, x3
    slliw   x14, x25, 28
    sb      x15, 128(s0)
    addiw   x29, x19, -46
    srli    x31, x15, 11
    sltu    x19, x12, x15
    lw      x25, 232(s0)
    srai    x14, x23, 33
    sra     x13, x19, x30
    bgeu    x19, x9, fuzz_br_10
    addi    x22, x25, 18
fuzz_br_10:
    lb      x15, 80(s0)
    xori    x24, x7, 11
    sllw    x3, x14, x1
    xor     x15, x22, x25
    sub     x20, x6, x12
    andi    x31, x1, -43
    addiw   x19, x29, 30
    slliw   x31, x20, 14
    addiw   x31, x28, -91
    srlw    x6, x3, x29
    srliw   x18, x24, 9
    addi    x12, x12, -92
    lhu     x29, 88(s0)
    srli    x14, x3, 4
    xori    x24, x28, -48
    sllw    x14, x20, x16
    srlw    x26, x19, x4
    addw    x9, x19, x26
    sllw    x1, x25, x18
    srliw   x28, x1, 3
    srl     x12, x15, x17
    blt     x1, x14, fuzz_br_11
    addi    x22, x11, 39
fuzz_br_11:
    slliw   x23, x26, 11
    bltu    x19, x31, fuzz_br_12
    addi    x9, x10, 33
    addi    x20, x12, 50
fuzz_br_12:
    xori    x4, x10, -37
    addi    x21, x6, 88
    beq     x24, x26, fuzz_br_13
    addi    x26, x5, 14
fuzz_br_13:
    bltu    x14, x31, fuzz_br_14
    addi    x5, x7, 16
    addi    x24, x16, 40
fuzz_br_14:
    lhu     x9, 248(s0)
    slliw   x29, x15, 31
    xor     x20, x30, x9
    ori     x21, x17, -57
    sb      x3, 80(s0)
    slti    x21, x29, -28
    addiw   x24, x3, 61
    bne     x18, x13, fuzz_br_15
    addi    x14, x15, 37
    addi    x23, x17, 39
fuzz_br_15:
    lbu     x5, 32(s0)
    slti    x26, x28, -65
    bne     x22, x30, fuzz_br_16
    addi    x31, x30, 5
    addi    x26, x12, 16
fuzz_br_16:
    lh      x5, 72(s0)
    lwu     x9, 144(s0)
    srliw   x9, x3, 23
    sllw    x12, x3, x25
    beq     x5, x27, fuzz_br_17
    addi    x26, x10, 39
fuzz_br_17:
    lwu     x14, 248(s0)
    sll     x23, x14, x14
    sraiw   x23, x23, 14
    srlw    x1, x30, x29
    sll     x14, x18, x7
    andi    x13, x25, 25
    srl     x17, x7, x6
    subw    x30, x6, x20
    sub     x23, x15, x27
    addw    x20, x1, x27
    and     x10, x9, x21
    sh      x28, 0(s0)
    blt     x31, x28, fuzz_br_18
    addi    x3, x21, 32
    addi    x3, x31, 26
fuzz_br_18:
    sd      x27, 240(s0)
    bge     x26, x11, fuzz_br_19
    addi    x12, x13, 24
fuzz_br_19:
    sh      x3, 128(s0)
    sll     x18, x13, x27
    sd      x11, 152(s0)
    ld      x14, 224(s0)
    ld      x23, 216(s0)
    bne     x20, x31, fuzz_br_20
    addi    x26, x9, 3
    addi    x18, x23, 20
fuzz_br_20:
    sd      x16, 216(s0)
    subw    x3, x9, x7
    blt     x1, x24, fuzz_br_21
    addi    x30, x23, 29
fuzz_br_21:
    xori    x19, x30, -31
    srlw    x25, x14, x6
    addw    x12, x24, x31
    xori    x13, x20, -43
    lh      x11, 8(s0)
    addw    x28, x5, x31
    slliw   x9, x18, 10
    sh      x27, 216(s0)
    addiw   x3, x6, -81
    add     x27, x18, x4
    sh      x23, 56(s0)
    xori    x16, x27, -69
    sra     x25, x16, x17
    lh      x30, 160(s0)
    andi    x23, x23, -24
    sw      x1, 40(s0)
    beq     x7, x28, fuzz_br_22
    addi    x25, x9, 33
    addi    x1, x3, 2
fuzz_br_22:
    sllw    x30, x6, x22
    sh      x16, 96(s0)
    srlw    x26, x15, x28
    lhu     x3, 144(s0)
    xori    x10, x12, -32
    beq     x22, x31, fuzz_br_23
    addi    x17, x25, 45
    addi    x28, x7, 12
fuzz_br_23:
    lb      x18, 224(s0)
    addiw   x31, x7, -124
    lwu     x6, 8(s0)
    ld      x30, 0(s0)
    bge     x4, x21, fuzz_br_24
    addi    x14, x22, 26
    addi    x28, x17, 32
fuzz_br_24:
    lhu     x27, 88(s0)
    blt     x4, x6, fuzz_br_25
    addi    x16, x23, 21
fuzz_br_25:
    slli    x15, x20, 47
    srl     x4, x23, x31
    sltiu   x18, x12, -5
    sw      x24, 240(s0)
    slti    x22, x21, 87
    sw      x20, 128(s0)
    subw    x5, x26, x11
    bge     x16, x22, fuzz_br_26
    addi    x10, x19, 17
    addi    x4, x30, 39
fuzz_br_26:
    lwu     x4, 56(s0)
    sraw    x25, x1, x27
    srlw    x23, x16, x24
    bge     x11, x22, fuzz_br_27
    addi    x16, x9, 1
fuzz_br_27:
    sh      x26, 192(s0)
    sw      x3, 200(s0)
    sh      x19, 128(s0)
    sll     x11, x24, x31
    subw    x5, x13, x7
    sd      x3, 88(s0)
    bgeu    x18, x29, fuzz_br_28
    addi    x7, x15, 25
fuzz_br_28:
    bge     x28, x3, fuzz_br_29
    addi    x6, x7, 38
fuzz_br_29:
    sraiw   x7, x15, 21
    subw    x23, x19, x5
    xori    x3, x5, 44
    sraiw   x11, x4, 3
    sb      x4, 128(s0)
    and     x17, x15, x23
    addiw   x27, x12, 82
    sltu    x27, x28, x11
    sltiu   x11, x21, 90
    srliw   x15, x31, 12
    ori     x27, x29, 100
    sub     x11, x4, x18
    bge     x13, x28, fuzz_br_30
    addi    x13, x15, 15
    addi    x19, x11, 5
fuzz_br_30:
    sd      x9, 64(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
