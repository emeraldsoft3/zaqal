.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 380
    li x3, 475
    li x4, 973
    li x5, 399
    li x6, 205
    li x7, 931
    li x9, 305
    li x10, 55
    li x11, 429
    li x12, 863
    li x13, 244
    li x14, 289
    li x15, 309
    li x16, 771
    li x17, 861
    li x18, 449
    li x19, 502
    li x20, 237
    li x21, 86
    li x22, 343
    li x23, 868
    li x24, 310
    li x25, 233
    li x26, 341
    li x27, 809
    li x28, 546
    li x29, 62
    li x30, 8
    li x31, 675

    # 4. Randomized Instruction Stream (Seed: 76)
    srliw   x26, x10, 29
    slliw   x6, x5, 5
    ld      x30, 152(s0)
    sw      x28, 48(s0)
    bge     x18, x7, fuzz_br_0
    addi    x17, x20, 28
    addi    x7, x1, 37
fuzz_br_0:
    lbu     x17, 192(s0)
    sw      x20, 184(s0)
    sd      x22, 8(s0)
    sb      x15, 72(s0)
    add     x25, x6, x20
    bge     x4, x26, fuzz_br_1
    addi    x3, x31, 46
fuzz_br_1:
    sd      x29, 152(s0)
    or      x28, x3, x24
    sub     x28, x16, x4
    srliw   x18, x17, 23
    beq     x12, x15, fuzz_br_2
    addi    x10, x13, 8
fuzz_br_2:
    sh      x19, 248(s0)
    bne     x19, x12, fuzz_br_3
    addi    x19, x1, 14
    addi    x20, x25, 45
fuzz_br_3:
    bge     x16, x25, fuzz_br_4
    addi    x19, x24, 48
    addi    x9, x5, 27
fuzz_br_4:
    addiw   x23, x18, -66
    sraw    x12, x9, x20
    sb      x24, 248(s0)
    srlw    x4, x26, x11
    slliw   x25, x13, 9
    beq     x5, x18, fuzz_br_5
    addi    x16, x27, 20
fuzz_br_5:
    srliw   x4, x31, 14
    blt     x7, x6, fuzz_br_6
    addi    x30, x4, 4
fuzz_br_6:
    sll     x22, x14, x18
    sra     x26, x14, x19
    srli    x23, x31, 30
    sd      x17, 144(s0)
    lb      x31, 64(s0)
    slt     x23, x26, x24
    sra     x13, x21, x30
    sb      x25, 136(s0)
    bge     x26, x14, fuzz_br_7
    addi    x11, x21, 21
    addi    x24, x4, 42
fuzz_br_7:
    ori     x6, x29, 90
    sd      x3, 32(s0)
    add     x4, x25, x7
    srai    x24, x28, 52
    sb      x22, 240(s0)
    sd      x19, 56(s0)
    blt     x31, x20, fuzz_br_8
    addi    x3, x13, 21
    addi    x25, x28, 22
fuzz_br_8:
    lwu     x30, 120(s0)
    sllw    x20, x3, x26
    lw      x7, 72(s0)
    blt     x5, x26, fuzz_br_9
    addi    x10, x22, 7
fuzz_br_9:
    addiw   x18, x24, 94
    sltiu   x10, x4, 42
    srliw   x20, x13, 28
    bne     x30, x29, fuzz_br_10
    addi    x29, x14, 35
    addi    x10, x12, 50
fuzz_br_10:
    lwu     x7, 8(s0)
    srai    x4, x25, 5
    sb      x21, 56(s0)
    srliw   x21, x30, 30
    sltu    x17, x22, x17
    sh      x31, 56(s0)
    andi    x7, x12, 43
    addw    x7, x13, x23
    beq     x11, x17, fuzz_br_11
    addi    x24, x6, 12
    addi    x9, x19, 24
fuzz_br_11:
    lbu     x20, 128(s0)
    sraw    x22, x19, x11
    and     x23, x30, x1
    lwu     x10, 32(s0)
    blt     x20, x22, fuzz_br_12
    addi    x26, x19, 32
fuzz_br_12:
    slliw   x10, x17, 31
    srlw    x30, x17, x30
    lwu     x21, 184(s0)
    lw      x28, 16(s0)
    srl     x5, x12, x24
    sllw    x28, x31, x11
    bgeu    x7, x23, fuzz_br_13
    addi    x22, x13, 39
fuzz_br_13:
    lh      x24, 120(s0)
    sh      x13, 160(s0)
    srai    x25, x14, 36
    srl     x4, x6, x23
    sltiu   x7, x18, -5
    lbu     x3, 8(s0)
    sw      x15, 24(s0)
    sraw    x26, x9, x21
    sw      x20, 64(s0)
    lbu     x11, 88(s0)
    addi    x15, x19, 54
    slliw   x16, x26, 21
    bge     x24, x20, fuzz_br_14
    addi    x28, x1, 44
