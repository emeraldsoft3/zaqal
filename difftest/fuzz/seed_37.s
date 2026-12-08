.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 699
    li x3, 623
    li x4, 94
    li x5, 958
    li x6, 633
    li x7, 682
    li x9, 863
    li x10, 765
    li x11, 855
    li x12, 650
    li x13, 528
    li x14, 37
    li x15, 647
    li x16, 379
    li x17, 449
    li x18, 541
    li x19, 809
    li x20, 111
    li x21, 700
    li x22, 468
    li x23, 616
    li x24, 815
    li x25, 289
    li x26, 948
    li x27, 388
    li x28, 997
    li x29, 754
    li x30, 434
    li x31, 455

    # 4. Randomized Instruction Stream (Seed: 37)
    sub     x4, x16, x20
    xori    x23, x25, 59
    lwu     x9, 16(s0)
    slt     x1, x1, x14
    sllw    x1, x13, x19
    srl     x26, x1, x26
    lh      x22, 112(s0)
    slti    x25, x9, -55
    sub     x17, x17, x20
    ld      x17, 136(s0)
    sd      x6, 168(s0)
    subw    x23, x19, x29
    slliw   x1, x21, 18
    and     x25, x7, x21
    sub     x14, x11, x21
    bne     x27, x7, fuzz_br_0
    addi    x17, x13, 5
    addi    x9, x4, 20
fuzz_br_0:
    sraw    x25, x17, x25
    sltiu   x22, x3, -28
    lh      x21, 152(s0)
    xor     x11, x21, x10
    andi    x9, x30, -70
    bge     x4, x17, fuzz_br_1
    addi    x23, x28, 37
fuzz_br_1:
    ld      x18, 144(s0)
    or      x26, x26, x17
    sll     x18, x26, x6
    sw      x13, 96(s0)
    bne     x29, x22, fuzz_br_2
    addi    x11, x18, 15
fuzz_br_2:
    add     x14, x20, x26
    addiw   x28, x20, -93
    bne     x15, x10, fuzz_br_3
    addi    x16, x29, 32
fuzz_br_3:
    bne     x29, x19, fuzz_br_4
    addi    x17, x29, 35
fuzz_br_4:
    lw      x10, 104(s0)
    slliw   x14, x10, 7
    sb      x13, 0(s0)
    sraw    x6, x31, x18
    sw      x3, 40(s0)
    sllw    x21, x11, x20
    bne     x18, x28, fuzz_br_5
    addi    x14, x28, 48
    addi    x15, x18, 39
fuzz_br_5:
    addiw   x22, x19, -14
    sltiu   x23, x26, -69
    and     x7, x18, x30
    sb      x30, 184(s0)
    bgeu    x10, x30, fuzz_br_6
    addi    x23, x17, 45
    addi    x26, x6, 19
fuzz_br_6:
    sub     x10, x30, x4
    bgeu    x3, x3, fuzz_br_7
    addi    x10, x29, 3
    addi    x22, x18, 17
fuzz_br_7:
    sll     x23, x20, x26
    sh      x17, 40(s0)
    srliw   x14, x22, 12
    sh      x26, 240(s0)
    bgeu    x14, x4, fuzz_br_8
    addi    x27, x15, 35
fuzz_br_8:
    addiw   x28, x27, -42
    sll     x7, x19, x28
    sd      x12, 112(s0)
    addiw   x18, x7, -42
    srli    x17, x12, 15
    lb      x21, 64(s0)
    sw      x5, 72(s0)
    bne     x3, x26, fuzz_br_9
    addi    x12, x25, 22
fuzz_br_9:
    lw      x5, 56(s0)
    slti    x13, x22, 33
    addw    x17, x4, x10
    sh      x11, 32(s0)
    or      x27, x22, x28
    srliw   x11, x16, 22
    sh      x16, 224(s0)
    bge     x7, x26, fuzz_br_10
    addi    x17, x31, 29
fuzz_br_10:
    slli    x7, x18, 1
    bltu    x12, x28, fuzz_br_11
    addi    x13, x13, 50
fuzz_br_11:
    addi    x16, x22, -43
    bge     x12, x3, fuzz_br_12
    addi    x31, x29, 41
    addi    x30, x22, 27
fuzz_br_12:
    sraiw   x14, x4, 3
    slliw   x29, x12, 18
    andi    x21, x27, 84
    sw      x28, 232(s0)
    bge     x10, x19, fuzz_br_13
    addi    x21, x9, 11
    addi    x23, x27, 37
fuzz_br_13:
    srliw   x15, x27, 13
    xori    x7, x18, 35
    bne     x20, x22, fuzz_br_14
    addi    x9, x14, 9
    addi    x30, x11, 45
fuzz_br_14:
    srliw   x11, x13, 7
    sraiw   x23, x9, 20
    lw      x12, 160(s0)
    bltu    x4, x25, fuzz_br_15
    addi    x6, x25, 50
    addi    x14, x3, 7
fuzz_br_15:
    srlw    x13, x7, x23
    sra     x30, x5, x14
    addiw   x6, x25, -125
    sraiw   x4, x15, 22
    ld      x29, 144(s0)
    or      x20, x19, x19
    bltu    x20, x9, fuzz_br_16
    addi    x13, x24, 45
    addi    x6, x18, 43
