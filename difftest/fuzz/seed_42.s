.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 655
    li x3, 115
    li x4, 26
    li x5, 760
    li x6, 282
    li x7, 251
    li x9, 229
    li x10, 143
    li x11, 755
    li x12, 105
    li x13, 693
    li x14, 759
    li x15, 914
    li x16, 559
    li x17, 90
    li x18, 605
    li x19, 433
    li x20, 33
    li x21, 31
    li x22, 96
    li x23, 224
    li x24, 239
    li x25, 518
    li x26, 617
    li x27, 28
    li x28, 575
    li x29, 204
    li x30, 734
    li x31, 666

    # 4. Randomized Instruction Stream (Seed: 42)
    sh      x28, 208(s0)
    bne     x25, x16, fuzz_br_0
    addi    x11, x6, 14
    addi    x27, x13, 7
fuzz_br_0:
    or      x14, x30, x22
    slt     x26, x17, x5
    bge     x4, x20, fuzz_br_1
    addi    x29, x23, 40
    addi    x31, x30, 24
fuzz_br_1:
    srl     x3, x24, x27
    sub     x30, x10, x15
    andi    x7, x14, -21
    lw      x20, 32(s0)
    sh      x23, 80(s0)
    lbu     x27, 112(s0)
    lbu     x13, 112(s0)
    or      x9, x21, x9
    lhu     x17, 200(s0)
    sraw    x10, x26, x20
    sraiw   x31, x21, 23
    addw    x19, x18, x27
    sll     x6, x23, x28
    sb      x19, 32(s0)
    sub     x24, x26, x24
    blt     x27, x23, fuzz_br_2
    addi    x5, x12, 28
    addi    x7, x17, 1
fuzz_br_2:
    bgeu    x11, x19, fuzz_br_3
    addi    x19, x5, 41
fuzz_br_3:
    subw    x6, x14, x20
    bltu    x1, x22, fuzz_br_4
    addi    x18, x1, 8
    addi    x14, x31, 20
fuzz_br_4:
    addw    x31, x21, x4
    lwu     x27, 32(s0)
    srliw   x20, x7, 27
    bltu    x27, x26, fuzz_br_5
    addi    x25, x12, 26
fuzz_br_5:
    bgeu    x14, x17, fuzz_br_6
    addi    x5, x10, 15
    addi    x4, x13, 2
fuzz_br_6:
    addw    x21, x10, x4
    sd      x30, 24(s0)
    srlw    x11, x24, x9
    sraiw   x10, x28, 26
    or      x24, x16, x16
    sub     x24, x23, x3
    slli    x28, x30, 31
    slliw   x6, x16, 17
    slt     x17, x28, x5
    srl     x4, x27, x7
    sraiw   x9, x30, 3
    xor     x15, x11, x12
    srliw   x6, x9, 13
    bltu    x26, x20, fuzz_br_7
    addi    x26, x13, 4
fuzz_br_7:
    slliw   x19, x30, 3
    beq     x30, x7, fuzz_br_8
    addi    x22, x4, 44
fuzz_br_8:
    bge     x5, x31, fuzz_br_9
    addi    x21, x22, 3
fuzz_br_9:
    lwu     x19, 208(s0)
    andi    x9, x24, -6
    sllw    x24, x23, x17
    sltu    x1, x17, x21
    beq     x20, x9, fuzz_br_10
    addi    x6, x14, 5
    addi    x31, x10, 24
fuzz_br_10:
    srliw   x29, x20, 0
    ld      x31, 152(s0)
    slt     x31, x5, x6
    subw    x25, x13, x24
    lh      x31, 128(s0)
    beq     x4, x23, fuzz_br_11
    addi    x29, x11, 3
    addi    x1, x13, 50
fuzz_br_11:
    slti    x7, x26, 90
    sll     x4, x31, x20
    srli    x21, x20, 55
    addi    x14, x31, 55
    sllw    x24, x5, x27
    slliw   x22, x26, 15
    bne     x31, x16, fuzz_br_12
    addi    x7, x26, 22
fuzz_br_12:
    lbu     x26, 208(s0)
    blt     x7, x28, fuzz_br_13
    addi    x15, x30, 3
fuzz_br_13:
    bne     x9, x29, fuzz_br_14
    addi    x14, x12, 15
    addi    x10, x1, 43
fuzz_br_14:
    slli    x11, x30, 35
    srliw   x24, x29, 1
    ori     x7, x21, -109
    srliw   x14, x26, 27
    sw      x11, 56(s0)
    slliw   x1, x19, 23
    slli    x22, x13, 38
    srliw   x13, x15, 8
    slliw   x24, x26, 19
    srl     x12, x12, x16
    sb      x24, 160(s0)
    slliw   x28, x31, 5
    srai    x4, x29, 39
    addw    x6, x1, x10
    bltu    x30, x27, fuzz_br_15
    addi    x17, x16, 41
fuzz_br_15:
    slliw   x18, x15, 9
    lbu     x27, 0(s0)
    bge     x10, x7, fuzz_br_16
    addi    x3, x20, 16
    addi    x30, x5, 30
fuzz_br_16:
    srliw   x24, x19, 28
    lwu     x17, 216(s0)
    bgeu    x30, x18, fuzz_br_17
    addi    x11, x27, 16
    addi    x29, x23, 18
