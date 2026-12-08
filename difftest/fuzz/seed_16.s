.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 371
    li x3, 481
    li x4, 493
    li x5, 292
    li x6, 427
    li x7, 233
    li x9, 458
    li x10, 6
    li x11, 420
    li x12, 875
    li x13, 674
    li x14, 729
    li x15, 266
    li x16, 244
    li x17, 651
    li x18, 228
    li x19, 11
    li x20, 304
    li x21, 310
    li x22, 835
    li x23, 344
    li x24, 683
    li x25, 146
    li x26, 975
    li x27, 762
    li x28, 617
    li x29, 318
    li x30, 23
    li x31, 809

    # 4. Randomized Instruction Stream (Seed: 16)
    srli    x1, x31, 3
    ori     x10, x28, 57
    and     x14, x18, x19
    lh      x4, 144(s0)
    beq     x19, x14, fuzz_br_0
    addi    x18, x6, 20
fuzz_br_0:
    slliw   x17, x4, 30
    sb      x1, 0(s0)
    bge     x25, x28, fuzz_br_1
    addi    x17, x29, 40
fuzz_br_1:
    srl     x6, x25, x15
    beq     x20, x3, fuzz_br_2
    addi    x22, x13, 31
    addi    x19, x24, 44
fuzz_br_2:
    sd      x25, 32(s0)
    and     x10, x1, x23
    add     x26, x24, x30
    lhu     x11, 72(s0)
    srl     x10, x19, x5
    srlw    x11, x15, x3
    addiw   x17, x11, -98
    sllw    x16, x24, x19
    addw    x5, x16, x12
    sraiw   x6, x29, 15
    srlw    x31, x15, x19
    srlw    x14, x24, x29
    sraiw   x9, x24, 1
    slli    x5, x30, 39
    lb      x9, 120(s0)
    addw    x18, x20, x27
    lh      x3, 48(s0)
    addiw   x26, x27, 43
    and     x25, x14, x12
    subw    x9, x17, x25
    and     x10, x13, x22
    sd      x15, 24(s0)
    lwu     x25, 72(s0)
    bne     x19, x28, fuzz_br_3
    addi    x19, x1, 40
    addi    x22, x28, 33
fuzz_br_3:
    bge     x21, x18, fuzz_br_4
    addi    x6, x25, 30
    addi    x26, x25, 12
fuzz_br_4:
    sra     x4, x14, x23
    beq     x6, x3, fuzz_br_5
    addi    x22, x25, 49
fuzz_br_5:
    sb      x4, 112(s0)
    add     x17, x4, x21
    srlw    x27, x9, x3
    lb      x16, 56(s0)
    srliw   x22, x9, 28
    sub     x14, x9, x9
    bge     x31, x28, fuzz_br_6
    addi    x21, x9, 27
fuzz_br_6:
    sb      x14, 168(s0)
    sllw    x16, x10, x7
    sraiw   x3, x30, 28
    sd      x7, 16(s0)
    lh      x22, 96(s0)
    ld      x3, 208(s0)
    sltu    x6, x13, x22
    xori    x17, x6, 16
    slliw   x20, x4, 2
    slti    x23, x25, 33
    slti    x15, x12, -117
    ori     x31, x15, 102
    srlw    x11, x1, x25
    srlw    x30, x4, x6
    bne     x13, x16, fuzz_br_7
    addi    x26, x29, 18
fuzz_br_7:
    beq     x13, x7, fuzz_br_8
    addi    x16, x21, 19
    addi    x14, x27, 14
fuzz_br_8:
    sraw    x28, x26, x3
    addi    x1, x25, -78
    blt     x9, x5, fuzz_br_9
    addi    x18, x18, 23
fuzz_br_9:
    and     x25, x11, x30
    sraiw   x22, x18, 15
    sw      x7, 152(s0)
    addi    x4, x6, -24
    sh      x29, 208(s0)
    bge     x13, x25, fuzz_br_10
    addi    x28, x15, 13
    addi    x13, x10, 30
fuzz_br_10:
    xor     x14, x1, x20
    slliw   x21, x4, 15
    sll     x7, x3, x11
    slliw   x3, x18, 15
    srliw   x23, x14, 15
    add     x16, x31, x29
    bgeu    x23, x16, fuzz_br_11
    addi    x1, x9, 39
fuzz_br_11:
    bgeu    x6, x1, fuzz_br_12
    addi    x31, x19, 13
fuzz_br_12:
    sb      x3, 200(s0)
    bgeu    x12, x13, fuzz_br_13
    addi    x27, x10, 16
    addi    x3, x19, 19
fuzz_br_13:
    andi    x13, x29, -67
    slliw   x3, x12, 17
    sraw    x26, x12, x3
    bge     x1, x9, fuzz_br_14
    addi    x4, x24, 21
    addi    x13, x14, 28
fuzz_br_14:
    addw    x22, x28, x31
    and     x21, x6, x20
    subw    x9, x22, x28
    slliw   x19, x10, 9
    srai    x3, x5, 47
    bltu    x28, x12, fuzz_br_15
    addi    x23, x28, 44
