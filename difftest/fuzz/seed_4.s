.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 242
    li x3, 311
    li x4, 106
    li x5, 739
    li x6, 406
    li x7, 491
    li x9, 159
    li x10, 93
    li x11, 69
    li x12, 21
    li x13, 412
    li x14, 563
    li x15, 940
    li x16, 297
    li x17, 820
    li x18, 784
    li x19, 61
    li x20, 228
    li x21, 533
    li x22, 550
    li x23, 369
    li x24, 284
    li x25, 799
    li x26, 177
    li x27, 847
    li x28, 109
    li x29, 269
    li x30, 220
    li x31, 966

    # 4. Randomized Instruction Stream (Seed: 4)
    bgeu    x28, x11, fuzz_br_0
    addi    x9, x7, 20
    addi    x12, x23, 47
fuzz_br_0:
    blt     x4, x30, fuzz_br_1
    addi    x24, x15, 33
    addi    x10, x7, 16
fuzz_br_1:
    slt     x29, x30, x29
    ori     x21, x25, -29
    srli    x16, x17, 29
    xor     x4, x3, x23
    bltu    x20, x23, fuzz_br_2
    addi    x25, x13, 10
    addi    x24, x9, 5
fuzz_br_2:
    srlw    x23, x23, x11
    srliw   x26, x21, 12
    beq     x29, x3, fuzz_br_3
    addi    x11, x27, 38
fuzz_br_3:
    sw      x12, 120(s0)
    sub     x14, x25, x31
    blt     x26, x24, fuzz_br_4
    addi    x1, x13, 19
    addi    x13, x6, 50
fuzz_br_4:
    sw      x31, 32(s0)
    sraw    x11, x15, x7
    xor     x14, x3, x7
    slli    x12, x21, 56
    bge     x9, x5, fuzz_br_5
    addi    x3, x3, 48
fuzz_br_5:
    sraw    x22, x3, x18
    sltiu   x3, x5, 21
    lw      x18, 208(s0)
    addiw   x16, x18, -16
    srlw    x23, x31, x29
    sllw    x3, x3, x11
    srlw    x27, x10, x30
    andi    x3, x31, -69
    bge     x31, x23, fuzz_br_6
    addi    x18, x15, 6
fuzz_br_6:
    srlw    x13, x12, x28
    blt     x29, x16, fuzz_br_7
    addi    x23, x28, 44
fuzz_br_7:
    blt     x15, x18, fuzz_br_8
    addi    x30, x11, 41
fuzz_br_8:
    sw      x27, 16(s0)
    bgeu    x30, x3, fuzz_br_9
    addi    x25, x23, 30
fuzz_br_9:
    addiw   x15, x9, -20
    beq     x22, x31, fuzz_br_10
    addi    x5, x15, 50
    addi    x28, x15, 15
fuzz_br_10:
    sraw    x7, x24, x13
    bltu    x27, x28, fuzz_br_11
    addi    x19, x17, 2
    addi    x4, x3, 45
fuzz_br_11:
    srliw   x20, x30, 8
    slt     x27, x31, x31
    slli    x29, x4, 58
    slti    x15, x10, 76
    or      x22, x28, x19
    bge     x30, x25, fuzz_br_12
    addi    x4, x23, 13
    addi    x23, x12, 31
fuzz_br_12:
    subw    x14, x30, x7
    sh      x11, 160(s0)
    add     x25, x7, x23
    sltu    x18, x28, x18
    sllw    x16, x30, x14
    addw    x30, x23, x24
    ori     x20, x17, 97
    sh      x27, 224(s0)
    slli    x6, x16, 18
    sh      x9, 88(s0)
    slli    x24, x22, 9
    sllw    x13, x23, x13
    slt     x22, x1, x27
    blt     x28, x29, fuzz_br_13
    addi    x7, x7, 38
fuzz_br_13:
    bgeu    x21, x4, fuzz_br_14
    addi    x7, x23, 31
fuzz_br_14:
    lbu     x24, 112(s0)
    slliw   x31, x22, 31
    sh      x20, 152(s0)
    lb      x19, 224(s0)
    xori    x12, x17, -122
    srliw   x25, x20, 25
    bltu    x1, x6, fuzz_br_15
    addi    x17, x23, 23
fuzz_br_15:
    lbu     x11, 152(s0)
    addiw   x31, x22, -52
    beq     x12, x6, fuzz_br_16
    addi    x7, x15, 38
fuzz_br_16:
    sw      x7, 128(s0)
    sh      x4, 104(s0)
    sra     x31, x23, x22
    bgeu    x7, x26, fuzz_br_17
    addi    x23, x16, 9
fuzz_br_17:
    bgeu    x4, x20, fuzz_br_18
    addi    x25, x1, 47
    addi    x31, x20, 10
fuzz_br_18:
    sllw    x9, x30, x18
    srliw   x7, x7, 25
    andi    x30, x15, -41
    addiw   x1, x11, 27
    bne     x4, x7, fuzz_br_19
    addi    x30, x22, 1
fuzz_br_19:
    slt     x18, x25, x7
    bge     x26, x25, fuzz_br_20
    addi    x13, x30, 12
    addi    x29, x19, 38
fuzz_br_20:
    srliw   x22, x31, 19
    bge     x22, x26, fuzz_br_21
    addi    x29, x23, 14
