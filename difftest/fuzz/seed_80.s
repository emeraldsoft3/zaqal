.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 279
    li x3, 404
    li x4, 555
    li x5, 921
    li x6, 726
    li x7, 884
    li x9, 982
    li x10, 431
    li x11, 378
    li x12, 374
    li x13, 546
    li x14, 411
    li x15, 384
    li x16, 26
    li x17, 564
    li x18, 780
    li x19, 862
    li x20, 975
    li x21, 393
    li x22, 951
    li x23, 226
    li x24, 961
    li x25, 633
    li x26, 56
    li x27, 399
    li x28, 248
    li x29, 174
    li x30, 969
    li x31, 543

    # 4. Randomized Instruction Stream (Seed: 80)
    subw    x17, x22, x7
    srai    x21, x7, 34
    add     x13, x5, x26
    addi    x12, x14, 33
    xor     x10, x23, x20
    sra     x17, x9, x13
    bgeu    x14, x25, fuzz_br_0
    addi    x19, x31, 3
fuzz_br_0:
    add     x24, x5, x7
    addi    x14, x18, -87
    bge     x30, x6, fuzz_br_1
    addi    x16, x6, 11
    addi    x9, x16, 25
fuzz_br_1:
    sw      x15, 48(s0)
    sb      x9, 168(s0)
    sllw    x21, x20, x27
    bltu    x11, x5, fuzz_br_2
    addi    x12, x14, 25
fuzz_br_2:
    addw    x25, x29, x14
    ori     x11, x13, 51
    bne     x5, x9, fuzz_br_3
    addi    x7, x28, 12
fuzz_br_3:
    lh      x30, 56(s0)
    beq     x28, x25, fuzz_br_4
    addi    x7, x30, 8
    addi    x5, x9, 39
fuzz_br_4:
    lh      x13, 24(s0)
    sw      x10, 160(s0)
    bge     x29, x16, fuzz_br_5
    addi    x20, x4, 30
    addi    x18, x16, 40
fuzz_br_5:
    add     x23, x4, x28
    slliw   x29, x9, 18
    xori    x26, x13, -64
    slliw   x10, x20, 7
    lbu     x12, 0(s0)
    srliw   x21, x17, 14
    sraiw   x4, x14, 15
    slli    x11, x28, 62
    sllw    x12, x28, x6
    lbu     x26, 48(s0)
    srl     x16, x3, x15
    blt     x12, x26, fuzz_br_6
    addi    x5, x5, 3
fuzz_br_6:
    sd      x25, 48(s0)
    blt     x21, x6, fuzz_br_7
    addi    x29, x21, 44
fuzz_br_7:
    bgeu    x5, x22, fuzz_br_8
    addi    x31, x19, 5
    addi    x1, x5, 41
fuzz_br_8:
    slliw   x4, x31, 13
    sll     x7, x14, x1
    srai    x22, x27, 38
    slt     x31, x10, x14
    sraiw   x14, x25, 8
    lbu     x5, 144(s0)
    sll     x16, x3, x4
    sll     x21, x26, x6
    bgeu    x17, x11, fuzz_br_9
    addi    x5, x10, 4
    addi    x1, x12, 41
fuzz_br_9:
    srai    x20, x17, 42
    addiw   x14, x14, -8
    xor     x23, x31, x15
    sraw    x5, x27, x12
    subw    x26, x11, x26
    or      x14, x18, x12
    bgeu    x5, x4, fuzz_br_10
    addi    x17, x26, 30
    addi    x17, x31, 19
fuzz_br_10:
    sb      x4, 144(s0)
    sltu    x11, x5, x5
    lhu     x17, 32(s0)
    sraiw   x23, x10, 31
    add     x20, x15, x4
    srliw   x13, x5, 4
    sraw    x6, x6, x22
    srai    x17, x9, 21
    and     x12, x9, x19
    xori    x14, x28, 68
    bne     x30, x24, fuzz_br_11
    addi    x7, x10, 13
    addi    x13, x5, 1
fuzz_br_11:
    bgeu    x18, x20, fuzz_br_12
    addi    x3, x18, 42
    addi    x10, x28, 42
fuzz_br_12:
    lhu     x18, 216(s0)
    sub     x15, x1, x14
    and     x12, x21, x4
    srliw   x23, x19, 13
    srliw   x15, x17, 25
    sltiu   x21, x11, 35
    sb      x10, 152(s0)
    sd      x15, 104(s0)
    or      x9, x15, x12
    srai    x22, x6, 11
    bgeu    x23, x1, fuzz_br_13
    addi    x3, x18, 8
fuzz_br_13:
    addiw   x4, x21, -23
    slli    x14, x30, 33
    addiw   x5, x18, -68
    andi    x3, x3, -62
    bgeu    x9, x25, fuzz_br_14
    addi    x15, x31, 32
    addi    x18, x20, 34
fuzz_br_14:
    sltu    x1, x21, x20
    addiw   x11, x9, 126
    and     x7, x30, x26
    sltiu   x23, x17, -34
    srlw    x16, x21, x17
    addi    x5, x21, -108
    ori     x5, x7, -8
    sraiw   x11, x10, 5
    slliw   x5, x12, 9
    xori    x23, x23, 124
    bne     x6, x4, fuzz_br_15
    addi    x11, x14, 31
