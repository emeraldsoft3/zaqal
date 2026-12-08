.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 979
    li x3, 884
    li x4, 971
    li x5, 870
    li x6, 58
    li x7, 94
    li x9, 87
    li x10, 370
    li x11, 856
    li x12, 174
    li x13, 754
    li x14, 829
    li x15, 686
    li x16, 875
    li x17, 316
    li x18, 258
    li x19, 621
    li x20, 218
    li x21, 622
    li x22, 37
    li x23, 596
    li x24, 698
    li x25, 163
    li x26, 442
    li x27, 654
    li x28, 403
    li x29, 823
    li x30, 741
    li x31, 881

    # 4. Randomized Instruction Stream (Seed: 2)
    blt     x20, x17, fuzz_br_0
    addi    x31, x3, 2
    addi    x14, x17, 21
fuzz_br_0:
    bge     x31, x31, fuzz_br_1
    addi    x20, x7, 16
fuzz_br_1:
    subw    x13, x7, x19
    srlw    x31, x17, x26
    andi    x28, x21, 57
    bge     x7, x27, fuzz_br_2
    addi    x25, x26, 30
    addi    x23, x19, 16
fuzz_br_2:
    srliw   x19, x19, 29
    bge     x14, x21, fuzz_br_3
    addi    x18, x24, 15
    addi    x13, x29, 45
fuzz_br_3:
    bltu    x11, x27, fuzz_br_4
    addi    x12, x12, 46
    addi    x29, x19, 36
fuzz_br_4:
    slliw   x12, x26, 31
    or      x28, x29, x26
    addw    x26, x5, x21
    lhu     x31, 136(s0)
    bltu    x6, x30, fuzz_br_5
    addi    x10, x29, 14
    addi    x31, x3, 28
fuzz_br_5:
    beq     x3, x14, fuzz_br_6
    addi    x7, x10, 44
    addi    x1, x4, 8
fuzz_br_6:
    beq     x3, x26, fuzz_br_7
    addi    x14, x11, 9
fuzz_br_7:
    bne     x26, x7, fuzz_br_8
    addi    x15, x21, 3
fuzz_br_8:
    sd      x1, 120(s0)
    xor     x12, x13, x1
    and     x31, x11, x30
    sw      x4, 72(s0)
    ld      x17, 160(s0)
    lbu     x15, 64(s0)
    andi    x6, x30, 4
    slliw   x23, x1, 3
    addw    x7, x7, x17
    lw      x25, 16(s0)
    srai    x4, x21, 46
    addiw   x11, x19, -51
    addiw   x7, x5, -5
    srl     x7, x27, x5
    sraiw   x17, x12, 13
    lb      x16, 104(s0)
    slt     x31, x16, x21
    xor     x24, x28, x14
    sra     x22, x14, x25
    blt     x12, x1, fuzz_br_9
    addi    x5, x5, 20
    addi    x9, x29, 50
fuzz_br_9:
    ld      x16, 8(s0)
    sd      x1, 232(s0)
    slli    x12, x26, 28
    sh      x15, 96(s0)
    lb      x31, 64(s0)
    sltu    x5, x4, x30
    addiw   x9, x25, -116
    lhu     x25, 240(s0)
    andi    x17, x6, 9
    sraiw   x26, x26, 31
    blt     x15, x10, fuzz_br_10
    addi    x18, x22, 17
fuzz_br_10:
    sltu    x21, x26, x5
    srlw    x20, x6, x31
    add     x31, x24, x6
    bge     x10, x25, fuzz_br_11
    addi    x17, x7, 34
    addi    x12, x5, 10
fuzz_br_11:
    slliw   x5, x13, 16
    subw    x17, x25, x15
    blt     x28, x27, fuzz_br_12
    addi    x17, x17, 47
fuzz_br_12:
    slliw   x31, x26, 25
    srliw   x11, x15, 26
    sh      x25, 240(s0)
    lbu     x26, 40(s0)
    srlw    x15, x29, x31
    sb      x23, 0(s0)
    srl     x1, x15, x26
    addiw   x31, x9, 71
    bne     x11, x26, fuzz_br_13
    addi    x18, x28, 40
fuzz_br_13:
    slliw   x18, x11, 29
    sb      x20, 32(s0)
    bgeu    x4, x27, fuzz_br_14
    addi    x24, x13, 30
    addi    x11, x31, 33
fuzz_br_14:
    or      x22, x27, x7
    sw      x3, 200(s0)
    srliw   x17, x24, 9
    addiw   x1, x14, 67
    sllw    x30, x24, x18
    lhu     x12, 240(s0)
    ori     x12, x13, 73
    srl     x19, x23, x15
    addw    x28, x19, x12
    srliw   x20, x10, 3
    beq     x24, x29, fuzz_br_15
    addi    x30, x14, 14
    addi    x13, x14, 5
fuzz_br_15:
    slti    x7, x18, 21
    subw    x25, x17, x11
    xor     x31, x10, x9
    sw      x28, 184(s0)
    xori    x28, x20, 76
    bgeu    x13, x11, fuzz_br_16
    addi    x26, x15, 49
    addi    x25, x30, 46
