.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 279
    li x3, 428
    li x4, 500
    li x5, 264
    li x6, 84
    li x7, 311
    li x9, 347
    li x10, 23
    li x11, 75
    li x12, 496
    li x13, 12
    li x14, 118
    li x15, 291
    li x16, 828
    li x17, 121
    li x18, 980
    li x19, 319
    li x20, 876
    li x21, 762
    li x22, 665
    li x23, 37
    li x24, 921
    li x25, 640
    li x26, 69
    li x27, 139
    li x28, 279
    li x29, 815
    li x30, 918
    li x31, 755

    # 4. Randomized Instruction Stream (Seed: 45)
    sraiw   x4, x22, 9
    sh      x14, 16(s0)
    sd      x1, 160(s0)
    lhu     x31, 160(s0)
    bltu    x24, x20, fuzz_br_0
    addi    x21, x24, 4
    addi    x18, x14, 14
fuzz_br_0:
    sltu    x10, x18, x16
    sraiw   x15, x29, 9
    add     x20, x15, x31
    slt     x22, x30, x24
    sw      x7, 144(s0)
    slli    x3, x15, 0
    lb      x17, 184(s0)
    sltiu   x10, x23, -13
    sllw    x1, x22, x30
    addw    x22, x9, x31
    sraw    x15, x28, x7
    sraiw   x30, x30, 17
    slliw   x31, x15, 1
    srliw   x10, x13, 28
    bne     x29, x15, fuzz_br_1
    addi    x24, x16, 38
fuzz_br_1:
    addiw   x23, x28, -9
    bne     x31, x10, fuzz_br_2
    addi    x3, x4, 40
fuzz_br_2:
    lb      x28, 144(s0)
    sraiw   x21, x3, 29
    lb      x10, 192(s0)
    beq     x4, x14, fuzz_br_3
    addi    x4, x29, 36
    addi    x6, x15, 21
fuzz_br_3:
    slliw   x13, x26, 4
    addiw   x22, x21, -59
    lhu     x1, 120(s0)
    bgeu    x12, x11, fuzz_br_4
    addi    x22, x21, 48
fuzz_br_4:
    addi    x15, x10, -22
    add     x29, x18, x22
    sltiu   x13, x17, 7
    or      x28, x16, x6
    slli    x10, x26, 21
    lbu     x30, 232(s0)
    sb      x14, 48(s0)
    xori    x30, x6, -67
    lhu     x26, 248(s0)
    srliw   x7, x30, 1
    sltu    x29, x10, x31
    lb      x14, 248(s0)
    sra     x13, x26, x21
    bne     x20, x12, fuzz_br_5
    addi    x12, x18, 41
fuzz_br_5:
    sraw    x13, x21, x12
    addw    x29, x7, x29
    lh      x12, 192(s0)
    bne     x29, x30, fuzz_br_6
    addi    x14, x27, 49
    addi    x6, x22, 29
fuzz_br_6:
    lbu     x27, 192(s0)
    sd      x11, 192(s0)
    sub     x12, x11, x27
    sll     x30, x20, x23
    beq     x3, x4, fuzz_br_7
    addi    x16, x10, 49
fuzz_br_7:
    srliw   x7, x19, 22
    and     x12, x9, x17
    bltu    x29, x5, fuzz_br_8
    addi    x31, x17, 22
fuzz_br_8:
    xori    x9, x13, -31
    bne     x6, x23, fuzz_br_9
    addi    x31, x1, 9
fuzz_br_9:
    sltiu   x18, x24, 52
    beq     x4, x20, fuzz_br_10
    addi    x28, x30, 49
fuzz_br_10:
    slliw   x11, x10, 27
    slliw   x19, x9, 19
    addi    x28, x14, 126
    sb      x19, 8(s0)
    sllw    x30, x24, x30
    srl     x10, x18, x25
    sh      x20, 232(s0)
    lbu     x23, 112(s0)
    subw    x18, x23, x10
    sb      x12, 240(s0)
    sraiw   x16, x10, 16
    sraiw   x31, x20, 3
    bne     x13, x23, fuzz_br_11
    addi    x16, x24, 12
    addi    x26, x14, 28
fuzz_br_11:
    blt     x31, x10, fuzz_br_12
    addi    x16, x10, 26
fuzz_br_12:
    sltu    x31, x25, x9
    sraiw   x14, x26, 14
    blt     x20, x19, fuzz_br_13
    addi    x11, x30, 14
    addi    x6, x26, 44
fuzz_br_13:
    bne     x31, x5, fuzz_br_14
    addi    x13, x13, 2
    addi    x23, x20, 9
fuzz_br_14:
    srlw    x5, x21, x18
    lwu     x21, 136(s0)
    sh      x26, 120(s0)
    beq     x6, x3, fuzz_br_15
    addi    x14, x6, 45
    addi    x6, x15, 49
fuzz_br_15:
    lw      x22, 32(s0)
    sw      x23, 192(s0)
    sltiu   x28, x30, 63
    srliw   x21, x7, 11
    slt     x31, x7, x21
    beq     x18, x20, fuzz_br_16
    addi    x19, x19, 50
fuzz_br_16:
    sraw    x28, x31, x28
    bne     x27, x31, fuzz_br_17
    addi    x23, x17, 4
