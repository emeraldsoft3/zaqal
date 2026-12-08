.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 488
    li x3, 128
    li x4, 646
    li x5, 628
    li x6, 414
    li x7, 550
    li x9, 943
    li x10, 704
    li x11, 18
    li x12, 209
    li x13, 276
    li x14, 722
    li x15, 935
    li x16, 824
    li x17, 648
    li x18, 823
    li x19, 783
    li x20, 207
    li x21, 716
    li x22, 840
    li x23, 797
    li x24, 669
    li x25, 999
    li x26, 151
    li x27, 82
    li x28, 883
    li x29, 427
    li x30, 451
    li x31, 204

    # 4. Randomized Instruction Stream (Seed: 64)
    sd      x4, 40(s0)
    srl     x21, x11, x20
    and     x27, x17, x31
    sllw    x20, x16, x19
    sltiu   x25, x18, -37
    subw    x17, x7, x10
    srai    x9, x24, 3
    ld      x31, 152(s0)
    sraw    x23, x30, x24
    sllw    x6, x22, x16
    blt     x25, x14, fuzz_br_0
    addi    x11, x6, 12
fuzz_br_0:
    addw    x3, x5, x19
    sraw    x31, x13, x11
    bge     x3, x24, fuzz_br_1
    addi    x13, x25, 33
    addi    x25, x3, 4
fuzz_br_1:
    lbu     x6, 160(s0)
    bgeu    x27, x5, fuzz_br_2
    addi    x12, x22, 33
    addi    x6, x30, 26
fuzz_br_2:
    blt     x6, x13, fuzz_br_3
    addi    x1, x24, 1
    addi    x12, x24, 41
fuzz_br_3:
    sw      x27, 80(s0)
    sraw    x18, x11, x17
    xori    x11, x1, 57
    lb      x23, 48(s0)
    bgeu    x18, x5, fuzz_br_4
    addi    x20, x28, 43
fuzz_br_4:
    sltu    x31, x26, x26
    bltu    x5, x16, fuzz_br_5
    addi    x5, x15, 11
    addi    x19, x26, 10
fuzz_br_5:
    blt     x31, x21, fuzz_br_6
    addi    x9, x24, 1
fuzz_br_6:
    srlw    x28, x29, x4
    bltu    x16, x6, fuzz_br_7
    addi    x12, x12, 27
fuzz_br_7:
    sh      x19, 240(s0)
    bge     x31, x26, fuzz_br_8
    addi    x29, x13, 9
    addi    x9, x20, 14
fuzz_br_8:
    subw    x18, x3, x29
    srli    x23, x23, 26
    lb      x11, 144(s0)
    blt     x1, x31, fuzz_br_9
    addi    x11, x28, 29
    addi    x19, x14, 2
fuzz_br_9:
    sb      x31, 176(s0)
    addw    x27, x18, x17
    slt     x20, x19, x20
    sraiw   x17, x27, 29
    addiw   x26, x11, -61
    srlw    x16, x1, x21
    addiw   x4, x26, 38
    subw    x31, x20, x15
    sllw    x24, x24, x19
    ld      x12, 80(s0)
    xor     x15, x16, x11
    bne     x18, x18, fuzz_br_10
    addi    x19, x26, 21
    addi    x16, x13, 7
fuzz_br_10:
    slliw   x21, x16, 23
    sd      x23, 136(s0)
    srlw    x3, x21, x19
    sub     x25, x1, x14
    sd      x7, 232(s0)
    sw      x31, 120(s0)
    addw    x17, x22, x15
    slliw   x22, x7, 4
    bge     x17, x1, fuzz_br_11
    addi    x19, x31, 26
fuzz_br_11:
    srlw    x13, x9, x22
    addiw   x10, x7, -16
    or      x24, x1, x11
    subw    x25, x18, x23
    ori     x23, x10, 121
    lhu     x30, 56(s0)
    sraiw   x10, x24, 10
    srli    x5, x5, 48
    srli    x9, x25, 50
    slliw   x14, x19, 17
    bgeu    x14, x4, fuzz_br_12
    addi    x3, x1, 29
    addi    x22, x3, 48
fuzz_br_12:
    sw      x28, 120(s0)
    bltu    x18, x18, fuzz_br_13
    addi    x14, x20, 40
fuzz_br_13:
    xori    x22, x31, 103
    sltu    x18, x29, x5
    sraiw   x20, x10, 1
    blt     x3, x3, fuzz_br_14
    addi    x24, x5, 50
fuzz_br_14:
    ld      x7, 88(s0)
    slti    x10, x5, -59
    bgeu    x27, x23, fuzz_br_15
    addi    x20, x16, 36
    addi    x13, x30, 22
fuzz_br_15:
    srlw    x26, x1, x19
    bgeu    x13, x7, fuzz_br_16
    addi    x6, x29, 41
    addi    x16, x29, 48
fuzz_br_16:
    lwu     x22, 128(s0)
    addw    x23, x9, x29
    slliw   x17, x12, 23
    addi    x30, x3, -6
    sh      x4, 24(s0)
    subw    x3, x18, x13
    sub     x15, x11, x30
    lhu     x7, 192(s0)
    or      x4, x30, x6
    sltiu   x3, x15, -48
    srliw   x13, x21, 11
    slli    x31, x1, 15
    sb      x31, 160(s0)
    subw    x9, x31, x19
    blt     x30, x25, fuzz_br_17
    addi    x10, x27, 2
    addi    x7, x29, 30
