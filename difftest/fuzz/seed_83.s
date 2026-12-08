.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 509
    li x3, 865
    li x4, 878
    li x5, 471
    li x6, 91
    li x7, 132
    li x9, 388
    li x10, 36
    li x11, 51
    li x12, 976
    li x13, 666
    li x14, 218
    li x15, 194
    li x16, 179
    li x17, 317
    li x18, 85
    li x19, 839
    li x20, 56
    li x21, 421
    li x22, 158
    li x23, 362
    li x24, 309
    li x25, 575
    li x26, 832
    li x27, 208
    li x28, 487
    li x29, 805
    li x30, 642
    li x31, 725

    # 4. Randomized Instruction Stream (Seed: 83)
    bne     x29, x17, fuzz_br_0
    addi    x3, x28, 2
fuzz_br_0:
    slliw   x14, x15, 20
    srli    x17, x10, 52
    lw      x1, 88(s0)
    sraw    x24, x17, x3
    lb      x6, 240(s0)
    blt     x11, x5, fuzz_br_1
    addi    x4, x7, 7
    addi    x22, x16, 38
fuzz_br_1:
    sb      x11, 88(s0)
    srliw   x18, x7, 15
    addi    x22, x28, 94
    addiw   x26, x24, -102
    beq     x21, x25, fuzz_br_2
    addi    x7, x3, 31
    addi    x11, x18, 46
fuzz_br_2:
    sraiw   x24, x3, 9
    srliw   x15, x4, 24
    bge     x7, x10, fuzz_br_3
    addi    x3, x23, 7
fuzz_br_3:
    bgeu    x26, x19, fuzz_br_4
    addi    x31, x11, 4
fuzz_br_4:
    add     x26, x31, x21
    addiw   x29, x16, -95
    sltiu   x18, x9, -50
    slliw   x28, x16, 6
    srlw    x14, x30, x17
    addi    x30, x30, -48
    slti    x21, x25, 95
    slliw   x6, x14, 18
    srli    x24, x6, 58
    addiw   x16, x3, -23
    sltiu   x28, x7, -118
    lw      x12, 72(s0)
    sllw    x17, x30, x27
    bltu    x1, x7, fuzz_br_5
    addi    x13, x30, 4
fuzz_br_5:
    slli    x29, x3, 3
    lh      x3, 0(s0)
    bgeu    x30, x26, fuzz_br_6
    addi    x12, x17, 36
    addi    x18, x30, 25
fuzz_br_6:
    bltu    x13, x29, fuzz_br_7
    addi    x31, x25, 34
    addi    x24, x25, 44
fuzz_br_7:
    addiw   x11, x27, 111
    bge     x27, x14, fuzz_br_8
    addi    x18, x24, 50
    addi    x14, x27, 4
fuzz_br_8:
    srai    x24, x28, 37
    addi    x28, x9, 69
    beq     x9, x18, fuzz_br_9
    addi    x25, x17, 48
fuzz_br_9:
    beq     x18, x19, fuzz_br_10
    addi    x23, x19, 7
fuzz_br_10:
    subw    x19, x24, x19
    beq     x5, x15, fuzz_br_11
    addi    x25, x21, 13
fuzz_br_11:
    addiw   x29, x30, 40
    sh      x21, 160(s0)
    srliw   x4, x24, 1
    andi    x30, x27, 109
    addw    x24, x18, x11
    sraw    x17, x5, x4
    ld      x10, 200(s0)
    add     x10, x6, x19
    bltu    x25, x29, fuzz_br_12
    addi    x18, x30, 8
fuzz_br_12:
    lwu     x25, 200(s0)
    bne     x27, x1, fuzz_br_13
    addi    x19, x18, 16
fuzz_br_13:
    slli    x5, x29, 59
    lh      x19, 248(s0)
    srliw   x19, x14, 20
    sh      x26, 104(s0)
    xor     x21, x11, x20
    lhu     x11, 16(s0)
    bltu    x14, x14, fuzz_br_14
    addi    x9, x28, 24
    addi    x16, x25, 31
fuzz_br_14:
    addw    x15, x17, x22
    sb      x20, 248(s0)
    srlw    x26, x31, x18
    sltu    x18, x3, x23
    beq     x15, x13, fuzz_br_15
    addi    x13, x14, 47
fuzz_br_15:
    bge     x16, x1, fuzz_br_16
    addi    x18, x15, 11
fuzz_br_16:
    subw    x23, x18, x28
    slli    x6, x5, 53
    ld      x9, 8(s0)
    addi    x25, x31, -5
    andi    x21, x30, 71
    srli    x9, x15, 60
    slti    x3, x7, 102
    bge     x27, x10, fuzz_br_17
    addi    x23, x30, 46
fuzz_br_17:
    srlw    x19, x10, x25
    srl     x27, x9, x23
    sraw    x24, x26, x16
    addiw   x12, x24, -126
    sltiu   x29, x18, 92
    srlw    x20, x20, x17
    srliw   x27, x1, 19
    lwu     x5, 56(s0)
    bgeu    x27, x19, fuzz_br_18
    addi    x25, x18, 37
    addi    x6, x20, 29
