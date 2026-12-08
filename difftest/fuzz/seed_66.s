.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 73
    li x3, 320
    li x4, 446
    li x5, 946
    li x6, 253
    li x7, 806
    li x9, 457
    li x10, 302
    li x11, 263
    li x12, 883
    li x13, 803
    li x14, 574
    li x15, 98
    li x16, 763
    li x17, 887
    li x18, 949
    li x19, 864
    li x20, 507
    li x21, 189
    li x22, 480
    li x23, 536
    li x24, 132
    li x25, 940
    li x26, 804
    li x27, 734
    li x28, 72
    li x29, 732
    li x30, 373
    li x31, 746

    # 4. Randomized Instruction Stream (Seed: 66)
    addiw   x23, x19, -71
    bne     x14, x1, fuzz_br_0
    addi    x25, x9, 45
fuzz_br_0:
    sraw    x24, x13, x18
    bne     x12, x4, fuzz_br_1
    addi    x27, x13, 43
fuzz_br_1:
    bge     x4, x12, fuzz_br_2
    addi    x15, x11, 2
fuzz_br_2:
    sb      x3, 176(s0)
    lwu     x16, 48(s0)
    srai    x28, x14, 23
    addi    x28, x12, 16
    slti    x21, x26, 45
    sllw    x26, x12, x30
    or      x29, x27, x28
    slliw   x1, x7, 11
    ld      x20, 48(s0)
    slliw   x21, x29, 4
    beq     x18, x27, fuzz_br_3
    addi    x7, x20, 31
fuzz_br_3:
    and     x29, x11, x25
    slliw   x4, x14, 25
    sraw    x26, x6, x10
    beq     x29, x5, fuzz_br_4
    addi    x27, x30, 8
    addi    x20, x22, 11
fuzz_br_4:
    sltiu   x26, x19, 65
    addw    x25, x31, x13
    slli    x11, x1, 51
    lhu     x5, 184(s0)
    srlw    x24, x31, x20
    srlw    x29, x20, x9
    sh      x25, 32(s0)
    subw    x9, x20, x30
    blt     x31, x24, fuzz_br_5
    addi    x27, x11, 10
fuzz_br_5:
    xor     x30, x15, x13
    sraiw   x24, x19, 26
    lwu     x19, 16(s0)
    bge     x21, x28, fuzz_br_6
    addi    x23, x26, 9
fuzz_br_6:
    ori     x11, x31, -25
    sub     x28, x18, x30
    sh      x12, 160(s0)
    add     x5, x20, x22
    bltu    x18, x19, fuzz_br_7
    addi    x27, x31, 46
fuzz_br_7:
    sltiu   x1, x21, 38
    sb      x6, 88(s0)
    sltiu   x31, x19, 82
    lwu     x29, 72(s0)
    subw    x3, x14, x30
    sllw    x1, x24, x14
    sh      x18, 104(s0)
    slli    x21, x6, 55
    ori     x20, x10, 96
    subw    x1, x31, x7
    sraiw   x6, x11, 15
    slliw   x31, x29, 3
    addiw   x31, x22, -79
    srliw   x5, x30, 0
    srli    x28, x5, 0
    ori     x3, x12, -66
    bne     x17, x4, fuzz_br_8
    addi    x18, x27, 25
    addi    x13, x28, 32
fuzz_br_8:
    sltu    x18, x6, x17
    bge     x15, x25, fuzz_br_9
    addi    x22, x22, 47
    addi    x3, x19, 33
fuzz_br_9:
    srlw    x14, x1, x21
    sllw    x6, x9, x7
    xori    x30, x21, -57
    sh      x26, 0(s0)
    lb      x7, 248(s0)
    subw    x17, x4, x29
    lbu     x20, 176(s0)
    sw      x15, 88(s0)
    lwu     x1, 136(s0)
    sll     x12, x24, x18
    addiw   x20, x1, -37
    addiw   x21, x24, 95
    sd      x27, 192(s0)
    addw    x22, x3, x11
    bgeu    x15, x15, fuzz_br_10
    addi    x10, x28, 26
    addi    x24, x19, 26
fuzz_br_10:
    slt     x4, x30, x3
    addw    x25, x12, x31
    ori     x22, x9, 10
    sllw    x7, x18, x19
    bltu    x4, x14, fuzz_br_11
    addi    x4, x3, 4
    addi    x25, x13, 35
fuzz_br_11:
    sraw    x18, x10, x6
    lw      x20, 64(s0)
    add     x13, x24, x12
    bne     x22, x26, fuzz_br_12
    addi    x21, x17, 25
    addi    x27, x16, 19
fuzz_br_12:
    ori     x3, x30, 104
    sb      x25, 24(s0)
    sb      x30, 48(s0)
    srli    x13, x15, 37
    sub     x29, x14, x6
    sraiw   x28, x11, 20
    blt     x19, x27, fuzz_br_13
    addi    x12, x14, 37