fuzz_br_15:
    sub     x1, x4, x7
    beq     x15, x16, fuzz_br_16
    addi    x12, x10, 36
    addi    x7, x7, 22
fuzz_br_16:
    lhu     x21, 200(s0)
    srlw    x20, x12, x25
    xor     x16, x15, x14
    srlw    x16, x21, x21
    sd      x27, 88(s0)
    sw      x17, 208(s0)
    ld      x22, 176(s0)
    sd      x22, 88(s0)
    sltiu   x22, x29, 15
    sllw    x16, x5, x16
    xori    x4, x29, 105
    bltu    x14, x30, fuzz_br_17
    addi    x14, x19, 21
    addi    x17, x19, 6
fuzz_br_17:
    blt     x26, x1, fuzz_br_18
    addi    x4, x22, 44
fuzz_br_18:
    andi    x7, x24, -84
    lb      x6, 168(s0)
    slt     x14, x24, x15
    blt     x22, x9, fuzz_br_19
    addi    x28, x13, 19
fuzz_br_19:
    sltiu   x7, x14, 30
    sb      x28, 64(s0)
    blt     x25, x22, fuzz_br_20
    addi    x30, x12, 48
    addi    x29, x17, 24
fuzz_br_20:
    lh      x13, 152(s0)
    blt     x3, x27, fuzz_br_21
    addi    x7, x18, 35
    addi    x14, x16, 14
fuzz_br_21:
    ori     x18, x1, -109
    lhu     x18, 248(s0)
    sh      x31, 192(s0)
    sh      x25, 160(s0)
    sllw    x4, x9, x12
    sra     x27, x16, x26
    sw      x28, 184(s0)
    addw    x15, x12, x12
    sraw    x23, x17, x3
    sraw    x17, x3, x15
    lwu     x13, 24(s0)
    sraw    x15, x27, x17
    lb      x5, 56(s0)
    or      x14, x22, x11
    sd      x30, 56(s0)
    sraiw   x9, x6, 3
    sll     x7, x1, x20
    srliw   x15, x6, 6
    bltu    x6, x4, fuzz_br_22
    addi    x4, x3, 50
fuzz_br_22:
    and     x1, x17, x30
    bge     x31, x14, fuzz_br_23
    addi    x17, x9, 8
fuzz_br_23:
    srlw    x3, x21, x28
    addw    x21, x27, x22
    andi    x4, x21, -122
    bltu    x31, x26, fuzz_br_24
    addi    x22, x9, 14
fuzz_br_24:
    bne     x24, x22, fuzz_br_25
    addi    x16, x17, 17
fuzz_br_25:
    bltu    x31, x24, fuzz_br_26
    addi    x27, x15, 19
    addi    x17, x12, 33
fuzz_br_26:
    bgeu    x1, x7, fuzz_br_27
    addi    x19, x29, 21
fuzz_br_27:
    sltiu   x24, x11, -60
    xor     x5, x18, x25
    xori    x19, x10, -44
    slti    x7, x26, 101
    blt     x19, x14, fuzz_br_28
    addi    x18, x29, 23
fuzz_br_28:
    srl     x27, x31, x24
    beq     x12, x31, fuzz_br_29
    addi    x24, x30, 22
    addi    x31, x10, 32
fuzz_br_29:
    lbu     x31, 184(s0)
    srliw   x14, x6, 13
    lw      x3, 32(s0)
    bge     x6, x13, fuzz_br_30
    addi    x6, x28, 48
fuzz_br_30:
    sra     x17, x24, x3
    andi    x9, x9, -71
    subw    x1, x25, x20
    slliw   x24, x11, 12
    lbu     x26, 184(s0)
    srlw    x31, x31, x19
    sllw    x12, x31, x7
    ld      x20, 96(s0)
    bgeu    x13, x18, fuzz_br_31
    addi    x20, x21, 24
    addi    x16, x14, 42
fuzz_br_31:
    lbu     x7, 160(s0)
    xor     x30, x31, x18
    sw      x6, 40(s0)
    lhu     x9, 56(s0)
    srl     x5, x26, x29
    slliw   x23, x22, 1
    sra     x22, x5, x15
    sw      x30, 136(s0)
    andi    x29, x4, -78
    bge     x30, x20, fuzz_br_32
    addi    x11, x6, 29
fuzz_br_32:
    bltu    x16, x17, fuzz_br_33
    addi    x16, x14, 43
    addi    x13, x24, 28
fuzz_br_33:
    srai    x27, x21, 62
    sh      x11, 96(s0)
    sraiw   x25, x4, 15
    addiw   x19, x19, 116
    srliw   x3, x19, 29
    slliw   x4, x24, 29
    slti    x9, x31, -1
    ld      x7, 32(s0)
    bne     x6, x18, fuzz_br_34
    addi    x11, x11, 2
    addi    x5, x4, 3
fuzz_br_34:
    srli    x23, x26, 15
    srliw   x24, x6, 5
    srliw   x11, x12, 19

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
