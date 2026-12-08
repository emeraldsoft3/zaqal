.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 586
    li x3, 34
    li x4, 440
    li x5, 495
    li x6, 592
    li x7, 16
    li x9, 212
    li x10, 474
    li x11, 833
    li x12, 504
    li x13, 844
    li x14, 285
    li x15, 670
    li x16, 831
    li x17, 165
    li x18, 36
    li x19, 534
    li x20, 502
    li x21, 336
    li x22, 78
    li x23, 256
    li x24, 976
    li x25, 976
    li x26, 764
    li x27, 370
    li x28, 46
    li x29, 431
    li x30, 881
    li x31, 143

    # 4. Randomized Instruction Stream (Seed: 10)
    sh      x17, 192(s0)
    srli    x24, x14, 58
    lwu     x15, 120(s0)
    srl     x10, x6, x12
    sraw    x13, x24, x17
    or      x23, x21, x30
    addw    x16, x10, x3
    sub     x20, x30, x6
    slli    x22, x6, 12
    srlw    x14, x16, x17
    sltiu   x6, x22, -37
    blt     x17, x12, fuzz_br_0
    addi    x24, x23, 12
fuzz_br_0:
    lh      x16, 240(s0)
    or      x13, x31, x10
    slliw   x15, x21, 24
    bge     x24, x31, fuzz_br_1
    addi    x26, x19, 18
fuzz_br_1:
    sraiw   x4, x7, 29
    bne     x16, x20, fuzz_br_2
    addi    x20, x15, 32
    addi    x25, x7, 36
fuzz_br_2:
    addiw   x29, x3, 96
    sll     x14, x4, x5
    sb      x27, 248(s0)
    srliw   x13, x26, 29
    sllw    x26, x10, x22
    sraw    x23, x31, x21
    bge     x1, x28, fuzz_br_3
    addi    x12, x16, 16
fuzz_br_3:
    sd      x29, 40(s0)
    sraiw   x6, x14, 12
    bne     x4, x21, fuzz_br_4
    addi    x16, x9, 7
fuzz_br_4:
    lb      x30, 152(s0)
    sw      x11, 216(s0)
    add     x23, x28, x9
    slliw   x30, x15, 4
    lh      x11, 40(s0)
    srliw   x27, x9, 29
    lh      x15, 248(s0)
    ori     x14, x26, 119
    bge     x21, x18, fuzz_br_5
    addi    x25, x20, 47
fuzz_br_5:
    sraiw   x28, x7, 4
    andi    x1, x21, 36
    srliw   x22, x14, 11
    addi    x5, x20, -16
    sltu    x16, x9, x21
    bltu    x1, x15, fuzz_br_6
    addi    x13, x30, 37
fuzz_br_6:
    addi    x30, x3, -110
    slliw   x13, x22, 10
    sltiu   x7, x1, 50
    srliw   x21, x31, 3
    sraiw   x25, x18, 28
    bne     x14, x29, fuzz_br_7
    addi    x29, x29, 22
    addi    x20, x19, 30
fuzz_br_7:
    sll     x16, x23, x3
    bne     x23, x23, fuzz_br_8
    addi    x21, x16, 24
fuzz_br_8:
    sll     x22, x3, x12
    bne     x3, x21, fuzz_br_9
    addi    x5, x23, 37
fuzz_br_9:
    addw    x12, x30, x15
    slliw   x4, x14, 31
    sraiw   x28, x27, 21
    bne     x29, x31, fuzz_br_10
    addi    x21, x25, 27
fuzz_br_10:
    addiw   x5, x15, -8
    sltiu   x26, x12, -78
    srliw   x22, x10, 0
    ld      x19, 192(s0)
    sb      x21, 240(s0)
    srai    x4, x31, 3
    and     x1, x23, x13
    bne     x26, x3, fuzz_br_11
    addi    x13, x23, 31
    addi    x28, x7, 2
fuzz_br_11:
    srai    x29, x9, 31
    addiw   x30, x20, -64
    sll     x29, x3, x5
    sb      x26, 32(s0)
    lwu     x7, 208(s0)
    sraiw   x21, x17, 21
    sraiw   x23, x17, 23
    sw      x4, 64(s0)
    sraw    x11, x4, x12
    sra     x20, x5, x25
    lwu     x11, 168(s0)
    lw      x25, 216(s0)
    srl     x22, x3, x20
    srlw    x12, x30, x6
    blt     x19, x24, fuzz_br_12
    addi    x18, x12, 30
fuzz_br_12:
    bne     x31, x23, fuzz_br_13
    addi    x1, x15, 39
