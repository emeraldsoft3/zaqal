.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 209
    li x3, 731
    li x4, 95
    li x5, 493
    li x6, 676
    li x7, 589
    li x9, 601
    li x10, 318
    li x11, 650
    li x12, 908
    li x13, 364
    li x14, 825
    li x15, 463
    li x16, 591
    li x17, 910
    li x18, 993
    li x19, 838
    li x20, 315
    li x21, 272
    li x22, 501
    li x23, 280
    li x24, 379
    li x25, 77
    li x26, 560
    li x27, 750
    li x28, 148
    li x29, 43
    li x30, 696
    li x31, 651

    # 4. Randomized Instruction Stream (Seed: 90)
    bge     x14, x17, fuzz_br_0
    addi    x6, x20, 50
fuzz_br_0:
    add     x24, x4, x5
    srlw    x5, x5, x4
    sll     x10, x23, x28
    bltu    x16, x19, fuzz_br_1
    addi    x18, x13, 48
fuzz_br_1:
    bltu    x11, x30, fuzz_br_2
    addi    x22, x14, 20
fuzz_br_2:
    sltiu   x24, x30, 88
    slt     x18, x13, x25
    sllw    x30, x24, x9
    addiw   x18, x7, -49
    lw      x20, 64(s0)
    sllw    x24, x7, x12
    sra     x14, x3, x18
    bgeu    x23, x22, fuzz_br_3
    addi    x16, x5, 37
fuzz_br_3:
    addiw   x6, x28, -49
    lbu     x22, 208(s0)
    sb      x31, 40(s0)
    xori    x20, x27, -77
    sd      x4, 96(s0)
    slliw   x26, x23, 24
    xor     x15, x7, x17
    beq     x17, x22, fuzz_br_4
    addi    x10, x24, 42
    addi    x30, x4, 17
fuzz_br_4:
    or      x10, x23, x18
    srlw    x23, x5, x23
    srliw   x6, x20, 10
    sw      x24, 176(s0)
    bltu    x11, x26, fuzz_br_5
    addi    x28, x28, 15
fuzz_br_5:
    slli    x9, x26, 22
    sh      x13, 64(s0)
    sllw    x16, x15, x7
    sra     x4, x18, x19
    sltiu   x20, x10, -106
    bltu    x30, x16, fuzz_br_6
    addi    x9, x18, 38
    addi    x18, x1, 21
fuzz_br_6:
    srliw   x18, x29, 8
    beq     x12, x15, fuzz_br_7
    addi    x5, x16, 32
    addi    x21, x31, 26
fuzz_br_7:
    addi    x29, x4, 57
    lhu     x9, 72(s0)
    slti    x9, x31, 70
    sllw    x27, x23, x7
    bgeu    x10, x23, fuzz_br_8
    addi    x11, x3, 1
fuzz_br_8:
    beq     x16, x21, fuzz_br_9
    addi    x26, x22, 20
fuzz_br_9:
    lh      x10, 24(s0)
    addi    x15, x14, -36
    lbu     x24, 168(s0)
    and     x30, x1, x31
    xor     x11, x18, x6
    sub     x4, x11, x1
    lhu     x31, 240(s0)
    ori     x30, x18, -3
    blt     x27, x12, fuzz_br_10
    addi    x4, x22, 22
    addi    x12, x20, 37
fuzz_br_10:
    slliw   x28, x25, 15
    srliw   x24, x3, 22
    blt     x3, x10, fuzz_br_11
    addi    x24, x22, 44
fuzz_br_11:
    sll     x3, x30, x13
    sd      x15, 136(s0)
    slti    x16, x20, -105
    sb      x18, 88(s0)
    slliw   x31, x10, 6
    bgeu    x31, x22, fuzz_br_12
    addi    x11, x29, 40
fuzz_br_12:
    sltu    x9, x13, x14
    slliw   x22, x4, 12
    bgeu    x23, x9, fuzz_br_13
    addi    x31, x17, 40
    addi    x10, x28, 35
fuzz_br_13:
    andi    x11, x3, 28
    bgeu    x9, x28, fuzz_br_14
    addi    x20, x3, 24
fuzz_br_14:
    xor     x25, x4, x10
    slti    x10, x12, -28
    bge     x3, x26, fuzz_br_15
    addi    x9, x16, 6
    addi    x26, x23, 44
fuzz_br_15:
    srliw   x12, x6, 6
    lb      x29, 72(s0)
    srliw   x26, x19, 27
    srai    x7, x30, 1
    ld      x24, 8(s0)
    bltu    x28, x4, fuzz_br_16
    addi    x26, x6, 5
    addi    x12, x15, 45
fuzz_br_16:
    srliw   x20, x23, 11
    lh      x12, 144(s0)
    beq     x17, x13, fuzz_br_17
    addi    x21, x28, 11
    addi    x31, x28, 49
fuzz_br_17:
    sll     x7, x18, x30
    sllw    x28, x14, x14
    sd      x14, 64(s0)
    add     x15, x22, x19
    lhu     x28, 80(s0)
    srliw   x30, x17, 7
    sh      x29, 72(s0)
    sraiw   x13, x30, 1
    sra     x18, x9, x29
    blt     x6, x9, fuzz_br_18
    addi    x13, x21, 13
    addi    x18, x15, 4
