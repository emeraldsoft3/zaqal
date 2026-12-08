.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 760
    li x3, 478
    li x4, 964
    li x5, 707
    li x6, 766
    li x7, 846
    li x9, 930
    li x10, 513
    li x11, 114
    li x12, 622
    li x13, 594
    li x14, 250
    li x15, 443
    li x16, 481
    li x17, 272
    li x18, 738
    li x19, 882
    li x20, 692
    li x21, 338
    li x22, 449
    li x23, 998
    li x24, 567
    li x25, 370
    li x26, 171
    li x27, 567
    li x28, 665
    li x29, 793
    li x30, 799
    li x31, 801

    # 4. Randomized Instruction Stream (Seed: 68)
    srliw   x5, x30, 3
    subw    x9, x27, x1
    sraiw   x17, x20, 8
    lhu     x6, 8(s0)
    slli    x6, x28, 1
    bge     x15, x27, fuzz_br_0
    addi    x4, x9, 28
    addi    x16, x15, 27
fuzz_br_0:
    addi    x16, x7, -112
    bge     x15, x29, fuzz_br_1
    addi    x27, x10, 6
fuzz_br_1:
    blt     x25, x14, fuzz_br_2
    addi    x31, x21, 37
    addi    x10, x18, 25
fuzz_br_2:
    srliw   x15, x31, 0
    srl     x17, x30, x21
    bltu    x28, x9, fuzz_br_3
    addi    x18, x30, 20
    addi    x24, x5, 8
fuzz_br_3:
    srli    x21, x28, 44
    srlw    x21, x17, x20
    blt     x30, x14, fuzz_br_4
    addi    x26, x11, 42
fuzz_br_4:
    srl     x26, x7, x25
    blt     x24, x10, fuzz_br_5
    addi    x31, x18, 46
    addi    x29, x21, 24
fuzz_br_5:
    xor     x17, x11, x1
    beq     x11, x22, fuzz_br_6
    addi    x11, x26, 7
    addi    x10, x3, 37
fuzz_br_6:
    lhu     x19, 248(s0)
    ori     x31, x26, 65
    beq     x4, x22, fuzz_br_7
    addi    x18, x5, 23
    addi    x13, x30, 47
fuzz_br_7:
    srlw    x12, x27, x5
    sraiw   x3, x13, 21
    bne     x5, x6, fuzz_br_8
    addi    x26, x24, 38
    addi    x12, x18, 24
fuzz_br_8:
    srliw   x23, x14, 4
    blt     x7, x4, fuzz_br_9
    addi    x11, x10, 33
fuzz_br_9:
    lw      x23, 24(s0)
    sw      x19, 112(s0)
    ld      x14, 240(s0)
    ld      x19, 200(s0)
    addw    x18, x29, x18
    slli    x13, x4, 60
    subw    x14, x25, x23
    sw      x4, 72(s0)
    addw    x25, x22, x17
    lhu     x27, 104(s0)
    srli    x11, x20, 56
    addiw   x23, x28, 36
    addw    x4, x23, x4
    blt     x22, x18, fuzz_br_10
    addi    x19, x27, 13
fuzz_br_10:
    sll     x24, x22, x24
    sd      x20, 40(s0)
    bge     x20, x29, fuzz_br_11
    addi    x12, x12, 8
fuzz_br_11:
    srliw   x17, x20, 7
    sd      x26, 192(s0)
    bgeu    x7, x24, fuzz_br_12
    addi    x19, x7, 40
fuzz_br_12:
    bge     x10, x7, fuzz_br_13
    addi    x26, x5, 32
fuzz_br_13:
    sraiw   x31, x31, 0
    bltu    x23, x28, fuzz_br_14
    addi    x4, x29, 50
    addi    x3, x4, 31
fuzz_br_14:
    slliw   x22, x27, 24
    sd      x11, 24(s0)
    addw    x18, x10, x11
    and     x29, x7, x3
    sraw    x4, x14, x10
    srl     x21, x27, x10
    addiw   x7, x9, 46
    addi    x16, x28, 111
    slliw   x29, x6, 20
    sltiu   x31, x30, 94
    addw    x30, x31, x20
    bge     x29, x26, fuzz_br_15
    addi    x15, x4, 4
    addi    x21, x15, 24
fuzz_br_15:
    slli    x11, x25, 29
    addiw   x11, x30, -58
    sllw    x7, x3, x14
    ld      x16, 104(s0)
    addiw   x18, x25, -84
    lbu     x6, 136(s0)
    addiw   x5, x20, -126
    addiw   x12, x7, 35
    bgeu    x18, x31, fuzz_br_16
    addi    x4, x9, 29
fuzz_br_16:
    slli    x4, x4, 58
    sub     x3, x3, x13
    beq     x5, x17, fuzz_br_17
    addi    x12, x28, 38
    addi    x17, x5, 32
fuzz_br_17:
    sd      x23, 24(s0)
    addiw   x29, x23, -45
    bne     x4, x1, fuzz_br_18
    addi    x21, x7, 44
fuzz_br_18:
    bgeu    x18, x7, fuzz_br_19
    addi    x10, x29, 20
    addi    x17, x3, 1
fuzz_br_19:
    sra     x3, x24, x5
    beq     x7, x27, fuzz_br_20
    addi    x21, x9, 45
    addi    x16, x15, 23
