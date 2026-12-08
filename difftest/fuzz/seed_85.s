.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 205
    li x3, 719
    li x4, 630
    li x5, 840
    li x6, 110
    li x7, 329
    li x9, 927
    li x10, 969
    li x11, 197
    li x12, 228
    li x13, 473
    li x14, 797
    li x15, 790
    li x16, 867
    li x17, 930
    li x18, 355
    li x19, 597
    li x20, 228
    li x21, 698
    li x22, 386
    li x23, 550
    li x24, 870
    li x25, 867
    li x26, 551
    li x27, 230
    li x28, 796
    li x29, 701
    li x30, 601
    li x31, 616

    # 4. Randomized Instruction Stream (Seed: 85)
    addiw   x5, x1, 92
    slliw   x27, x18, 14
    add     x14, x7, x15
    srlw    x3, x30, x25
    addw    x3, x11, x16
    sraw    x14, x16, x27
    subw    x10, x14, x27
    slliw   x17, x5, 3
    sw      x29, 160(s0)
    sw      x7, 8(s0)
    bne     x30, x22, fuzz_br_0
    addi    x14, x11, 12
    addi    x20, x11, 3
fuzz_br_0:
    slt     x27, x21, x6
    xori    x10, x21, 98
    bltu    x23, x23, fuzz_br_1
    addi    x10, x29, 45
fuzz_br_1:
    srliw   x12, x10, 30
    lb      x6, 176(s0)
    srli    x17, x9, 24
    subw    x13, x4, x22
    addi    x5, x3, -60
    ld      x1, 208(s0)
    slli    x20, x18, 2
    ld      x31, 80(s0)
    bne     x3, x1, fuzz_br_2
    addi    x15, x7, 10
fuzz_br_2:
    sllw    x12, x5, x4
    sllw    x4, x4, x7
    sra     x6, x17, x5
    sw      x27, 112(s0)
    addiw   x23, x7, -94
    addi    x9, x26, -91
    sw      x24, 248(s0)
    slliw   x19, x20, 26
    srai    x10, x13, 34
    ori     x15, x18, 77
    subw    x11, x21, x9
    addi    x5, x10, 126
    sub     x5, x4, x30
    subw    x10, x12, x5
    sllw    x1, x3, x19
    blt     x23, x23, fuzz_br_3
    addi    x11, x1, 49
fuzz_br_3:
    addw    x26, x11, x14
    bne     x27, x20, fuzz_br_4
    addi    x14, x26, 32
    addi    x12, x15, 47
fuzz_br_4:
    sh      x7, 32(s0)
    ld      x25, 168(s0)
    slli    x7, x11, 42
    and     x30, x19, x21
    bge     x26, x18, fuzz_br_5
    addi    x21, x1, 29
fuzz_br_5:
    subw    x25, x25, x31
    bge     x10, x5, fuzz_br_6
    addi    x6, x10, 34
    addi    x23, x24, 11
fuzz_br_6:
    slliw   x11, x15, 15
    bltu    x6, x31, fuzz_br_7
    addi    x5, x11, 22
    addi    x17, x16, 29
fuzz_br_7:
    srliw   x28, x1, 20
    bne     x28, x10, fuzz_br_8
    addi    x14, x20, 37
    addi    x14, x21, 14
fuzz_br_8:
    srliw   x5, x7, 12
    bne     x22, x17, fuzz_br_9
    addi    x23, x18, 25
    addi    x25, x21, 13
fuzz_br_9:
    sraiw   x15, x16, 25
    sh      x20, 240(s0)
    blt     x3, x9, fuzz_br_10
    addi    x12, x11, 10
    addi    x21, x13, 37
fuzz_br_10:
    or      x1, x15, x22
    lh      x16, 168(s0)
    srliw   x1, x21, 31
    srliw   x10, x24, 10
    sraiw   x23, x7, 31
    blt     x6, x28, fuzz_br_11
    addi    x25, x17, 28
fuzz_br_11:
    slliw   x18, x16, 3
    sraiw   x16, x1, 15
    bltu    x10, x18, fuzz_br_12
    addi    x10, x28, 9
fuzz_br_12:
    bne     x21, x12, fuzz_br_13
    addi    x14, x6, 41
    addi    x14, x12, 3
fuzz_br_13:
    srliw   x27, x30, 11
    sltiu   x6, x26, -17
    ld      x26, 192(s0)
    bne     x23, x10, fuzz_br_14
    addi    x14, x26, 14
    addi    x16, x6, 30
fuzz_br_14:
    sraiw   x14, x26, 0
    sb      x29, 104(s0)
    ld      x13, 176(s0)
    bge     x5, x12, fuzz_br_15
    addi    x24, x22, 25
    addi    x26, x6, 8
