.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 542
    li x3, 366
    li x4, 600
    li x5, 29
    li x6, 864
    li x7, 235
    li x9, 921
    li x10, 31
    li x11, 904
    li x12, 399
    li x13, 374
    li x14, 978
    li x15, 972
    li x16, 67
    li x17, 435
    li x18, 979
    li x19, 314
    li x20, 350
    li x21, 97
    li x22, 599
    li x23, 524
    li x24, 843
    li x25, 159
    li x26, 99
    li x27, 281
    li x28, 356
    li x29, 626
    li x30, 2
    li x31, 796

    # 4. Randomized Instruction Stream (Seed: 34)
    or      x28, x3, x11
    lw      x21, 24(s0)
    blt     x12, x15, fuzz_br_0
    addi    x9, x9, 29
    addi    x20, x7, 39
fuzz_br_0:
    slliw   x20, x16, 15
    lhu     x4, 56(s0)
    blt     x16, x5, fuzz_br_1
    addi    x9, x28, 12
    addi    x15, x27, 50
fuzz_br_1:
    bge     x30, x4, fuzz_br_2
    addi    x16, x30, 30
    addi    x14, x6, 29
fuzz_br_2:
    sllw    x7, x12, x4
    bltu    x5, x21, fuzz_br_3
    addi    x16, x10, 27
    addi    x30, x12, 49
fuzz_br_3:
    slti    x26, x22, -95
    or      x13, x16, x7
    sh      x24, 208(s0)
    addi    x19, x20, -46
    sltiu   x4, x30, 106
    lbu     x6, 128(s0)
    srlw    x23, x14, x6
    srli    x22, x7, 34
    lbu     x20, 224(s0)
    sb      x22, 232(s0)
    addiw   x7, x6, 75
    sltiu   x31, x7, 104
    srliw   x31, x21, 28
    lw      x26, 56(s0)
    ori     x24, x5, -126
    bge     x18, x18, fuzz_br_4
    addi    x10, x20, 34
    addi    x14, x5, 22
fuzz_br_4:
    andi    x27, x31, -110
    srlw    x15, x19, x3
    sltu    x21, x30, x22
    and     x21, x11, x29
    lb      x5, 80(s0)
    ld      x10, 152(s0)
    bltu    x30, x24, fuzz_br_5
    addi    x14, x27, 14
    addi    x13, x29, 8
fuzz_br_5:
    sw      x25, 192(s0)
    addw    x3, x24, x11
    bne     x13, x19, fuzz_br_6
    addi    x14, x30, 29
    addi    x28, x7, 36
fuzz_br_6:
    bltu    x17, x11, fuzz_br_7
    addi    x14, x17, 16
    addi    x4, x3, 45
fuzz_br_7:
    bne     x14, x14, fuzz_br_8
    addi    x28, x16, 8
    addi    x24, x9, 36
fuzz_br_8:
    slli    x24, x6, 62
    sltiu   x21, x13, -56
    bge     x5, x14, fuzz_br_9
    addi    x29, x17, 44
    addi    x11, x19, 6
fuzz_br_9:
    lwu     x26, 200(s0)
    beq     x7, x25, fuzz_br_10
    addi    x14, x22, 20
fuzz_br_10:
    sra     x26, x12, x29
    beq     x9, x18, fuzz_br_11
    addi    x6, x20, 14
fuzz_br_11:
    sh      x13, 72(s0)
    xori    x4, x25, 24
    bgeu    x23, x28, fuzz_br_12
    addi    x5, x4, 20
fuzz_br_12:
    addiw   x30, x1, 53
    add     x31, x27, x28
    and     x20, x1, x29
    lhu     x5, 208(s0)
    slliw   x24, x14, 0
    srli    x16, x19, 55
    subw    x16, x22, x6
    slt     x16, x27, x6
    bgeu    x9, x27, fuzz_br_13
    addi    x27, x18, 45
fuzz_br_13:
    srliw   x1, x5, 4
    sh      x27, 168(s0)
    and     x3, x14, x28
    slti    x5, x15, 86
    sllw    x3, x14, x23
    srliw   x29, x15, 20
    lb      x11, 104(s0)
    sllw    x7, x5, x10
    sw      x22, 64(s0)
    sraiw   x1, x17, 17
    ori     x12, x26, 79
    subw    x5, x29, x18
    sb      x11, 192(s0)
    sd      x26, 184(s0)
    lhu     x6, 88(s0)
    bltu    x19, x19, fuzz_br_14
    addi    x16, x24, 47
fuzz_br_14:
    addiw   x29, x10, 23
    add     x10, x11, x10
    srliw   x16, x16, 21
    or      x15, x14, x9
    addiw   x13, x28, -102
    slti    x23, x29, 34
    addiw   x7, x16, 41
    sh      x20, 80(s0)
    sltiu   x7, x16, -62
    add     x18, x16, x16
    add     x20, x29, x25
    sd      x22, 168(s0)
    slliw   x10, x24, 24
    sraw    x9, x16, x15
    blt     x12, x19, fuzz_br_15
    addi    x30, x26, 26
    addi    x4, x24, 20