fuzz_br_18:
    slt     x15, x29, x18
    bgeu    x26, x17, fuzz_br_19
    addi    x26, x19, 41
fuzz_br_19:
    ori     x29, x5, 127
    sd      x6, 96(s0)
    lbu     x25, 56(s0)
    slliw   x12, x23, 15
    addw    x24, x25, x22
    addiw   x30, x29, -28
    and     x19, x14, x23
    lb      x6, 104(s0)
    srliw   x27, x17, 20
    bltu    x30, x3, fuzz_br_20
    addi    x20, x20, 35
    addi    x4, x16, 29
fuzz_br_20:
    lbu     x3, 184(s0)
    sw      x27, 40(s0)
    bltu    x20, x28, fuzz_br_21
    addi    x4, x13, 28
    addi    x29, x13, 12
fuzz_br_21:
    bgeu    x7, x21, fuzz_br_22
    addi    x10, x16, 27
    addi    x25, x17, 21
fuzz_br_22:
    sraiw   x10, x21, 5
    ori     x7, x9, 14
    slli    x1, x26, 26
    sllw    x15, x5, x24
    slli    x30, x10, 39
    xori    x28, x16, -117
    sraiw   x3, x24, 12
    addw    x16, x20, x26
    andi    x11, x3, 17
    sllw    x21, x26, x10
    lh      x19, 8(s0)
    sra     x3, x27, x16
    sb      x21, 72(s0)
    lh      x11, 112(s0)
    lwu     x16, 152(s0)
    srli    x17, x29, 62
    bge     x22, x6, fuzz_br_23
    addi    x20, x27, 8
fuzz_br_23:
    addw    x12, x22, x10
    bne     x31, x26, fuzz_br_24
    addi    x20, x12, 18
fuzz_br_24:
    ld      x16, 248(s0)
    slliw   x6, x11, 7
    srli    x20, x23, 35
    bge     x14, x22, fuzz_br_25
    addi    x11, x16, 48
    addi    x28, x7, 22
fuzz_br_25:
    srliw   x17, x15, 14
    sub     x21, x25, x19
    blt     x20, x23, fuzz_br_26
    addi    x25, x30, 38
fuzz_br_26:
    lw      x29, 192(s0)
    or      x7, x5, x17
    sraw    x27, x26, x25
    subw    x12, x4, x25
    sraiw   x3, x4, 30
    beq     x18, x11, fuzz_br_27
    addi    x13, x27, 20
fuzz_br_27:
    slliw   x31, x11, 18
    sraiw   x19, x29, 7
    slti    x22, x11, -64
    srl     x30, x15, x16
    lh      x20, 104(s0)
    xor     x17, x22, x15
    addiw   x26, x13, 118
    addi    x11, x16, -88
    sw      x17, 216(s0)
    addw    x25, x10, x25
    sb      x29, 136(s0)
    sd      x25, 56(s0)
    sraiw   x30, x14, 7
    sw      x1, 112(s0)
    sub     x23, x28, x22
    lb      x15, 56(s0)
    sltu    x31, x29, x12
    sraiw   x17, x3, 20
    subw    x20, x6, x3
    beq     x31, x14, fuzz_br_28
    addi    x11, x28, 45
fuzz_br_28:
    sraiw   x22, x28, 24
    bgeu    x22, x6, fuzz_br_29
    addi    x20, x19, 14
    addi    x18, x19, 34
fuzz_br_29:
    sh      x22, 32(s0)
    sltiu   x1, x26, 23
    addw    x28, x9, x19
    sltiu   x16, x1, -12
    blt     x13, x20, fuzz_br_30
    addi    x7, x26, 16
    addi    x5, x1, 6
fuzz_br_30:
    sw      x24, 40(s0)
    ld      x21, 152(s0)
    sw      x1, 32(s0)
    sraw    x7, x26, x25
    sll     x19, x15, x13
    sh      x31, 0(s0)
    srliw   x20, x10, 4
    sw      x18, 176(s0)
    addiw   x21, x5, -15
    addiw   x19, x21, -126
    xor     x25, x17, x28
    srl     x9, x24, x14
    subw    x27, x14, x12
    subw    x1, x10, x13
    beq     x27, x30, fuzz_br_31
    addi    x3, x6, 5
fuzz_br_31:
    add     x25, x23, x13
    sb      x13, 160(s0)
    and     x19, x15, x14
    ld      x26, 216(s0)
    addw    x26, x19, x19
    sraw    x27, x27, x6
    sraiw   x17, x1, 6
    lhu     x6, 184(s0)
    sb      x24, 0(s0)
    slti    x28, x22, 5
    beq     x26, x7, fuzz_br_32
    addi    x19, x15, 8
    addi    x18, x18, 11
fuzz_br_32:
    bne     x27, x5, fuzz_br_33
    addi    x30, x10, 20
    addi    x22, x26, 6
fuzz_br_33:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
