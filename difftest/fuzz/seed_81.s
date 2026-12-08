.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 519
    li x3, 860
    li x4, 465
    li x5, 347
    li x6, 572
    li x7, 545
    li x9, 394
    li x10, 491
    li x11, 855
    li x12, 18
    li x13, 164
    li x14, 153
    li x15, 462
    li x16, 689
    li x17, 782
    li x18, 863
    li x19, 621
    li x20, 2
    li x21, 928
    li x22, 325
    li x23, 296
    li x24, 738
    li x25, 367
    li x26, 227
    li x27, 313
    li x28, 699
    li x29, 136
    li x30, 618
    li x31, 78

    # 4. Randomized Instruction Stream (Seed: 81)
    sltiu   x31, x21, -36
    bgeu    x13, x7, fuzz_br_0
    addi    x31, x31, 50
    addi    x10, x23, 29
fuzz_br_0:
    sraiw   x1, x20, 22
    slli    x21, x14, 20
    srliw   x24, x12, 11
    bne     x17, x5, fuzz_br_1
    addi    x9, x5, 12
fuzz_br_1:
    sd      x1, 152(s0)
    srlw    x6, x5, x15
    srai    x30, x1, 47
    bge     x12, x5, fuzz_br_2
    addi    x25, x3, 28
    addi    x29, x9, 7
fuzz_br_2:
    srliw   x25, x9, 18
    bltu    x28, x1, fuzz_br_3
    addi    x30, x19, 25
    addi    x19, x29, 22
fuzz_br_3:
    blt     x30, x31, fuzz_br_4
    addi    x11, x16, 44
    addi    x27, x20, 49
fuzz_br_4:
    sll     x19, x3, x25
    ori     x3, x24, -19
    addiw   x7, x26, -8
    bge     x12, x14, fuzz_br_5
    addi    x28, x10, 15
fuzz_br_5:
    slli    x27, x19, 39
    xori    x18, x4, -66
    sllw    x14, x9, x19
    slliw   x6, x22, 2
    sb      x5, 208(s0)
    addw    x18, x25, x9
    sraiw   x17, x16, 14
    xor     x26, x28, x27
    sh      x10, 128(s0)
    slli    x7, x10, 46
    srai    x31, x27, 59
    sraw    x19, x17, x4
    sw      x1, 136(s0)
    srliw   x11, x3, 20
    addw    x31, x16, x4
    slli    x27, x12, 10
    sd      x23, 56(s0)
    sllw    x23, x11, x19
    and     x29, x13, x30
    slt     x6, x3, x20
    srliw   x1, x30, 8
    xori    x30, x22, 78
    addw    x11, x29, x13
    srliw   x30, x27, 15
    addw    x25, x29, x9
    addi    x29, x13, 74
    addw    x12, x24, x17
    sraw    x27, x26, x3
    addiw   x31, x26, 41
    sh      x5, 168(s0)
    lb      x9, 208(s0)
    slli    x13, x27, 20
    addi    x18, x1, 60
    bgeu    x27, x17, fuzz_br_6
    addi    x28, x9, 36
    addi    x20, x21, 29
fuzz_br_6:
    addiw   x11, x6, -31
    srl     x19, x7, x20
    addiw   x9, x14, -38
    bltu    x9, x26, fuzz_br_7
    addi    x3, x6, 44
    addi    x22, x1, 43
fuzz_br_7:
    ori     x22, x11, 105
    addw    x4, x22, x26
    bgeu    x15, x1, fuzz_br_8
    addi    x7, x30, 10
    addi    x5, x14, 40
fuzz_br_8:
    xor     x20, x9, x5
    sllw    x26, x24, x25
    sd      x13, 72(s0)
    addiw   x1, x16, 39
    ori     x17, x30, 4
    sw      x20, 120(s0)
    xori    x1, x14, 109
    addiw   x13, x21, 6
    blt     x21, x13, fuzz_br_9
    addi    x25, x11, 2
    addi    x22, x25, 10
fuzz_br_9:
    lhu     x12, 24(s0)
    lwu     x16, 200(s0)
    beq     x16, x29, fuzz_br_10
    addi    x22, x12, 3
    addi    x16, x27, 33
fuzz_br_10:
    or      x11, x14, x7
    slliw   x10, x1, 2
    bge     x10, x21, fuzz_br_11
    addi    x28, x30, 14
fuzz_br_11:
    srl     x28, x20, x22
    bge     x14, x17, fuzz_br_12
    addi    x22, x11, 49
fuzz_br_12:
    and     x12, x1, x13
    ori     x19, x25, 40
    srai    x21, x13, 7
    slt     x22, x28, x13
    beq     x9, x28, fuzz_br_13
    addi    x9, x7, 30
    addi    x25, x12, 43
fuzz_br_13:
    bne     x11, x9, fuzz_br_14
    addi    x22, x14, 17
