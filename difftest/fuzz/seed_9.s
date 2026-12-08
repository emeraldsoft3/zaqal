.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 475
    li x3, 628
    li x4, 383
    li x5, 274
    li x6, 142
    li x7, 191
    li x9, 888
    li x10, 693
    li x11, 7
    li x12, 347
    li x13, 515
    li x14, 475
    li x15, 920
    li x16, 620
    li x17, 83
    li x18, 343
    li x19, 568
    li x20, 959
    li x21, 632
    li x22, 717
    li x23, 42
    li x24, 746
    li x25, 389
    li x26, 174
    li x27, 721
    li x28, 969
    li x29, 463
    li x30, 975
    li x31, 743

    # 4. Randomized Instruction Stream (Seed: 9)
    addw    x10, x3, x6
    and     x27, x25, x28
    lw      x24, 48(s0)
    srliw   x31, x4, 13
    srai    x28, x3, 0
    beq     x31, x15, fuzz_br_0
    addi    x6, x1, 16
    addi    x16, x26, 8
fuzz_br_0:
    beq     x5, x27, fuzz_br_1
    addi    x31, x30, 13
fuzz_br_1:
    add     x6, x20, x19
    sraiw   x20, x9, 4
    sll     x25, x21, x7
    bgeu    x3, x3, fuzz_br_2
    addi    x20, x24, 39
    addi    x30, x6, 48
fuzz_br_2:
    and     x5, x30, x31
    slt     x26, x14, x21
    sub     x30, x14, x30
    blt     x17, x9, fuzz_br_3
    addi    x9, x21, 48
    addi    x1, x15, 39
fuzz_br_3:
    slliw   x5, x9, 28
    sra     x12, x23, x5
    slt     x1, x15, x28
    srai    x25, x27, 8
    srlw    x5, x27, x19
    ori     x6, x24, -41
    sw      x11, 128(s0)
    beq     x22, x6, fuzz_br_4
    addi    x3, x3, 29
fuzz_br_4:
    addiw   x12, x22, 53
    slliw   x20, x11, 5
    ld      x16, 144(s0)
    slliw   x21, x31, 17
    sd      x11, 248(s0)
    addw    x28, x23, x7
    lw      x7, 112(s0)
    sraiw   x4, x7, 16
    and     x21, x21, x20
    sltu    x31, x23, x20
    beq     x26, x10, fuzz_br_5
    addi    x5, x5, 45
fuzz_br_5:
    add     x18, x31, x24
    sb      x10, 184(s0)
    addiw   x31, x10, -85
    sd      x4, 208(s0)
    addw    x4, x4, x14
    sd      x13, 240(s0)
    slti    x1, x17, -52
    bge     x29, x6, fuzz_br_6
    addi    x31, x14, 43
fuzz_br_6:
    addw    x9, x10, x5
    or      x23, x4, x5
    lw      x14, 232(s0)
    beq     x10, x1, fuzz_br_7
    addi    x27, x19, 44
    addi    x9, x1, 29
fuzz_br_7:
    and     x5, x19, x3
    bge     x30, x13, fuzz_br_8
    addi    x23, x3, 44
fuzz_br_8:
    srli    x3, x28, 45
    lh      x30, 200(s0)
    xori    x17, x10, 36
    xori    x31, x29, 92
    slti    x12, x17, 105
    addw    x13, x15, x13
    srai    x20, x1, 27
    ld      x13, 64(s0)
    bltu    x22, x27, fuzz_br_9
    addi    x9, x25, 35
    addi    x27, x13, 5
fuzz_br_9:
    srliw   x18, x10, 6
    srl     x12, x20, x4
    srli    x3, x4, 42
    and     x19, x29, x23
    bge     x31, x21, fuzz_br_10
    addi    x19, x25, 23
fuzz_br_10:
    xori    x9, x13, -35
    ld      x12, 88(s0)
    sb      x27, 8(s0)
    slti    x6, x19, 117
    sw      x26, 112(s0)
    lh      x1, 24(s0)
    or      x17, x6, x9
    lw      x19, 64(s0)
    addiw   x1, x30, 53
    and     x14, x28, x31
    subw    x20, x5, x21
    srai    x11, x31, 60
    bne     x27, x19, fuzz_br_11
    addi    x24, x20, 22
fuzz_br_11:
    sw      x24, 88(s0)
    blt     x25, x6, fuzz_br_12
    addi    x12, x15, 3
    addi    x4, x15, 50
fuzz_br_12:
    srliw   x25, x3, 11
    bltu    x25, x9, fuzz_br_13
    addi    x30, x27, 33
    addi    x6, x29, 25
fuzz_br_13:
    sraiw   x6, x12, 30
    lb      x19, 48(s0)
    andi    x22, x27, -121
    bgeu    x3, x23, fuzz_br_14
    addi    x12, x30, 7
    addi    x9, x30, 1