fuzz_br_17:
    lh      x17, 248(s0)
    andi    x10, x11, 35
    beq     x6, x6, fuzz_br_18
    addi    x15, x25, 10
fuzz_br_18:
    sh      x20, 32(s0)
    and     x9, x29, x15
    bltu    x25, x1, fuzz_br_19
    addi    x18, x1, 23
    addi    x12, x27, 25
fuzz_br_19:
    bge     x20, x26, fuzz_br_20
    addi    x18, x10, 18
fuzz_br_20:
    and     x15, x13, x26
    addiw   x6, x22, 73
    and     x4, x23, x6
    bne     x3, x11, fuzz_br_21
    addi    x13, x9, 30
    addi    x13, x13, 49
fuzz_br_21:
    blt     x27, x29, fuzz_br_22
    addi    x11, x29, 6
    addi    x18, x1, 48
fuzz_br_22:
    slli    x10, x23, 5
    sd      x22, 120(s0)
    addw    x18, x24, x21
    bge     x25, x11, fuzz_br_23
    addi    x7, x22, 39
    addi    x26, x25, 8
fuzz_br_23:
    ld      x21, 80(s0)
    xori    x21, x24, 75
    bne     x4, x21, fuzz_br_24
    addi    x5, x25, 50
fuzz_br_24:
    add     x28, x21, x14
    andi    x4, x19, -122
    bge     x5, x16, fuzz_br_25
    addi    x23, x31, 30
    addi    x25, x6, 28
fuzz_br_25:
    sltiu   x22, x28, 119
    srai    x13, x30, 11
    sraiw   x10, x27, 24
    slliw   x30, x13, 31
    ori     x13, x11, -123
    srlw    x4, x10, x18
    srlw    x25, x18, x17
    sb      x25, 40(s0)
    sltiu   x18, x20, 48
    slti    x14, x25, 10
    subw    x5, x26, x13
    srlw    x9, x9, x11
    lbu     x9, 144(s0)
    addi    x7, x12, -64
    sll     x20, x12, x23
    bge     x5, x30, fuzz_br_26
    addi    x21, x12, 31
fuzz_br_26:
    ori     x7, x3, 116
    sub     x15, x18, x21
    sh      x4, 24(s0)
    beq     x20, x27, fuzz_br_27
    addi    x22, x22, 40
    addi    x10, x27, 34
fuzz_br_27:
    sraiw   x12, x30, 19
    sub     x22, x26, x27
    addw    x11, x24, x7
    and     x7, x1, x17
    sw      x12, 240(s0)
    sw      x11, 232(s0)
    sw      x23, 96(s0)
    slli    x29, x6, 7
    ori     x22, x26, 96
    ori     x25, x15, 124
    or      x31, x16, x22
    sltu    x10, x24, x21
    bgeu    x29, x11, fuzz_br_28
    addi    x27, x27, 12
fuzz_br_28:
    sraiw   x11, x7, 31
    bge     x14, x16, fuzz_br_29
    addi    x13, x24, 7
    addi    x30, x7, 22
fuzz_br_29:
    sraiw   x12, x24, 2
    slli    x11, x13, 51
    beq     x24, x30, fuzz_br_30
    addi    x16, x3, 13
    addi    x19, x14, 40
fuzz_br_30:
    lw      x11, 224(s0)
    slti    x17, x31, -66
    sllw    x25, x7, x20
    addiw   x4, x10, 108
    bgeu    x29, x6, fuzz_br_31
    addi    x25, x12, 33
    addi    x25, x11, 27
fuzz_br_31:
    bge     x10, x17, fuzz_br_32
    addi    x15, x9, 39
fuzz_br_32:
    sllw    x30, x4, x27
    sh      x29, 208(s0)
    slti    x29, x21, -52
    sraiw   x14, x13, 29
    bne     x25, x10, fuzz_br_33
    addi    x10, x30, 50
    addi    x16, x3, 21
fuzz_br_33:
    sw      x18, 192(s0)
    bne     x19, x21, fuzz_br_34
    addi    x30, x5, 29
    addi    x5, x19, 30
fuzz_br_34:
    subw    x16, x30, x4
    xori    x13, x22, -87
    bgeu    x30, x20, fuzz_br_35
    addi    x13, x23, 46
    addi    x31, x27, 32
fuzz_br_35:
    beq     x22, x4, fuzz_br_36
    addi    x23, x24, 19
fuzz_br_36:
    bgeu    x4, x16, fuzz_br_37
    addi    x27, x23, 46
fuzz_br_37:
    bge     x7, x25, fuzz_br_38
    addi    x31, x1, 3
    addi    x13, x28, 4
fuzz_br_38:
    srai    x16, x6, 52
    addw    x7, x7, x22
    bltu    x24, x10, fuzz_br_39
    addi    x21, x6, 15
    addi    x17, x23, 17
fuzz_br_39:
    xor     x31, x28, x31
    sllw    x4, x17, x21
    sraiw   x25, x11, 19
    addiw   x30, x18, -7
    ori     x21, x12, -117
    bgeu    x15, x11, fuzz_br_40
    addi    x21, x30, 44
fuzz_br_40:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
