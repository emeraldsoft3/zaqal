.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 337
    li x3, 60
    li x4, 22
    li x5, 983
    li x6, 821
    li x7, 941
    li x9, 932
    li x10, 809
    li x11, 292
    li x12, 897
    li x13, 81
    li x14, 1
    li x15, 515
    li x16, 643
    li x17, 181
    li x18, 254
    li x19, 276
    li x20, 748
    li x21, 669
    li x22, 443
    li x23, 374
    li x24, 574
    li x25, 275
    li x26, 556
    li x27, 80
    li x28, 590
    li x29, 418
    li x30, 848
    li x31, 502

    # 4. Randomized Instruction Stream (Seed: 36)
    blt     x27, x28, fuzz_br_0
    addi    x31, x10, 26
    addi    x7, x5, 33
fuzz_br_0:
    subw    x19, x12, x18
    lwu     x7, 160(s0)
    slliw   x31, x18, 13
    slti    x28, x9, 3
    lb      x23, 120(s0)
    slliw   x26, x4, 19
    subw    x7, x4, x14
    or      x22, x15, x18
    slti    x4, x5, -21
    srli    x6, x27, 23
    sra     x18, x31, x31
    slt     x20, x12, x31
    sub     x18, x26, x15
    sw      x11, 152(s0)
    srlw    x6, x12, x16
    srlw    x5, x6, x24
    slliw   x3, x21, 24
    xor     x13, x10, x10
    srliw   x14, x6, 22
    sraiw   x22, x16, 26
    slt     x7, x19, x22
    bltu    x27, x25, fuzz_br_1
    addi    x7, x24, 2
    addi    x4, x25, 39
fuzz_br_1:
    lhu     x23, 128(s0)
    sb      x20, 56(s0)
    and     x1, x19, x4
    sraw    x15, x5, x18
    slliw   x25, x1, 1
    sb      x15, 88(s0)
    sraw    x23, x4, x16
    sltu    x16, x21, x7
    or      x24, x13, x6
    bltu    x25, x25, fuzz_br_2
    addi    x5, x27, 32
fuzz_br_2:
    bge     x10, x4, fuzz_br_3
    addi    x6, x1, 15
    addi    x7, x26, 21
fuzz_br_3:
    sltiu   x15, x11, -124
    slliw   x16, x27, 24
    or      x26, x22, x1
    slliw   x17, x26, 21
    sw      x16, 32(s0)
    lhu     x24, 168(s0)
    slliw   x26, x13, 27
    sra     x31, x17, x12
    andi    x24, x5, -107
    bgeu    x28, x21, fuzz_br_4
    addi    x4, x9, 47
fuzz_br_4:
    sh      x5, 248(s0)
    andi    x27, x24, 59
    bne     x3, x17, fuzz_br_5
    addi    x26, x18, 12
fuzz_br_5:
    sb      x5, 56(s0)
    srliw   x6, x25, 2
    beq     x14, x11, fuzz_br_6
    addi    x28, x21, 13
fuzz_br_6:
    sh      x24, 200(s0)
    beq     x12, x4, fuzz_br_7
    addi    x18, x11, 15
    addi    x18, x1, 48
fuzz_br_7:
    sd      x21, 64(s0)
    srliw   x24, x15, 17
    blt     x5, x14, fuzz_br_8
    addi    x1, x21, 50
fuzz_br_8:
    sw      x13, 120(s0)
    and     x20, x23, x9
    addw    x6, x6, x18
    srl     x25, x31, x24
    or      x29, x30, x27
    bgeu    x17, x11, fuzz_br_9
    addi    x24, x22, 31
    addi    x28, x13, 14
fuzz_br_9:
    sllw    x14, x9, x24
    sllw    x25, x13, x14
    sltu    x20, x27, x10
    bne     x27, x29, fuzz_br_10
    addi    x19, x16, 40
    addi    x22, x17, 24
fuzz_br_10:
    lh      x4, 216(s0)
    sllw    x10, x16, x24
    bltu    x23, x18, fuzz_br_11
    addi    x20, x31, 35
    addi    x9, x6, 23
fuzz_br_11:
    beq     x1, x15, fuzz_br_12
    addi    x21, x23, 7
fuzz_br_12:
    or      x18, x25, x14
    lb      x10, 200(s0)
    srliw   x4, x3, 27
    srai    x22, x12, 18
    srlw    x25, x25, x22
    bge     x28, x16, fuzz_br_13
    addi    x30, x15, 24
fuzz_br_13:
    subw    x30, x28, x18
    bge     x18, x25, fuzz_br_14
    addi    x19, x4, 22
    addi    x12, x13, 34
fuzz_br_14:
    sw      x28, 0(s0)
    bge     x15, x28, fuzz_br_15
    addi    x4, x3, 47
    addi    x20, x31, 28
fuzz_br_15:
    bgeu    x10, x21, fuzz_br_16
    addi    x23, x23, 20
fuzz_br_16:
    bgeu    x19, x23, fuzz_br_17
    addi    x4, x11, 11
fuzz_br_17:
    bne     x30, x5, fuzz_br_18
    addi    x4, x21, 20
fuzz_br_18:
    sub     x30, x26, x15
    slti    x12, x25, -92
    xor     x10, x16, x30
    srl     x17, x5, x6
    sb      x14, 120(s0)
    subw    x27, x23, x7
    addiw   x14, x10, 33
    sb      x25, 240(s0)
    bltu    x16, x21, fuzz_br_19
    addi    x10, x16, 42