fuzz_br_21:
    slti    x28, x31, 45
    beq     x31, x10, fuzz_br_22
    addi    x31, x5, 43
    addi    x25, x3, 39
fuzz_br_22:
    slliw   x14, x4, 2
    addw    x3, x9, x13
    ld      x19, 64(s0)
    bltu    x29, x1, fuzz_br_23
    addi    x30, x10, 40
fuzz_br_23:
    add     x31, x26, x1
    subw    x9, x14, x31
    lh      x30, 176(s0)
    sraiw   x3, x7, 31
    bltu    x30, x19, fuzz_br_24
    addi    x20, x25, 19
    addi    x28, x9, 46
fuzz_br_24:
    sd      x18, 160(s0)
    blt     x13, x27, fuzz_br_25
    addi    x23, x29, 27
    addi    x13, x27, 40
fuzz_br_25:
    addi    x19, x4, 78
    srli    x24, x23, 40
    subw    x22, x4, x11
    lhu     x13, 248(s0)
    subw    x7, x4, x19
    beq     x28, x13, fuzz_br_26
    addi    x30, x21, 38
    addi    x24, x6, 48
fuzz_br_26:
    addw    x31, x25, x27
    lh      x3, 88(s0)
    andi    x26, x27, -45
    subw    x3, x3, x24
    beq     x24, x31, fuzz_br_27
    addi    x25, x24, 43
    addi    x29, x18, 7
fuzz_br_27:
    bne     x15, x18, fuzz_br_28
    addi    x20, x13, 24
    addi    x16, x26, 26
fuzz_br_28:
    beq     x7, x6, fuzz_br_29
    addi    x10, x12, 16
    addi    x14, x21, 13
fuzz_br_29:
    bgeu    x14, x15, fuzz_br_30
    addi    x20, x25, 8
    addi    x10, x9, 23
fuzz_br_30:
    addw    x1, x1, x9
    addi    x20, x18, 28
    bge     x7, x6, fuzz_br_31
    addi    x22, x17, 23
    addi    x14, x1, 29
fuzz_br_31:
    sb      x9, 224(s0)
    addi    x22, x20, -88
    sltu    x7, x29, x10
    ld      x15, 8(s0)
    subw    x22, x3, x7
    sh      x20, 112(s0)
    lhu     x29, 80(s0)
    andi    x11, x22, -112
    srai    x21, x30, 63
    sltu    x4, x31, x9
    bne     x20, x25, fuzz_br_32
    addi    x22, x29, 4
fuzz_br_32:
    addi    x30, x4, -52
    ori     x22, x3, 115
    blt     x9, x23, fuzz_br_33
    addi    x27, x12, 34
    addi    x25, x27, 4
fuzz_br_33:
    blt     x16, x3, fuzz_br_34
    addi    x14, x19, 39
fuzz_br_34:
    blt     x4, x9, fuzz_br_35
    addi    x24, x4, 28
    addi    x28, x3, 19
fuzz_br_35:
    subw    x29, x7, x25
    beq     x4, x1, fuzz_br_36
    addi    x12, x19, 34
fuzz_br_36:
    or      x4, x19, x24
    sraw    x19, x25, x3
    sw      x31, 32(s0)
    ori     x19, x13, -60
    sltu    x21, x23, x4
    sh      x20, 0(s0)
    lbu     x6, 152(s0)
    sraiw   x10, x22, 10
    bgeu    x21, x20, fuzz_br_37
    addi    x21, x20, 37
fuzz_br_37:
    blt     x21, x24, fuzz_br_38
    addi    x13, x7, 20
    addi    x7, x13, 20
fuzz_br_38:
    bgeu    x9, x20, fuzz_br_39
    addi    x22, x12, 18
    addi    x14, x30, 43
fuzz_br_39:
    or      x30, x10, x23
    bne     x17, x5, fuzz_br_40
    addi    x3, x19, 1
    addi    x3, x30, 1
fuzz_br_40:
    bgeu    x20, x7, fuzz_br_41
    addi    x10, x14, 42
fuzz_br_41:
    srlw    x23, x17, x12
    slli    x28, x3, 23
    and     x15, x7, x24
    lh      x19, 112(s0)
    sllw    x1, x14, x5
    sb      x20, 104(s0)
    sb      x15, 200(s0)
    sub     x4, x12, x6
    sraiw   x26, x14, 20
    xori    x31, x28, -76
    lwu     x29, 168(s0)
    srliw   x16, x25, 14
    addw    x16, x12, x13
    srlw    x22, x7, x10
    blt     x16, x17, fuzz_br_42
    addi    x20, x30, 43
    addi    x5, x18, 1
fuzz_br_42:
    bge     x27, x14, fuzz_br_43
    addi    x31, x26, 48
    addi    x11, x9, 10
fuzz_br_43:
    sraw    x11, x20, x24
    bge     x27, x22, fuzz_br_44
    addi    x18, x15, 48
fuzz_br_44:
    and     x26, x28, x11
    sraw    x31, x23, x7
    bge     x24, x30, fuzz_br_45
    addi    x6, x3, 1
    addi    x29, x10, 50
fuzz_br_45:
    slti    x29, x13, -10
    add     x24, x4, x17
    sraw    x10, x18, x4
    addw    x7, x9, x30
    sraw    x10, x1, x18
    srli    x21, x15, 43
    lh      x5, 56(s0)
    addi    x31, x25, 68
    srlw    x3, x18, x14
    xor     x30, x6, x25

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
