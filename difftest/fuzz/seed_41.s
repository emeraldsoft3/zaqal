.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 391
    li x3, 341
    li x4, 237
    li x5, 171
    li x6, 924
    li x7, 936
    li x9, 395
    li x10, 592
    li x11, 918
    li x12, 707
    li x13, 291
    li x14, 567
    li x15, 284
    li x16, 393
    li x17, 873
    li x18, 750
    li x19, 782
    li x20, 591
    li x21, 10
    li x22, 800
    li x23, 256
    li x24, 678
    li x25, 860
    li x26, 19
    li x27, 450
    li x28, 972
    li x29, 159
    li x30, 154
    li x31, 741

    # 4. Randomized Instruction Stream (Seed: 41)
    addi    x23, x25, -67
    sh      x29, 16(s0)
    lhu     x18, 32(s0)
    sll     x5, x5, x25
    bne     x3, x11, fuzz_br_0
    addi    x10, x22, 2
    addi    x22, x21, 12
fuzz_br_0:
    sll     x12, x15, x5
    sb      x30, 208(s0)
    sub     x4, x6, x17
    bge     x16, x20, fuzz_br_1
    addi    x20, x1, 1
    addi    x23, x17, 21
fuzz_br_1:
    sub     x25, x3, x24
    lhu     x4, 208(s0)
    ld      x10, 208(s0)
    xori    x26, x17, 102
    srai    x20, x9, 35
    xori    x28, x22, 22
    sw      x9, 40(s0)
    subw    x18, x24, x4
    bltu    x21, x22, fuzz_br_2
    addi    x18, x13, 8
fuzz_br_2:
    sltu    x29, x17, x26
    sh      x31, 248(s0)
    srli    x1, x7, 19
    addw    x16, x26, x3
    xori    x9, x24, 29
    srai    x30, x15, 15
    blt     x22, x21, fuzz_br_3
    addi    x12, x15, 32
    addi    x25, x30, 16
fuzz_br_3:
    slliw   x22, x17, 30
    slliw   x12, x4, 31
    addiw   x3, x22, -28
    slliw   x13, x14, 27
    bne     x7, x30, fuzz_br_4
    addi    x6, x1, 42
    addi    x21, x19, 25
fuzz_br_4:
    sltiu   x22, x1, -2
    sllw    x3, x19, x21
    sraw    x18, x4, x20
    sh      x18, 96(s0)
    srliw   x1, x25, 6
    or      x20, x29, x24
    srli    x19, x28, 10
    sraiw   x14, x7, 11
    add     x4, x29, x13
    addi    x13, x29, -29
    addiw   x29, x31, -120
    bgeu    x11, x19, fuzz_br_5
    addi    x14, x7, 49
    addi    x31, x30, 31
fuzz_br_5:
    sh      x24, 200(s0)
    lw      x31, 136(s0)
    beq     x27, x11, fuzz_br_6
    addi    x9, x29, 43
fuzz_br_6:
    ori     x11, x30, 10
    sltu    x30, x11, x12
    srl     x14, x23, x14
    bge     x22, x24, fuzz_br_7
    addi    x16, x23, 15
    addi    x3, x29, 13
fuzz_br_7:
    slti    x1, x7, 87
    lwu     x3, 240(s0)
    bgeu    x5, x23, fuzz_br_8
    addi    x17, x24, 6
    addi    x20, x31, 47
fuzz_br_8:
    bgeu    x4, x29, fuzz_br_9
    addi    x4, x24, 37
fuzz_br_9:
    addiw   x15, x11, -50
    lbu     x31, 40(s0)
    sb      x9, 200(s0)
    slt     x31, x29, x25
    ori     x9, x7, 10
    srl     x10, x19, x7
    sra     x4, x28, x28
    subw    x30, x7, x11
    slti    x21, x1, -87
    sll     x28, x14, x4
    slli    x14, x10, 18
    beq     x7, x26, fuzz_br_10
    addi    x7, x25, 30
fuzz_br_10:
    subw    x11, x18, x12
    sraiw   x18, x14, 30
    bge     x22, x27, fuzz_br_11
    addi    x6, x5, 2
    addi    x17, x6, 19
fuzz_br_11:
    sraiw   x30, x6, 20
    sltiu   x4, x5, 20
    addw    x13, x9, x19
    lhu     x26, 232(s0)
    slt     x22, x25, x17
    sll     x22, x16, x15
    sb      x22, 48(s0)
    sraiw   x29, x13, 15
    sb      x3, 232(s0)
    andi    x9, x31, -34
    bltu    x23, x7, fuzz_br_12
    addi    x28, x13, 37
fuzz_br_12:
    bge     x25, x3, fuzz_br_13
    addi    x3, x20, 39
    addi    x18, x28, 27
