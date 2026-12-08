.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 266
    li x3, 298
    li x4, 702
    li x5, 932
    li x6, 701
    li x7, 822
    li x9, 870
    li x10, 912
    li x11, 191
    li x12, 668
    li x13, 237
    li x14, 683
    li x15, 151
    li x16, 891
    li x17, 231
    li x18, 657
    li x19, 752
    li x20, 192
    li x21, 134
    li x22, 73
    li x23, 545
    li x24, 867
    li x25, 220
    li x26, 763
    li x27, 302
    li x28, 31
    li x29, 442
    li x30, 130
    li x31, 858

    # 4. Randomized Instruction Stream (Seed: 13)
    lbu     x6, 0(s0)
    xori    x29, x17, -57
    sw      x18, 128(s0)
    bltu    x21, x16, fuzz_br_0
    addi    x31, x16, 41
    addi    x13, x23, 8
fuzz_br_0:
    sltiu   x25, x17, -59
    srliw   x20, x7, 12
    slti    x11, x14, 6
    lwu     x18, 200(s0)
    sllw    x31, x9, x6
    sraiw   x15, x1, 2
    sraiw   x28, x25, 16
    srliw   x26, x30, 22
    srli    x19, x25, 30
    ld      x21, 104(s0)
    sh      x7, 16(s0)
    sraw    x28, x24, x5
    bne     x4, x16, fuzz_br_1
    addi    x17, x29, 22
fuzz_br_1:
    sh      x5, 0(s0)
    slli    x21, x22, 60
    or      x1, x13, x6
    slliw   x10, x24, 18
    lw      x26, 192(s0)
    slliw   x24, x29, 16
    subw    x14, x27, x21
    srlw    x23, x14, x3
    addiw   x4, x4, -126
    sb      x20, 152(s0)
    and     x12, x19, x6
    sll     x5, x14, x9
    srliw   x12, x3, 8
    sraiw   x17, x21, 2
    addi    x6, x28, 37
    subw    x31, x1, x30
    sh      x4, 40(s0)
    subw    x3, x25, x24
    bne     x19, x28, fuzz_br_2
    addi    x9, x21, 26
    addi    x22, x3, 36
fuzz_br_2:
    beq     x22, x6, fuzz_br_3
    addi    x20, x15, 20
    addi    x6, x20, 20
fuzz_br_3:
    srli    x3, x1, 1
    andi    x30, x4, 89
    slli    x27, x3, 12
    srliw   x18, x15, 9
    sd      x20, 224(s0)
    andi    x10, x10, 85
    slliw   x16, x11, 29
    sraiw   x9, x27, 30
    beq     x21, x31, fuzz_br_4
    addi    x18, x29, 33
fuzz_br_4:
    sll     x1, x21, x12
    addiw   x21, x19, -19
    sd      x27, 216(s0)
    bne     x12, x29, fuzz_br_5
    addi    x23, x3, 47
fuzz_br_5:
    addi    x10, x18, -80
    or      x21, x17, x23
    and     x19, x25, x10
    bgeu    x1, x5, fuzz_br_6
    addi    x6, x17, 23
    addi    x29, x6, 44
fuzz_br_6:
    sraw    x24, x12, x4
    subw    x6, x26, x22
    sraw    x22, x26, x1
    sb      x28, 176(s0)
    sraiw   x4, x30, 17
    or      x9, x24, x15
    addiw   x16, x12, 101
    addiw   x21, x31, -88
    or      x6, x20, x12
    bltu    x9, x16, fuzz_br_7
    addi    x1, x9, 41
    addi    x31, x4, 48
fuzz_br_7:
    srlw    x4, x20, x23
    subw    x1, x7, x3
    slliw   x21, x31, 26
    lw      x5, 248(s0)
    slt     x19, x29, x27
    sb      x12, 88(s0)
    sraw    x11, x12, x25
    srai    x11, x26, 12
    beq     x7, x3, fuzz_br_8
    addi    x27, x11, 10
fuzz_br_8:
    bne     x22, x12, fuzz_br_9
    addi    x5, x18, 29
fuzz_br_9:
    sltu    x25, x31, x20
    srliw   x10, x18, 23
    addiw   x4, x25, 9
    addiw   x6, x25, -57
    srlw    x16, x31, x1
    srai    x27, x14, 13
    srlw    x21, x7, x3
    lb      x16, 216(s0)
    addw    x22, x15, x15
    lb      x12, 168(s0)
    sraw    x15, x7, x27
    sraiw   x17, x5, 9
    bltu    x3, x20, fuzz_br_10
    addi    x1, x10, 28
fuzz_br_10:
    addi    x31, x16, 51
    slliw   x15, x30, 28
    lb      x3, 216(s0)
    subw    x28, x24, x21
    bne     x3, x3, fuzz_br_11
    addi    x17, x19, 47
