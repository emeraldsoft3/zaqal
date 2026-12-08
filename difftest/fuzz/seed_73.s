.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 287
    li x3, 126
    li x4, 515
    li x5, 492
    li x6, 578
    li x7, 188
    li x9, 473
    li x10, 305
    li x11, 601
    li x12, 76
    li x13, 499
    li x14, 414
    li x15, 531
    li x16, 513
    li x17, 208
    li x18, 462
    li x19, 114
    li x20, 23
    li x21, 262
    li x22, 422
    li x23, 799
    li x24, 875
    li x25, 27
    li x26, 426
    li x27, 361
    li x28, 572
    li x29, 433
    li x30, 511
    li x31, 567

    # 4. Randomized Instruction Stream (Seed: 73)
    bne     x30, x3, fuzz_br_0
    addi    x21, x22, 13
    addi    x28, x31, 46
fuzz_br_0:
    bge     x25, x28, fuzz_br_1
    addi    x31, x12, 9
    addi    x10, x1, 14
fuzz_br_1:
    blt     x11, x25, fuzz_br_2
    addi    x27, x30, 16
fuzz_br_2:
    addiw   x4, x4, -31
    srlw    x17, x17, x29
    sh      x9, 120(s0)
    and     x28, x16, x29
    sll     x14, x16, x13
    sd      x29, 40(s0)
    blt     x30, x15, fuzz_br_3
    addi    x11, x25, 27
    addi    x4, x18, 3
fuzz_br_3:
    sh      x20, 48(s0)
    or      x23, x9, x3
    srl     x26, x12, x30
    sb      x21, 64(s0)
    sw      x27, 72(s0)
    srlw    x29, x24, x6
    beq     x5, x22, fuzz_br_4
    addi    x11, x21, 25
    addi    x11, x9, 20
fuzz_br_4:
    sb      x18, 176(s0)
    addiw   x12, x14, 10
    slt     x4, x22, x18
    andi    x19, x4, 69
    sd      x3, 232(s0)
    srl     x3, x14, x28
    sltiu   x5, x1, 98
    addiw   x23, x14, -127
    xor     x9, x25, x21
    sw      x22, 200(s0)
    sltu    x27, x14, x5
    srlw    x5, x24, x4
    srai    x18, x30, 17
    srai    x29, x9, 35
    lw      x23, 16(s0)
    bgeu    x30, x30, fuzz_br_5
    addi    x26, x6, 32
fuzz_br_5:
    sltiu   x9, x26, -120
    sllw    x9, x3, x10
    sb      x28, 32(s0)
    sltiu   x5, x16, -50
    sw      x10, 160(s0)
    xor     x9, x15, x29
    sd      x5, 216(s0)
    add     x29, x5, x13
    ori     x1, x27, 46
    or      x17, x12, x22
    lhu     x1, 144(s0)
    sra     x5, x30, x30
    lw      x15, 72(s0)
    beq     x22, x21, fuzz_br_6
    addi    x23, x19, 34
    addi    x13, x24, 17
fuzz_br_6:
    sh      x10, 16(s0)
    lw      x1, 208(s0)
    sltiu   x22, x26, 75
    srai    x22, x15, 53
    slt     x20, x5, x12
    slliw   x23, x5, 24
    ld      x9, 112(s0)
    ori     x20, x31, -63
    xori    x15, x10, 35
    bltu    x26, x16, fuzz_br_7
    addi    x15, x14, 20
    addi    x9, x25, 46
fuzz_br_7:
    ori     x13, x16, -117
    sltiu   x7, x7, -33
    blt     x21, x7, fuzz_br_8
    addi    x16, x19, 30
    addi    x4, x10, 9
fuzz_br_8:
    or      x28, x7, x15
    bge     x4, x17, fuzz_br_9
    addi    x5, x7, 24
    addi    x19, x26, 10
fuzz_br_9:
    sh      x25, 208(s0)
    sub     x27, x20, x13
    slliw   x25, x7, 21
    sd      x18, 88(s0)
    bne     x30, x25, fuzz_br_10
    addi    x4, x27, 35
    addi    x12, x23, 47
fuzz_br_10:
    sw      x25, 232(s0)
    sub     x20, x13, x30
    slliw   x18, x13, 2
    lwu     x16, 112(s0)
    lh      x13, 56(s0)
    addiw   x11, x22, 125
    bgeu    x15, x18, fuzz_br_11
    addi    x3, x12, 1
    addi    x31, x30, 32
fuzz_br_11:
    bge     x21, x14, fuzz_br_12
    addi    x28, x28, 43
fuzz_br_12:
    ld      x5, 8(s0)
    bltu    x5, x7, fuzz_br_13
    addi    x12, x11, 46
fuzz_br_13:
    slliw   x24, x31, 22
    addw    x4, x28, x27
    lb      x25, 96(s0)
    bgeu    x25, x4, fuzz_br_14
    addi    x12, x28, 16
    addi    x5, x18, 33
fuzz_br_14:
    bgeu    x25, x1, fuzz_br_15
    addi    x28, x9, 28
