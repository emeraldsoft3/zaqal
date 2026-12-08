.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 80
    li x3, 949
    li x4, 219
    li x5, 149
    li x6, 311
    li x7, 716
    li x9, 922
    li x10, 244
    li x11, 509
    li x12, 25
    li x13, 738
    li x14, 40
    li x15, 103
    li x16, 333
    li x17, 522
    li x18, 339
    li x19, 864
    li x20, 59
    li x21, 536
    li x22, 708
    li x23, 968
    li x24, 903
    li x25, 481
    li x26, 380
    li x27, 616
    li x28, 1
    li x29, 556
    li x30, 774
    li x31, 801

    # 4. Randomized Instruction Stream (Seed: 32)
    srl     x18, x26, x29
    sllw    x17, x4, x5
    xor     x26, x7, x1
    srl     x20, x14, x7
    srliw   x7, x20, 5
    sh      x4, 144(s0)
    sraiw   x29, x12, 4
    lb      x7, 0(s0)
    lw      x24, 40(s0)
    addi    x6, x15, -29
    srliw   x1, x19, 23
    sraw    x22, x13, x21
    sraw    x15, x15, x26
    sllw    x22, x24, x23
    addw    x1, x18, x5
    bltu    x30, x7, fuzz_br_0
    addi    x27, x16, 15
    addi    x17, x15, 6
fuzz_br_0:
    bge     x7, x14, fuzz_br_1
    addi    x4, x25, 33
    addi    x27, x9, 9
fuzz_br_1:
    sh      x15, 128(s0)
    sll     x22, x30, x31
    sllw    x24, x19, x15
    slliw   x13, x9, 14
    sd      x1, 24(s0)
    slli    x1, x20, 16
    or      x19, x10, x27
    lw      x19, 152(s0)
    sd      x1, 48(s0)
    sltiu   x14, x25, 50
    or      x22, x25, x1
    sub     x27, x7, x4
    sb      x3, 112(s0)
    sw      x30, 64(s0)
    srl     x24, x15, x29
    blt     x17, x20, fuzz_br_2
    addi    x23, x6, 37
    addi    x9, x18, 20
fuzz_br_2:
    or      x1, x19, x27
    sh      x12, 64(s0)
    bgeu    x25, x10, fuzz_br_3
    addi    x25, x17, 10
fuzz_br_3:
    addw    x16, x10, x22
    bltu    x24, x21, fuzz_br_4
    addi    x12, x6, 20
fuzz_br_4:
    addiw   x14, x18, 124
    blt     x30, x25, fuzz_br_5
    addi    x14, x14, 34
fuzz_br_5:
    srai    x15, x22, 12
    lwu     x21, 8(s0)
    srai    x11, x4, 57
    and     x23, x5, x30
    sltu    x4, x20, x1
    slliw   x9, x24, 7
    lwu     x25, 32(s0)
    slt     x26, x7, x22
    sb      x20, 88(s0)
    subw    x7, x12, x17
    sll     x5, x28, x26
    blt     x5, x19, fuzz_br_6
    addi    x14, x18, 9
fuzz_br_6:
    bge     x24, x4, fuzz_br_7
    addi    x16, x25, 7
    addi    x10, x6, 30
fuzz_br_7:
    slliw   x5, x20, 18
    sllw    x13, x10, x26
    addiw   x20, x13, 108
    ld      x1, 224(s0)
    blt     x16, x28, fuzz_br_8
    addi    x27, x16, 33
fuzz_br_8:
    sraiw   x24, x3, 28
    sra     x9, x25, x7
    sb      x17, 160(s0)
    lbu     x4, 136(s0)
    addi    x30, x24, 127
    addiw   x9, x9, 26
    slli    x4, x1, 7
    srliw   x4, x4, 5
    sw      x19, 192(s0)
    lhu     x1, 184(s0)
    bge     x12, x25, fuzz_br_9
    addi    x16, x12, 21
fuzz_br_9:
    sraiw   x16, x16, 12
    addi    x24, x23, -92
    sll     x31, x28, x9
    addi    x27, x21, -84
    addw    x30, x7, x6
    addi    x26, x27, 61
    addw    x15, x10, x13
    sh      x21, 216(s0)
    lbu     x1, 112(s0)
    sw      x27, 8(s0)
    srlw    x3, x12, x1
    sra     x13, x12, x17
    ld      x1, 0(s0)
    sraiw   x26, x18, 30
    srliw   x10, x24, 17
    srlw    x3, x9, x26
    sllw    x12, x26, x31
    blt     x24, x6, fuzz_br_10
    addi    x25, x7, 50
fuzz_br_10:
    bgeu    x31, x20, fuzz_br_11
    addi    x24, x16, 37
fuzz_br_11:
    sw      x25, 16(s0)
    ori     x19, x19, 66
    sh      x26, 144(s0)
    sltu    x6, x31, x23
    sraiw   x10, x13, 5
    sh      x19, 24(s0)
    bge     x6, x29, fuzz_br_12
    addi    x9, x30, 24
    addi    x30, x31, 15
fuzz_br_12:
    bltu    x11, x6, fuzz_br_13
    addi    x18, x17, 8