fuzz_br_16:
    sraiw   x19, x22, 21
    sraiw   x28, x31, 23
    beq     x1, x14, fuzz_br_17
    addi    x24, x14, 41
    addi    x26, x4, 3
fuzz_br_17:
    slti    x12, x30, -100
    beq     x10, x4, fuzz_br_18
    addi    x5, x14, 27
fuzz_br_18:
    srlw    x16, x16, x9
    xori    x29, x25, -80
    sllw    x11, x5, x10
    addw    x10, x28, x19
    ld      x23, 160(s0)
    sraw    x16, x23, x24
    sraiw   x4, x9, 13
    beq     x25, x9, fuzz_br_19
    addi    x14, x6, 44
fuzz_br_19:
    srliw   x23, x19, 30
    sltiu   x7, x9, -74
    srlw    x5, x18, x16
    lhu     x7, 152(s0)
    addiw   x21, x1, 59
    slliw   x3, x7, 12
    slt     x25, x12, x7
    beq     x22, x30, fuzz_br_20
    addi    x14, x21, 1
fuzz_br_20:
    sraw    x25, x16, x20
    addw    x26, x4, x17
    ori     x17, x18, 91
    slli    x23, x15, 27
    lw      x16, 200(s0)
    ori     x11, x18, 18
    sh      x16, 8(s0)
    bge     x7, x28, fuzz_br_21
    addi    x24, x4, 22
    addi    x10, x26, 26
fuzz_br_21:
    addiw   x1, x9, -110
    sraiw   x5, x17, 20
    xori    x5, x21, -102
    sb      x22, 152(s0)
    sb      x5, 168(s0)
    bltu    x27, x15, fuzz_br_22
    addi    x12, x14, 41
fuzz_br_22:
    and     x9, x21, x30
    subw    x19, x17, x23
    sub     x26, x22, x15
    ori     x7, x12, 38
    sb      x17, 152(s0)
    addw    x30, x5, x6
    sd      x22, 80(s0)
    andi    x31, x13, 11
    sraiw   x16, x4, 30
    sh      x13, 144(s0)
    ld      x4, 144(s0)
    lb      x15, 24(s0)
    blt     x11, x14, fuzz_br_23
    addi    x17, x5, 11
fuzz_br_23:
    slliw   x1, x13, 6
    subw    x21, x24, x7
    bne     x14, x17, fuzz_br_24
    addi    x7, x16, 18
fuzz_br_24:
    srli    x11, x4, 25
    sraw    x3, x9, x13
    sraw    x25, x29, x22
    slt     x9, x21, x29
    bne     x7, x1, fuzz_br_25
    addi    x17, x27, 34
    addi    x30, x1, 43
fuzz_br_25:
    beq     x6, x26, fuzz_br_26
    addi    x31, x24, 1
    addi    x28, x29, 11
fuzz_br_26:
    blt     x28, x6, fuzz_br_27
    addi    x21, x27, 7
    addi    x14, x30, 8
fuzz_br_27:
    addi    x19, x27, 78
    beq     x16, x31, fuzz_br_28
    addi    x23, x22, 33
fuzz_br_28:
    srlw    x26, x28, x18
    or      x23, x9, x16
    slt     x31, x11, x12
    sllw    x3, x7, x12
    bltu    x26, x4, fuzz_br_29
    addi    x15, x21, 34
fuzz_br_29:
    bne     x21, x14, fuzz_br_30
    addi    x4, x18, 24
fuzz_br_30:
    blt     x7, x6, fuzz_br_31
    addi    x21, x9, 14
    addi    x28, x12, 31
fuzz_br_31:
    subw    x15, x22, x31
    xor     x27, x13, x4
    bltu    x18, x20, fuzz_br_32
    addi    x6, x10, 15
fuzz_br_32:
    sraiw   x1, x26, 21
    sltiu   x28, x7, 95
    sraw    x17, x29, x15
    sh      x22, 192(s0)
    sll     x18, x11, x22
    sll     x12, x12, x5
    sw      x15, 8(s0)
    beq     x11, x28, fuzz_br_33
    addi    x19, x24, 23
    addi    x20, x26, 17
fuzz_br_33:
    sraiw   x6, x25, 24
    srliw   x1, x25, 27
    srliw   x12, x12, 30
    lw      x6, 24(s0)
    bne     x12, x6, fuzz_br_34
    addi    x1, x23, 28
fuzz_br_34:
    add     x21, x25, x9
    sltiu   x6, x5, -22
    sw      x7, 128(s0)
    addiw   x5, x26, 122
    or      x5, x16, x20
    blt     x14, x19, fuzz_br_35
    addi    x31, x30, 7
fuzz_br_35:
    bgeu    x16, x10, fuzz_br_36
    addi    x19, x31, 40
    addi    x10, x9, 23
fuzz_br_36:
    sb      x9, 0(s0)
    lh      x30, 168(s0)
    slt     x14, x16, x1
    blt     x6, x13, fuzz_br_37
    addi    x16, x28, 49
    addi    x12, x27, 48
fuzz_br_37:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
