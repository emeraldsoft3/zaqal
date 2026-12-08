.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 632
    li x3, 874
    li x4, 912
    li x5, 222
    li x6, 468
    li x7, 515
    li x9, 729
    li x10, 495
    li x11, 960
    li x12, 736
    li x13, 534
    li x14, 370
    li x15, 752
    li x16, 466
    li x17, 746
    li x18, 32
    li x19, 879
    li x20, 952
    li x21, 38
    li x22, 934
    li x23, 174
    li x24, 353
    li x25, 765
    li x26, 136
    li x27, 268
    li x28, 903
    li x29, 761
    li x30, 58
    li x31, 174

    # 4. Randomized Instruction Stream (Seed: 53)
    subw    x17, x9, x6
    xori    x19, x24, -100
    sraw    x4, x28, x16
    subw    x24, x27, x27
    slliw   x10, x14, 9
    xor     x29, x3, x15
    xori    x10, x3, 85
    sllw    x9, x20, x23
    sraw    x18, x10, x18
    bne     x18, x9, fuzz_br_0
    addi    x5, x26, 42
    addi    x16, x4, 25
fuzz_br_0:
    xori    x6, x23, -11
    bltu    x10, x12, fuzz_br_1
    addi    x9, x27, 40
fuzz_br_1:
    slliw   x10, x7, 21
    sllw    x11, x17, x26
    srl     x30, x1, x31
    slliw   x14, x11, 16
    srliw   x28, x30, 10
    sltiu   x4, x3, 65
    and     x27, x24, x20
    srlw    x24, x24, x24
    bltu    x28, x14, fuzz_br_2
    addi    x10, x11, 27
fuzz_br_2:
    or      x19, x22, x1
    sltu    x30, x15, x21
    and     x3, x19, x20
    lb      x26, 16(s0)
    xori    x19, x5, 82
    lwu     x3, 0(s0)
    addiw   x9, x19, 79
    sraw    x6, x27, x15
    sraiw   x5, x22, 14
    lhu     x15, 16(s0)
    sllw    x15, x23, x17
    subw    x17, x16, x21
    addiw   x7, x20, 61
    slliw   x10, x6, 17
    slli    x7, x21, 36
    addiw   x4, x23, -97
    xori    x1, x14, 31
    addw    x27, x9, x4
    lw      x14, 192(s0)
    blt     x28, x7, fuzz_br_3
    addi    x6, x23, 44
fuzz_br_3:
    sltiu   x12, x11, -107
    srli    x11, x21, 50
    sraiw   x22, x24, 25
    beq     x14, x22, fuzz_br_4
    addi    x4, x19, 41
fuzz_br_4:
    srliw   x25, x24, 10
    srli    x25, x30, 63
    bge     x13, x31, fuzz_br_5
    addi    x3, x14, 32
    addi    x16, x9, 23
fuzz_br_5:
    srlw    x3, x4, x5
    bne     x9, x19, fuzz_br_6
    addi    x13, x5, 9
fuzz_br_6:
    slli    x25, x14, 28
    addi    x28, x29, 23
    beq     x6, x14, fuzz_br_7
    addi    x23, x14, 17
    addi    x21, x7, 24
fuzz_br_7:
    sh      x3, 248(s0)
    ld      x28, 128(s0)
    bne     x22, x26, fuzz_br_8
    addi    x6, x5, 43
    addi    x7, x21, 33
fuzz_br_8:
    bgeu    x7, x30, fuzz_br_9
    addi    x20, x6, 4
    addi    x24, x16, 41
fuzz_br_9:
    sub     x10, x18, x29
    and     x29, x31, x17
    sllw    x26, x3, x19
    sltiu   x19, x6, -45
    sllw    x18, x14, x18
    lh      x15, 152(s0)
    srliw   x13, x9, 2
    slliw   x16, x11, 19
    sw      x18, 80(s0)
    xor     x12, x26, x19
    sll     x17, x7, x19
    lwu     x22, 112(s0)
    lbu     x28, 240(s0)
    bne     x27, x5, fuzz_br_10
    addi    x28, x5, 43
    addi    x1, x22, 23
fuzz_br_10:
    ld      x26, 64(s0)
    addw    x30, x24, x7
    sraw    x13, x27, x11
    addw    x10, x16, x5
    lb      x19, 0(s0)
    or      x7, x9, x23
    sraiw   x14, x27, 11
    bge     x7, x3, fuzz_br_11
    addi    x4, x18, 3
fuzz_br_11:
    or      x30, x10, x25
    andi    x10, x29, -123
    slti    x27, x5, -113
    srlw    x18, x25, x20
    add     x12, x22, x10
    bge     x18, x4, fuzz_br_12
    addi    x22, x25, 45
    addi    x29, x21, 15
fuzz_br_12:
    addi    x12, x19, -120
    bltu    x13, x11, fuzz_br_13
    addi    x18, x4, 35
fuzz_br_13:
    bge     x9, x10, fuzz_br_14
    addi    x5, x7, 4
