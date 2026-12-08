.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 701
    li x3, 39
    li x4, 99
    li x5, 821
    li x6, 171
    li x7, 69
    li x9, 620
    li x10, 353
    li x11, 336
    li x12, 942
    li x13, 937
    li x14, 895
    li x15, 807
    li x16, 814
    li x17, 886
    li x18, 563
    li x19, 425
    li x20, 476
    li x21, 849
    li x22, 439
    li x23, 581
    li x24, 449
    li x25, 851
    li x26, 532
    li x27, 329
    li x28, 574
    li x29, 562
    li x30, 829
    li x31, 451

    # 4. Randomized Instruction Stream (Seed: 69)
    srliw   x4, x16, 9
    sltiu   x9, x25, -22
    addiw   x31, x22, 6
    bgeu    x22, x14, fuzz_br_0
    addi    x4, x5, 14
fuzz_br_0:
    sllw    x31, x10, x6
    bgeu    x28, x4, fuzz_br_1
    addi    x23, x11, 35
    addi    x19, x16, 3
fuzz_br_1:
    sra     x12, x15, x6
    sw      x28, 240(s0)
    sh      x16, 200(s0)
    addiw   x11, x24, 52
    sb      x25, 192(s0)
    xor     x25, x14, x9
    slliw   x15, x25, 16
    slt     x12, x5, x19
    bge     x29, x17, fuzz_br_2
    addi    x22, x26, 36
fuzz_br_2:
    sw      x27, 40(s0)
    bltu    x4, x28, fuzz_br_3
    addi    x30, x25, 46
fuzz_br_3:
    lb      x30, 64(s0)
    xori    x5, x15, 1
    sd      x27, 248(s0)
    slli    x1, x25, 17
    srl     x12, x31, x14
    bltu    x1, x18, fuzz_br_4
    addi    x20, x12, 37
fuzz_br_4:
    sra     x20, x15, x21
    sraiw   x26, x11, 25
    lw      x3, 248(s0)
    sw      x17, 72(s0)
    xori    x12, x4, -101
    bgeu    x13, x9, fuzz_br_5
    addi    x14, x7, 32
    addi    x17, x12, 22
fuzz_br_5:
    srli    x10, x13, 12
    lh      x18, 184(s0)
    sh      x27, 8(s0)
    sll     x25, x9, x31
    and     x6, x21, x5
    slliw   x14, x19, 14
    sltiu   x7, x14, -100
    srlw    x10, x12, x18
    xor     x13, x10, x9
    srlw    x20, x20, x26
    andi    x28, x5, 24
    bge     x27, x3, fuzz_br_6
    addi    x24, x3, 17
    addi    x5, x24, 31
fuzz_br_6:
    andi    x23, x28, -79
    bge     x11, x1, fuzz_br_7
    addi    x28, x16, 40
fuzz_br_7:
    addiw   x9, x11, -27
    xori    x4, x19, 63
    sllw    x12, x4, x4
    beq     x19, x22, fuzz_br_8
    addi    x1, x27, 41
    addi    x4, x16, 47
fuzz_br_8:
    srli    x25, x20, 51
    slt     x12, x14, x11
    srlw    x12, x24, x9
    slti    x5, x18, 28
    srai    x10, x25, 50
    bne     x15, x14, fuzz_br_9
    addi    x28, x28, 44
    addi    x16, x14, 2
fuzz_br_9:
    slti    x4, x31, -112
    slt     x10, x26, x28
    addiw   x14, x9, -77
    sraw    x23, x21, x13
    sw      x1, 0(s0)
    bne     x5, x7, fuzz_br_10
    addi    x6, x10, 10
    addi    x19, x20, 24
fuzz_br_10:
    sra     x26, x7, x22
    sraw    x6, x30, x21
    sltiu   x18, x28, -34
    bltu    x3, x29, fuzz_br_11
    addi    x26, x26, 18
    addi    x25, x9, 34
fuzz_br_11:
    or      x9, x31, x29
    sraiw   x27, x1, 12
    sb      x9, 96(s0)
    bgeu    x16, x22, fuzz_br_12
    addi    x25, x13, 16
    addi    x16, x13, 4
fuzz_br_12:
    bge     x17, x9, fuzz_br_13
    addi    x6, x14, 7
    addi    x21, x6, 34
fuzz_br_13:
    xor     x20, x15, x28
    ori     x20, x13, -8
    slti    x22, x28, -124
    sllw    x23, x29, x29
    sraiw   x11, x21, 14
    beq     x16, x15, fuzz_br_14
    addi    x9, x30, 45
