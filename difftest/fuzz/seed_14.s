.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 110
    li x3, 631
    li x4, 720
    li x5, 774
    li x6, 668
    li x7, 540
    li x9, 963
    li x10, 253
    li x11, 278
    li x12, 753
    li x13, 262
    li x14, 299
    li x15, 752
    li x16, 75
    li x17, 675
    li x18, 461
    li x19, 311
    li x20, 478
    li x21, 701
    li x22, 894
    li x23, 407
    li x24, 404
    li x25, 797
    li x26, 931
    li x27, 122
    li x28, 270
    li x29, 229
    li x30, 892
    li x31, 924

    # 4. Randomized Instruction Stream (Seed: 14)
    sltiu   x14, x28, -52
    slli    x7, x1, 15
    srl     x4, x11, x30
    bge     x21, x17, fuzz_br_0
    addi    x30, x23, 44
fuzz_br_0:
    bltu    x21, x23, fuzz_br_1
    addi    x7, x30, 7
    addi    x26, x30, 32
fuzz_br_1:
    sraw    x11, x17, x9
    slli    x19, x11, 15
    beq     x11, x11, fuzz_br_2
    addi    x1, x7, 48
fuzz_br_2:
    sll     x16, x18, x20
    xori    x18, x17, 85
    and     x11, x18, x10
    slliw   x4, x21, 31
    sb      x16, 224(s0)
    andi    x18, x11, 26
    xor     x23, x20, x28
    slliw   x5, x3, 19
    sra     x21, x19, x19
    blt     x11, x5, fuzz_br_3
    addi    x6, x27, 13
fuzz_br_3:
    ori     x30, x19, -35
    andi    x12, x26, -112
    subw    x19, x23, x14
    sraw    x15, x20, x27
    bge     x22, x3, fuzz_br_4
    addi    x23, x16, 31
fuzz_br_4:
    sd      x6, 40(s0)
    srlw    x9, x11, x17
    addiw   x3, x28, 3
    sb      x10, 216(s0)
    subw    x6, x1, x23
    blt     x22, x24, fuzz_br_5
    addi    x21, x16, 30
fuzz_br_5:
    srliw   x13, x4, 3
    bgeu    x23, x20, fuzz_br_6
    addi    x30, x4, 28
fuzz_br_6:
    beq     x30, x3, fuzz_br_7
    addi    x4, x1, 44
fuzz_br_7:
    sraw    x15, x31, x6
    sraiw   x17, x28, 1
    sltiu   x10, x12, -128
    sllw    x26, x1, x31
    xor     x15, x15, x12
    srli    x1, x11, 36
    bgeu    x12, x9, fuzz_br_8
    addi    x1, x31, 42
    addi    x4, x17, 22
fuzz_br_8:
    sraiw   x11, x24, 12
    lb      x10, 192(s0)
    srl     x27, x10, x9
    sub     x10, x28, x17
    bltu    x3, x1, fuzz_br_9
    addi    x24, x28, 44
fuzz_br_9:
    lb      x17, 144(s0)
    sll     x23, x4, x25
    sraw    x15, x5, x14
    sltiu   x13, x18, 31
    srliw   x6, x31, 30
    bltu    x3, x6, fuzz_br_10
    addi    x19, x1, 44
fuzz_br_10:
    andi    x23, x12, -39
    sub     x9, x19, x6
    bne     x31, x30, fuzz_br_11
    addi    x30, x15, 38
    addi    x18, x29, 39
fuzz_br_11:
    bne     x14, x10, fuzz_br_12
    addi    x13, x29, 34
    addi    x16, x5, 1
fuzz_br_12:
    srai    x7, x12, 25
    sraw    x15, x12, x17
    sltu    x17, x27, x27
    bgeu    x29, x20, fuzz_br_13
    addi    x3, x21, 35
fuzz_br_13:
    addiw   x9, x20, -61
    addiw   x29, x5, -82
    bltu    x10, x10, fuzz_br_14
    addi    x6, x18, 36
fuzz_br_14:
    srliw   x19, x4, 7
    blt     x30, x11, fuzz_br_15
    addi    x17, x18, 46
fuzz_br_15:
    sb      x13, 176(s0)
    srl     x20, x15, x10
    srli    x19, x25, 35
    srlw    x27, x4, x23
    srlw    x20, x31, x6
    sw      x28, 208(s0)
    addw    x25, x23, x11
    srl     x9, x6, x15
    subw    x10, x1, x26
    sh      x20, 152(s0)
    addi    x6, x10, 13
    beq     x20, x30, fuzz_br_16
    addi    x23, x19, 18
    addi    x18, x17, 50
fuzz_br_16:
    sll     x18, x31, x17
    ori     x9, x19, -65
    srliw   x1, x18, 27
    slli    x29, x20, 1
    beq     x10, x7, fuzz_br_17
    addi    x17, x11, 29
fuzz_br_17:
    addiw   x27, x15, 76
    slt     x12, x4, x22
    sraiw   x28, x31, 29
    sraiw   x30, x21, 16
    srli    x7, x1, 37
    slliw   x24, x3, 30
    beq     x6, x16, fuzz_br_18
    addi    x22, x9, 45