fuzz_br_14:
    srlw    x28, x19, x17
    addi    x5, x7, 23
    bltu    x7, x6, fuzz_br_15
    addi    x17, x6, 16
fuzz_br_15:
    srliw   x26, x9, 25
    sraiw   x9, x19, 3
    sw      x14, 136(s0)
    add     x14, x4, x6
    slliw   x20, x16, 6
    sub     x6, x16, x26
    lhu     x18, 64(s0)
    lb      x21, 168(s0)
    slliw   x6, x27, 10
    bge     x26, x18, fuzz_br_16
    addi    x23, x18, 40
fuzz_br_16:
    sraiw   x15, x7, 15
    sraiw   x12, x3, 2
    slli    x18, x21, 5
    addi    x29, x10, 124
    sd      x28, 224(s0)
    beq     x26, x23, fuzz_br_17
    addi    x26, x17, 10
    addi    x28, x17, 17
fuzz_br_17:
    srlw    x13, x11, x15
    addiw   x19, x29, 79
    xori    x11, x19, -80
    add     x24, x28, x17
    addw    x30, x27, x29
    and     x30, x14, x4
    sll     x27, x19, x3
    lh      x21, 248(s0)
    sw      x14, 32(s0)
    sh      x18, 240(s0)
    sraw    x31, x10, x24
    addiw   x29, x16, -100
    slli    x9, x24, 9
    subw    x18, x28, x29
    or      x15, x3, x11
    srliw   x3, x19, 23
    sllw    x21, x30, x4
    slti    x10, x24, -115
    blt     x21, x20, fuzz_br_18
    addi    x30, x28, 26
fuzz_br_18:
    bne     x31, x15, fuzz_br_19
    addi    x20, x17, 3
    addi    x27, x19, 14
fuzz_br_19:
    addiw   x25, x25, -9
    sltu    x30, x29, x28
    addiw   x23, x17, -115
    srliw   x29, x31, 23
    srli    x6, x27, 28
    or      x6, x5, x23
    ori     x22, x29, -75
    subw    x21, x20, x1
    add     x18, x9, x5
    subw    x7, x23, x10
    srliw   x22, x26, 13
    blt     x1, x23, fuzz_br_20
    addi    x27, x27, 13
    addi    x18, x25, 22
fuzz_br_20:
    bne     x5, x26, fuzz_br_21
    addi    x7, x7, 48
    addi    x5, x29, 30
fuzz_br_21:
    sltu    x20, x5, x1
    srliw   x26, x20, 10
    slt     x23, x14, x18
    srliw   x17, x19, 18
    addi    x14, x22, -3
    bne     x25, x31, fuzz_br_22
    addi    x27, x31, 36
fuzz_br_22:
    sw      x17, 152(s0)
    slli    x28, x13, 57
    addw    x9, x31, x14
    beq     x25, x3, fuzz_br_23
    addi    x17, x25, 23
    addi    x4, x22, 39
fuzz_br_23:
    srlw    x12, x3, x31
    bgeu    x4, x17, fuzz_br_24
    addi    x26, x5, 29
    addi    x4, x23, 44
fuzz_br_24:
    slli    x21, x24, 10
    blt     x22, x16, fuzz_br_25
    addi    x1, x25, 5
fuzz_br_25:
    addiw   x17, x13, -87
    srlw    x22, x13, x10
    sraiw   x23, x14, 11
    bge     x9, x10, fuzz_br_26
    addi    x29, x6, 36
fuzz_br_26:
    ld      x4, 24(s0)
    sraiw   x13, x3, 23
    sraw    x20, x29, x3
    xori    x24, x22, 124
    or      x29, x18, x20
    blt     x16, x14, fuzz_br_27
    addi    x15, x15, 43
fuzz_br_27:
    sh      x13, 16(s0)
    addiw   x6, x12, 69
    sllw    x11, x20, x28
    bgeu    x17, x23, fuzz_br_28
    addi    x25, x29, 2
    addi    x13, x22, 31
fuzz_br_28:
    bgeu    x23, x23, fuzz_br_29
    addi    x7, x7, 10
    addi    x4, x1, 30
fuzz_br_29:
    sraiw   x4, x14, 3
    slli    x12, x25, 31
    add     x13, x13, x9
    sll     x6, x11, x16
    or      x1, x13, x17
    ld      x9, 72(s0)
    and     x4, x9, x5
    bgeu    x16, x21, fuzz_br_30
    addi    x7, x21, 48
    addi    x7, x9, 20
fuzz_br_30:
    sh      x31, 72(s0)
    bltu    x11, x21, fuzz_br_31
    addi    x7, x1, 13
    addi    x18, x13, 28
fuzz_br_31:
    bltu    x5, x12, fuzz_br_32
    addi    x26, x27, 47
    addi    x31, x18, 43
fuzz_br_32:
    sub     x18, x28, x4
    sraw    x1, x23, x7
    sraiw   x25, x15, 21
    lbu     x10, 216(s0)
    sltu    x4, x11, x23

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
