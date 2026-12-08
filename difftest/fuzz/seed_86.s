.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 811
    li x3, 797
    li x4, 32
    li x5, 570
    li x6, 858
    li x7, 326
    li x9, 761
    li x10, 13
    li x11, 788
    li x12, 72
    li x13, 725
    li x14, 515
    li x15, 759
    li x16, 647
    li x17, 311
    li x18, 842
    li x19, 739
    li x20, 837
    li x21, 388
    li x22, 106
    li x23, 905
    li x24, 885
    li x25, 518
    li x26, 99
    li x27, 840
    li x28, 419
    li x29, 472
    li x30, 1
    li x31, 595

    # 4. Randomized Instruction Stream (Seed: 86)
    sd      x28, 104(s0)
    bne     x15, x12, fuzz_br_0
    addi    x18, x15, 6
fuzz_br_0:
    sraiw   x6, x29, 23
    slliw   x25, x9, 2
    sh      x14, 128(s0)
    lb      x21, 192(s0)
    lbu     x27, 80(s0)
    addiw   x16, x3, -121
    beq     x28, x15, fuzz_br_1
    addi    x29, x30, 15
    addi    x20, x25, 49
fuzz_br_1:
    ld      x13, 24(s0)
    srliw   x28, x3, 11
    slliw   x18, x25, 26
    ld      x25, 88(s0)
    blt     x21, x29, fuzz_br_2
    addi    x13, x11, 50
fuzz_br_2:
    srai    x14, x27, 59
    slti    x20, x16, 43
    beq     x31, x4, fuzz_br_3
    addi    x7, x4, 27
fuzz_br_3:
    xori    x26, x3, 84
    srai    x21, x24, 34
    sh      x15, 64(s0)
    subw    x21, x14, x27
    sd      x1, 16(s0)
    srliw   x29, x27, 23
    subw    x7, x13, x5
    bgeu    x4, x3, fuzz_br_4
    addi    x21, x25, 37
    addi    x6, x10, 19
fuzz_br_4:
    srli    x20, x25, 32
    addw    x20, x26, x29
    bne     x24, x19, fuzz_br_5
    addi    x15, x31, 39
fuzz_br_5:
    slliw   x15, x16, 21
    sllw    x30, x7, x6
    addiw   x21, x25, 124
    srliw   x29, x18, 9
    sllw    x12, x19, x7
    lb      x21, 232(s0)
    addi    x30, x30, -56
    xor     x6, x22, x23
    subw    x19, x14, x7
    and     x15, x19, x30
    sllw    x16, x9, x27
    srli    x29, x30, 11
    blt     x5, x17, fuzz_br_6
    addi    x1, x14, 31
fuzz_br_6:
    blt     x6, x22, fuzz_br_7
    addi    x22, x27, 28
fuzz_br_7:
    sra     x14, x27, x6
    sltu    x4, x12, x12
    lw      x15, 176(s0)
    lw      x4, 184(s0)
    bge     x18, x1, fuzz_br_8
    addi    x18, x16, 43
fuzz_br_8:
    sraiw   x12, x28, 13
    srliw   x24, x24, 25
    sraiw   x19, x13, 2
    lw      x28, 120(s0)
    sraiw   x29, x18, 28
    sllw    x12, x14, x23
    beq     x16, x3, fuzz_br_9
    addi    x6, x22, 22
    addi    x1, x19, 19
fuzz_br_9:
    srliw   x6, x5, 0
    sw      x15, 128(s0)
    bge     x9, x10, fuzz_br_10
    addi    x26, x22, 33
fuzz_br_10:
    lwu     x25, 120(s0)
    sraiw   x4, x4, 12
    srlw    x7, x23, x24
    addw    x25, x27, x23
    slliw   x3, x26, 25
    addi    x7, x31, -67
    lh      x22, 88(s0)
    addi    x6, x22, -124
    sllw    x18, x6, x7
    or      x11, x16, x17
    xori    x14, x16, 73
    sh      x7, 104(s0)
    subw    x6, x11, x15
    sraiw   x7, x27, 2
    sllw    x23, x30, x29
    slliw   x5, x15, 15
    slli    x16, x11, 58
    srlw    x14, x21, x19
    slliw   x26, x3, 6
    blt     x7, x22, fuzz_br_11
    addi    x6, x16, 49
    addi    x5, x16, 39
fuzz_br_11:
    sd      x19, 176(s0)
    slti    x6, x31, -37
    bge     x15, x27, fuzz_br_12
    addi    x4, x20, 21
fuzz_br_12:
    srli    x10, x27, 42
    sw      x6, 80(s0)
    slliw   x10, x7, 3
    sraiw   x19, x25, 5
    srai    x16, x19, 33
    sraw    x5, x11, x12
    srl     x25, x19, x16
    ld      x4, 176(s0)
    add     x6, x6, x7
    srliw   x7, x25, 8
    sll     x26, x18, x16
    lhu     x9, 56(s0)
    ori     x17, x24, -5
    addw    x26, x26, x19
    beq     x15, x10, fuzz_br_13
    addi    x28, x4, 15
    addi    x30, x28, 46