fuzz_br_14:
    sub     x17, x4, x25
    bgeu    x9, x15, fuzz_br_15
    addi    x29, x20, 27
fuzz_br_15:
    bltu    x18, x16, fuzz_br_16
    addi    x25, x1, 6
fuzz_br_16:
    or      x31, x27, x4
    ori     x27, x6, -64
    sltu    x20, x1, x19
    srliw   x18, x26, 26
    sraiw   x22, x3, 26
    andi    x16, x7, 123
    sltu    x1, x25, x26
    ori     x10, x6, 90
    addiw   x24, x7, 54
    slliw   x7, x12, 5
    beq     x21, x22, fuzz_br_17
    addi    x14, x20, 1
    addi    x31, x17, 30
fuzz_br_17:
    bltu    x6, x12, fuzz_br_18
    addi    x6, x19, 26
fuzz_br_18:
    sb      x10, 24(s0)
    lw      x16, 16(s0)
    addw    x12, x11, x14
    sllw    x5, x4, x28
    sllw    x14, x18, x12
    addiw   x1, x15, 62
    slliw   x15, x23, 5
    sub     x15, x14, x5
    lwu     x26, 80(s0)
    sraiw   x22, x23, 0
    and     x28, x7, x30
    sd      x11, 48(s0)
    xori    x12, x6, 31
    bge     x16, x30, fuzz_br_19
    addi    x17, x26, 6
fuzz_br_19:
    bltu    x30, x4, fuzz_br_20
    addi    x18, x25, 7
    addi    x7, x30, 4
fuzz_br_20:
    sra     x23, x9, x17
    bge     x19, x15, fuzz_br_21
    addi    x24, x16, 17
    addi    x29, x13, 47
fuzz_br_21:
    srli    x17, x19, 51
    bne     x3, x28, fuzz_br_22
    addi    x18, x21, 7
    addi    x16, x27, 50
fuzz_br_22:
    slli    x15, x28, 45
    subw    x19, x15, x12
    xor     x9, x4, x28
    sd      x4, 72(s0)
    or      x6, x20, x17
    lwu     x15, 136(s0)
    slti    x27, x10, -126
    bge     x12, x23, fuzz_br_23
    addi    x29, x21, 22
fuzz_br_23:
    slt     x21, x29, x30
    bgeu    x13, x31, fuzz_br_24
    addi    x15, x29, 19
fuzz_br_24:
    xor     x6, x23, x11
    blt     x26, x5, fuzz_br_25
    addi    x16, x16, 31
    addi    x20, x19, 40
fuzz_br_25:
    bge     x12, x18, fuzz_br_26
    addi    x29, x10, 14
fuzz_br_26:
    sllw    x13, x3, x11
    and     x18, x30, x28
    srli    x5, x10, 11
    subw    x23, x12, x14
    sllw    x4, x15, x28
    sra     x26, x4, x20
    ld      x14, 96(s0)
    slti    x14, x18, 15
    srl     x15, x27, x5
    slli    x28, x3, 33
    subw    x7, x15, x31
    srai    x31, x9, 13
    xori    x31, x6, -79
    subw    x11, x7, x25
    lb      x24, 144(s0)
    addw    x4, x30, x11
    addiw   x29, x13, -63
    ld      x30, 224(s0)
    lh      x19, 160(s0)
    xor     x26, x6, x26
    srai    x22, x1, 28
    sw      x20, 0(s0)
    slti    x17, x6, -47
    subw    x20, x24, x30
    srlw    x27, x29, x23
    slti    x18, x16, 127
    srlw    x17, x11, x19
    beq     x13, x12, fuzz_br_27
    addi    x27, x27, 5
fuzz_br_27:
    and     x4, x21, x22
    addiw   x13, x6, -105
    slti    x22, x27, 82
    ld      x27, 248(s0)
    slti    x6, x29, 54
    sltiu   x27, x14, -45
    bgeu    x16, x21, fuzz_br_28
    addi    x31, x20, 10
fuzz_br_28:
    sraw    x25, x7, x4
    sd      x18, 216(s0)
    sll     x1, x16, x5
    srai    x5, x15, 53
    srlw    x1, x4, x7
    sraiw   x5, x5, 29
    addw    x12, x27, x4
    srai    x18, x21, 63
    sraw    x27, x6, x13
    sltiu   x24, x18, 109
    addw    x15, x14, x31
    beq     x1, x12, fuzz_br_29
    addi    x15, x5, 33
    addi    x26, x27, 23
fuzz_br_29:
    sraiw   x5, x16, 19
    addiw   x20, x25, -125
    sra     x31, x20, x24
    blt     x23, x16, fuzz_br_30
    addi    x29, x26, 31
    addi    x31, x31, 20
fuzz_br_30:
    bge     x22, x10, fuzz_br_31
    addi    x31, x4, 42
fuzz_br_31:
    sra     x9, x13, x7
    xori    x19, x11, -28
    srai    x14, x1, 39

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