fuzz_br_14:
    xor     x28, x9, x17
    sb      x7, 32(s0)
    ld      x12, 96(s0)
    addiw   x3, x21, -93
    or      x18, x31, x14
    addi    x20, x5, 118
    slt     x23, x28, x21
    sh      x22, 136(s0)
    sraw    x14, x15, x27
    sll     x17, x28, x1
    bgeu    x5, x26, fuzz_br_15
    addi    x15, x21, 25
fuzz_br_15:
    beq     x15, x29, fuzz_br_16
    addi    x7, x4, 41
fuzz_br_16:
    andi    x19, x31, -9
    blt     x9, x3, fuzz_br_17
    addi    x22, x20, 35
fuzz_br_17:
    sw      x4, 32(s0)
    addw    x25, x16, x31
    addw    x5, x25, x1
    bgeu    x6, x29, fuzz_br_18
    addi    x19, x3, 31
    addi    x14, x12, 16
fuzz_br_18:
    sraw    x5, x16, x29
    sh      x19, 56(s0)
    lw      x26, 48(s0)
    sllw    x27, x24, x28
    xori    x27, x9, -47
    bne     x28, x18, fuzz_br_19
    addi    x26, x17, 22
fuzz_br_19:
    addiw   x6, x23, -111
    slli    x20, x6, 59
    slt     x12, x9, x10
    sll     x15, x13, x7
    slti    x25, x22, -89
    xori    x29, x7, 108
    bne     x29, x22, fuzz_br_20
    addi    x19, x31, 12
fuzz_br_20:
    sltu    x3, x7, x1
    bge     x4, x21, fuzz_br_21
    addi    x5, x30, 33
    addi    x19, x15, 33
fuzz_br_21:
    addi    x4, x22, -14
    srliw   x9, x22, 28
    subw    x5, x28, x16
    slliw   x11, x18, 29
    bne     x24, x5, fuzz_br_22
    addi    x1, x16, 20
fuzz_br_22:
    sraw    x22, x1, x22
    srlw    x24, x18, x10
    addiw   x27, x1, 65
    sltu    x19, x22, x15
    sll     x12, x24, x14
    bgeu    x27, x17, fuzz_br_23
    addi    x18, x9, 38
    addi    x30, x22, 49
fuzz_br_23:
    add     x9, x19, x18
    blt     x13, x16, fuzz_br_24
    addi    x29, x28, 21
    addi    x18, x30, 48
fuzz_br_24:
    sllw    x4, x18, x6
    sraw    x14, x18, x6
    bgeu    x15, x5, fuzz_br_25
    addi    x14, x10, 48
    addi    x5, x12, 6
fuzz_br_25:
    sd      x5, 200(s0)
    addi    x5, x22, 122
    addiw   x1, x24, -97
    lw      x7, 240(s0)
    bne     x14, x25, fuzz_br_26
    addi    x17, x26, 8
    addi    x15, x21, 21
fuzz_br_26:
    sraw    x3, x31, x27
    ld      x9, 88(s0)
    lh      x15, 240(s0)
    bltu    x21, x28, fuzz_br_27
    addi    x17, x5, 6
fuzz_br_27:
    slti    x11, x1, 118
    blt     x23, x3, fuzz_br_28
    addi    x5, x23, 34
fuzz_br_28:
    bne     x31, x31, fuzz_br_29
    addi    x22, x21, 46
    addi    x20, x27, 14
fuzz_br_29:
    beq     x31, x13, fuzz_br_30
    addi    x31, x24, 41
    addi    x17, x31, 7
fuzz_br_30:
    bge     x31, x30, fuzz_br_31
    addi    x3, x25, 9
fuzz_br_31:
    xor     x25, x18, x23
    bltu    x5, x7, fuzz_br_32
    addi    x15, x26, 5
    addi    x12, x7, 19
fuzz_br_32:
    sllw    x18, x5, x31
    addiw   x26, x12, -72
    srliw   x23, x1, 22
    bltu    x17, x18, fuzz_br_33
    addi    x4, x30, 5
fuzz_br_33:
    srlw    x29, x20, x4
    subw    x10, x15, x10
    bge     x15, x21, fuzz_br_34
    addi    x23, x25, 36
    addi    x19, x5, 6
fuzz_br_34:
    lwu     x31, 168(s0)
    lbu     x4, 144(s0)
    slt     x14, x29, x10
    addiw   x14, x9, -79
    blt     x21, x1, fuzz_br_35
    addi    x16, x1, 4
    addi    x3, x26, 49
fuzz_br_35:
    lh      x27, 0(s0)
    slliw   x24, x26, 23
    xori    x17, x14, -5
    ld      x7, 224(s0)
    bne     x6, x31, fuzz_br_36
    addi    x20, x12, 50
fuzz_br_36:
    srliw   x24, x27, 10
    srl     x11, x1, x11
    slt     x22, x19, x22
    bgeu    x3, x4, fuzz_br_37
    addi    x26, x9, 46
fuzz_br_37:
    sh      x18, 112(s0)
    bgeu    x29, x17, fuzz_br_38
    addi    x13, x24, 47
fuzz_br_38:
    addiw   x3, x21, 3
    add     x13, x28, x23
    srlw    x5, x6, x28
    blt     x26, x12, fuzz_br_39
    addi    x29, x24, 22
    addi    x1, x16, 42
fuzz_br_39:
    srai    x5, x9, 54

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