fuzz_br_13:
    srai    x3, x17, 45
    srl     x31, x18, x5
    sltu    x11, x20, x21
    sh      x3, 128(s0)
    bne     x13, x12, fuzz_br_14
    addi    x12, x25, 16
    addi    x11, x28, 31
fuzz_br_14:
    andi    x13, x7, -40
    sraw    x12, x14, x31
    slt     x29, x29, x16
    sb      x12, 144(s0)
    slti    x12, x23, 79
    addi    x27, x30, -41
    ori     x20, x25, -64
    lb      x6, 96(s0)
    srai    x3, x6, 55
    sraiw   x10, x6, 15
    sltiu   x1, x11, -64
    sltiu   x21, x11, 97
    and     x23, x26, x10
    sh      x31, 80(s0)
    bne     x21, x9, fuzz_br_15
    addi    x25, x23, 13
fuzz_br_15:
    subw    x10, x29, x25
    bge     x22, x9, fuzz_br_16
    addi    x23, x12, 3
    addi    x19, x22, 34
fuzz_br_16:
    bgeu    x28, x3, fuzz_br_17
    addi    x12, x24, 21
fuzz_br_17:
    ld      x17, 64(s0)
    beq     x1, x31, fuzz_br_18
    addi    x27, x5, 23
    addi    x21, x7, 30
fuzz_br_18:
    ori     x12, x6, 126
    srl     x27, x12, x20
    slt     x25, x22, x28
    sraiw   x23, x24, 31
    sltiu   x15, x22, 96
    lh      x23, 56(s0)
    subw    x18, x7, x10
    bgeu    x26, x24, fuzz_br_19
    addi    x17, x30, 25
    addi    x5, x9, 8
fuzz_br_19:
    ori     x19, x25, 127
    sraw    x9, x31, x5
    bltu    x28, x22, fuzz_br_20
    addi    x25, x14, 31
    addi    x3, x16, 28
fuzz_br_20:
    or      x20, x24, x19
    sw      x6, 240(s0)
    bgeu    x13, x31, fuzz_br_21
    addi    x21, x16, 35
    addi    x21, x11, 19
fuzz_br_21:
    beq     x14, x18, fuzz_br_22
    addi    x23, x6, 13
    addi    x29, x20, 15
fuzz_br_22:
    sh      x18, 144(s0)
    slt     x27, x6, x25
    srli    x4, x21, 27
    bgeu    x14, x17, fuzz_br_23
    addi    x23, x5, 34
fuzz_br_23:
    or      x31, x16, x5
    lbu     x24, 192(s0)
    sraiw   x9, x23, 25
    subw    x23, x27, x11
    sb      x1, 96(s0)
    sh      x28, 160(s0)
    addiw   x22, x16, 29
    sh      x31, 200(s0)
    sllw    x14, x13, x21
    srlw    x23, x7, x29
    addiw   x17, x21, -89
    sllw    x21, x12, x5
    bne     x27, x18, fuzz_br_24
    addi    x19, x19, 47
fuzz_br_24:
    blt     x29, x21, fuzz_br_25
    addi    x13, x25, 35
    addi    x6, x20, 2
fuzz_br_25:
    sh      x21, 0(s0)
    srli    x18, x11, 6
    sh      x1, 168(s0)
    sraw    x4, x7, x18
    or      x1, x4, x30
    sh      x22, 16(s0)
    and     x27, x28, x26
    lbu     x11, 8(s0)
    sb      x25, 120(s0)
    add     x10, x6, x14
    ld      x13, 80(s0)
    andi    x28, x23, -124
    or      x29, x24, x10
    addi    x11, x20, 42
    add     x21, x16, x22
    bne     x31, x11, fuzz_br_26
    addi    x1, x14, 40
    addi    x1, x29, 49
fuzz_br_26:
    sraw    x25, x24, x7
    slliw   x20, x20, 21
    sw      x19, 96(s0)
    bltu    x7, x29, fuzz_br_27
    addi    x11, x19, 44
fuzz_br_27:
    sra     x31, x12, x6
    slliw   x12, x18, 3
    srlw    x3, x5, x19
    subw    x19, x7, x1
    addiw   x25, x1, 46
    addiw   x22, x16, 115
    srliw   x18, x16, 4
    or      x25, x31, x31
    srli    x29, x23, 48
    lw      x7, 128(s0)
    beq     x16, x9, fuzz_br_28
    addi    x9, x6, 47
    addi    x26, x29, 29
fuzz_br_28:
    srli    x17, x25, 38

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