fuzz_br_19:
    ori     x28, x31, 79
    sh      x25, 104(s0)
    bltu    x1, x28, fuzz_br_20
    addi    x27, x20, 47
    addi    x27, x10, 22
fuzz_br_20:
    sraiw   x30, x11, 22
    addw    x4, x22, x1
    bne     x12, x26, fuzz_br_21
    addi    x5, x15, 40
fuzz_br_21:
    xori    x24, x24, 70
    bltu    x23, x25, fuzz_br_22
    addi    x31, x23, 20
fuzz_br_22:
    lhu     x10, 184(s0)
    addw    x13, x31, x18
    srliw   x20, x25, 29
    sltu    x29, x3, x19
    sw      x31, 176(s0)
    sb      x31, 200(s0)
    beq     x9, x15, fuzz_br_23
    addi    x21, x18, 14
fuzz_br_23:
    beq     x12, x18, fuzz_br_24
    addi    x28, x29, 23
    addi    x31, x30, 17
fuzz_br_24:
    bne     x24, x22, fuzz_br_25
    addi    x15, x9, 40
    addi    x15, x28, 12
fuzz_br_25:
    addw    x23, x31, x24
    ori     x19, x17, -44
    ori     x27, x30, 53
    sraiw   x19, x17, 22
    slliw   x12, x14, 0
    sltu    x15, x6, x24
    ld      x17, 88(s0)
    bne     x9, x13, fuzz_br_26
    addi    x15, x20, 38
fuzz_br_26:
    sraiw   x28, x17, 31
    lhu     x1, 240(s0)
    sraiw   x4, x13, 27
    bge     x1, x25, fuzz_br_27
    addi    x18, x9, 28
    addi    x26, x10, 2
fuzz_br_27:
    or      x15, x20, x31
    sltu    x11, x16, x24
    or      x28, x14, x9
    srliw   x5, x5, 24
    subw    x18, x5, x9
    srlw    x15, x18, x31
    addiw   x12, x18, 111
    slti    x22, x4, 27
    beq     x29, x19, fuzz_br_28
    addi    x26, x14, 21
fuzz_br_28:
    bltu    x21, x4, fuzz_br_29
    addi    x23, x3, 15
fuzz_br_29:
    and     x9, x5, x20
    sd      x12, 32(s0)
    sltiu   x22, x7, 33
    sllw    x7, x16, x13
    subw    x3, x1, x15
    xori    x13, x26, -104
    and     x30, x20, x9
    addiw   x24, x29, -92
    sw      x10, 0(s0)
    blt     x27, x24, fuzz_br_30
    addi    x27, x30, 47
fuzz_br_30:
    slliw   x11, x26, 30
    bne     x28, x13, fuzz_br_31
    addi    x29, x6, 32
fuzz_br_31:
    lh      x13, 16(s0)
    sub     x25, x6, x15
    sub     x18, x28, x15
    slt     x7, x26, x6
    lw      x11, 248(s0)
    xor     x31, x17, x11
    bltu    x27, x31, fuzz_br_32
    addi    x1, x11, 41
    addi    x23, x20, 36
fuzz_br_32:
    addw    x15, x10, x13
    add     x5, x1, x20
    bne     x3, x22, fuzz_br_33
    addi    x13, x12, 42
    addi    x19, x9, 21
fuzz_br_33:
    blt     x25, x3, fuzz_br_34
    addi    x24, x30, 41
    addi    x18, x22, 33
fuzz_br_34:
    blt     x17, x17, fuzz_br_35
    addi    x10, x5, 43
fuzz_br_35:
    sll     x16, x3, x11
    sllw    x9, x30, x29
    bgeu    x4, x11, fuzz_br_36
    addi    x1, x15, 13
fuzz_br_36:
    sd      x29, 248(s0)
    srai    x11, x13, 2
    xori    x6, x15, -3
    slliw   x6, x23, 17
    bgeu    x26, x1, fuzz_br_37
    addi    x10, x25, 11
    addi    x28, x3, 1
fuzz_br_37:
    srl     x3, x1, x11
    bgeu    x28, x16, fuzz_br_38
    addi    x5, x30, 8
    addi    x4, x31, 2
fuzz_br_38:
    beq     x16, x31, fuzz_br_39
    addi    x25, x21, 18
fuzz_br_39:
    sra     x23, x1, x23
    bltu    x18, x18, fuzz_br_40
    addi    x26, x18, 28
fuzz_br_40:
    subw    x31, x9, x29
    blt     x22, x14, fuzz_br_41
    addi    x17, x7, 17
fuzz_br_41:
    add     x10, x14, x16
    bne     x13, x16, fuzz_br_42
    addi    x18, x23, 33
    addi    x18, x14, 48
fuzz_br_42:
    subw    x30, x16, x3
    beq     x15, x29, fuzz_br_43
    addi    x25, x16, 47
    addi    x21, x18, 19
fuzz_br_43:
    sltu    x3, x29, x21
    beq     x7, x10, fuzz_br_44
    addi    x19, x31, 11
fuzz_br_44:
    sra     x4, x14, x26
    sra     x27, x26, x29
    slliw   x25, x10, 8
    add     x20, x19, x9
    addw    x1, x16, x30

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
