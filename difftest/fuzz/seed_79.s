.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 149
    li x3, 449
    li x4, 358
    li x5, 611
    li x6, 167
    li x7, 247
    li x9, 252
    li x10, 742
    li x11, 709
    li x12, 507
    li x13, 159
    li x14, 68
    li x15, 360
    li x16, 31
    li x17, 206
    li x18, 113
    li x19, 998
    li x20, 744
    li x21, 503
    li x22, 735
    li x23, 317
    li x24, 177
    li x25, 420
    li x26, 493
    li x27, 848
    li x28, 705
    li x29, 377
    li x30, 634
    li x31, 838

    # 4. Randomized Instruction Stream (Seed: 79)
    xor     x11, x27, x3
    lb      x26, 168(s0)
    sub     x17, x5, x10
    andi    x14, x10, 110
    slt     x3, x21, x14
    bne     x13, x9, fuzz_br_0
    addi    x13, x27, 2
    addi    x19, x28, 47
fuzz_br_0:
    lbu     x20, 8(s0)
    beq     x29, x27, fuzz_br_1
    addi    x5, x23, 1
    addi    x1, x25, 48
fuzz_br_1:
    lb      x10, 200(s0)
    sraw    x30, x26, x20
    sraw    x18, x4, x29
    srli    x28, x20, 62
    sltu    x7, x29, x24
    subw    x5, x29, x12
    slliw   x26, x10, 16
    sraw    x5, x3, x11
    and     x26, x1, x24
    lhu     x14, 152(s0)
    sltiu   x28, x12, 20
    sllw    x31, x13, x26
    srlw    x19, x5, x28
    lw      x21, 176(s0)
    addiw   x24, x20, 119
    sb      x23, 232(s0)
    addiw   x20, x12, -57
    bge     x6, x14, fuzz_br_2
    addi    x30, x10, 19
fuzz_br_2:
    bgeu    x17, x19, fuzz_br_3
    addi    x12, x18, 13
fuzz_br_3:
    blt     x15, x12, fuzz_br_4
    addi    x20, x4, 14
    addi    x26, x23, 15
fuzz_br_4:
    bne     x13, x13, fuzz_br_5
    addi    x29, x30, 31
    addi    x14, x23, 34
fuzz_br_5:
    slliw   x22, x28, 25
    andi    x25, x9, -3
    or      x21, x3, x12
    beq     x5, x13, fuzz_br_6
    addi    x27, x21, 19
    addi    x9, x19, 27
fuzz_br_6:
    sh      x16, 112(s0)
    lbu     x17, 160(s0)
    srlw    x4, x30, x26
    srli    x1, x18, 30
    bne     x30, x29, fuzz_br_7
    addi    x4, x10, 36
    addi    x22, x17, 48
fuzz_br_7:
    subw    x27, x11, x11
    addw    x24, x9, x14
    sltiu   x22, x15, 55
    addiw   x11, x18, 7
    blt     x23, x13, fuzz_br_8
    addi    x26, x17, 8
fuzz_br_8:
    sraw    x19, x5, x22
    bge     x30, x31, fuzz_br_9
    addi    x16, x18, 22
    addi    x17, x13, 18
fuzz_br_9:
    bltu    x5, x30, fuzz_br_10
    addi    x26, x24, 25
fuzz_br_10:
    sltiu   x21, x31, 25
    sraw    x25, x13, x27
    bgeu    x25, x7, fuzz_br_11
    addi    x23, x9, 11
    addi    x6, x11, 11
fuzz_br_11:
    andi    x13, x24, 53
    sra     x5, x11, x11
    sraw    x29, x12, x18
    lhu     x4, 176(s0)
    bgeu    x10, x16, fuzz_br_12
    addi    x6, x6, 29
fuzz_br_12:
    addiw   x16, x23, 13
    slliw   x23, x23, 11
    sw      x29, 8(s0)
    slliw   x14, x29, 28
    sraiw   x14, x9, 8
    bge     x19, x4, fuzz_br_13
    addi    x4, x20, 15
    addi    x3, x30, 44
fuzz_br_13:
    blt     x11, x30, fuzz_br_14
    addi    x5, x7, 29
    addi    x9, x28, 45
fuzz_br_14:
    bltu    x14, x21, fuzz_br_15
    addi    x1, x11, 2
    addi    x30, x14, 16
fuzz_br_15:
    sh      x6, 248(s0)
    bltu    x28, x16, fuzz_br_16
    addi    x4, x30, 23
fuzz_br_16:
    subw    x6, x3, x11
    bltu    x30, x4, fuzz_br_17
    addi    x9, x27, 7
fuzz_br_17:
    addw    x9, x31, x23
    sllw    x28, x14, x23
    lwu     x4, 240(s0)
    bgeu    x15, x10, fuzz_br_18
    addi    x4, x14, 3
    addi    x6, x10, 25
fuzz_br_18:
    sd      x15, 160(s0)
    sll     x30, x22, x11
    blt     x7, x9, fuzz_br_19
    addi    x9, x18, 48
fuzz_br_19:
    addw    x16, x22, x26
    ori     x21, x22, 44
    bge     x15, x20, fuzz_br_20
    addi    x31, x29, 39
    addi    x30, x20, 30
fuzz_br_20:
    sra     x13, x21, x7
    addi    x24, x11, -42
    sraiw   x21, x13, 1
    bne     x16, x25, fuzz_br_21
    addi    x5, x24, 16