fuzz_br_13:
    srlw    x13, x19, x6
    srliw   x7, x18, 13
    sltiu   x23, x21, 66
    srli    x26, x13, 7
    addi    x19, x19, 66
    lhu     x3, 40(s0)
    srl     x14, x16, x24
    or      x5, x4, x28
    srli    x7, x26, 51
    subw    x24, x26, x26
    sraiw   x9, x30, 24
    lwu     x26, 96(s0)
    sb      x17, 64(s0)
    subw    x1, x17, x24
    slliw   x23, x9, 21
    slti    x6, x3, 85
    sra     x13, x24, x19
    bgeu    x31, x21, fuzz_br_14
    addi    x16, x25, 19
fuzz_br_14:
    and     x31, x29, x16
    beq     x17, x7, fuzz_br_15
    addi    x29, x15, 35
fuzz_br_15:
    slt     x19, x29, x11
    and     x16, x5, x30
    addw    x15, x31, x17
    bgeu    x21, x25, fuzz_br_16
    addi    x25, x16, 20
    addi    x20, x24, 10
fuzz_br_16:
    sraw    x18, x18, x17
    addiw   x22, x27, 60
    sw      x10, 232(s0)
    addw    x19, x27, x20
    and     x3, x7, x27
    srlw    x1, x7, x13
    subw    x3, x1, x24
    andi    x1, x16, 4
    srai    x3, x6, 14
    srliw   x27, x27, 22
    srliw   x27, x30, 18
    or      x18, x24, x18
    sw      x21, 240(s0)
    addi    x12, x9, 91
    lw      x7, 16(s0)
    sb      x10, 184(s0)
    lwu     x30, 96(s0)
    sra     x20, x29, x18
    sll     x10, x30, x7
    subw    x24, x16, x16
    sllw    x26, x25, x18
    bne     x27, x28, fuzz_br_17
    addi    x28, x21, 43
fuzz_br_17:
    beq     x26, x24, fuzz_br_18
    addi    x9, x4, 47
fuzz_br_18:
    srl     x22, x19, x28
    bgeu    x31, x21, fuzz_br_19
    addi    x13, x30, 32
    addi    x31, x21, 41
fuzz_br_19:
    sraiw   x10, x15, 29
    addiw   x22, x19, -2
    sra     x11, x10, x26
    lbu     x6, 144(s0)
    addw    x25, x4, x27
    lwu     x22, 56(s0)
    srlw    x16, x10, x17
    sra     x13, x23, x27
    slt     x17, x25, x31
    slt     x3, x17, x16
    andi    x26, x22, 21
    srliw   x26, x13, 4
    bgeu    x31, x12, fuzz_br_20
    addi    x25, x20, 7
    addi    x11, x23, 25
fuzz_br_20:
    srliw   x15, x7, 7
    srlw    x30, x1, x27
    blt     x16, x31, fuzz_br_21
    addi    x7, x13, 13
    addi    x24, x23, 43
fuzz_br_21:
    sll     x27, x21, x21
    sllw    x3, x21, x14
    blt     x12, x30, fuzz_br_22
    addi    x4, x9, 42
    addi    x28, x14, 5
fuzz_br_22:
    sw      x21, 120(s0)
    sb      x24, 144(s0)
    ld      x14, 232(s0)
    sraiw   x12, x29, 0
    slliw   x7, x29, 24
    slli    x5, x13, 11
    srli    x16, x10, 22
    lh      x23, 0(s0)
    sraw    x31, x31, x26
    sh      x18, 80(s0)
    xor     x22, x27, x21
    sltiu   x19, x7, -75
    addi    x21, x12, 71
    bne     x15, x23, fuzz_br_23
    addi    x18, x16, 27
fuzz_br_23:
    sw      x25, 8(s0)
    sb      x15, 200(s0)
    sraw    x14, x21, x3
    beq     x28, x6, fuzz_br_24
    addi    x6, x9, 18
fuzz_br_24:
    add     x18, x16, x29
    sll     x23, x9, x22
    bne     x25, x27, fuzz_br_25
    addi    x1, x12, 10
    addi    x30, x19, 39
fuzz_br_25:
    bge     x15, x4, fuzz_br_26
    addi    x18, x4, 20
fuzz_br_26:
    sb      x12, 88(s0)
    sd      x14, 24(s0)
    addi    x19, x16, -72
    bgeu    x20, x23, fuzz_br_27
    addi    x6, x3, 15
fuzz_br_27:
    sh      x30, 24(s0)
    sh      x13, 16(s0)
    bltu    x22, x31, fuzz_br_28
    addi    x15, x11, 25
    addi    x1, x20, 35
fuzz_br_28:
    srlw    x20, x4, x29
    sltiu   x29, x11, -110
    slliw   x12, x13, 10
    srliw   x5, x26, 14
    addi    x31, x26, 17
    addi    x3, x6, 11
    slt     x22, x12, x31
    lb      x30, 200(s0)
    sll     x30, x24, x12
    bne     x14, x14, fuzz_br_29
    addi    x16, x25, 7
    addi    x17, x6, 15
fuzz_br_29:
    ori     x24, x24, -2

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