fuzz_br_17:
    srli    x6, x16, 5
    lb      x22, 96(s0)
    sraiw   x23, x27, 9
    sraw    x16, x5, x26
    blt     x25, x26, fuzz_br_18
    addi    x19, x22, 6
fuzz_br_18:
    addw    x25, x15, x21
    bltu    x25, x26, fuzz_br_19
    addi    x1, x24, 33
    addi    x30, x26, 19
fuzz_br_19:
    sraiw   x18, x13, 1
    sraiw   x31, x31, 11
    lw      x3, 80(s0)
    ld      x25, 200(s0)
    bne     x14, x22, fuzz_br_20
    addi    x19, x23, 8
    addi    x4, x30, 23
fuzz_br_20:
    sltu    x9, x17, x23
    xor     x21, x13, x4
    sll     x18, x11, x20
    lh      x13, 24(s0)
    sraiw   x18, x24, 5
    sltu    x28, x19, x25
    sra     x18, x26, x5
    bgeu    x27, x22, fuzz_br_21
    addi    x11, x29, 35
    addi    x7, x7, 42
fuzz_br_21:
    sw      x21, 224(s0)
    xori    x16, x13, 75
    slli    x15, x5, 22
    addi    x30, x25, 107
    xor     x9, x7, x25
    addiw   x19, x30, -31
    subw    x20, x23, x7
    addiw   x11, x12, -44
    blt     x19, x11, fuzz_br_22
    addi    x17, x12, 29
    addi    x17, x5, 10
fuzz_br_22:
    bge     x28, x25, fuzz_br_23
    addi    x28, x16, 12
    addi    x25, x21, 34
fuzz_br_23:
    bge     x22, x28, fuzz_br_24
    addi    x14, x21, 5
fuzz_br_24:
    addw    x23, x11, x27
    sd      x24, 40(s0)
    addi    x17, x21, 47
    lwu     x20, 104(s0)
    bge     x29, x20, fuzz_br_25
    addi    x5, x12, 50
fuzz_br_25:
    blt     x6, x19, fuzz_br_26
    addi    x16, x15, 13
    addi    x10, x30, 35
fuzz_br_26:
    sw      x20, 192(s0)
    addiw   x5, x24, 90
    xor     x17, x7, x16
    slliw   x20, x22, 30
    sltu    x28, x9, x19
    bltu    x4, x6, fuzz_br_27
    addi    x18, x6, 15
fuzz_br_27:
    slliw   x28, x5, 17
    blt     x4, x3, fuzz_br_28
    addi    x5, x9, 28
    addi    x20, x17, 19
fuzz_br_28:
    slli    x30, x7, 60
    lwu     x28, 80(s0)
    or      x10, x25, x21
    sraw    x26, x25, x22
    addiw   x25, x18, 10
    bge     x18, x21, fuzz_br_29
    addi    x4, x23, 39
    addi    x15, x15, 47
fuzz_br_29:
    blt     x1, x21, fuzz_br_30
    addi    x3, x3, 46
    addi    x9, x24, 42
fuzz_br_30:
    bge     x16, x23, fuzz_br_31
    addi    x7, x22, 39
    addi    x24, x20, 3
fuzz_br_31:
    bgeu    x1, x20, fuzz_br_32
    addi    x11, x29, 44
    addi    x24, x12, 31
fuzz_br_32:
    addiw   x18, x7, 38
    srliw   x4, x9, 31
    subw    x19, x18, x4
    sltu    x11, x28, x14
    srli    x1, x6, 37
    ori     x28, x19, -4
    slti    x14, x16, -5
    addw    x24, x7, x29
    sra     x11, x13, x6
    bge     x25, x29, fuzz_br_33
    addi    x29, x21, 24
    addi    x25, x18, 25
fuzz_br_33:
    beq     x27, x19, fuzz_br_34
    addi    x26, x13, 46
    addi    x13, x15, 50
fuzz_br_34:
    slt     x15, x22, x12
    bgeu    x4, x25, fuzz_br_35
    addi    x3, x20, 11
fuzz_br_35:
    sltiu   x24, x15, 13
    bge     x26, x17, fuzz_br_36
    addi    x25, x27, 34
fuzz_br_36:
    addiw   x13, x1, 111
    srliw   x19, x30, 19
    slt     x11, x10, x4
    bne     x27, x25, fuzz_br_37
    addi    x30, x14, 3
fuzz_br_37:
    ld      x26, 88(s0)
    bgeu    x25, x18, fuzz_br_38
    addi    x18, x22, 2
fuzz_br_38:
    srliw   x19, x21, 16
    andi    x6, x20, -18
    lw      x1, 112(s0)
    bge     x31, x12, fuzz_br_39
    addi    x14, x9, 50
    addi    x21, x17, 29
fuzz_br_39:
    srl     x5, x19, x23
    bltu    x11, x14, fuzz_br_40
    addi    x9, x30, 34
    addi    x27, x27, 23
fuzz_br_40:
    sllw    x30, x31, x24
    sltu    x6, x3, x1

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
