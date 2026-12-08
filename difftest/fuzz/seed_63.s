.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 456
    li x3, 455
    li x4, 302
    li x5, 953
    li x6, 932
    li x7, 260
    li x9, 496
    li x10, 676
    li x11, 90
    li x12, 396
    li x13, 768
    li x14, 81
    li x15, 78
    li x16, 676
    li x17, 208
    li x18, 298
    li x19, 76
    li x20, 847
    li x21, 644
    li x22, 315
    li x23, 863
    li x24, 765
    li x25, 626
    li x26, 62
    li x27, 228
    li x28, 678
    li x29, 866
    li x30, 965
    li x31, 893

    # 4. Randomized Instruction Stream (Seed: 63)
    addw    x11, x22, x3
    bltu    x25, x7, fuzz_br_0
    addi    x27, x22, 36
fuzz_br_0:
    srai    x18, x25, 13
    beq     x13, x22, fuzz_br_1
    addi    x27, x5, 2
    addi    x21, x7, 40
fuzz_br_1:
    addiw   x30, x17, 61
    sub     x14, x16, x11
    bgeu    x20, x24, fuzz_br_2
    addi    x9, x19, 15
fuzz_br_2:
    sraiw   x29, x24, 10
    lw      x15, 16(s0)
    sd      x30, 72(s0)
    bne     x28, x14, fuzz_br_3
    addi    x6, x12, 4
fuzz_br_3:
    sll     x5, x16, x28
    sltiu   x28, x27, 0
    srliw   x3, x10, 0
    sd      x25, 200(s0)
    sw      x10, 240(s0)
    sh      x29, 240(s0)
    sra     x23, x16, x7
    sra     x20, x20, x16
    srliw   x30, x14, 26
    slliw   x15, x4, 31
    ori     x10, x7, 88
    lhu     x5, 32(s0)
    bge     x3, x11, fuzz_br_4
    addi    x17, x13, 33
    addi    x15, x22, 41
fuzz_br_4:
    sll     x15, x22, x12
    slli    x9, x9, 3
    srai    x30, x16, 48
    sraw    x15, x11, x24
    bgeu    x25, x17, fuzz_br_5
    addi    x15, x9, 49
    addi    x3, x19, 20
fuzz_br_5:
    bgeu    x26, x4, fuzz_br_6
    addi    x26, x28, 28
    addi    x5, x1, 19
fuzz_br_6:
    srlw    x24, x18, x21
    sraw    x16, x21, x19
    srai    x4, x29, 37
    bltu    x4, x30, fuzz_br_7
    addi    x12, x18, 27
fuzz_br_7:
    bne     x26, x16, fuzz_br_8
    addi    x3, x23, 34
    addi    x26, x13, 33
fuzz_br_8:
    bne     x1, x7, fuzz_br_9
    addi    x22, x18, 8
    addi    x30, x26, 5
fuzz_br_9:
    bltu    x12, x21, fuzz_br_10
    addi    x12, x12, 8
    addi    x21, x13, 43
fuzz_br_10:
    sh      x4, 168(s0)
    sraw    x11, x6, x24
    bne     x13, x24, fuzz_br_11
    addi    x19, x9, 31
    addi    x16, x12, 41
fuzz_br_11:
    addiw   x12, x23, 127
    sraiw   x24, x6, 5
    add     x6, x11, x11
    slti    x16, x3, -71
    slli    x1, x18, 10
    bne     x7, x31, fuzz_br_12
    addi    x12, x20, 11
fuzz_br_12:
    bgeu    x30, x31, fuzz_br_13
    addi    x18, x31, 41
fuzz_br_13:
    beq     x26, x17, fuzz_br_14
    addi    x24, x1, 3
fuzz_br_14:
    sll     x22, x9, x18
    slti    x16, x4, -69
    sub     x11, x15, x4
    sraiw   x9, x23, 3
    subw    x1, x29, x12
    slliw   x26, x23, 22
    xori    x10, x5, 40
    sllw    x28, x16, x13
    blt     x17, x10, fuzz_br_15
    addi    x27, x11, 39
    addi    x12, x25, 35
fuzz_br_15:
    lwu     x22, 128(s0)
    srl     x9, x14, x6
    sd      x19, 32(s0)
    beq     x18, x25, fuzz_br_16
    addi    x17, x24, 44
    addi    x21, x21, 10
fuzz_br_16:
    ori     x13, x5, -12
    subw    x5, x1, x9
    srlw    x31, x21, x26
    addiw   x16, x21, 79
    slti    x5, x9, -48
    lb      x21, 248(s0)
    lwu     x21, 0(s0)
    subw    x19, x20, x13
    bltu    x31, x5, fuzz_br_17
    addi    x3, x28, 27
    addi    x11, x30, 25
fuzz_br_17:
    srai    x3, x29, 42
    lhu     x6, 104(s0)
    srli    x18, x30, 54
    and     x10, x29, x18
    or      x6, x29, x30
    sra     x26, x13, x30
    lhu     x27, 168(s0)
    sraiw   x27, x1, 4
    lhu     x5, 112(s0)
    bne     x12, x11, fuzz_br_18
    addi    x7, x9, 15
fuzz_br_18:
    srliw   x5, x10, 20
    bltu    x30, x13, fuzz_br_19
    addi    x7, x10, 5
fuzz_br_19:
    bgeu    x31, x10, fuzz_br_20
    addi    x9, x12, 42
