.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 595
    li x3, 202
    li x4, 211
    li x5, 757
    li x6, 658
    li x7, 970
    li x9, 206
    li x10, 43
    li x11, 198
    li x12, 461
    li x13, 416
    li x14, 362
    li x15, 967
    li x16, 295
    li x17, 825
    li x18, 898
    li x19, 267
    li x20, 990
    li x21, 461
    li x22, 824
    li x23, 631
    li x24, 430
    li x25, 291
    li x26, 893
    li x27, 594
    li x28, 108
    li x29, 13
    li x30, 502
    li x31, 219

    # 4. Randomized Instruction Stream (Seed: 58)
    and     x17, x20, x24
    sll     x28, x24, x12
    srai    x12, x7, 9
    slliw   x6, x6, 14
    slli    x24, x26, 61
    andi    x21, x24, 76
    srai    x9, x17, 29
    sub     x7, x31, x18
    lb      x11, 160(s0)
    lhu     x31, 64(s0)
    add     x19, x10, x12
    addw    x21, x4, x3
    andi    x24, x18, 33
    srli    x4, x28, 18
    sllw    x24, x29, x16
    slliw   x6, x9, 1
    and     x14, x28, x14
    bge     x4, x23, fuzz_br_0
    addi    x3, x19, 26
    addi    x22, x26, 49
fuzz_br_0:
    addiw   x4, x13, -24
    lbu     x5, 64(s0)
    ld      x25, 192(s0)
    srliw   x23, x10, 29
    bge     x20, x31, fuzz_br_1
    addi    x7, x12, 8
fuzz_br_1:
    add     x16, x31, x17
    sd      x14, 96(s0)
    addw    x5, x31, x6
    slliw   x13, x6, 28
    bltu    x11, x14, fuzz_br_2
    addi    x30, x15, 43
fuzz_br_2:
    andi    x1, x6, -45
    bgeu    x24, x30, fuzz_br_3
    addi    x19, x7, 33
    addi    x9, x18, 16
fuzz_br_3:
    blt     x10, x28, fuzz_br_4
    addi    x1, x17, 34
fuzz_br_4:
    sraiw   x20, x6, 10
    bne     x30, x22, fuzz_br_5
    addi    x22, x13, 39
fuzz_br_5:
    beq     x29, x24, fuzz_br_6
    addi    x9, x17, 44
fuzz_br_6:
    bltu    x24, x31, fuzz_br_7
    addi    x16, x19, 30
    addi    x15, x25, 46
fuzz_br_7:
    sltiu   x24, x1, -76
    beq     x4, x18, fuzz_br_8
    addi    x26, x14, 16
    addi    x28, x15, 11
fuzz_br_8:
    lb      x14, 144(s0)
    subw    x9, x28, x17
    addiw   x11, x10, 108
    xor     x7, x27, x6
    andi    x15, x25, 38
    lbu     x1, 0(s0)
    srliw   x12, x3, 1
    bltu    x7, x6, fuzz_br_9
    addi    x11, x7, 31
    addi    x24, x27, 11
fuzz_br_9:
    srliw   x31, x10, 12
    addw    x15, x30, x18
    srliw   x13, x7, 7
    beq     x24, x3, fuzz_br_10
    addi    x26, x10, 8
fuzz_br_10:
    sllw    x6, x16, x28
    srli    x14, x14, 40
    addi    x22, x15, -18
    bge     x6, x12, fuzz_br_11
    addi    x26, x29, 4
fuzz_br_11:
    bgeu    x22, x25, fuzz_br_12
    addi    x25, x3, 50
    addi    x9, x1, 33
fuzz_br_12:
    sraw    x25, x23, x29
    bgeu    x3, x17, fuzz_br_13
    addi    x30, x14, 8
fuzz_br_13:
    add     x15, x27, x4
    srli    x24, x13, 28
    beq     x14, x4, fuzz_br_14
    addi    x15, x9, 34
    addi    x29, x4, 17
fuzz_br_14:
    add     x5, x19, x26
    slli    x5, x29, 49
    sh      x17, 112(s0)
    sraiw   x21, x17, 26
    srlw    x17, x29, x25
    bgeu    x7, x26, fuzz_br_15
    addi    x30, x12, 46
    addi    x9, x6, 49
fuzz_br_15:
    slliw   x19, x24, 12
    bltu    x10, x1, fuzz_br_16
    addi    x26, x6, 14
    addi    x22, x18, 8
fuzz_br_16:
    sraiw   x25, x30, 30
    srlw    x30, x9, x11
    srlw    x15, x12, x31
    bne     x14, x5, fuzz_br_17
    addi    x7, x29, 45
    addi    x9, x17, 21
fuzz_br_17:
    sraiw   x22, x1, 31
    lbu     x15, 88(s0)
    xori    x22, x3, 94
    blt     x19, x17, fuzz_br_18
    addi    x9, x11, 39
fuzz_br_18:
    bgeu    x31, x12, fuzz_br_19
    addi    x9, x15, 22
    addi    x13, x19, 25
fuzz_br_19:
    ori     x21, x19, 54
    xori    x26, x1, 31
    addi    x18, x11, 28
    lh      x4, 16(s0)
    sub     x24, x16, x21
    sllw    x17, x31, x23
    addw    x14, x27, x28
    addw    x22, x4, x13
    srlw    x22, x5, x26
    addiw   x19, x16, 18
    srlw    x28, x22, x14
    sllw    x16, x19, x23
    bge     x19, x27, fuzz_br_20
    addi    x4, x1, 43
    addi    x12, x28, 42