fuzz_br_15:
    xor     x30, x20, x7
    sraiw   x18, x30, 29
    or      x31, x7, x24
    sw      x7, 32(s0)
    sraiw   x29, x14, 26
    addi    x1, x14, 7
    sw      x29, 152(s0)
    bne     x4, x20, fuzz_br_16
    addi    x5, x15, 28
fuzz_br_16:
    srliw   x1, x16, 23
    addi    x23, x19, 56
    bltu    x27, x6, fuzz_br_17
    addi    x1, x28, 22
fuzz_br_17:
    bgeu    x7, x24, fuzz_br_18
    addi    x30, x9, 48
fuzz_br_18:
    sraw    x7, x10, x14
    sllw    x3, x10, x29
    bgeu    x19, x16, fuzz_br_19
    addi    x5, x16, 44
    addi    x10, x4, 40
fuzz_br_19:
    andi    x20, x1, -97
    sd      x5, 56(s0)
    sub     x6, x26, x10
    bge     x18, x23, fuzz_br_20
    addi    x29, x17, 42
    addi    x6, x31, 38
fuzz_br_20:
    bge     x14, x31, fuzz_br_21
    addi    x14, x20, 8
fuzz_br_21:
    sb      x12, 176(s0)
    sltu    x5, x19, x15
    slliw   x19, x31, 22
    sd      x10, 104(s0)
    srliw   x30, x29, 29
    slliw   x14, x15, 9
    slti    x16, x20, 38
    sllw    x3, x23, x18
    lhu     x26, 32(s0)
    xori    x21, x13, -126
    slli    x4, x23, 3
    slliw   x3, x1, 11
    bne     x13, x4, fuzz_br_22
    addi    x3, x28, 23
fuzz_br_22:
    bltu    x26, x5, fuzz_br_23
    addi    x17, x19, 10
fuzz_br_23:
    lh      x28, 80(s0)
    sw      x19, 112(s0)
    slti    x16, x30, 23
    sllw    x6, x17, x3
    srliw   x24, x13, 9
    sb      x21, 8(s0)
    sraiw   x11, x14, 0
    sh      x19, 96(s0)
    sw      x29, 128(s0)
    beq     x17, x5, fuzz_br_24
    addi    x19, x19, 26
    addi    x17, x23, 6
fuzz_br_24:
    srli    x20, x10, 54
    slt     x19, x28, x31
    srai    x11, x30, 47
    andi    x24, x11, 21
    bne     x18, x3, fuzz_br_25
    addi    x15, x24, 22
fuzz_br_25:
    ori     x15, x19, -82
    lw      x28, 32(s0)
    beq     x28, x31, fuzz_br_26
    addi    x26, x3, 14
    addi    x21, x29, 17
fuzz_br_26:
    or      x21, x12, x28
    sllw    x24, x11, x17
    srl     x31, x27, x7
    lbu     x22, 176(s0)
    srlw    x28, x4, x14
    sltu    x14, x20, x9
    sh      x19, 8(s0)
    sllw    x13, x19, x4
    sd      x15, 160(s0)
    sraw    x23, x10, x16
    lh      x19, 208(s0)
    bge     x18, x19, fuzz_br_27
    addi    x5, x30, 34
fuzz_br_27:
    beq     x14, x9, fuzz_br_28
    addi    x21, x4, 24
fuzz_br_28:
    subw    x18, x28, x19
    sd      x30, 216(s0)
    sraiw   x4, x4, 6
    srlw    x7, x21, x27
    sltu    x1, x29, x7
    lb      x3, 200(s0)
    blt     x6, x15, fuzz_br_29
    addi    x29, x5, 11
fuzz_br_29:
    bne     x7, x14, fuzz_br_30
    addi    x7, x16, 1
    addi    x17, x30, 12
fuzz_br_30:
    srlw    x16, x9, x14
    addw    x9, x4, x25
    lb      x22, 104(s0)
    slliw   x9, x29, 3
    add     x23, x17, x7
    sw      x24, 64(s0)
    sb      x6, 184(s0)
    slliw   x20, x7, 20
    ld      x26, 88(s0)
    sra     x31, x16, x26
    sltu    x22, x23, x1
    addiw   x18, x21, -76
    sw      x7, 192(s0)
    sraw    x31, x14, x13
    sll     x15, x12, x23
    sh      x21, 152(s0)
    sraiw   x26, x6, 28
    sub     x19, x12, x13
    blt     x7, x23, fuzz_br_31
    addi    x17, x1, 10
fuzz_br_31:
    add     x5, x16, x24
    slliw   x12, x13, 9
    srl     x29, x26, x22
    subw    x12, x15, x4
    bgeu    x1, x6, fuzz_br_32
    addi    x28, x28, 33
fuzz_br_32:
    bgeu    x26, x27, fuzz_br_33
    addi    x6, x29, 45
fuzz_br_33:
    subw    x29, x13, x29
    lbu     x28, 144(s0)
    sh      x15, 128(s0)
    blt     x29, x7, fuzz_br_34
    addi    x19, x22, 30
    addi    x27, x10, 4
fuzz_br_34:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