fuzz_br_14:
    sraw    x26, x7, x31
    sb      x9, 32(s0)
    sraw    x22, x17, x6
    addi    x4, x20, 120
    sltu    x24, x19, x1
    sd      x13, 104(s0)
    sraiw   x11, x30, 30
    andi    x6, x25, -118
    lb      x7, 128(s0)
    lw      x29, 200(s0)
    and     x16, x23, x27
    addiw   x19, x27, 55
    srliw   x24, x15, 10
    lh      x16, 248(s0)
    xor     x6, x12, x28
    addi    x3, x29, -84
    subw    x20, x17, x14
    or      x16, x22, x23
    lbu     x19, 24(s0)
    srai    x26, x25, 56
    srliw   x3, x26, 19
    xori    x9, x20, -92
    sw      x18, 208(s0)
    srliw   x9, x20, 13
    sw      x7, 224(s0)
    srl     x3, x12, x18
    slti    x17, x13, -8
    andi    x17, x31, -127
    lw      x11, 112(s0)
    beq     x16, x6, fuzz_br_15
    addi    x19, x4, 29
    addi    x28, x14, 16
fuzz_br_15:
    addiw   x28, x26, -38
    bne     x27, x17, fuzz_br_16
    addi    x24, x29, 12
fuzz_br_16:
    srliw   x20, x9, 28
    slliw   x19, x1, 19
    addiw   x19, x4, 10
    srl     x5, x31, x26
    bge     x13, x27, fuzz_br_17
    addi    x19, x1, 6
    addi    x17, x17, 33
fuzz_br_17:
    blt     x7, x25, fuzz_br_18
    addi    x11, x27, 22
fuzz_br_18:
    bltu    x27, x20, fuzz_br_19
    addi    x14, x17, 26
fuzz_br_19:
    sltu    x25, x12, x21
    ori     x13, x10, 79
    sh      x26, 160(s0)
    subw    x23, x26, x21
    xori    x14, x3, 64
    bne     x20, x9, fuzz_br_20
    addi    x5, x20, 36
fuzz_br_20:
    slt     x3, x31, x31
    sb      x23, 8(s0)
    bge     x25, x5, fuzz_br_21
    addi    x30, x27, 42
    addi    x25, x4, 21
fuzz_br_21:
    sd      x4, 208(s0)
    srl     x26, x23, x27
    add     x4, x3, x6
    lh      x15, 112(s0)
    srliw   x24, x11, 14
    xor     x5, x12, x15
    blt     x30, x1, fuzz_br_22
    addi    x9, x26, 17
fuzz_br_22:
    sllw    x1, x17, x17
    slliw   x28, x4, 18
    sltu    x12, x1, x21
    srl     x23, x17, x3
    lbu     x11, 40(s0)
    sra     x15, x23, x31
    and     x7, x26, x30
    beq     x29, x10, fuzz_br_23
    addi    x23, x31, 34
    addi    x15, x1, 24
fuzz_br_23:
    srlw    x1, x21, x13
    sraiw   x16, x29, 19
    slli    x20, x18, 33
    sb      x18, 8(s0)
    and     x7, x15, x23
    slliw   x19, x20, 10
    ori     x22, x1, -5
    and     x27, x30, x4
    sraiw   x23, x11, 27
    subw    x26, x16, x15
    addw    x10, x1, x11
    srl     x7, x19, x5
    srlw    x21, x5, x20
    lbu     x22, 120(s0)
    slliw   x14, x4, 16
    bltu    x12, x11, fuzz_br_24
    addi    x12, x28, 46
    addi    x31, x5, 45
fuzz_br_24:
    srliw   x23, x17, 26
    blt     x22, x28, fuzz_br_25
    addi    x25, x24, 25
    addi    x25, x5, 27
fuzz_br_25:
    sh      x25, 248(s0)
    sraw    x21, x25, x15
    xori    x13, x20, 49
    bgeu    x23, x19, fuzz_br_26
    addi    x12, x12, 17
    addi    x20, x9, 14
fuzz_br_26:
    bge     x18, x9, fuzz_br_27
    addi    x17, x11, 29
fuzz_br_27:
    sb      x11, 96(s0)
    beq     x1, x25, fuzz_br_28
    addi    x12, x1, 39
fuzz_br_28:
    bge     x20, x21, fuzz_br_29
    addi    x23, x16, 25
fuzz_br_29:
    bge     x7, x14, fuzz_br_30
    addi    x9, x20, 32
    addi    x21, x4, 50
fuzz_br_30:
    sllw    x21, x13, x18
    or      x7, x17, x29
    sw      x11, 80(s0)
    srliw   x10, x11, 27
    sllw    x16, x30, x31
    sllw    x29, x21, x19
    and     x26, x18, x14
    lbu     x21, 240(s0)
    bge     x26, x10, fuzz_br_31
    addi    x30, x22, 21
fuzz_br_31:
    andi    x29, x17, -55
    or      x1, x14, x18
    ld      x9, 40(s0)
    addw    x6, x23, x17
    subw    x23, x17, x6
    slli    x9, x5, 12
    bne     x7, x28, fuzz_br_32
    addi    x14, x5, 37
    addi    x31, x11, 19
fuzz_br_32:
    and     x3, x28, x19
    srai    x21, x6, 39

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
