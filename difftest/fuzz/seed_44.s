.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 419
    li x3, 533
    li x4, 555
    li x5, 719
    li x6, 883
    li x7, 120
    li x9, 181
    li x10, 389
    li x11, 231
    li x12, 297
    li x13, 30
    li x14, 231
    li x15, 120
    li x16, 583
    li x17, 10
    li x18, 103
    li x19, 161
    li x20, 794
    li x21, 527
    li x22, 706
    li x23, 311
    li x24, 711
    li x25, 650
    li x26, 388
    li x27, 606
    li x28, 415
    li x29, 785
    li x30, 708
    li x31, 687

    # 4. Randomized Instruction Stream (Seed: 44)
    sra     x13, x29, x22
    sra     x21, x5, x13
    xori    x3, x14, -79
    sllw    x9, x6, x26
    and     x3, x24, x25
    slti    x14, x29, 104
    srlw    x10, x18, x28
    lbu     x26, 176(s0)
    addw    x1, x10, x21
    lh      x21, 144(s0)
    sub     x14, x13, x29
    add     x16, x27, x24
    sd      x22, 56(s0)
    sd      x16, 32(s0)
    addw    x30, x29, x11
    andi    x4, x19, 121
    sraiw   x12, x15, 19
    srliw   x4, x13, 8
    bgeu    x6, x4, fuzz_br_0
    addi    x15, x23, 23
    addi    x17, x4, 18
fuzz_br_0:
    bne     x11, x26, fuzz_br_1
    addi    x10, x3, 45
    addi    x10, x20, 32
fuzz_br_1:
    srli    x30, x16, 57
    sraw    x22, x14, x5
    addi    x18, x6, -88
    bge     x23, x24, fuzz_br_2
    addi    x15, x21, 41
    addi    x26, x24, 33
fuzz_br_2:
    subw    x7, x25, x26
    blt     x12, x1, fuzz_br_3
    addi    x22, x6, 11
fuzz_br_3:
    sub     x4, x5, x15
    sra     x23, x31, x15
    addw    x24, x22, x13
    ori     x23, x22, -120
    addw    x5, x9, x7
    sll     x30, x31, x31
    andi    x31, x15, -1
    srlw    x12, x11, x27
    sh      x17, 88(s0)
    bge     x18, x12, fuzz_br_4
    addi    x25, x21, 29
    addi    x18, x15, 31
fuzz_br_4:
    ori     x21, x9, -13
    sllw    x14, x3, x10
    sltiu   x3, x11, 95
    sllw    x28, x20, x1
    sllw    x24, x24, x24
    sd      x21, 168(s0)
    srai    x7, x23, 43
    beq     x14, x7, fuzz_br_5
    addi    x28, x24, 31
fuzz_br_5:
    sub     x12, x15, x7
    slt     x31, x10, x1
    slt     x3, x1, x27
    lb      x5, 168(s0)
    blt     x17, x10, fuzz_br_6
    addi    x1, x3, 1
    addi    x15, x1, 47
fuzz_br_6:
    sltu    x5, x31, x27
    addiw   x20, x25, 71
    srlw    x4, x20, x5
    sh      x31, 64(s0)
    sraw    x28, x28, x13
    addiw   x25, x20, 42
    xor     x25, x25, x15
    slliw   x10, x9, 20
    addiw   x30, x13, 72
    srli    x21, x14, 5
    addiw   x25, x22, 14
    sltiu   x21, x22, -20
    sra     x9, x18, x10
    sllw    x13, x7, x1
    slt     x16, x18, x27
    lbu     x9, 112(s0)
    srli    x21, x13, 50
    addiw   x14, x19, 62
    slt     x27, x4, x14
    sraiw   x20, x23, 22
    sw      x11, 80(s0)
    srliw   x3, x28, 4
    srliw   x23, x25, 0
    slliw   x23, x11, 19
    srlw    x14, x16, x12
    add     x29, x12, x16
    bne     x5, x23, fuzz_br_7
    addi    x15, x17, 50
    addi    x19, x24, 16
fuzz_br_7:
    addi    x15, x29, -50
    sraiw   x12, x19, 3
    srlw    x22, x30, x12
    slliw   x5, x13, 29
    sd      x6, 152(s0)
    ld      x7, 24(s0)
    xori    x23, x1, 47
    bgeu    x9, x19, fuzz_br_8
    addi    x26, x20, 16
fuzz_br_8:
    sub     x3, x7, x17
    subw    x14, x14, x30
    sd      x15, 40(s0)
    xori    x25, x14, 52
    lwu     x12, 224(s0)
    slliw   x6, x14, 20
    srai    x26, x3, 12
    and     x24, x29, x12
    slliw   x3, x15, 5
    bgeu    x23, x10, fuzz_br_9
    addi    x20, x26, 6