fuzz_br_15:
    slliw   x11, x26, 7
    ori     x28, x19, 40
    lh      x18, 24(s0)
    srli    x19, x9, 5
    slliw   x26, x23, 2
    sllw    x11, x3, x31
    lbu     x22, 40(s0)
    sub     x15, x26, x5
    beq     x1, x11, fuzz_br_16
    addi    x4, x18, 2
    addi    x31, x14, 11
fuzz_br_16:
    sraiw   x18, x11, 26
    addiw   x31, x23, 102
    bltu    x27, x14, fuzz_br_17
    addi    x10, x14, 27
fuzz_br_17:
    ld      x16, 200(s0)
    addi    x14, x5, -53
    sb      x6, 80(s0)
    sraiw   x9, x24, 30
    blt     x22, x15, fuzz_br_18
    addi    x14, x4, 48
    addi    x24, x20, 37
fuzz_br_18:
    sraw    x17, x14, x18
    addiw   x15, x24, 18
    bne     x15, x18, fuzz_br_19
    addi    x9, x16, 29
    addi    x19, x29, 39
fuzz_br_19:
    sraw    x30, x9, x6
    slliw   x13, x28, 26
    srlw    x26, x6, x15
    bge     x16, x9, fuzz_br_20
    addi    x9, x16, 40
    addi    x9, x31, 22
fuzz_br_20:
    lb      x24, 40(s0)
    blt     x24, x26, fuzz_br_21
    addi    x22, x22, 15
    addi    x24, x20, 7
fuzz_br_21:
    addiw   x14, x5, 51
    slli    x6, x21, 11
    bne     x19, x6, fuzz_br_22
    addi    x24, x29, 45
fuzz_br_22:
    sra     x29, x9, x29
    sra     x24, x1, x1
    andi    x22, x28, 60
    sh      x16, 0(s0)
    slliw   x25, x13, 5
    bge     x9, x12, fuzz_br_23
    addi    x18, x13, 43
    addi    x3, x30, 42
fuzz_br_23:
    bgeu    x21, x13, fuzz_br_24
    addi    x26, x17, 25
    addi    x10, x19, 8
fuzz_br_24:
    andi    x21, x18, -82
    or      x21, x14, x10
    srliw   x13, x7, 13
    slliw   x7, x3, 20
    xori    x31, x25, 33
    lh      x23, 32(s0)
    sh      x18, 48(s0)
    xori    x15, x10, 53
    srli    x24, x16, 45
    slliw   x21, x20, 16
    sltiu   x13, x14, -14
    sraiw   x6, x12, 26
    bge     x28, x9, fuzz_br_25
    addi    x4, x19, 3
    addi    x18, x9, 38
fuzz_br_25:
    lh      x6, 32(s0)
    bltu    x6, x23, fuzz_br_26
    addi    x28, x25, 14
fuzz_br_26:
    bge     x6, x24, fuzz_br_27
    addi    x23, x5, 42
    addi    x12, x29, 24
fuzz_br_27:
    sraiw   x10, x13, 0
    bge     x12, x15, fuzz_br_28
    addi    x28, x23, 4
    addi    x20, x23, 32
fuzz_br_28:
    blt     x26, x18, fuzz_br_29
    addi    x15, x6, 50
fuzz_br_29:
    bltu    x1, x20, fuzz_br_30
    addi    x16, x16, 1
    addi    x31, x10, 15
fuzz_br_30:
    slliw   x3, x9, 1
    srlw    x4, x7, x4
    srai    x24, x21, 51
    sw      x5, 160(s0)
    sraiw   x21, x4, 12
    blt     x24, x9, fuzz_br_31
    addi    x24, x11, 45
fuzz_br_31:
    srlw    x28, x20, x3
    srli    x12, x18, 3
    beq     x30, x21, fuzz_br_32
    addi    x16, x18, 11
    addi    x29, x28, 20
fuzz_br_32:
    lb      x6, 192(s0)
    lbu     x26, 208(s0)
    slti    x6, x22, 14
    slli    x26, x15, 51
    sw      x18, 104(s0)
    srli    x14, x11, 39
    lbu     x31, 184(s0)
    srl     x12, x13, x19
    addw    x1, x16, x7
    srliw   x6, x31, 7
    lwu     x17, 16(s0)
    subw    x20, x1, x1
    slliw   x15, x6, 1
    addiw   x5, x11, -17
    bgeu    x22, x17, fuzz_br_33
    addi    x31, x3, 40
fuzz_br_33:
    bgeu    x25, x9, fuzz_br_34
    addi    x15, x18, 26
fuzz_br_34:
    sw      x3, 112(s0)
    srlw    x6, x4, x14
    sraiw   x14, x26, 24
    addi    x27, x28, 24
    blt     x13, x15, fuzz_br_35
    addi    x17, x4, 36
fuzz_br_35:
    xori    x31, x22, -1

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