fuzz_br_11:
    sw      x30, 200(s0)
    beq     x18, x18, fuzz_br_12
    addi    x4, x20, 33
    addi    x25, x19, 1
fuzz_br_12:
    slliw   x23, x7, 7
    addw    x17, x18, x16
    bne     x11, x26, fuzz_br_13
    addi    x19, x6, 10
    addi    x6, x28, 47
fuzz_br_13:
    bne     x21, x4, fuzz_br_14
    addi    x7, x25, 31
    addi    x9, x24, 32
fuzz_br_14:
    addw    x4, x17, x4
    sw      x9, 32(s0)
    and     x26, x1, x22
    srliw   x24, x28, 9
    subw    x31, x6, x21
    and     x19, x26, x19
    bge     x22, x16, fuzz_br_15
    addi    x27, x12, 19
fuzz_br_15:
    xor     x5, x27, x17
    srlw    x11, x1, x9
    sltu    x24, x28, x6
    srlw    x17, x1, x11
    xor     x31, x13, x1
    sub     x5, x14, x22
    lb      x31, 88(s0)
    add     x17, x19, x22
    xori    x4, x31, 81
    beq     x22, x9, fuzz_br_16
    addi    x6, x5, 37
    addi    x6, x4, 25
fuzz_br_16:
    sraiw   x12, x26, 12
    and     x21, x20, x12
    slti    x17, x9, -124
    lb      x22, 216(s0)
    or      x22, x22, x1
    slliw   x1, x23, 21
    xori    x26, x28, -128
    bne     x24, x16, fuzz_br_17
    addi    x14, x6, 11
fuzz_br_17:
    sb      x9, 192(s0)
    srai    x7, x3, 28
    srliw   x29, x19, 0
    addw    x27, x11, x20
    sb      x30, 120(s0)
    ori     x13, x20, -95
    lbu     x16, 144(s0)
    subw    x5, x4, x5
    sllw    x24, x4, x15
    andi    x5, x4, 82
    addiw   x15, x15, 59
    srlw    x11, x12, x18
    sllw    x29, x4, x23
    bltu    x1, x23, fuzz_br_18
    addi    x14, x16, 38
    addi    x31, x16, 48
fuzz_br_18:
    subw    x5, x23, x31
    lbu     x19, 200(s0)
    srlw    x5, x24, x16
    addw    x15, x21, x30
    slliw   x1, x14, 18
    ori     x7, x14, 44
    blt     x29, x7, fuzz_br_19
    addi    x13, x4, 49
fuzz_br_19:
    sllw    x27, x23, x12
    blt     x1, x18, fuzz_br_20
    addi    x7, x21, 25
fuzz_br_20:
    addi    x16, x5, 5
    bne     x28, x4, fuzz_br_21
    addi    x1, x5, 27
fuzz_br_21:
    subw    x17, x27, x25
    addiw   x19, x4, 88
    addiw   x29, x28, 100
    beq     x31, x23, fuzz_br_22
    addi    x11, x9, 8
    addi    x18, x22, 5
fuzz_br_22:
    slti    x26, x23, -42
    srlw    x22, x11, x19
    bgeu    x13, x30, fuzz_br_23
    addi    x15, x6, 21
    addi    x23, x20, 3
fuzz_br_23:
    sraw    x29, x16, x30
    blt     x14, x16, fuzz_br_24
    addi    x15, x21, 42
fuzz_br_24:
    bge     x16, x19, fuzz_br_25
    addi    x27, x25, 22
fuzz_br_25:
    xori    x4, x22, -87
    srai    x26, x10, 9
    xor     x6, x17, x9
    add     x31, x7, x19
    slti    x3, x26, 99
    addiw   x10, x31, -122
    slliw   x19, x7, 11
    addi    x20, x19, -107
    sraw    x11, x13, x15
    subw    x12, x20, x13
    addiw   x7, x30, -61
    bne     x24, x22, fuzz_br_26
    addi    x18, x24, 17
    addi    x3, x4, 4
fuzz_br_26:
    lb      x5, 32(s0)
    addi    x11, x18, -63
    xori    x7, x12, 1
    slliw   x20, x15, 13
    sraiw   x10, x19, 9
    bltu    x6, x3, fuzz_br_27
    addi    x6, x23, 22
    addi    x28, x5, 45
fuzz_br_27:
    srliw   x13, x19, 0
    sraiw   x19, x12, 9
    and     x3, x21, x25
    addw    x5, x3, x22
    lhu     x6, 240(s0)
    bge     x7, x16, fuzz_br_28
    addi    x25, x29, 14
    addi    x25, x26, 34
fuzz_br_28:
    srl     x3, x16, x24
    sllw    x27, x17, x24
    addw    x24, x18, x29

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
