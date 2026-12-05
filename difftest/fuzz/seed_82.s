.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 149
    li x3, 788
    li x4, 502
    li x5, 518
    li x6, 300
    li x7, 993
    li x9, 845
    li x10, 832
    li x11, 184
    li x12, 810
    li x13, 171
    li x14, 697
    li x15, 267
    li x16, 161
    li x17, 782
    li x18, 936
    li x19, 35
    li x20, 444
    li x21, 483
    li x22, 597
    li x23, 860
    li x24, 102
    li x25, 203
    li x26, 315
    li x27, 574
    li x28, 862
    li x29, 139
    li x30, 128
    li x31, 494

    # 4. Randomized Instruction Stream (Seed: 82)
    slti    x28, x14, -84
    subw    x29, x1, x14
    lwu     x28, 8(s0)
    sh      x23, 224(s0)
    ori     x1, x14, -71
    bne     x12, x3, fuzz_br_0
    addi    x28, x1, 23
fuzz_br_0:
    or      x22, x25, x1
    srliw   x31, x1, 22
    bne     x24, x28, fuzz_br_1
    addi    x25, x30, 30
fuzz_br_1:
    and     x5, x19, x26
    srliw   x4, x29, 4
    sh      x22, 224(s0)
    slliw   x14, x29, 5
    slliw   x25, x13, 11
    srliw   x19, x6, 17
    sw      x29, 96(s0)
    sd      x25, 72(s0)
    blt     x23, x18, fuzz_br_2
    addi    x23, x6, 36
    addi    x13, x7, 29
fuzz_br_2:
    addiw   x12, x10, -89
    sd      x22, 128(s0)
    bne     x29, x28, fuzz_br_3
    addi    x12, x3, 22
fuzz_br_3:
    sh      x25, 136(s0)
    addiw   x10, x15, -116
    subw    x17, x31, x1
    sltu    x31, x29, x31
    beq     x29, x24, fuzz_br_4
    addi    x14, x31, 7
    addi    x4, x10, 17
fuzz_br_4:
    addiw   x27, x19, 72
    sraw    x5, x31, x19
    addiw   x14, x6, -18
    sltiu   x29, x30, 95
    or      x9, x6, x15
    bge     x31, x4, fuzz_br_5
    addi    x23, x16, 32
fuzz_br_5:
    sra     x5, x4, x9
    sllw    x27, x11, x28
    blt     x29, x4, fuzz_br_6
    addi    x11, x3, 21
    addi    x11, x1, 38
fuzz_br_6:
    sltiu   x15, x12, -96
    sraw    x18, x12, x17
    bne     x1, x4, fuzz_br_7
    addi    x15, x9, 27
fuzz_br_7:
    sraw    x4, x27, x26
    addiw   x26, x3, -109
    beq     x26, x16, fuzz_br_8
    addi    x20, x12, 30
    addi    x30, x9, 28
fuzz_br_8:
    srliw   x24, x7, 13
    sllw    x31, x7, x13
    sw      x4, 216(s0)
    sb      x27, 160(s0)
    xor     x10, x19, x7
    lh      x17, 240(s0)
    addiw   x3, x25, -20
    slliw   x24, x30, 8
    slt     x10, x5, x24
    and     x1, x19, x29
    srli    x23, x9, 29
    srlw    x29, x11, x30
    bgeu    x15, x17, fuzz_br_9
    addi    x15, x4, 37
fuzz_br_9:
    sd      x9, 64(s0)
    sraw    x21, x24, x24
    sd      x4, 80(s0)
    slt     x23, x10, x19
    srliw   x31, x3, 19
    sltu    x12, x16, x27
    slti    x10, x26, 59
    subw    x24, x30, x26
    bltu    x19, x5, fuzz_br_10
    addi    x11, x7, 39
    addi    x26, x18, 46
fuzz_br_10:
    sb      x24, 136(s0)
    lh      x17, 80(s0)
    xori    x22, x7, -18
    sd      x20, 152(s0)
    bltu    x22, x15, fuzz_br_11
    addi    x9, x23, 30
fuzz_br_11:
    sllw    x16, x7, x3
    bltu    x18, x21, fuzz_br_12
    addi    x23, x18, 16
    addi    x23, x17, 33
fuzz_br_12:
    srai    x1, x13, 45
    slli    x25, x15, 21
    sb      x24, 96(s0)
    sraiw   x14, x6, 1
    addiw   x15, x7, 76
    bge     x18, x7, fuzz_br_13
    addi    x27, x17, 47
    addi    x1, x24, 24
fuzz_br_13:
    sw      x13, 40(s0)
    addw    x23, x16, x11
    srliw   x20, x6, 12
    sh      x3, 176(s0)
    blt     x30, x29, fuzz_br_14
    addi    x5, x23, 15
fuzz_br_14:
    blt     x14, x25, fuzz_br_15
    addi    x5, x11, 43
fuzz_br_15:
    sra     x12, x24, x7
    sd      x24, 120(s0)
    ori     x29, x17, -3
    srlw    x21, x1, x1
    srai    x28, x22, 2
    addw    x28, x10, x22
    sraw    x24, x19, x4
    sb      x27, 240(s0)
    lhu     x24, 136(s0)
    bge     x29, x18, fuzz_br_16
    addi    x21, x23, 13
fuzz_br_16:
    lw      x18, 96(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