fuzz_br_20:
    sw      x18, 168(s0)
    bne     x30, x16, fuzz_br_21
    addi    x24, x10, 7
    addi    x25, x11, 44
fuzz_br_21:
    sraiw   x23, x9, 21
    lb      x20, 40(s0)
    bgeu    x14, x23, fuzz_br_22
    addi    x25, x26, 11
    addi    x23, x14, 50
fuzz_br_22:
    addiw   x5, x1, -26
    blt     x29, x22, fuzz_br_23
    addi    x3, x27, 40
fuzz_br_23:
    sllw    x12, x16, x6
    addi    x7, x17, 36
    lhu     x17, 128(s0)
    sraw    x17, x15, x6
    lhu     x23, 72(s0)
    blt     x20, x17, fuzz_br_24
    addi    x21, x26, 39
fuzz_br_24:
    sraiw   x26, x14, 18
    srliw   x7, x1, 4
    addi    x6, x19, 1
    srli    x25, x5, 49
    sd      x19, 24(s0)
    blt     x16, x22, fuzz_br_25
    addi    x6, x3, 26
    addi    x1, x31, 2
fuzz_br_25:
    addiw   x9, x29, -96
    addiw   x30, x3, 106
    sraiw   x15, x4, 11
    sh      x26, 96(s0)
    slti    x31, x29, -80
    sraiw   x20, x25, 11
    bgeu    x24, x11, fuzz_br_26
    addi    x23, x20, 39
    addi    x14, x7, 48
fuzz_br_26:
    ld      x24, 176(s0)
    lwu     x5, 120(s0)
    srlw    x14, x20, x20
    bge     x10, x4, fuzz_br_27
    addi    x19, x7, 32
fuzz_br_27:
    beq     x16, x19, fuzz_br_28
    addi    x6, x22, 40
    addi    x5, x11, 12
fuzz_br_28:
    ori     x30, x15, 7
    beq     x21, x30, fuzz_br_29
    addi    x11, x28, 5
    addi    x15, x30, 7
fuzz_br_29:
    sraw    x18, x10, x4
    bne     x6, x19, fuzz_br_30
    addi    x22, x27, 17
fuzz_br_30:
    srl     x7, x11, x13
    bge     x20, x13, fuzz_br_31
    addi    x30, x21, 21
    addi    x15, x5, 29
fuzz_br_31:
    lb      x9, 208(s0)
    slli    x29, x3, 23
    subw    x7, x9, x6
    sraiw   x29, x15, 30
    bne     x29, x10, fuzz_br_32
    addi    x21, x30, 10
    addi    x22, x15, 50
fuzz_br_32:
    srli    x14, x25, 8
    sd      x26, 104(s0)
    srliw   x21, x25, 17
    blt     x29, x20, fuzz_br_33
    addi    x10, x25, 14
    addi    x28, x9, 1
fuzz_br_33:
    lhu     x29, 120(s0)
    lwu     x23, 0(s0)
    lwu     x6, 240(s0)
    bgeu    x1, x10, fuzz_br_34
    addi    x24, x15, 8
    addi    x15, x16, 34
fuzz_br_34:
    lh      x5, 160(s0)
    bltu    x1, x23, fuzz_br_35
    addi    x17, x5, 16
    addi    x14, x17, 34
fuzz_br_35:
    sltu    x12, x23, x21
    ld      x3, 216(s0)
    sw      x10, 144(s0)
    sltu    x23, x28, x11
    sltu    x20, x10, x28
    addw    x10, x29, x31
    bge     x23, x19, fuzz_br_36
    addi    x14, x14, 5
    addi    x10, x20, 32
fuzz_br_36:
    sh      x12, 104(s0)
    lw      x24, 240(s0)
    xori    x11, x28, -55
    subw    x26, x11, x23
    addiw   x17, x27, -86
    sraw    x5, x25, x30
    slliw   x24, x20, 29
    addiw   x19, x31, 65
    blt     x25, x9, fuzz_br_37
    addi    x29, x27, 46
fuzz_br_37:
    sw      x26, 208(s0)
    slliw   x23, x15, 28
    bgeu    x5, x16, fuzz_br_38
    addi    x13, x7, 26
    addi    x22, x29, 9
fuzz_br_38:
    sllw    x10, x26, x11
    sb      x19, 72(s0)
    srliw   x26, x9, 9
    bne     x27, x14, fuzz_br_39
    addi    x10, x29, 7
fuzz_br_39:
    lb      x14, 32(s0)
    bltu    x4, x15, fuzz_br_40
    addi    x17, x13, 50
    addi    x1, x9, 16
fuzz_br_40:
    sd      x18, 144(s0)
    bltu    x25, x26, fuzz_br_41
    addi    x3, x17, 9
    addi    x6, x5, 48
fuzz_br_41:
    sb      x12, 64(s0)
    bne     x22, x26, fuzz_br_42
    addi    x22, x27, 37
fuzz_br_42:
    bgeu    x10, x16, fuzz_br_43
    addi    x4, x9, 2
fuzz_br_43:
    beq     x22, x16, fuzz_br_44
    addi    x1, x14, 30
fuzz_br_44:
    ori     x10, x16, -40

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