fuzz_br_18:
    xori    x19, x17, -46
    addw    x22, x29, x14
    sraiw   x5, x10, 23
    srli    x31, x4, 33
    and     x10, x22, x7
    sltiu   x25, x6, -5
    bne     x15, x30, fuzz_br_19
    addi    x29, x21, 21
fuzz_br_19:
    bne     x9, x17, fuzz_br_20
    addi    x7, x7, 26
    addi    x18, x11, 17
fuzz_br_20:
    sraiw   x14, x14, 23
    beq     x24, x31, fuzz_br_21
    addi    x26, x11, 30
    addi    x23, x26, 31
fuzz_br_21:
    sw      x24, 120(s0)
    blt     x16, x15, fuzz_br_22
    addi    x24, x10, 17
fuzz_br_22:
    slliw   x25, x10, 31
    srl     x3, x18, x16
    lwu     x29, 136(s0)
    and     x18, x14, x5
    sra     x18, x9, x11
    sraw    x20, x28, x16
    sub     x6, x15, x27
    srlw    x10, x30, x3
    lwu     x9, 248(s0)
    ld      x9, 160(s0)
    bge     x14, x16, fuzz_br_23
    addi    x30, x11, 50
    addi    x4, x19, 17
fuzz_br_23:
    beq     x12, x23, fuzz_br_24
    addi    x18, x3, 33
    addi    x30, x29, 29
fuzz_br_24:
    ld      x5, 96(s0)
    sraiw   x11, x16, 14
    lhu     x12, 0(s0)
    sd      x3, 224(s0)
    sltiu   x28, x31, -44
    xor     x15, x10, x7
    lbu     x25, 40(s0)
    bgeu    x13, x29, fuzz_br_25
    addi    x7, x29, 44
fuzz_br_25:
    srai    x10, x11, 58
    bge     x26, x10, fuzz_br_26
    addi    x14, x23, 7
    addi    x23, x12, 14
fuzz_br_26:
    lb      x20, 32(s0)
    addiw   x4, x9, 34
    blt     x16, x25, fuzz_br_27
    addi    x21, x4, 47
    addi    x20, x4, 46
fuzz_br_27:
    lw      x30, 40(s0)
    sw      x19, 64(s0)
    blt     x6, x6, fuzz_br_28
    addi    x10, x4, 47
fuzz_br_28:
    ori     x31, x11, -43
    ld      x20, 208(s0)
    slli    x23, x23, 33
    beq     x21, x30, fuzz_br_29
    addi    x27, x19, 27
    addi    x14, x24, 19
fuzz_br_29:
    slt     x14, x9, x16
    blt     x26, x13, fuzz_br_30
    addi    x30, x9, 39
    addi    x11, x12, 42
fuzz_br_30:
    sd      x15, 88(s0)
    subw    x16, x29, x14
    sraiw   x20, x4, 29
    slliw   x22, x5, 15
    addw    x4, x26, x13
    slli    x14, x31, 7
    srliw   x20, x14, 16
    lw      x30, 128(s0)
    beq     x16, x17, fuzz_br_31
    addi    x21, x31, 17
    addi    x4, x30, 38
fuzz_br_31:
    beq     x28, x22, fuzz_br_32
    addi    x22, x13, 46
    addi    x19, x15, 2
fuzz_br_32:
    sh      x1, 168(s0)
    blt     x24, x27, fuzz_br_33
    addi    x3, x22, 22
    addi    x31, x11, 16
fuzz_br_33:
    sltu    x31, x14, x31
    sub     x21, x14, x27
    lw      x30, 104(s0)
    xor     x31, x12, x24
    sra     x5, x22, x9
    bge     x10, x24, fuzz_br_34
    addi    x30, x29, 22
    addi    x15, x5, 1
fuzz_br_34:
    slli    x31, x17, 62
    lw      x26, 80(s0)
    ori     x26, x25, -118
    addiw   x17, x20, 21
    bltu    x30, x17, fuzz_br_35
    addi    x1, x15, 44
    addi    x31, x11, 9
fuzz_br_35:
    ld      x21, 56(s0)
    slt     x16, x17, x7
    bltu    x19, x13, fuzz_br_36
    addi    x21, x25, 46
fuzz_br_36:
    srai    x11, x4, 35
    bgeu    x25, x14, fuzz_br_37
    addi    x19, x22, 41
fuzz_br_37:
    bge     x27, x3, fuzz_br_38
    addi    x26, x29, 21
fuzz_br_38:
    srli    x20, x17, 10
    sltiu   x20, x26, 45
    sltiu   x21, x13, -39
    sll     x27, x28, x3
    or      x9, x9, x22
    sraw    x19, x13, x28
    xor     x20, x3, x17
    subw    x21, x12, x5
    sltu    x26, x22, x18
    lwu     x31, 8(s0)
    blt     x3, x21, fuzz_br_39
    addi    x5, x13, 45
    addi    x22, x31, 38
fuzz_br_39:
    sll     x13, x7, x21
    lh      x23, 32(s0)
    and     x4, x30, x30
    slli    x16, x16, 15
    bge     x4, x18, fuzz_br_40
    addi    x23, x12, 20
    addi    x27, x9, 28
fuzz_br_40:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
