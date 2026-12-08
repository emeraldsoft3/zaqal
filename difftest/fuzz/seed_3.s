.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 244
    li x3, 607
    li x4, 558
    li x5, 134
    li x6, 379
    li x7, 938
    li x9, 619
    li x10, 486
    li x11, 641
    li x12, 595
    li x13, 68
    li x14, 621
    li x15, 14
    li x16, 931
    li x17, 858
    li x18, 481
    li x19, 266
    li x20, 565
    li x21, 240
    li x22, 197
    li x23, 735
    li x24, 482
    li x25, 554
    li x26, 857
    li x27, 563
    li x28, 488
    li x29, 407
    li x30, 655
    li x31, 882

    # 4. Randomized Instruction Stream (Seed: 3)
    srlw    x30, x19, x26
    sltu    x7, x27, x3
    sra     x29, x30, x18
    sraiw   x25, x28, 25
    lw      x31, 224(s0)
    srl     x6, x18, x11
    bge     x27, x23, fuzz_br_0
    addi    x16, x19, 25
    addi    x21, x14, 35
fuzz_br_0:
    addw    x31, x13, x30
    sllw    x25, x30, x20
    bltu    x5, x25, fuzz_br_1
    addi    x23, x29, 37
fuzz_br_1:
    xor     x4, x18, x4
    sll     x16, x31, x1
    addiw   x30, x5, -105
    ori     x20, x31, -8
    blt     x1, x4, fuzz_br_2
    addi    x22, x20, 3
fuzz_br_2:
    bge     x12, x22, fuzz_br_3
    addi    x6, x25, 3
    addi    x30, x13, 21
fuzz_br_3:
    srlw    x31, x30, x15
    addiw   x23, x30, 10
    sllw    x12, x16, x19
    xori    x1, x28, 33
    sllw    x3, x23, x17
    ori     x22, x25, 122
    or      x24, x1, x11
    lh      x7, 152(s0)
    ori     x27, x14, 25
    ld      x21, 48(s0)
    sw      x23, 64(s0)
    bne     x13, x7, fuzz_br_4
    addi    x23, x25, 7
    addi    x5, x22, 21
fuzz_br_4:
    bgeu    x29, x10, fuzz_br_5
    addi    x28, x30, 11
    addi    x4, x13, 48
fuzz_br_5:
    sd      x3, 224(s0)
    sraw    x13, x28, x7
    blt     x28, x29, fuzz_br_6
    addi    x28, x22, 23
fuzz_br_6:
    srliw   x12, x19, 29
    sraiw   x12, x16, 2
    bne     x9, x1, fuzz_br_7
    addi    x29, x31, 40
    addi    x19, x16, 36
fuzz_br_7:
    bgeu    x10, x3, fuzz_br_8
    addi    x29, x27, 43
    addi    x26, x19, 19
fuzz_br_8:
    sraw    x30, x4, x12
    sraw    x3, x3, x9
    bge     x21, x3, fuzz_br_9
    addi    x18, x26, 8
fuzz_br_9:
    addi    x10, x24, 83
    sra     x13, x6, x30
    srl     x14, x10, x5
    sra     x7, x10, x31
    beq     x18, x23, fuzz_br_10
    addi    x3, x27, 18
    addi    x10, x11, 40
fuzz_br_10:
    srliw   x3, x18, 0
    bne     x3, x5, fuzz_br_11
    addi    x4, x18, 3
fuzz_br_11:
    beq     x19, x19, fuzz_br_12
    addi    x13, x7, 21
    addi    x4, x14, 25
fuzz_br_12:
    sw      x13, 152(s0)
    srlw    x20, x1, x28
    srlw    x3, x14, x22
    ld      x22, 192(s0)
    beq     x14, x23, fuzz_br_13
    addi    x27, x25, 21
    addi    x16, x25, 27
fuzz_br_13:
    sllw    x9, x20, x25
    slliw   x10, x16, 1
    blt     x31, x20, fuzz_br_14
    addi    x5, x17, 45
    addi    x5, x29, 47
fuzz_br_14:
    lhu     x13, 192(s0)
    add     x28, x21, x18
    addiw   x3, x19, -78
    sd      x13, 192(s0)
    beq     x1, x30, fuzz_br_15
    addi    x24, x18, 45
fuzz_br_15:
    bltu    x12, x28, fuzz_br_16
    addi    x3, x27, 37
fuzz_br_16:
    addw    x5, x20, x20
    srli    x30, x21, 9
    srlw    x23, x10, x22
    sb      x14, 200(s0)
    srl     x15, x19, x16
    bne     x16, x25, fuzz_br_17
    addi    x6, x23, 26
    addi    x31, x31, 10
fuzz_br_17:
    sraiw   x26, x18, 11
    sraw    x6, x21, x13
    bgeu    x20, x27, fuzz_br_18
    addi    x24, x25, 27
    addi    x22, x30, 38
fuzz_br_18:
    ori     x31, x9, -117
    srliw   x9, x7, 15
    srlw    x16, x25, x25
    addiw   x21, x29, 118
    beq     x30, x15, fuzz_br_19
    addi    x17, x10, 16