fuzz_br_20:
    or      x27, x26, x12
    bgeu    x13, x14, fuzz_br_21
    addi    x17, x11, 28
    addi    x17, x17, 19
fuzz_br_21:
    bgeu    x18, x7, fuzz_br_22
    addi    x22, x6, 49
fuzz_br_22:
    sllw    x3, x16, x14
    addiw   x13, x3, 82
    lwu     x31, 112(s0)
    or      x23, x27, x7
    sraiw   x20, x28, 29
    srlw    x1, x3, x19
    sra     x11, x16, x30
    add     x6, x23, x29
    lbu     x23, 152(s0)
    ld      x23, 0(s0)
    slliw   x11, x14, 17
    bne     x21, x17, fuzz_br_23
    addi    x4, x1, 28
    addi    x1, x17, 10
fuzz_br_23:
    ld      x24, 128(s0)
    bge     x9, x28, fuzz_br_24
    addi    x4, x6, 15
    addi    x15, x24, 23
fuzz_br_24:
    blt     x11, x24, fuzz_br_25
    addi    x1, x27, 16
    addi    x24, x31, 48
fuzz_br_25:
    slti    x30, x14, 40
    subw    x1, x29, x30
    ld      x5, 192(s0)
    bge     x6, x19, fuzz_br_26
    addi    x25, x4, 46
fuzz_br_26:
    slti    x13, x29, -73
    bgeu    x14, x7, fuzz_br_27
    addi    x7, x11, 13
fuzz_br_27:
    blt     x11, x4, fuzz_br_28
    addi    x28, x27, 24
fuzz_br_28:
    bgeu    x16, x13, fuzz_br_29
    addi    x16, x16, 27
    addi    x5, x22, 42
fuzz_br_29:
    sraiw   x30, x17, 16
    lh      x28, 248(s0)
    sllw    x7, x11, x12
    sh      x20, 232(s0)
    lb      x19, 88(s0)
    lwu     x5, 160(s0)
    bge     x27, x20, fuzz_br_30
    addi    x15, x31, 10
fuzz_br_30:
    slli    x27, x10, 18
    sw      x23, 152(s0)
    subw    x28, x17, x14
    blt     x14, x17, fuzz_br_31
    addi    x31, x9, 27
fuzz_br_31:
    blt     x6, x7, fuzz_br_32
    addi    x30, x21, 36
    addi    x3, x20, 22
fuzz_br_32:
    srai    x17, x11, 22
    srliw   x31, x3, 27
    xor     x30, x7, x1
    sltiu   x7, x14, -70
    addiw   x1, x31, 17
    blt     x10, x22, fuzz_br_33
    addi    x30, x21, 13
    addi    x4, x12, 9
fuzz_br_33:
    sra     x25, x10, x18
    sraiw   x15, x29, 27
    sh      x16, 24(s0)
    beq     x18, x25, fuzz_br_34
    addi    x24, x27, 14
fuzz_br_34:
    xori    x29, x21, -97
    srliw   x1, x21, 1
    lwu     x17, 24(s0)
    slliw   x9, x1, 5
    addw    x15, x21, x14
    sra     x7, x19, x12
    lhu     x28, 208(s0)
    lbu     x1, 240(s0)
    slt     x23, x21, x22
    sllw    x13, x23, x28
    addi    x27, x30, 44
    blt     x13, x23, fuzz_br_35
    addi    x4, x29, 46
    addi    x16, x5, 31
fuzz_br_35:
    addiw   x1, x11, -52
    srai    x13, x9, 17
    slt     x11, x6, x27
    srlw    x18, x20, x1
    srli    x28, x16, 25
    addi    x10, x28, -84
    blt     x15, x24, fuzz_br_36
    addi    x4, x4, 24
    addi    x7, x3, 14
fuzz_br_36:
    lb      x10, 152(s0)
    sd      x6, 160(s0)
    lwu     x14, 96(s0)
    beq     x30, x7, fuzz_br_37
    addi    x23, x7, 17
fuzz_br_37:
    bgeu    x17, x24, fuzz_br_38
    addi    x15, x24, 36
    addi    x6, x29, 47
fuzz_br_38:
    ori     x5, x28, 99
    addw    x13, x21, x19
    srai    x26, x14, 46
    bne     x1, x11, fuzz_br_39
    addi    x24, x21, 30
fuzz_br_39:
    ori     x19, x17, -69
    blt     x21, x26, fuzz_br_40
    addi    x26, x30, 8
fuzz_br_40:
    add     x19, x29, x17
    bgeu    x3, x22, fuzz_br_41
    addi    x11, x18, 17
fuzz_br_41:
    addw    x1, x11, x26
    slliw   x22, x5, 31
    add     x20, x20, x21
    bge     x12, x16, fuzz_br_42
    addi    x7, x27, 20
fuzz_br_42:
    sra     x6, x31, x18
    addw    x24, x15, x27
    beq     x16, x5, fuzz_br_43
    addi    x27, x29, 43
fuzz_br_43:
    bltu    x13, x23, fuzz_br_44
    addi    x10, x4, 12
    addi    x11, x4, 8
fuzz_br_44:
    andi    x31, x4, 25
    bgeu    x17, x1, fuzz_br_45
    addi    x25, x1, 19
    addi    x30, x4, 25
fuzz_br_45:
    and     x19, x28, x7
    sb      x25, 0(s0)
    srliw   x27, x7, 26
    xori    x14, x25, 9

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