fuzz_br_18:
    sll     x9, x12, x29
    srai    x4, x19, 2
    add     x20, x27, x27
    addiw   x6, x31, 43
    addiw   x22, x16, 117
    and     x1, x5, x9
    lw      x5, 0(s0)
    srl     x3, x20, x29
    ori     x7, x10, 11
    bge     x16, x9, fuzz_br_19
    addi    x24, x26, 14
    addi    x19, x7, 40
fuzz_br_19:
    addi    x18, x7, -87
    sw      x28, 168(s0)
    srliw   x13, x23, 27
    sh      x3, 168(s0)
    bltu    x28, x10, fuzz_br_20
    addi    x20, x1, 4
fuzz_br_20:
    sraw    x27, x13, x18
    srliw   x21, x6, 25
    srlw    x28, x20, x15
    blt     x5, x30, fuzz_br_21
    addi    x23, x4, 39
    addi    x12, x23, 33
fuzz_br_21:
    bgeu    x20, x12, fuzz_br_22
    addi    x10, x3, 48
    addi    x31, x22, 41
fuzz_br_22:
    sraiw   x31, x5, 24
    srai    x4, x12, 39
    bne     x29, x5, fuzz_br_23
    addi    x18, x25, 30
    addi    x27, x3, 18
fuzz_br_23:
    andi    x20, x6, 29
    sraiw   x4, x5, 30
    blt     x1, x12, fuzz_br_24
    addi    x11, x30, 21
    addi    x25, x24, 10
fuzz_br_24:
    sltiu   x22, x22, -43
    bge     x22, x30, fuzz_br_25
    addi    x25, x24, 35
fuzz_br_25:
    addiw   x16, x13, -76
    bltu    x18, x13, fuzz_br_26
    addi    x10, x16, 11
fuzz_br_26:
    bge     x1, x21, fuzz_br_27
    addi    x30, x28, 49
    addi    x14, x22, 46
fuzz_br_27:
    srliw   x26, x15, 16
    slliw   x7, x12, 29
    sraiw   x24, x20, 17
    sra     x31, x18, x6
    bltu    x10, x3, fuzz_br_28
    addi    x26, x7, 37
fuzz_br_28:
    beq     x21, x6, fuzz_br_29
    addi    x20, x10, 32
fuzz_br_29:
    lw      x3, 80(s0)
    xori    x6, x1, 101
    subw    x5, x18, x7
    sh      x7, 96(s0)
    ori     x11, x18, -14
    ori     x27, x10, 52
    xor     x3, x9, x15
    blt     x4, x22, fuzz_br_30
    addi    x25, x20, 2
fuzz_br_30:
    sb      x30, 232(s0)
    bne     x9, x4, fuzz_br_31
    addi    x16, x31, 34
    addi    x24, x1, 9
fuzz_br_31:
    srliw   x12, x21, 27
    sb      x3, 16(s0)
    subw    x3, x20, x3
    ori     x17, x6, -65
    andi    x20, x5, -8
    beq     x7, x22, fuzz_br_32
    addi    x30, x27, 26
    addi    x20, x27, 30
fuzz_br_32:
    srliw   x24, x5, 4
    lh      x25, 80(s0)
    sb      x29, 24(s0)
    srlw    x21, x6, x4
    srl     x3, x31, x14
    addw    x6, x23, x31
    bne     x25, x9, fuzz_br_33
    addi    x13, x12, 38
fuzz_br_33:
    bne     x21, x7, fuzz_br_34
    addi    x3, x25, 25
fuzz_br_34:
    slli    x26, x17, 51
    srai    x1, x14, 4
    sh      x1, 64(s0)
    srliw   x1, x19, 8
    addw    x10, x5, x27
    addw    x27, x13, x11
    sw      x25, 112(s0)
    sb      x23, 224(s0)
    beq     x26, x13, fuzz_br_35
    addi    x1, x5, 36
fuzz_br_35:
    and     x3, x18, x21
    sll     x28, x15, x15
    bne     x11, x24, fuzz_br_36
    addi    x17, x29, 28
fuzz_br_36:
    slli    x28, x23, 60
    beq     x26, x29, fuzz_br_37
    addi    x20, x3, 37
    addi    x30, x9, 28
fuzz_br_37:
    xori    x19, x13, -17
    addi    x17, x30, 20
    lbu     x19, 24(s0)
    sltiu   x15, x24, -78
    slti    x4, x19, -82
    slti    x27, x7, 58
    bge     x28, x9, fuzz_br_38
    addi    x3, x30, 25
    addi    x19, x27, 10
fuzz_br_38:
    subw    x30, x24, x12
    sd      x7, 64(s0)
    bgeu    x24, x18, fuzz_br_39
    addi    x15, x11, 13
    addi    x18, x27, 35
fuzz_br_39:
    sraiw   x10, x14, 14
    srl     x27, x31, x26
    lbu     x17, 192(s0)
    sub     x7, x6, x12
    lbu     x14, 112(s0)
    sd      x26, 208(s0)
    subw    x7, x17, x16
    srlw    x24, x25, x14
    bne     x27, x29, fuzz_br_40
    addi    x29, x23, 8
    addi    x9, x15, 9
fuzz_br_40:
    slli    x21, x15, 20
    lh      x25, 232(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