fuzz_br_19:
    lbu     x11, 32(s0)
    subw    x27, x11, x7
    lh      x7, 16(s0)
    blt     x7, x16, fuzz_br_20
    addi    x26, x28, 6
fuzz_br_20:
    addi    x29, x12, 54
    andi    x1, x1, 41
    sraiw   x4, x9, 25
    ori     x5, x31, -89
    sh      x5, 56(s0)
    andi    x24, x27, 102
    andi    x5, x27, -70
    sh      x24, 176(s0)
    lhu     x23, 88(s0)
    slti    x31, x23, -65
    sraw    x13, x23, x16
    sllw    x17, x18, x28
    sll     x5, x25, x27
    srliw   x14, x5, 17
    sraw    x3, x18, x11
    xori    x31, x13, 101
    sub     x14, x18, x6
    sltu    x24, x5, x27
    beq     x7, x25, fuzz_br_21
    addi    x21, x16, 43
fuzz_br_21:
    lw      x30, 64(s0)
    subw    x20, x19, x21
    ori     x14, x28, -113
    bge     x31, x16, fuzz_br_22
    addi    x13, x20, 38
    addi    x12, x23, 32
fuzz_br_22:
    bgeu    x25, x12, fuzz_br_23
    addi    x1, x22, 13
    addi    x26, x23, 1
fuzz_br_23:
    sraw    x18, x7, x23
    subw    x28, x19, x3
    bgeu    x17, x5, fuzz_br_24
    addi    x24, x31, 10
    addi    x6, x17, 6
fuzz_br_24:
    sw      x19, 24(s0)
    or      x13, x13, x30
    sraw    x4, x30, x27
    bgeu    x4, x26, fuzz_br_25
    addi    x28, x9, 5
    addi    x30, x9, 28
fuzz_br_25:
    sd      x28, 112(s0)
    sll     x30, x9, x15
    and     x20, x30, x9
    sb      x27, 152(s0)
    sd      x26, 224(s0)
    andi    x17, x19, 77
    sra     x28, x9, x28
    slliw   x20, x9, 13
    addiw   x19, x7, -57
    subw    x17, x18, x3
    bge     x17, x13, fuzz_br_26
    addi    x3, x25, 46
    addi    x3, x10, 26
fuzz_br_26:
    slliw   x1, x31, 15
    srliw   x9, x7, 7
    sra     x22, x3, x11
    bge     x28, x12, fuzz_br_27
    addi    x10, x20, 18
    addi    x1, x29, 22
fuzz_br_27:
    sd      x24, 176(s0)
    add     x21, x22, x5
    slt     x1, x7, x3
    sllw    x23, x19, x9
    bge     x13, x28, fuzz_br_28
    addi    x14, x24, 3
    addi    x15, x12, 49
fuzz_br_28:
    sh      x7, 200(s0)
    beq     x19, x15, fuzz_br_29
    addi    x20, x24, 50
    addi    x15, x7, 48
fuzz_br_29:
    bge     x29, x20, fuzz_br_30
    addi    x7, x14, 27
    addi    x17, x10, 29
fuzz_br_30:
    sw      x19, 240(s0)
    ld      x6, 192(s0)
    sub     x29, x17, x27
    sd      x31, 48(s0)
    sh      x14, 24(s0)
    addw    x15, x28, x13
    srl     x17, x4, x10
    lw      x21, 72(s0)
    beq     x10, x12, fuzz_br_31
    addi    x10, x30, 36
fuzz_br_31:
    sltiu   x28, x31, -32
    sub     x3, x29, x22
    sra     x9, x31, x4
    addiw   x10, x29, 120
    sb      x27, 176(s0)
    slliw   x29, x15, 7
    addiw   x12, x26, 46
    srliw   x27, x4, 27
    lw      x10, 32(s0)
    and     x13, x10, x17
    subw    x13, x7, x26
    sraiw   x25, x20, 23
    bltu    x16, x18, fuzz_br_32
    addi    x18, x21, 3
    addi    x12, x1, 12
fuzz_br_32:
    beq     x26, x6, fuzz_br_33
    addi    x19, x19, 4
    addi    x23, x18, 3
fuzz_br_33:
    srlw    x11, x18, x3
    sllw    x26, x28, x6
    slli    x16, x17, 26
    andi    x15, x28, -46
    slliw   x18, x19, 23
    blt     x12, x1, fuzz_br_34
    addi    x14, x31, 23
    addi    x28, x29, 20
fuzz_br_34:
    sw      x20, 0(s0)
    xor     x1, x9, x14
    blt     x20, x3, fuzz_br_35
    addi    x7, x10, 1
    addi    x11, x16, 22
fuzz_br_35:
    bltu    x20, x28, fuzz_br_36
    addi    x17, x12, 17
fuzz_br_36:
    srliw   x16, x26, 21
    slliw   x3, x23, 15
    bgeu    x27, x29, fuzz_br_37
    addi    x19, x27, 22
    addi    x20, x6, 18
fuzz_br_37:
    add     x1, x18, x31
    bge     x17, x19, fuzz_br_38
    addi    x14, x19, 41
    addi    x7, x12, 12
fuzz_br_38:
    addw    x29, x20, x16
    sh      x17, 224(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
