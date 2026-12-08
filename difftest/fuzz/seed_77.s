.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 819
    li x3, 259
    li x4, 334
    li x5, 203
    li x6, 247
    li x7, 198
    li x9, 843
    li x10, 963
    li x11, 118
    li x12, 300
    li x13, 488
    li x14, 976
    li x15, 572
    li x16, 627
    li x17, 244
    li x18, 149
    li x19, 570
    li x20, 646
    li x21, 677
    li x22, 513
    li x23, 3
    li x24, 872
    li x25, 287
    li x26, 30
    li x27, 856
    li x28, 981
    li x29, 510
    li x30, 177
    li x31, 812

    # 4. Randomized Instruction Stream (Seed: 77)
    bltu    x29, x15, fuzz_br_0
    addi    x13, x13, 8
fuzz_br_0:
    srai    x20, x18, 28
    slt     x30, x9, x31
    srl     x5, x29, x26
    xor     x5, x21, x29
    slt     x11, x17, x5
    and     x29, x29, x27
    srlw    x10, x21, x15
    sd      x3, 192(s0)
    and     x26, x14, x5
    sraiw   x3, x23, 6
    xor     x1, x29, x14
    bge     x21, x1, fuzz_br_1
    addi    x28, x18, 10
fuzz_br_1:
    lw      x4, 8(s0)
    sb      x18, 232(s0)
    subw    x10, x11, x27
    bne     x7, x6, fuzz_br_2
    addi    x3, x30, 15
fuzz_br_2:
    lwu     x25, 192(s0)
    sh      x22, 208(s0)
    beq     x18, x22, fuzz_br_3
    addi    x12, x20, 18
    addi    x12, x17, 13
fuzz_br_3:
    addiw   x4, x3, -56
    sub     x19, x9, x27
    sra     x24, x15, x17
    bltu    x25, x29, fuzz_br_4
    addi    x9, x31, 42
    addi    x16, x30, 17
fuzz_br_4:
    or      x30, x19, x13
    blt     x14, x27, fuzz_br_5
    addi    x26, x27, 50
    addi    x23, x19, 26
fuzz_br_5:
    sraiw   x30, x11, 19
    blt     x24, x5, fuzz_br_6
    addi    x6, x14, 45
fuzz_br_6:
    sltu    x19, x1, x5
    sw      x23, 64(s0)
    beq     x24, x19, fuzz_br_7
    addi    x4, x31, 45
    addi    x12, x4, 24
fuzz_br_7:
    sll     x3, x17, x18
    sub     x16, x1, x3
    sllw    x3, x28, x29
    srli    x23, x29, 11
    addiw   x19, x25, -37
    lbu     x26, 104(s0)
    sraiw   x10, x9, 27
    bge     x26, x24, fuzz_br_8
    addi    x15, x25, 7
fuzz_br_8:
    andi    x23, x24, 45
    bge     x9, x19, fuzz_br_9
    addi    x28, x23, 14
    addi    x11, x14, 15
fuzz_br_9:
    blt     x24, x6, fuzz_br_10
    addi    x19, x17, 19
    addi    x12, x18, 16
fuzz_br_10:
    sd      x11, 48(s0)
    and     x12, x21, x16
    addiw   x25, x15, 97
    bltu    x14, x18, fuzz_br_11
    addi    x15, x31, 11
    addi    x15, x15, 36
fuzz_br_11:
    ori     x1, x22, 17
    addiw   x24, x21, -89
    slli    x24, x11, 44
    sll     x17, x25, x7
    slli    x13, x14, 32
    sb      x25, 64(s0)
    and     x19, x23, x10
    sltu    x18, x5, x16
    beq     x1, x3, fuzz_br_12
    addi    x18, x17, 18
    addi    x15, x20, 5
fuzz_br_12:
    bltu    x14, x19, fuzz_br_13
    addi    x21, x31, 45
fuzz_br_13:
    sraw    x7, x29, x28
    sltiu   x12, x3, -84
    slti    x23, x17, -3
    sraiw   x17, x26, 26
    sub     x14, x7, x23
    sltiu   x28, x28, 32
    lh      x26, 168(s0)
    slt     x3, x1, x10
    sd      x9, 8(s0)
    sb      x25, 216(s0)
    sd      x23, 152(s0)
    sraiw   x7, x15, 26
    add     x29, x3, x7
    ori     x28, x18, 111
    sltiu   x16, x31, -79
    sh      x17, 232(s0)
    bne     x5, x27, fuzz_br_14
    addi    x20, x11, 49
fuzz_br_14:
    slt     x25, x14, x11
    srai    x11, x17, 52
    addi    x7, x23, 119
    bne     x25, x28, fuzz_br_15
    addi    x28, x25, 2