fuzz_br_15:
    srliw   x28, x7, 27
    subw    x6, x3, x22
    lh      x25, 8(s0)
    bgeu    x19, x23, fuzz_br_16
    addi    x7, x20, 21
    addi    x13, x7, 42
fuzz_br_16:
    lh      x16, 112(s0)
    bge     x1, x18, fuzz_br_17
    addi    x6, x11, 15
fuzz_br_17:
    subw    x28, x17, x26
    srliw   x23, x10, 6
    andi    x26, x4, 81
    sraiw   x9, x31, 6
    srai    x15, x20, 4
    srlw    x14, x1, x14
    lw      x17, 32(s0)
    sltu    x20, x29, x7
    bne     x1, x11, fuzz_br_18
    addi    x18, x13, 10
    addi    x4, x20, 26
fuzz_br_18:
    or      x22, x17, x30
    sltu    x20, x21, x20
    bne     x24, x23, fuzz_br_19
    addi    x17, x1, 16
fuzz_br_19:
    lhu     x19, 248(s0)
    xor     x20, x20, x27
    bne     x25, x30, fuzz_br_20
    addi    x7, x13, 46
    addi    x13, x18, 14
fuzz_br_20:
    bltu    x26, x10, fuzz_br_21
    addi    x4, x13, 26
fuzz_br_21:
    lh      x17, 216(s0)
    addw    x4, x3, x5
    srli    x19, x21, 25
    addi    x5, x23, -64
    beq     x15, x5, fuzz_br_22
    addi    x26, x29, 38
fuzz_br_22:
    addiw   x24, x17, -62
    sraiw   x17, x28, 14
    ori     x11, x15, -82
    or      x24, x11, x3
    sraiw   x22, x9, 18
    sraw    x31, x21, x13
    sll     x15, x7, x30
    ld      x27, 208(s0)
    srli    x11, x9, 6
    bgeu    x20, x25, fuzz_br_23
    addi    x10, x5, 30
fuzz_br_23:
    srai    x14, x16, 0
    ld      x10, 64(s0)
    sltiu   x6, x23, 34
    sw      x6, 224(s0)
    andi    x7, x1, -10
    slti    x18, x31, -127
    sllw    x30, x7, x16
    add     x27, x29, x21
    addi    x26, x22, -33
    sub     x9, x15, x14
    sraw    x31, x9, x11
    srai    x4, x22, 13
    sh      x25, 160(s0)
    srl     x14, x5, x25
    blt     x5, x30, fuzz_br_24
    addi    x17, x31, 6
fuzz_br_24:
    beq     x28, x18, fuzz_br_25
    addi    x3, x5, 8
    addi    x9, x25, 20
fuzz_br_25:
    and     x14, x5, x10
    sw      x15, 120(s0)
    sltiu   x19, x7, 102
    or      x1, x20, x9
    slli    x21, x28, 19
    sllw    x11, x6, x25
    lwu     x23, 144(s0)
    bltu    x6, x27, fuzz_br_26
    addi    x25, x3, 20
    addi    x5, x1, 46
fuzz_br_26:
    beq     x23, x25, fuzz_br_27
    addi    x1, x11, 19
fuzz_br_27:
    lh      x18, 8(s0)
    bge     x28, x16, fuzz_br_28
    addi    x20, x22, 15
fuzz_br_28:
    srli    x29, x20, 55
    slliw   x24, x20, 20
    sh      x20, 176(s0)
    srliw   x16, x13, 29
    lbu     x4, 192(s0)
    srlw    x18, x14, x24
    sraw    x31, x14, x1
    addiw   x11, x27, 67
    subw    x3, x22, x18
    slli    x20, x23, 38
    bgeu    x14, x26, fuzz_br_29
    addi    x20, x15, 13
    addi    x1, x14, 39
fuzz_br_29:
    bltu    x4, x24, fuzz_br_30
    addi    x10, x21, 43
fuzz_br_30:
    lw      x22, 248(s0)
    sraw    x24, x25, x13
    slt     x14, x29, x20
    sh      x21, 128(s0)
    sllw    x21, x10, x22
    subw    x19, x20, x27
    lbu     x10, 32(s0)
    bgeu    x13, x12, fuzz_br_31
    addi    x31, x28, 42
fuzz_br_31:
    blt     x20, x19, fuzz_br_32
    addi    x5, x31, 29
    addi    x30, x9, 44
fuzz_br_32:
    srlw    x19, x13, x4
    xori    x9, x7, 103
    blt     x28, x11, fuzz_br_33
    addi    x5, x16, 3
    addi    x15, x1, 20
fuzz_br_33:
    and     x12, x7, x11
    bge     x17, x13, fuzz_br_34
    addi    x10, x18, 40
fuzz_br_34:
    bgeu    x23, x4, fuzz_br_35
    addi    x19, x26, 29
    addi    x19, x3, 13
fuzz_br_35:
    lb      x30, 104(s0)
    lhu     x1, 128(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
