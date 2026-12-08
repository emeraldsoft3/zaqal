.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 928
    li x3, 741
    li x4, 703
    li x5, 806
    li x6, 785
    li x7, 902
    li x9, 927
    li x10, 155
    li x11, 267
    li x12, 691
    li x13, 651
    li x14, 870
    li x15, 927
    li x16, 104
    li x17, 894
    li x18, 336
    li x19, 587
    li x20, 928
    li x21, 174
    li x22, 28
    li x23, 422
    li x24, 417
    li x25, 77
    li x26, 106
    li x27, 129
    li x28, 327
    li x29, 486
    li x30, 973
    li x31, 595

    # 4. Randomized Instruction Stream (Seed: 20)
    sllw    x9, x13, x13
    slliw   x15, x4, 15
    sra     x4, x9, x25
    lw      x22, 152(s0)
    srl     x11, x25, x30
    bltu    x10, x3, fuzz_br_0
    addi    x28, x23, 40
fuzz_br_0:
    sllw    x25, x23, x22
    lh      x20, 72(s0)
    bne     x7, x15, fuzz_br_1
    addi    x25, x6, 50
fuzz_br_1:
    addi    x10, x5, -29
    addw    x29, x4, x28
    beq     x28, x23, fuzz_br_2
    addi    x24, x26, 26
    addi    x17, x19, 49
fuzz_br_2:
    lw      x5, 24(s0)
    bltu    x13, x1, fuzz_br_3
    addi    x21, x26, 7
fuzz_br_3:
    ori     x23, x4, -106
    sd      x7, 96(s0)
    subw    x31, x12, x16
    slliw   x5, x9, 12
    beq     x12, x6, fuzz_br_4
    addi    x31, x6, 42
    addi    x4, x17, 32
fuzz_br_4:
    sllw    x29, x23, x15
    beq     x29, x12, fuzz_br_5
    addi    x14, x22, 20
fuzz_br_5:
    add     x1, x11, x31
    slti    x15, x29, -78
    addiw   x9, x1, 46
    sd      x1, 88(s0)
    beq     x9, x26, fuzz_br_6
    addi    x22, x15, 45
fuzz_br_6:
    lb      x3, 184(s0)
    bne     x31, x22, fuzz_br_7
    addi    x31, x30, 36
    addi    x15, x15, 17
fuzz_br_7:
    sraiw   x4, x21, 20
    sllw    x12, x17, x15
    sub     x14, x6, x26
    beq     x27, x5, fuzz_br_8
    addi    x10, x20, 10
    addi    x12, x27, 47
fuzz_br_8:
    srli    x14, x19, 2
    sraiw   x10, x15, 18
    slli    x22, x27, 63
    subw    x17, x24, x18
    sltiu   x31, x23, -56
    lhu     x3, 56(s0)
    sltiu   x15, x9, 29
    bgeu    x7, x31, fuzz_br_9
    addi    x6, x11, 2
fuzz_br_9:
    sll     x31, x27, x13
    ori     x4, x6, 4
    addi    x4, x18, -106
    addiw   x25, x30, -60
    blt     x19, x20, fuzz_br_10
    addi    x7, x17, 29
    addi    x24, x31, 50
fuzz_br_10:
    subw    x7, x9, x12
    addiw   x15, x17, 28
    lhu     x31, 56(s0)
    bne     x26, x12, fuzz_br_11
    addi    x19, x12, 28
fuzz_br_11:
    beq     x14, x19, fuzz_br_12
    addi    x26, x28, 12
fuzz_br_12:
    srli    x29, x12, 1
    slliw   x6, x12, 4
    sra     x5, x30, x31
    sltu    x20, x9, x29
    bge     x17, x16, fuzz_br_13
    addi    x25, x24, 12
fuzz_br_13:
    beq     x18, x25, fuzz_br_14
    addi    x7, x10, 18
    addi    x10, x5, 7
fuzz_br_14:
    slliw   x16, x13, 10
    addiw   x4, x19, 18
    ori     x27, x14, 29
    bge     x23, x31, fuzz_br_15
    addi    x24, x30, 24
fuzz_br_15:
    addw    x7, x10, x26
    srl     x1, x22, x15
    sraiw   x4, x12, 18
    addiw   x9, x6, -111
    bne     x24, x9, fuzz_br_16
    addi    x10, x12, 1
fuzz_br_16:
    sraw    x16, x19, x15
    lwu     x20, 168(s0)
    blt     x31, x30, fuzz_br_17
    addi    x1, x30, 6
fuzz_br_17:
    slliw   x7, x29, 13
    ori     x6, x6, -77
    srai    x29, x17, 10
    slt     x22, x6, x27
    blt     x14, x26, fuzz_br_18
    addi    x11, x25, 2
fuzz_br_18:
    slti    x28, x12, 104
    sd      x4, 24(s0)
    slti    x16, x11, 15
    addiw   x30, x25, -116
    beq     x11, x26, fuzz_br_19
    addi    x27, x24, 34