fuzz_br_16:
    bgeu    x12, x20, fuzz_br_17
    addi    x14, x12, 26
fuzz_br_17:
    slti    x31, x14, 116
    subw    x13, x15, x1
    srlw    x14, x4, x1
    sraw    x29, x29, x15
    slliw   x23, x31, 23
    slliw   x5, x6, 21
    addiw   x14, x11, 47
    addw    x26, x22, x13
    bgeu    x27, x22, fuzz_br_18
    addi    x30, x6, 12
fuzz_br_18:
    bge     x17, x27, fuzz_br_19
    addi    x6, x13, 34
    addi    x21, x30, 8
fuzz_br_19:
    sraiw   x10, x3, 30
    slli    x20, x29, 63
    bgeu    x17, x7, fuzz_br_20
    addi    x15, x19, 29
    addi    x3, x31, 7
fuzz_br_20:
    sraw    x5, x24, x7
    addi    x17, x28, 1
    addi    x10, x7, -53
    xor     x13, x29, x3
    bge     x10, x4, fuzz_br_21
    addi    x6, x20, 2
    addi    x6, x25, 33
fuzz_br_21:
    add     x9, x20, x29
    blt     x24, x19, fuzz_br_22
    addi    x6, x14, 32
fuzz_br_22:
    xor     x10, x5, x9
    lh      x22, 104(s0)
    lhu     x19, 200(s0)
    subw    x19, x5, x23
    bne     x15, x9, fuzz_br_23
    addi    x13, x16, 10
    addi    x16, x6, 26
fuzz_br_23:
    sltiu   x28, x5, -77
    slti    x19, x27, 15
    addw    x25, x20, x1
    sb      x21, 96(s0)
    sllw    x23, x1, x25
    lbu     x29, 24(s0)
    addw    x22, x13, x25
    slt     x6, x23, x7
    lbu     x17, 40(s0)
    sh      x25, 104(s0)
    bltu    x21, x4, fuzz_br_24
    addi    x31, x16, 43
    addi    x26, x3, 30
fuzz_br_24:
    sra     x23, x25, x1
    xori    x11, x20, -26
    srlw    x25, x7, x30
    ori     x15, x18, -31
    sraiw   x9, x27, 21
    srlw    x14, x22, x10
    lh      x30, 64(s0)
    addi    x5, x1, -27
    beq     x13, x20, fuzz_br_25
    addi    x28, x26, 43
    addi    x13, x29, 29
fuzz_br_25:
    addiw   x29, x25, 16
    subw    x9, x6, x22
    lb      x11, 32(s0)
    sw      x6, 248(s0)
    sllw    x9, x22, x21
    lw      x23, 200(s0)
    srl     x11, x24, x6
    bgeu    x15, x29, fuzz_br_26
    addi    x5, x17, 26
    addi    x15, x18, 25
fuzz_br_26:
    sraw    x10, x3, x19
    beq     x22, x20, fuzz_br_27
    addi    x3, x15, 46
fuzz_br_27:
    addw    x19, x11, x14
    sraiw   x21, x4, 14
    sll     x18, x3, x23
    addi    x10, x20, -54
    lwu     x4, 48(s0)
    sw      x3, 64(s0)
    sltiu   x18, x3, 53
    ld      x22, 48(s0)
    lhu     x11, 184(s0)
    blt     x19, x22, fuzz_br_28
    addi    x1, x3, 22
fuzz_br_28:
    slt     x14, x24, x25
    slt     x25, x20, x22
    sw      x7, 216(s0)
    lhu     x29, 8(s0)
    addw    x12, x1, x10
    sllw    x15, x4, x5
    beq     x10, x10, fuzz_br_29
    addi    x5, x1, 45
fuzz_br_29:
    srai    x21, x23, 6
    slliw   x16, x28, 9
    addiw   x26, x14, -35
    sraiw   x16, x22, 10
    subw    x30, x14, x1
    srlw    x6, x23, x21
    sw      x16, 224(s0)
    addw    x14, x27, x29
    add     x16, x12, x20
    srai    x24, x11, 59
    lwu     x17, 184(s0)
    bne     x20, x30, fuzz_br_30
    addi    x17, x12, 49
fuzz_br_30:
    srl     x19, x24, x26
    bgeu    x15, x5, fuzz_br_31
    addi    x22, x17, 40
    addi    x19, x17, 6
fuzz_br_31:
    bge     x17, x22, fuzz_br_32
    addi    x28, x20, 23
    addi    x7, x6, 15
fuzz_br_32:
    sb      x25, 88(s0)
    bne     x16, x11, fuzz_br_33
    addi    x21, x15, 20
    addi    x23, x25, 17
fuzz_br_33:
    sd      x9, 0(s0)
    or      x1, x29, x13
    sh      x28, 200(s0)
    slliw   x15, x22, 28
    bltu    x1, x14, fuzz_br_34
    addi    x12, x18, 9
fuzz_br_34:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