fuzz_br_13:
    srlw    x24, x20, x6
    xor     x10, x28, x19
    sh      x3, 40(s0)
    sltiu   x28, x29, -112
    srliw   x13, x29, 20
    subw    x4, x21, x1
    addiw   x1, x28, 106
    srlw    x18, x24, x3
    sll     x4, x23, x17
    lw      x5, 104(s0)
    lw      x3, 192(s0)
    lbu     x3, 88(s0)
    sub     x15, x13, x20
    blt     x3, x30, fuzz_br_14
    addi    x14, x11, 29
fuzz_br_14:
    srliw   x14, x10, 28
    beq     x3, x16, fuzz_br_15
    addi    x23, x22, 33
    addi    x19, x16, 22
fuzz_br_15:
    slt     x23, x25, x11
    slliw   x22, x30, 16
    sw      x19, 88(s0)
    addw    x4, x23, x6
    addw    x17, x27, x23
    srlw    x29, x3, x23
    slti    x22, x23, 27
    bgeu    x22, x30, fuzz_br_16
    addi    x3, x5, 28
    addi    x19, x10, 44
fuzz_br_16:
    lwu     x21, 136(s0)
    ori     x1, x30, 109
    sw      x26, 160(s0)
    beq     x14, x24, fuzz_br_17
    addi    x9, x28, 4
fuzz_br_17:
    lbu     x9, 64(s0)
    srai    x29, x13, 46
    bltu    x7, x15, fuzz_br_18
    addi    x12, x17, 32
fuzz_br_18:
    addi    x1, x15, 61
    sraiw   x23, x25, 0
    slt     x20, x15, x3
    srli    x4, x23, 10
    subw    x23, x23, x9
    srliw   x17, x5, 7
    bne     x6, x10, fuzz_br_19
    addi    x31, x14, 32
    addi    x9, x20, 25
fuzz_br_19:
    sraw    x25, x5, x26
    andi    x4, x15, -114
    lh      x27, 104(s0)
    sltu    x23, x3, x31
    slliw   x14, x21, 17
    srlw    x28, x29, x30
    lb      x25, 200(s0)
    and     x12, x23, x11
    sb      x14, 0(s0)
    srl     x19, x15, x17
    bltu    x30, x31, fuzz_br_20
    addi    x15, x17, 33
fuzz_br_20:
    srli    x4, x6, 16
    lw      x13, 40(s0)
    slliw   x10, x14, 8
    srliw   x20, x20, 13
    blt     x15, x1, fuzz_br_21
    addi    x28, x16, 15
    addi    x16, x16, 46
fuzz_br_21:
    sub     x26, x10, x29
    bne     x9, x28, fuzz_br_22
    addi    x23, x29, 41
    addi    x28, x16, 12
fuzz_br_22:
    sw      x5, 224(s0)
    sraw    x18, x17, x28
    sra     x1, x5, x13
    bgeu    x13, x27, fuzz_br_23
    addi    x6, x22, 32
fuzz_br_23:
    xor     x10, x30, x21
    srliw   x15, x3, 31
    slt     x26, x7, x19
    bge     x30, x4, fuzz_br_24
    addi    x25, x17, 30
fuzz_br_24:
    and     x29, x28, x9
    xor     x21, x16, x11
    slt     x7, x10, x28
    bltu    x4, x13, fuzz_br_25
    addi    x7, x28, 9
fuzz_br_25:
    xori    x19, x7, -11
    lh      x15, 240(s0)
    xori    x27, x9, 53
    lh      x4, 248(s0)
    srliw   x25, x4, 5
    slt     x3, x24, x3
    add     x10, x19, x19
    addiw   x28, x23, 66
    sraw    x5, x28, x5
    blt     x21, x12, fuzz_br_26
    addi    x17, x12, 2
    addi    x27, x7, 19
fuzz_br_26:
    bge     x29, x31, fuzz_br_27
    addi    x25, x26, 4
fuzz_br_27:
    andi    x27, x26, -87
    srai    x15, x31, 4
    sd      x23, 24(s0)
    andi    x12, x3, -79
    sub     x31, x6, x30
    sllw    x5, x3, x13
    sraw    x3, x3, x7
    bltu    x4, x28, fuzz_br_28
    addi    x13, x3, 20
fuzz_br_28:
    blt     x10, x27, fuzz_br_29
    addi    x16, x7, 35
fuzz_br_29:
    lw      x16, 168(s0)
    sraw    x25, x23, x4
    sraiw   x16, x28, 14
    sd      x10, 208(s0)
    sw      x18, 24(s0)
    ori     x25, x27, -85
    srlw    x27, x27, x11
    srlw    x31, x23, x15
    bgeu    x20, x5, fuzz_br_30
    addi    x30, x24, 6
    addi    x11, x22, 34
fuzz_br_30:
    sltiu   x13, x19, -31
    addiw   x12, x5, 111
    blt     x24, x15, fuzz_br_31
    addi    x22, x25, 14
fuzz_br_31:
    srai    x12, x30, 34
    ori     x15, x4, 18
    sraw    x21, x16, x29
    sllw    x29, x6, x16

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