fuzz_br_9:
    sd      x11, 104(s0)
    addiw   x23, x30, 48
    blt     x10, x6, fuzz_br_10
    addi    x12, x24, 27
fuzz_br_10:
    sh      x12, 32(s0)
    beq     x28, x10, fuzz_br_11
    addi    x5, x19, 27
fuzz_br_11:
    bge     x5, x26, fuzz_br_12
    addi    x30, x10, 40
    addi    x3, x23, 46
fuzz_br_12:
    andi    x15, x25, -32
    addw    x13, x22, x26
    srlw    x16, x10, x3
    sw      x3, 72(s0)
    addi    x21, x14, 86
    sb      x16, 216(s0)
    sraiw   x14, x23, 2
    beq     x29, x31, fuzz_br_13
    addi    x17, x23, 32
    addi    x26, x31, 28
fuzz_br_13:
    sraiw   x10, x26, 10
    bge     x5, x29, fuzz_br_14
    addi    x28, x6, 12
fuzz_br_14:
    addiw   x27, x23, 125
    bltu    x19, x30, fuzz_br_15
    addi    x21, x18, 49
    addi    x15, x28, 1
fuzz_br_15:
    bltu    x9, x4, fuzz_br_16
    addi    x25, x25, 12
fuzz_br_16:
    sh      x7, 200(s0)
    sub     x1, x25, x7
    sb      x31, 144(s0)
    blt     x9, x26, fuzz_br_17
    addi    x5, x14, 22
fuzz_br_17:
    lbu     x28, 208(s0)
    slliw   x18, x30, 29
    sraw    x20, x22, x13
    sb      x12, 240(s0)
    sraw    x13, x17, x13
    subw    x16, x13, x24
    ld      x12, 224(s0)
    sraiw   x31, x27, 1
    or      x25, x13, x23
    sra     x7, x10, x10
    sltiu   x24, x10, 89
    blt     x1, x25, fuzz_br_18
    addi    x3, x9, 31
fuzz_br_18:
    slliw   x20, x14, 23
    sh      x1, 96(s0)
    sh      x4, 168(s0)
    ld      x16, 128(s0)
    xori    x6, x28, -120
    subw    x14, x13, x28
    sltu    x20, x10, x12
    blt     x18, x7, fuzz_br_19
    addi    x15, x11, 12
    addi    x10, x11, 2
fuzz_br_19:
    beq     x17, x21, fuzz_br_20
    addi    x30, x23, 6
    addi    x21, x31, 21
fuzz_br_20:
    sraw    x22, x24, x15
    srlw    x29, x12, x26
    srl     x23, x4, x25
    sb      x22, 184(s0)
    addw    x27, x17, x4
    bltu    x18, x12, fuzz_br_21
    addi    x4, x28, 11
fuzz_br_21:
    add     x20, x22, x10
    subw    x6, x10, x21
    srliw   x26, x6, 24
    bgeu    x25, x29, fuzz_br_22
    addi    x1, x5, 40
    addi    x11, x17, 21
fuzz_br_22:
    beq     x25, x27, fuzz_br_23
    addi    x19, x30, 12
    addi    x27, x19, 18
fuzz_br_23:
    sltu    x9, x31, x21
    sraiw   x31, x25, 18
    srl     x3, x15, x16
    bgeu    x4, x14, fuzz_br_24
    addi    x13, x26, 3
fuzz_br_24:
    addiw   x23, x30, -113
    bgeu    x7, x22, fuzz_br_25
    addi    x13, x31, 4
fuzz_br_25:
    srli    x12, x13, 55
    or      x5, x1, x18
    lb      x1, 136(s0)
    lw      x31, 224(s0)
    sraw    x1, x13, x17
    sub     x20, x15, x4
    slliw   x15, x20, 22
    slt     x28, x29, x19
    sw      x4, 112(s0)
    bge     x9, x19, fuzz_br_26
    addi    x21, x24, 30
fuzz_br_26:
    lh      x22, 144(s0)
    or      x11, x31, x31
    bgeu    x30, x19, fuzz_br_27
    addi    x3, x1, 41
fuzz_br_27:
    xori    x26, x14, -9
    lwu     x15, 144(s0)
    lbu     x9, 56(s0)
    subw    x19, x25, x3
    ori     x13, x5, 26
    sh      x29, 168(s0)
    sub     x28, x4, x21
    srlw    x10, x7, x22
    ori     x10, x29, 26
    sub     x26, x28, x17
    slt     x13, x20, x31
    beq     x20, x18, fuzz_br_28
    addi    x12, x14, 19
fuzz_br_28:
    bltu    x30, x7, fuzz_br_29
    addi    x15, x14, 43
fuzz_br_29:
    slti    x3, x26, -127
    sraw    x11, x13, x27
    srliw   x11, x16, 13
    slt     x27, x22, x25
    addiw   x23, x19, -25
    lb      x21, 96(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