fuzz_br_13:
    bltu    x13, x25, fuzz_br_14
    addi    x1, x29, 44
fuzz_br_14:
    sb      x23, 56(s0)
    srlw    x28, x14, x31
    sltiu   x14, x14, 19
    and     x25, x16, x3
    ld      x27, 144(s0)
    srai    x28, x4, 60
    sllw    x13, x29, x18
    xor     x11, x9, x26
    srl     x29, x29, x10
    srliw   x25, x24, 9
    sw      x17, 56(s0)
    addw    x20, x13, x15
    sh      x5, 72(s0)
    sd      x16, 40(s0)
    blt     x6, x31, fuzz_br_15
    addi    x26, x5, 42
    addi    x17, x11, 43
fuzz_br_15:
    sra     x20, x23, x12
    lbu     x12, 240(s0)
    lb      x12, 208(s0)
    subw    x4, x19, x29
    bgeu    x25, x25, fuzz_br_16
    addi    x17, x27, 22
    addi    x27, x30, 29
fuzz_br_16:
    sd      x9, 128(s0)
    sb      x10, 208(s0)
    srliw   x15, x5, 22
    sraw    x31, x22, x10
    sltiu   x9, x25, 21
    lbu     x25, 24(s0)
    bltu    x23, x17, fuzz_br_17
    addi    x31, x24, 37
    addi    x17, x31, 50
fuzz_br_17:
    xori    x24, x22, -98
    addi    x18, x5, 15
    sw      x7, 104(s0)
    sllw    x12, x22, x30
    xor     x6, x18, x6
    blt     x11, x23, fuzz_br_18
    addi    x29, x24, 8
fuzz_br_18:
    beq     x15, x30, fuzz_br_19
    addi    x4, x26, 43
fuzz_br_19:
    slliw   x15, x21, 12
    slliw   x26, x10, 4
    sll     x28, x24, x29
    lhu     x4, 160(s0)
    sltiu   x17, x7, -87
    srlw    x9, x18, x11
    srliw   x21, x10, 7
    srlw    x16, x26, x4
    or      x21, x22, x22
    sltiu   x9, x13, -16
    bge     x18, x27, fuzz_br_20
    addi    x10, x31, 5
fuzz_br_20:
    slti    x25, x27, 4
    sll     x15, x27, x4
    lbu     x14, 88(s0)
    and     x10, x27, x29
    sub     x5, x26, x31
    lwu     x3, 200(s0)
    xori    x31, x21, 49
    slti    x10, x5, 25
    slt     x13, x3, x6
    sraw    x19, x6, x10
    beq     x31, x19, fuzz_br_21
    addi    x12, x20, 31
fuzz_br_21:
    or      x27, x27, x14
    addi    x17, x3, -46
    andi    x25, x24, 93
    addi    x26, x4, -13
    addw    x3, x21, x28
    bltu    x21, x25, fuzz_br_22
    addi    x28, x22, 26
    addi    x28, x7, 11
fuzz_br_22:
    addw    x6, x29, x25
    srli    x9, x19, 29
    xori    x4, x5, -32
    srai    x27, x20, 38
    sraiw   x19, x26, 21
    addw    x31, x19, x19
    ori     x12, x4, -36
    bge     x17, x4, fuzz_br_23
    addi    x26, x26, 8
    addi    x30, x18, 5
fuzz_br_23:
    lw      x4, 200(s0)
    xor     x5, x31, x14
    addi    x9, x3, 103
    srlw    x23, x12, x15
    bltu    x9, x5, fuzz_br_24
    addi    x11, x25, 42
fuzz_br_24:
    addi    x14, x24, -42
    slt     x24, x18, x25
    sub     x3, x28, x21
    sraiw   x10, x21, 24
    or      x25, x22, x23
    ori     x1, x6, 4
    sh      x9, 0(s0)
    beq     x25, x13, fuzz_br_25
    addi    x18, x3, 32
fuzz_br_25:
    blt     x3, x31, fuzz_br_26
    addi    x26, x25, 9
    addi    x19, x28, 26
fuzz_br_26:
    sltiu   x6, x29, 71
    lb      x15, 144(s0)
    sh      x15, 16(s0)
    sllw    x30, x29, x12
    blt     x23, x6, fuzz_br_27
    addi    x19, x18, 26
fuzz_br_27:
    srl     x12, x5, x6
    sra     x9, x4, x31
    xor     x28, x27, x21
    subw    x21, x21, x26
    srliw   x20, x9, 22
    beq     x12, x22, fuzz_br_28
    addi    x19, x7, 34
fuzz_br_28:
    bne     x4, x26, fuzz_br_29
    addi    x23, x21, 47
    addi    x22, x10, 6
fuzz_br_29:
    beq     x7, x21, fuzz_br_30
    addi    x23, x18, 40
fuzz_br_30:
    blt     x27, x18, fuzz_br_31
    addi    x31, x7, 50
    addi    x7, x14, 50
fuzz_br_31:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
