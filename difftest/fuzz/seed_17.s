.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 535
    li x3, 425
    li x4, 827
    li x5, 311
    li x6, 984
    li x7, 375
    li x9, 297
    li x10, 179
    li x11, 785
    li x12, 723
    li x13, 722
    li x14, 554
    li x15, 678
    li x16, 285
    li x17, 113
    li x18, 940
    li x19, 28
    li x20, 255
    li x21, 394
    li x22, 835
    li x23, 765
    li x24, 430
    li x25, 259
    li x26, 881
    li x27, 514
    li x28, 822
    li x29, 326
    li x30, 656
    li x31, 867

    # 4. Randomized Instruction Stream (Seed: 17)
    sd      x6, 200(s0)
    bne     x6, x31, fuzz_br_0
    addi    x13, x20, 8
fuzz_br_0:
    bgeu    x4, x12, fuzz_br_1
    addi    x4, x19, 31
    addi    x23, x22, 10
fuzz_br_1:
    lh      x1, 208(s0)
    or      x31, x27, x3
    blt     x21, x27, fuzz_br_2
    addi    x30, x15, 16
fuzz_br_2:
    sllw    x10, x19, x3
    sltiu   x9, x26, -62
    srli    x14, x13, 42
    addi    x13, x1, 50
    addi    x18, x23, -27
    xor     x26, x25, x1
    sb      x7, 64(s0)
    slli    x6, x24, 27
    andi    x28, x31, 33
    srliw   x4, x25, 16
    sd      x20, 200(s0)
    sh      x21, 120(s0)
    slti    x3, x26, 73
    bne     x20, x16, fuzz_br_3
    addi    x4, x17, 49
    addi    x9, x10, 31
fuzz_br_3:
    addw    x14, x22, x26
    srliw   x3, x31, 10
    bltu    x10, x22, fuzz_br_4
    addi    x14, x7, 49
    addi    x9, x12, 28
fuzz_br_4:
    slt     x19, x5, x1
    srlw    x17, x17, x30
    srliw   x17, x1, 16
    xor     x29, x31, x13
    sd      x19, 104(s0)
    sb      x25, 0(s0)
    bltu    x9, x27, fuzz_br_5
    addi    x27, x29, 2
fuzz_br_5:
    addw    x30, x23, x30
    slt     x16, x3, x3
    andi    x11, x14, 85
    or      x19, x27, x4
    lbu     x12, 16(s0)
    slt     x13, x6, x29
    sraiw   x29, x12, 7
    sra     x24, x16, x24
    sltiu   x6, x9, -51
    sb      x27, 40(s0)
    subw    x24, x20, x7
    ori     x18, x28, 80
    subw    x7, x31, x27
    slti    x20, x27, -63
    sraw    x18, x11, x9
    sub     x13, x18, x16
    addiw   x10, x7, 23
    andi    x27, x17, -52
    bgeu    x11, x12, fuzz_br_6
    addi    x30, x13, 37
    addi    x19, x23, 10
fuzz_br_6:
    srai    x10, x9, 47
    bge     x15, x11, fuzz_br_7
    addi    x12, x15, 42
fuzz_br_7:
    addi    x1, x3, 52
    sh      x25, 248(s0)
    subw    x27, x16, x9
    srai    x26, x31, 29
    sw      x14, 192(s0)
    lb      x26, 64(s0)
    and     x6, x10, x27
    srliw   x15, x18, 15
    slliw   x9, x30, 31
    xor     x16, x30, x5
    bne     x18, x1, fuzz_br_8
    addi    x18, x6, 13
    addi    x7, x11, 10
fuzz_br_8:
    add     x12, x17, x4
    bltu    x23, x11, fuzz_br_9
    addi    x23, x15, 34
    addi    x11, x28, 37
fuzz_br_9:
    sra     x25, x20, x20
    lh      x12, 32(s0)
    lbu     x19, 240(s0)
    slti    x14, x18, 40
    bge     x14, x10, fuzz_br_10
    addi    x22, x28, 8
fuzz_br_10:
    addw    x30, x15, x22
    and     x3, x25, x5
    sw      x20, 232(s0)
    beq     x24, x31, fuzz_br_11
    addi    x1, x21, 7
    addi    x27, x5, 9
fuzz_br_11:
    ori     x28, x23, 27
    sb      x1, 8(s0)
    lwu     x27, 48(s0)
    sraiw   x27, x3, 5
    addiw   x12, x22, -50
    lhu     x3, 32(s0)
    bltu    x24, x9, fuzz_br_12
    addi    x26, x16, 6
    addi    x5, x29, 49
fuzz_br_12:
    and     x18, x19, x16
    lwu     x19, 128(s0)
    lw      x30, 64(s0)
    srlw    x24, x13, x13
    lbu     x9, 104(s0)
    sb      x14, 232(s0)
    bltu    x3, x9, fuzz_br_13
    addi    x10, x1, 17