fuzz_br_15:
    lh      x3, 216(s0)
    lwu     x6, 248(s0)
    srl     x26, x11, x12
    srai    x5, x23, 56
    sb      x14, 0(s0)
    srl     x23, x26, x5
    srli    x10, x29, 45
    srli    x25, x3, 56
    sll     x10, x15, x13
    srli    x12, x27, 14
    andi    x12, x13, 94
    srliw   x14, x31, 19
    bne     x23, x24, fuzz_br_16
    addi    x26, x11, 2
    addi    x21, x11, 25
fuzz_br_16:
    srliw   x16, x28, 19
    slt     x23, x24, x26
    sb      x1, 216(s0)
    sraw    x24, x6, x27
    bltu    x21, x17, fuzz_br_17
    addi    x31, x12, 11
fuzz_br_17:
    ori     x20, x21, -10
    sb      x19, 232(s0)
    sraiw   x15, x19, 31
    addi    x27, x19, -15
    lhu     x6, 176(s0)
    xori    x20, x28, 59
    ori     x25, x10, 44
    srliw   x29, x30, 15
    srliw   x1, x30, 22
    sraw    x19, x18, x25
    sll     x10, x7, x27
    addw    x17, x26, x28
    lh      x28, 232(s0)
    bne     x12, x6, fuzz_br_18
    addi    x29, x7, 3
fuzz_br_18:
    sraiw   x16, x5, 18
    lwu     x3, 24(s0)
    slli    x13, x14, 21
    slliw   x13, x27, 10
    bne     x20, x12, fuzz_br_19
    addi    x10, x5, 48
    addi    x17, x15, 1
fuzz_br_19:
    sb      x14, 104(s0)
    slliw   x5, x21, 22
    srli    x28, x23, 37
    srli    x3, x6, 56
    slliw   x10, x6, 28
    lb      x31, 240(s0)
    srli    x29, x17, 5
    sltiu   x30, x18, -108
    addw    x24, x21, x24
    beq     x3, x17, fuzz_br_20
    addi    x4, x21, 31
    addi    x28, x30, 19
fuzz_br_20:
    sraw    x1, x29, x9
    sra     x30, x13, x22
    bne     x16, x7, fuzz_br_21
    addi    x13, x31, 50
fuzz_br_21:
    sh      x9, 144(s0)
    sraw    x10, x28, x20
    sb      x11, 248(s0)
    sllw    x9, x18, x15
    sw      x19, 48(s0)
    sd      x25, 72(s0)
    sltiu   x31, x1, -83
    sh      x25, 128(s0)
    xor     x10, x21, x20
    srai    x18, x6, 23
    ori     x1, x23, 74
    sb      x21, 232(s0)
    srai    x22, x29, 6
    bgeu    x22, x18, fuzz_br_22
    addi    x5, x21, 39
    addi    x23, x7, 46
fuzz_br_22:
    srl     x25, x26, x11
    sraw    x29, x21, x28
    lw      x22, 136(s0)
    sllw    x13, x31, x18
    ori     x25, x29, 3
    sllw    x6, x28, x24
    bne     x25, x22, fuzz_br_23
    addi    x12, x25, 5
    addi    x1, x22, 43
fuzz_br_23:
    addw    x20, x30, x7
    xor     x22, x10, x26
    sraw    x23, x29, x18
    and     x26, x22, x18
    ld      x4, 184(s0)
    srlw    x15, x21, x25
    addiw   x7, x23, 103
    srlw    x14, x23, x27
    and     x13, x22, x29
    sb      x17, 208(s0)
    sraw    x15, x27, x15
    sraw    x28, x30, x19
    bgeu    x14, x3, fuzz_br_24
    addi    x28, x22, 33
fuzz_br_24:
    sb      x27, 64(s0)
    bgeu    x30, x6, fuzz_br_25
    addi    x31, x4, 36
    addi    x29, x23, 37
fuzz_br_25:
    bltu    x9, x17, fuzz_br_26
    addi    x13, x5, 11
    addi    x22, x20, 21
fuzz_br_26:
    sw      x22, 40(s0)
    sra     x20, x10, x26
    sb      x29, 144(s0)
    blt     x10, x16, fuzz_br_27
    addi    x23, x14, 21
    addi    x9, x17, 30
fuzz_br_27:
    lwu     x28, 240(s0)
    srai    x14, x12, 24
    sraiw   x20, x27, 3
    sltiu   x22, x12, 120
    slli    x6, x29, 34
    addiw   x10, x17, 26
    addw    x12, x19, x1
    addw    x13, x12, x29
    sraiw   x28, x31, 7
    and     x3, x22, x31
    lbu     x17, 16(s0)
    srliw   x26, x4, 28
    xori    x6, x31, 100
    srlw    x14, x30, x23
    subw    x7, x21, x21
    subw    x9, x27, x31

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