fuzz_br_19:
    or      x24, x1, x26
    addiw   x5, x13, -122
    lw      x17, 16(s0)
    sltiu   x20, x4, -68
    lh      x21, 120(s0)
    addiw   x18, x3, 108
    sraw    x21, x19, x9
    sllw    x9, x10, x3
    slti    x21, x29, 32
    sub     x12, x22, x14
    lw      x22, 144(s0)
    subw    x3, x30, x11
    add     x27, x19, x23
    sb      x19, 96(s0)
    sra     x16, x10, x28
    blt     x12, x10, fuzz_br_20
    addi    x18, x16, 43
    addi    x4, x31, 14
fuzz_br_20:
    srlw    x26, x18, x29
    sb      x4, 72(s0)
    sraw    x18, x9, x21
    sh      x1, 24(s0)
    addiw   x3, x10, -120
    slt     x10, x15, x1
    sraw    x11, x23, x11
    bne     x25, x10, fuzz_br_21
    addi    x3, x11, 42
    addi    x20, x22, 48
fuzz_br_21:
    sllw    x25, x17, x16
    xori    x4, x4, 114
    subw    x4, x25, x3
    addw    x5, x21, x9
    subw    x3, x18, x6
    bge     x5, x17, fuzz_br_22
    addi    x28, x29, 36
    addi    x9, x29, 4
fuzz_br_22:
    and     x16, x17, x16
    sraw    x21, x29, x30
    sd      x9, 120(s0)
    and     x13, x7, x13
    srlw    x11, x12, x24
    sd      x10, 144(s0)
    lw      x12, 232(s0)
    sraw    x15, x29, x5
    sraiw   x15, x31, 26
    and     x19, x6, x18
    bltu    x31, x29, fuzz_br_23
    addi    x21, x17, 16
fuzz_br_23:
    slli    x4, x31, 47
    sll     x3, x10, x1
    srlw    x11, x18, x20
    srlw    x27, x30, x27
    addw    x31, x31, x9
    andi    x17, x18, -103
    addiw   x31, x5, 97
    beq     x23, x19, fuzz_br_24
    addi    x20, x6, 13
    addi    x13, x22, 48
fuzz_br_24:
    lhu     x26, 216(s0)
    sw      x23, 176(s0)
    ori     x30, x25, -94
    bgeu    x20, x10, fuzz_br_25
    addi    x18, x3, 39
    addi    x1, x1, 43
fuzz_br_25:
    bgeu    x25, x18, fuzz_br_26
    addi    x20, x24, 15
    addi    x15, x4, 46
fuzz_br_26:
    sw      x24, 240(s0)
    bge     x24, x5, fuzz_br_27
    addi    x4, x31, 39
    addi    x25, x5, 38
fuzz_br_27:
    subw    x16, x15, x26
    ori     x28, x24, 59
    bgeu    x7, x16, fuzz_br_28
    addi    x13, x29, 44
    addi    x11, x30, 14
fuzz_br_28:
    sra     x1, x30, x18
    srliw   x9, x21, 19
    slti    x12, x28, -88
    xor     x12, x9, x29
    xori    x18, x6, -85
    beq     x28, x22, fuzz_br_29
    addi    x11, x6, 3
    addi    x19, x7, 22
fuzz_br_29:
    lh      x24, 16(s0)
    beq     x11, x16, fuzz_br_30
    addi    x3, x23, 47
    addi    x3, x6, 42
fuzz_br_30:
    subw    x26, x24, x25
    beq     x15, x11, fuzz_br_31
    addi    x10, x3, 11
fuzz_br_31:
    sltiu   x12, x6, -68
    addiw   x5, x10, -95
    and     x16, x25, x1
    sw      x21, 200(s0)
    sra     x30, x28, x13
    srliw   x24, x17, 19
    ld      x7, 56(s0)
    srlw    x11, x25, x23
    ori     x10, x4, -109
    slti    x21, x7, 14
    bge     x4, x4, fuzz_br_32
    addi    x28, x18, 15
    addi    x4, x6, 31
fuzz_br_32:
    lhu     x4, 176(s0)
    lb      x16, 200(s0)
    lb      x1, 160(s0)
    srliw   x7, x26, 1
    sraiw   x22, x21, 28
    ori     x26, x28, -98
    slti    x1, x4, 51
    bltu    x17, x7, fuzz_br_33
    addi    x29, x31, 9
fuzz_br_33:
    sra     x1, x18, x12
    srai    x6, x6, 63
    lhu     x20, 160(s0)
    and     x29, x18, x16
    sd      x11, 120(s0)
    bltu    x26, x24, fuzz_br_34
    addi    x3, x28, 50
    addi    x4, x17, 12
fuzz_br_34:
    srai    x12, x13, 5
    sh      x4, 0(s0)
    addi    x6, x30, -4
    sd      x12, 240(s0)
    sra     x26, x19, x9
    blt     x10, x28, fuzz_br_35
    addi    x5, x12, 44
    addi    x25, x14, 19
fuzz_br_35:
    srliw   x20, x17, 3
    blt     x4, x4, fuzz_br_36
    addi    x15, x22, 39
    addi    x13, x7, 41
fuzz_br_36:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