fuzz_br_13:
    lh      x20, 72(s0)
    bge     x25, x10, fuzz_br_14
    addi    x10, x4, 18
    addi    x14, x23, 48
fuzz_br_14:
    srai    x26, x16, 13
    lwu     x7, 208(s0)
    beq     x6, x7, fuzz_br_15
    addi    x25, x16, 31
fuzz_br_15:
    sraiw   x13, x31, 17
    sd      x27, 224(s0)
    bgeu    x9, x26, fuzz_br_16
    addi    x26, x3, 44
fuzz_br_16:
    sw      x18, 144(s0)
    sh      x30, 120(s0)
    and     x15, x16, x1
    sw      x23, 48(s0)
    sw      x18, 112(s0)
    add     x3, x19, x22
    sllw    x19, x10, x3
    blt     x9, x25, fuzz_br_17
    addi    x5, x6, 37
fuzz_br_17:
    addiw   x14, x20, -24
    ori     x27, x6, -15
    xori    x22, x16, -18
    srlw    x25, x27, x31
    bltu    x18, x26, fuzz_br_18
    addi    x9, x5, 42
fuzz_br_18:
    lwu     x14, 24(s0)
    sltiu   x9, x13, -74
    srlw    x23, x31, x22
    addiw   x7, x25, 56
    ld      x30, 184(s0)
    slli    x10, x9, 52
    andi    x31, x4, -102
    bgeu    x22, x9, fuzz_br_19
    addi    x10, x25, 20
    addi    x27, x31, 35
fuzz_br_19:
    bne     x21, x25, fuzz_br_20
    addi    x20, x22, 4
fuzz_br_20:
    lw      x24, 56(s0)
    add     x5, x7, x6
    sh      x11, 64(s0)
    xor     x29, x13, x12
    lb      x6, 192(s0)
    lw      x24, 168(s0)
    lh      x19, 16(s0)
    srai    x12, x24, 14
    sb      x24, 208(s0)
    sh      x30, 120(s0)
    add     x19, x12, x16
    srli    x23, x10, 42
    sb      x20, 216(s0)
    sh      x15, 224(s0)
    bgeu    x7, x11, fuzz_br_21
    addi    x3, x29, 26
fuzz_br_21:
    sb      x31, 0(s0)
    bgeu    x11, x15, fuzz_br_22
    addi    x30, x30, 16
    addi    x24, x30, 12
fuzz_br_22:
    sllw    x10, x30, x20
    add     x30, x1, x26
    bne     x1, x17, fuzz_br_23
    addi    x13, x7, 14
    addi    x12, x30, 32
fuzz_br_23:
    bltu    x27, x24, fuzz_br_24
    addi    x13, x29, 25
    addi    x24, x10, 24
fuzz_br_24:
    srl     x9, x28, x12
    sb      x9, 192(s0)
    sw      x12, 40(s0)
    ld      x10, 80(s0)
    bltu    x9, x28, fuzz_br_25
    addi    x30, x9, 47
    addi    x24, x13, 31
fuzz_br_25:
    sraw    x22, x28, x28
    bltu    x6, x10, fuzz_br_26
    addi    x14, x9, 18
    addi    x14, x19, 49
fuzz_br_26:
    sraiw   x21, x13, 6
    srliw   x31, x19, 11
    sra     x6, x19, x9
    and     x18, x4, x14
    sw      x21, 32(s0)
    addi    x28, x16, -34
    sh      x31, 48(s0)
    bge     x7, x29, fuzz_br_27
    addi    x22, x17, 15
    addi    x24, x20, 44
fuzz_br_27:
    sraw    x10, x11, x24
    beq     x17, x7, fuzz_br_28
    addi    x5, x15, 1
fuzz_br_28:
    srai    x4, x27, 56
    bge     x28, x10, fuzz_br_29
    addi    x6, x1, 24
fuzz_br_29:
    bne     x28, x4, fuzz_br_30
    addi    x20, x29, 15
fuzz_br_30:
    andi    x18, x18, 102
    bltu    x26, x9, fuzz_br_31
    addi    x15, x30, 19
    addi    x20, x11, 16
fuzz_br_31:
    sltu    x30, x23, x21
    beq     x9, x21, fuzz_br_32
    addi    x6, x5, 3
    addi    x19, x24, 37
fuzz_br_32:
    lbu     x12, 80(s0)
    bge     x18, x25, fuzz_br_33
    addi    x15, x4, 32
fuzz_br_33:
    slliw   x26, x22, 17
    bgeu    x27, x16, fuzz_br_34
    addi    x1, x30, 48
fuzz_br_34:
    bge     x27, x10, fuzz_br_35
    addi    x31, x26, 39
fuzz_br_35:
    srliw   x17, x12, 21
    slt     x17, x6, x28
    beq     x4, x15, fuzz_br_36
    addi    x13, x27, 25
fuzz_br_36:
    or      x19, x11, x7
    sraiw   x12, x29, 30
    or      x4, x31, x4
    addiw   x23, x5, 74
    blt     x22, x29, fuzz_br_37
    addi    x19, x12, 38
fuzz_br_37:
    subw    x7, x30, x16

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