fuzz_br_13:
    andi    x30, x25, 91
    slt     x20, x20, x27
    andi    x25, x21, -40
    blt     x21, x22, fuzz_br_14
    addi    x22, x10, 18
    addi    x21, x17, 29
fuzz_br_14:
    xor     x31, x6, x19
    addiw   x21, x1, -40
    slliw   x5, x11, 12
    or      x22, x17, x6
    srliw   x25, x14, 28
    srlw    x5, x10, x10
    ori     x19, x26, 37
    srliw   x1, x17, 10
    bne     x9, x5, fuzz_br_15
    addi    x14, x5, 46
fuzz_br_15:
    srai    x27, x13, 26
    sraw    x30, x21, x22
    xor     x25, x27, x16
    addiw   x21, x31, -115
    sraw    x12, x27, x28
    sra     x6, x29, x7
    bgeu    x7, x26, fuzz_br_16
    addi    x13, x18, 15
    addi    x21, x17, 19
fuzz_br_16:
    sb      x31, 208(s0)
    bge     x20, x12, fuzz_br_17
    addi    x25, x27, 34
fuzz_br_17:
    lh      x3, 64(s0)
    slli    x28, x5, 46
    sllw    x4, x28, x7
    sraiw   x13, x6, 30
    bltu    x10, x28, fuzz_br_18
    addi    x1, x28, 16
    addi    x28, x20, 13
fuzz_br_18:
    sw      x18, 32(s0)
    andi    x20, x7, 102
    ori     x27, x11, -96
    bge     x11, x17, fuzz_br_19
    addi    x28, x24, 1
    addi    x19, x27, 11
fuzz_br_19:
    addi    x1, x9, 119
    andi    x11, x19, 26
    sb      x4, 16(s0)
    sh      x30, 16(s0)
    bne     x27, x31, fuzz_br_20
    addi    x11, x19, 19
    addi    x21, x20, 4
fuzz_br_20:
    srai    x1, x25, 16
    lh      x28, 16(s0)
    ori     x3, x9, 3
    sllw    x19, x1, x16
    sltiu   x23, x20, 67
    sllw    x22, x6, x3
    sraw    x17, x30, x23
    beq     x31, x7, fuzz_br_21
    addi    x3, x9, 13
fuzz_br_21:
    lh      x18, 184(s0)
    beq     x16, x20, fuzz_br_22
    addi    x21, x25, 45
    addi    x24, x7, 7
fuzz_br_22:
    sd      x19, 168(s0)
    addw    x22, x28, x5
    srai    x22, x29, 23
    sd      x29, 96(s0)
    subw    x9, x11, x14
    addw    x19, x12, x4
    lb      x16, 152(s0)
    blt     x21, x9, fuzz_br_23
    addi    x10, x12, 18
fuzz_br_23:
    blt     x7, x9, fuzz_br_24
    addi    x23, x20, 22
    addi    x10, x11, 50
fuzz_br_24:
    andi    x19, x27, 22
    srliw   x19, x15, 10
    xori    x21, x21, 48
    slti    x20, x28, -103
    addw    x24, x9, x5
    bge     x13, x25, fuzz_br_25
    addi    x10, x6, 33
fuzz_br_25:
    andi    x1, x9, 84
    sra     x27, x26, x13
    srai    x14, x10, 41
    addiw   x16, x3, -42
    bgeu    x3, x3, fuzz_br_26
    addi    x13, x19, 27
fuzz_br_26:
    sd      x1, 184(s0)
    sllw    x1, x24, x10
    slt     x7, x23, x27
    slliw   x28, x22, 3
    addw    x1, x1, x31
    srl     x13, x23, x13
    bgeu    x1, x3, fuzz_br_27
    addi    x22, x6, 12
    addi    x30, x6, 50
fuzz_br_27:
    or      x19, x3, x28
    slti    x9, x11, -31
    subw    x10, x17, x6
    addiw   x15, x5, 75
    addi    x12, x5, -27
    lw      x28, 8(s0)
    subw    x27, x28, x14
    sra     x12, x15, x3
    blt     x21, x18, fuzz_br_28
    addi    x20, x7, 34
    addi    x25, x25, 16
fuzz_br_28:
    slt     x21, x21, x29
    xori    x23, x18, 83
    addw    x28, x18, x18
    slt     x12, x20, x15
    sltiu   x3, x5, 107
    bgeu    x4, x19, fuzz_br_29
    addi    x11, x13, 1
    addi    x14, x14, 32
fuzz_br_29:
    lh      x16, 0(s0)
    ori     x5, x7, -15
    andi    x6, x6, -86
    beq     x13, x7, fuzz_br_30
    addi    x13, x19, 19
fuzz_br_30:
    srlw    x23, x9, x22
    lb      x1, 48(s0)
    bge     x31, x30, fuzz_br_31
    addi    x31, x25, 26
    addi    x18, x6, 50
fuzz_br_31:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