fuzz_br_15:
    lw      x28, 216(s0)
    sub     x12, x28, x29
    slti    x9, x23, -2
    addiw   x5, x6, -69
    and     x6, x12, x5
    sraw    x10, x24, x6
    lwu     x26, 40(s0)
    sraiw   x15, x15, 1
    and     x22, x9, x31
    slt     x20, x6, x30
    sltiu   x22, x19, -50
    srli    x17, x25, 8
    sra     x1, x16, x15
    srlw    x26, x31, x29
    srliw   x16, x15, 23
    bgeu    x3, x29, fuzz_br_16
    addi    x10, x12, 4
fuzz_br_16:
    sra     x12, x29, x5
    sraiw   x9, x29, 20
    or      x12, x16, x31
    sh      x14, 152(s0)
    addw    x31, x23, x18
    or      x25, x30, x30
    sltu    x31, x26, x27
    blt     x10, x24, fuzz_br_17
    addi    x21, x10, 1
fuzz_br_17:
    sraiw   x3, x16, 23
    sd      x20, 152(s0)
    sh      x1, 112(s0)
    sltiu   x17, x24, 47
    bge     x27, x29, fuzz_br_18
    addi    x16, x24, 44
fuzz_br_18:
    bge     x16, x9, fuzz_br_19
    addi    x22, x30, 4
fuzz_br_19:
    beq     x27, x18, fuzz_br_20
    addi    x9, x13, 22
    addi    x11, x10, 30
fuzz_br_20:
    sraw    x13, x6, x14
    sll     x7, x16, x16
    addiw   x7, x3, 88
    subw    x21, x20, x6
    bge     x5, x23, fuzz_br_21
    addi    x19, x1, 45
fuzz_br_21:
    addw    x15, x1, x30
    lwu     x18, 248(s0)
    sll     x21, x12, x18
    sltu    x5, x26, x29
    sub     x14, x12, x25
    srl     x19, x22, x6
    addiw   x14, x21, 3
    addiw   x13, x12, 104
    bgeu    x5, x6, fuzz_br_22
    addi    x12, x5, 1
fuzz_br_22:
    sraiw   x16, x4, 15
    srlw    x12, x24, x19
    slt     x19, x3, x6
    sraw    x20, x18, x24
    or      x7, x30, x9
    addi    x3, x16, 68
    sraw    x5, x24, x21
    and     x25, x14, x28
    andi    x4, x14, -100
    slt     x3, x7, x31
    sll     x30, x18, x15
    sb      x4, 80(s0)
    bge     x23, x20, fuzz_br_23
    addi    x24, x3, 30
fuzz_br_23:
    sub     x9, x18, x30
    srliw   x13, x20, 23
    sraiw   x15, x18, 11
    srli    x31, x25, 60
    srli    x31, x17, 62
    addi    x22, x26, -79
    lw      x22, 144(s0)
    addiw   x21, x23, 116
    subw    x25, x30, x1
    blt     x10, x27, fuzz_br_24
    addi    x16, x15, 22
    addi    x7, x22, 24
fuzz_br_24:
    bne     x17, x23, fuzz_br_25
    addi    x29, x15, 1
    addi    x23, x21, 22
fuzz_br_25:
    srliw   x20, x26, 16
    srlw    x18, x23, x29
    subw    x28, x16, x25
    slliw   x30, x3, 9
    slli    x17, x7, 53
    srliw   x1, x7, 22
    xori    x29, x30, -56
    lh      x1, 160(s0)
    sraiw   x4, x11, 5
    blt     x19, x12, fuzz_br_26
    addi    x25, x13, 7
fuzz_br_26:
    beq     x19, x5, fuzz_br_27
    addi    x3, x24, 48
fuzz_br_27:
    sh      x17, 248(s0)
    xor     x12, x31, x13
    sllw    x12, x6, x10
    sb      x5, 64(s0)
    lb      x10, 200(s0)
    sllw    x20, x23, x22
    ori     x22, x1, -100
    bne     x21, x17, fuzz_br_28
    addi    x10, x26, 9
fuzz_br_28:
    addw    x31, x4, x25
    lh      x11, 160(s0)
    sub     x7, x10, x15
    subw    x23, x19, x25
    sraw    x10, x6, x3
    slliw   x28, x23, 16
    blt     x23, x24, fuzz_br_29
    addi    x28, x24, 30
fuzz_br_29:
    sub     x27, x29, x12
    or      x11, x9, x15
    blt     x16, x23, fuzz_br_30
    addi    x3, x25, 33
    addi    x1, x24, 46
fuzz_br_30:
    bltu    x1, x26, fuzz_br_31
    addi    x30, x1, 30
    addi    x27, x1, 3
fuzz_br_31:
    sd      x7, 64(s0)
    bge     x1, x7, fuzz_br_32
    addi    x12, x9, 17
fuzz_br_32:
    bge     x17, x22, fuzz_br_33
    addi    x29, x5, 6
fuzz_br_33:
    bne     x27, x4, fuzz_br_34
    addi    x23, x13, 42
    addi    x4, x31, 33
fuzz_br_34:
    sw      x23, 8(s0)
    srliw   x19, x11, 28
    sltu    x29, x30, x28
    sd      x6, 48(s0)
    sllw    x15, x26, x12
    srliw   x16, x15, 25

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