fuzz_br_14:
    sra     x11, x12, x10
    srliw   x11, x14, 20
    addw    x20, x24, x6
    sw      x1, 104(s0)
    addiw   x14, x14, -80
    ld      x10, 216(s0)
    slliw   x14, x25, 22
    sh      x11, 208(s0)
    sltiu   x16, x28, 88
    sh      x29, 48(s0)
    sh      x17, 112(s0)
    slliw   x19, x26, 4
    sd      x12, 160(s0)
    sraiw   x11, x9, 10
    sd      x19, 120(s0)
    sltu    x9, x17, x5
    srli    x25, x31, 9
    xori    x6, x30, -35
    sraiw   x12, x23, 20
    bltu    x27, x30, fuzz_br_15
    addi    x3, x21, 35
    addi    x23, x25, 31
fuzz_br_15:
    beq     x16, x27, fuzz_br_16
    addi    x4, x28, 31
    addi    x7, x21, 35
fuzz_br_16:
    lwu     x18, 248(s0)
    bltu    x19, x1, fuzz_br_17
    addi    x17, x25, 38
    addi    x4, x30, 37
fuzz_br_17:
    sh      x19, 80(s0)
    sw      x7, 184(s0)
    lh      x13, 160(s0)
    slli    x25, x12, 32
    xor     x22, x15, x4
    srlw    x17, x12, x17
    addw    x7, x29, x21
    sra     x27, x24, x1
    slti    x27, x3, -41
    sub     x11, x5, x27
    bne     x11, x23, fuzz_br_18
    addi    x11, x10, 13
    addi    x25, x25, 44
fuzz_br_18:
    lw      x16, 248(s0)
    bgeu    x11, x17, fuzz_br_19
    addi    x15, x25, 6
fuzz_br_19:
    subw    x26, x26, x27
    sraiw   x6, x17, 7
    sh      x6, 192(s0)
    addw    x14, x20, x5
    andi    x21, x17, -16
    lh      x24, 0(s0)
    sllw    x14, x4, x28
    addw    x15, x29, x1
    addw    x28, x31, x24
    lb      x6, 32(s0)
    slti    x21, x23, -91
    sltiu   x5, x23, -51
    slli    x1, x14, 36
    sb      x30, 0(s0)
    sllw    x19, x24, x29
    addw    x24, x13, x26
    and     x9, x1, x25
    addiw   x1, x30, -31
    xori    x20, x4, -21
    sd      x9, 104(s0)
    slliw   x29, x24, 17
    slt     x28, x31, x31
    addi    x6, x3, 58
    lhu     x1, 72(s0)
    bltu    x10, x7, fuzz_br_20
    addi    x21, x3, 28
fuzz_br_20:
    srli    x25, x4, 24
    bgeu    x26, x21, fuzz_br_21
    addi    x20, x17, 21
    addi    x26, x22, 29
fuzz_br_21:
    sllw    x9, x18, x17
    subw    x6, x17, x18
    andi    x26, x7, 110
    sh      x4, 16(s0)
    bltu    x29, x11, fuzz_br_22
    addi    x19, x11, 29
fuzz_br_22:
    sraiw   x9, x12, 20
    addw    x4, x31, x30
    and     x28, x17, x23
    sll     x26, x13, x27
    sd      x27, 224(s0)
    srlw    x1, x11, x3
    and     x13, x3, x5
    or      x19, x12, x10
    sraiw   x30, x7, 11
    andi    x16, x15, 22
    and     x23, x25, x13
    sw      x10, 240(s0)
    sraiw   x14, x25, 4
    slliw   x24, x24, 23
    bne     x21, x29, fuzz_br_23
    addi    x31, x31, 8
    addi    x12, x4, 28
fuzz_br_23:
    srai    x17, x21, 49
    andi    x16, x21, 46
    add     x4, x27, x29
    sraw    x31, x5, x10
    andi    x24, x10, -99
    add     x19, x6, x1
    bne     x19, x10, fuzz_br_24
    addi    x10, x3, 20
    addi    x30, x5, 25
fuzz_br_24:
    sltiu   x27, x10, 101
    addi    x14, x11, -128
    sltu    x23, x30, x1
    beq     x7, x12, fuzz_br_25
    addi    x24, x19, 48
fuzz_br_25:
    srliw   x26, x23, 29
    beq     x30, x30, fuzz_br_26
    addi    x10, x6, 33
    addi    x29, x21, 21
fuzz_br_26:
    ld      x23, 32(s0)
    sub     x22, x3, x27
    sd      x3, 40(s0)
    bgeu    x7, x24, fuzz_br_27
    addi    x15, x22, 48
fuzz_br_27:
    sltiu   x26, x24, -127

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