fuzz_br_17:
    slli    x26, x1, 36
    andi    x23, x31, 9
    bge     x9, x3, fuzz_br_18
    addi    x30, x30, 2
    addi    x31, x22, 14
fuzz_br_18:
    srl     x27, x25, x21
    bltu    x26, x3, fuzz_br_19
    addi    x20, x10, 9
fuzz_br_19:
    ld      x30, 208(s0)
    bgeu    x10, x24, fuzz_br_20
    addi    x13, x19, 7
    addi    x7, x20, 50
fuzz_br_20:
    lhu     x7, 240(s0)
    subw    x20, x6, x20
    blt     x23, x19, fuzz_br_21
    addi    x18, x28, 44
    addi    x7, x11, 44
fuzz_br_21:
    srlw    x28, x18, x27
    slliw   x26, x31, 28
    srli    x11, x31, 13
    ld      x15, 56(s0)
    bltu    x3, x25, fuzz_br_22
    addi    x3, x26, 16
fuzz_br_22:
    beq     x1, x10, fuzz_br_23
    addi    x28, x19, 38
    addi    x3, x21, 37
fuzz_br_23:
    sra     x28, x14, x1
    srli    x15, x7, 25
    bltu    x17, x15, fuzz_br_24
    addi    x21, x6, 15
fuzz_br_24:
    slli    x21, x29, 61
    sw      x9, 16(s0)
    slliw   x5, x11, 2
    bge     x13, x10, fuzz_br_25
    addi    x15, x24, 22
fuzz_br_25:
    addiw   x7, x16, -46
    bgeu    x21, x29, fuzz_br_26
    addi    x30, x16, 6
fuzz_br_26:
    sll     x21, x14, x9
    sraw    x4, x21, x3
    srli    x6, x5, 27
    beq     x19, x29, fuzz_br_27
    addi    x3, x10, 14
    addi    x10, x4, 13
fuzz_br_27:
    xori    x30, x7, -67
    srli    x28, x3, 38
    bltu    x30, x14, fuzz_br_28
    addi    x19, x22, 46
    addi    x28, x28, 34
fuzz_br_28:
    srl     x17, x13, x9
    lh      x11, 96(s0)
    srliw   x24, x9, 15
    sd      x6, 208(s0)
    sh      x19, 224(s0)
    srliw   x21, x14, 8
    slliw   x5, x6, 13
    and     x17, x3, x18
    slli    x17, x10, 8
    sd      x19, 248(s0)
    lbu     x29, 96(s0)
    srliw   x28, x17, 9
    lhu     x15, 40(s0)
    beq     x14, x3, fuzz_br_29
    addi    x7, x19, 20
fuzz_br_29:
    sll     x30, x26, x23
    andi    x7, x28, 77
    slliw   x13, x11, 19
    addi    x24, x14, 13
    sraw    x10, x15, x4
    sw      x26, 120(s0)
    beq     x19, x28, fuzz_br_30
    addi    x21, x25, 14
    addi    x26, x27, 8
fuzz_br_30:
    bne     x28, x3, fuzz_br_31
    addi    x7, x25, 24
    addi    x14, x9, 47
fuzz_br_31:
    ld      x22, 72(s0)
    bge     x19, x31, fuzz_br_32
    addi    x22, x6, 5
    addi    x12, x28, 23
fuzz_br_32:
    bge     x1, x17, fuzz_br_33
    addi    x20, x30, 19
fuzz_br_33:
    slli    x5, x4, 28
    add     x22, x20, x24
    bne     x23, x22, fuzz_br_34
    addi    x3, x27, 30
    addi    x5, x6, 24
fuzz_br_34:
    bltu    x30, x27, fuzz_br_35
    addi    x22, x24, 15
    addi    x7, x25, 1
fuzz_br_35:
    srliw   x25, x12, 31
    xor     x29, x18, x21
    sraiw   x23, x7, 4
    slt     x19, x11, x6
    addw    x7, x6, x7
    bne     x12, x25, fuzz_br_36
    addi    x18, x27, 7
fuzz_br_36:
    sw      x10, 112(s0)
    sw      x7, 192(s0)
    srli    x16, x9, 11
    lhu     x4, 32(s0)
    bltu    x3, x18, fuzz_br_37
    addi    x13, x9, 33
fuzz_br_37:
    sraw    x10, x14, x22
    sd      x18, 32(s0)
    sraiw   x24, x26, 17
    beq     x20, x11, fuzz_br_38
    addi    x5, x29, 18
fuzz_br_38:
    lwu     x27, 64(s0)
    sb      x15, 240(s0)
    bne     x13, x16, fuzz_br_39
    addi    x17, x9, 41
fuzz_br_39:
    slli    x24, x3, 41
    slt     x13, x26, x31
    xor     x21, x21, x17
    lh      x17, 232(s0)
    bgeu    x14, x25, fuzz_br_40
    addi    x21, x6, 28
fuzz_br_40:
    addiw   x24, x14, -126
    srl     x3, x23, x10
    ori     x13, x21, -113
    slliw   x11, x21, 19
    sd      x1, 24(s0)
    srlw    x14, x27, x29
    sraw    x11, x11, x14
    srlw    x4, x18, x15

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