fuzz_br_20:
    addw    x1, x27, x16
    sraw    x3, x22, x11
    srliw   x26, x25, 25
    slt     x9, x18, x19
    addw    x25, x1, x12
    srlw    x13, x9, x20
    slti    x14, x26, -57
    add     x23, x18, x26
    sraw    x1, x7, x9
    srliw   x24, x1, 19
    srliw   x27, x27, 11
    addiw   x11, x20, 20
    srliw   x13, x24, 22
    lb      x15, 208(s0)
    bgeu    x16, x12, fuzz_br_21
    addi    x23, x28, 28
    addi    x21, x17, 38
fuzz_br_21:
    bne     x26, x10, fuzz_br_22
    addi    x25, x22, 12
    addi    x1, x6, 39
fuzz_br_22:
    bge     x5, x31, fuzz_br_23
    addi    x3, x21, 26
    addi    x7, x19, 28
fuzz_br_23:
    bltu    x21, x4, fuzz_br_24
    addi    x10, x13, 13
fuzz_br_24:
    bne     x6, x5, fuzz_br_25
    addi    x16, x29, 2
fuzz_br_25:
    blt     x12, x19, fuzz_br_26
    addi    x11, x7, 14
    addi    x9, x14, 5
fuzz_br_26:
    lw      x23, 240(s0)
    lw      x4, 240(s0)
    lbu     x5, 176(s0)
    subw    x31, x24, x13
    subw    x5, x29, x24
    bltu    x27, x20, fuzz_br_27
    addi    x14, x22, 31
    addi    x7, x1, 48
fuzz_br_27:
    srliw   x17, x19, 29
    sra     x25, x13, x13
    add     x9, x4, x15
    sw      x26, 56(s0)
    xor     x9, x21, x26
    sllw    x22, x7, x27
    sraiw   x14, x24, 17
    sd      x20, 144(s0)
    bgeu    x3, x17, fuzz_br_28
    addi    x15, x21, 18
    addi    x23, x17, 11
fuzz_br_28:
    sub     x15, x4, x18
    addw    x21, x28, x22
    srai    x11, x11, 28
    bge     x28, x18, fuzz_br_29
    addi    x6, x29, 36
fuzz_br_29:
    lb      x4, 144(s0)
    srlw    x26, x17, x16
    sub     x1, x21, x18
    slt     x19, x18, x13
    addw    x24, x3, x24
    add     x21, x29, x25
    srai    x26, x19, 34
    or      x30, x25, x12
    addiw   x25, x1, -91
    sw      x21, 48(s0)
    sllw    x15, x30, x1
    add     x15, x28, x16
    subw    x13, x4, x31
    sh      x17, 240(s0)
    xori    x22, x21, 92
    lh      x14, 48(s0)
    sll     x26, x12, x21
    lhu     x10, 184(s0)
    srliw   x7, x21, 0
    bltu    x29, x31, fuzz_br_30
    addi    x23, x27, 22
    addi    x3, x14, 12
fuzz_br_30:
    sb      x23, 248(s0)
    addi    x3, x4, -80
    lbu     x12, 224(s0)
    bne     x4, x6, fuzz_br_31
    addi    x27, x11, 3
    addi    x31, x4, 16
fuzz_br_31:
    sltu    x1, x25, x13
    beq     x14, x17, fuzz_br_32
    addi    x3, x22, 37
fuzz_br_32:
    sh      x27, 208(s0)
    bge     x18, x21, fuzz_br_33
    addi    x4, x25, 4
fuzz_br_33:
    srliw   x24, x16, 13
    addiw   x22, x21, -9
    bne     x29, x4, fuzz_br_34
    addi    x23, x7, 16
fuzz_br_34:
    sltu    x18, x16, x28
    sraw    x18, x6, x26
    ori     x28, x11, 123
    slliw   x25, x10, 20
    blt     x10, x18, fuzz_br_35
    addi    x13, x31, 12
fuzz_br_35:
    blt     x4, x30, fuzz_br_36
    addi    x24, x20, 5
    addi    x7, x16, 28
fuzz_br_36:
    slli    x4, x11, 8
    blt     x9, x5, fuzz_br_37
    addi    x4, x25, 28
    addi    x9, x7, 13
fuzz_br_37:
    sraw    x28, x3, x21
    bgeu    x21, x19, fuzz_br_38
    addi    x12, x27, 9
fuzz_br_38:
    ori     x16, x12, -71
    srliw   x13, x26, 23
    blt     x16, x19, fuzz_br_39
    addi    x29, x11, 16
    addi    x12, x12, 41
fuzz_br_39:
    bge     x7, x24, fuzz_br_40
    addi    x6, x28, 4
fuzz_br_40:
    slti    x6, x17, -104
    sll     x5, x13, x14
    srliw   x22, x5, 30
    sb      x18, 112(s0)
    sb      x29, 104(s0)
    lw      x29, 80(s0)
    addi    x31, x25, 87
    xori    x10, x25, 104
    sraiw   x9, x14, 17
    lwu     x15, 72(s0)
    slliw   x10, x27, 28
    bne     x26, x31, fuzz_br_41
    addi    x27, x28, 42
    addi    x25, x27, 27
fuzz_br_41:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