fuzz_br_21:
    blt     x19, x14, fuzz_br_22
    addi    x9, x17, 49
    addi    x21, x7, 1
fuzz_br_22:
    sllw    x7, x26, x31
    and     x15, x12, x29
    lbu     x21, 168(s0)
    sraw    x12, x6, x16
    sb      x16, 232(s0)
    sltu    x18, x21, x31
    ld      x10, 0(s0)
    bge     x27, x4, fuzz_br_23
    addi    x16, x6, 49
fuzz_br_23:
    bge     x12, x13, fuzz_br_24
    addi    x6, x17, 14
    addi    x23, x1, 27
fuzz_br_24:
    sraw    x15, x11, x25
    sraw    x17, x24, x24
    sllw    x29, x16, x18
    subw    x19, x22, x6
    bne     x7, x19, fuzz_br_25
    addi    x30, x20, 48
fuzz_br_25:
    lb      x15, 240(s0)
    blt     x26, x7, fuzz_br_26
    addi    x30, x31, 21
    addi    x18, x23, 50
fuzz_br_26:
    sltu    x10, x18, x10
    sw      x29, 152(s0)
    srai    x10, x4, 46
    srliw   x18, x15, 6
    srl     x4, x23, x20
    ori     x6, x24, 8
    sb      x11, 88(s0)
    srlw    x31, x3, x21
    lwu     x29, 176(s0)
    srliw   x27, x29, 13
    srl     x3, x17, x15
    sraiw   x21, x6, 20
    sltiu   x25, x19, -107
    and     x30, x28, x27
    add     x18, x14, x24
    beq     x11, x24, fuzz_br_27
    addi    x17, x28, 30
    addi    x21, x7, 1
fuzz_br_27:
    sltiu   x23, x20, 48
    andi    x14, x18, -95
    slliw   x25, x23, 20
    bltu    x19, x16, fuzz_br_28
    addi    x14, x13, 9
fuzz_br_28:
    sraw    x24, x7, x14
    and     x31, x22, x22
    sllw    x24, x12, x4
    srliw   x31, x1, 8
    sllw    x29, x24, x17
    bne     x20, x30, fuzz_br_29
    addi    x19, x16, 23
fuzz_br_29:
    bge     x30, x12, fuzz_br_30
    addi    x6, x15, 41
fuzz_br_30:
    srlw    x9, x25, x11
    lbu     x26, 184(s0)
    sra     x11, x20, x21
    addiw   x5, x13, -9
    ori     x26, x13, -85
    addw    x22, x15, x20
    xor     x11, x24, x26
    beq     x19, x17, fuzz_br_31
    addi    x23, x30, 16
    addi    x29, x26, 18
fuzz_br_31:
    sraw    x11, x10, x3
    bltu    x29, x12, fuzz_br_32
    addi    x25, x17, 15
    addi    x28, x4, 2
fuzz_br_32:
    lh      x4, 96(s0)
    srliw   x9, x11, 28
    sll     x27, x7, x20
    srliw   x13, x6, 3
    addiw   x14, x13, 39
    sub     x16, x27, x28
    sraiw   x30, x24, 15
    addw    x3, x14, x28
    sllw    x13, x12, x13
    bltu    x7, x23, fuzz_br_33
    addi    x28, x24, 2
fuzz_br_33:
    or      x22, x22, x10
    sub     x21, x26, x29
    xori    x5, x26, -26
    sw      x14, 40(s0)
    subw    x24, x4, x19
    sltu    x13, x6, x9
    bgeu    x23, x18, fuzz_br_34
    addi    x9, x7, 27
    addi    x21, x9, 35
fuzz_br_34:
    sltu    x16, x9, x13
    lb      x26, 120(s0)
    srlw    x6, x16, x22
    bne     x25, x7, fuzz_br_35
    addi    x7, x10, 11
fuzz_br_35:
    srli    x23, x22, 4
    sraiw   x30, x5, 23
    bgeu    x28, x7, fuzz_br_36
    addi    x20, x21, 28
fuzz_br_36:
    sll     x31, x3, x14
    blt     x6, x14, fuzz_br_37
    addi    x18, x10, 26
    addi    x14, x11, 19
fuzz_br_37:
    sw      x3, 24(s0)
    bltu    x30, x14, fuzz_br_38
    addi    x23, x31, 1
    addi    x9, x31, 18
fuzz_br_38:
    blt     x14, x11, fuzz_br_39
    addi    x1, x5, 6
fuzz_br_39:
    lb      x7, 112(s0)
    subw    x5, x24, x3
    addiw   x24, x19, 52
    addiw   x12, x17, -55
    slliw   x10, x19, 19
    xor     x12, x4, x20
    sllw    x31, x31, x16
    xori    x11, x21, -127
    srl     x27, x14, x26
    blt     x14, x17, fuzz_br_40
    addi    x9, x24, 30
fuzz_br_40:
    sltu    x25, x25, x31
    addiw   x13, x30, 83
    bge     x25, x20, fuzz_br_41
    addi    x7, x1, 10
fuzz_br_41:
    srlw    x5, x4, x4
    bne     x11, x1, fuzz_br_42
    addi    x4, x11, 49
    addi    x17, x6, 7
fuzz_br_42:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
