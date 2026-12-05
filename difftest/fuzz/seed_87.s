.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 150
    li x3, 756
    li x4, 194
    li x5, 897
    li x6, 860
    li x7, 833
    li x9, 554
    li x10, 105
    li x11, 288
    li x12, 773
    li x13, 344
    li x14, 661
    li x15, 557
    li x16, 723
    li x17, 336
    li x18, 902
    li x19, 727
    li x20, 930
    li x21, 126
    li x22, 918
    li x23, 373
    li x24, 16
    li x25, 283
    li x26, 395
    li x27, 773
    li x28, 92
    li x29, 857
    li x30, 509
    li x31, 527

    # 4. Randomized Instruction Stream (Seed: 87)
    lw      x11, 32(s0)
    bgeu    x20, x4, fuzz_br_0
    addi    x1, x25, 18
    addi    x16, x22, 47
fuzz_br_0:
    sb      x9, 216(s0)
    lhu     x18, 96(s0)
    bltu    x12, x3, fuzz_br_1
    addi    x5, x12, 22
    addi    x27, x1, 41
fuzz_br_1:
    addi    x18, x22, -97
    beq     x28, x25, fuzz_br_2
    addi    x12, x18, 13
fuzz_br_2:
    sh      x27, 136(s0)
    bne     x15, x12, fuzz_br_3
    addi    x15, x29, 15
    addi    x21, x10, 23
fuzz_br_3:
    addi    x9, x5, 2
    sltiu   x9, x10, 89
    sw      x22, 72(s0)
    lhu     x9, 16(s0)
    bne     x1, x22, fuzz_br_4
    addi    x6, x19, 1
fuzz_br_4:
    sllw    x14, x28, x10
    andi    x21, x3, 95
    sllw    x22, x29, x23
    sllw    x26, x16, x31
    slliw   x7, x26, 18
    slti    x24, x9, 1
    sd      x20, 88(s0)
    slli    x16, x30, 35
    sb      x12, 40(s0)
    beq     x7, x10, fuzz_br_5
    addi    x27, x9, 7
fuzz_br_5:
    ld      x17, 176(s0)
    sraw    x22, x23, x23
    srl     x14, x25, x24
    srliw   x21, x27, 1
    lhu     x27, 88(s0)
    sub     x29, x7, x16
    srai    x28, x3, 62
    sd      x10, 32(s0)
    sb      x10, 216(s0)
    sb      x19, 96(s0)
    bgeu    x27, x16, fuzz_br_6
    addi    x31, x28, 8
    addi    x14, x11, 7
fuzz_br_6:
    bge     x11, x15, fuzz_br_7
    addi    x25, x19, 45
fuzz_br_7:
    addiw   x23, x26, 103
    sltiu   x5, x25, -85
    slli    x22, x7, 53
    srli    x6, x27, 27
    slt     x9, x17, x18
    slti    x16, x20, -51
    sllw    x10, x26, x27
    sraiw   x27, x23, 0
    sh      x12, 24(s0)
    sltiu   x29, x28, 21
    addi    x7, x14, 42
    lhu     x11, 152(s0)
    srliw   x20, x5, 12
    sb      x16, 48(s0)
    lb      x29, 208(s0)
    srliw   x4, x10, 14
    sd      x12, 240(s0)
    sd      x12, 8(s0)
    bge     x26, x3, fuzz_br_8
    addi    x15, x25, 49
    addi    x26, x31, 43
fuzz_br_8:
    slt     x30, x30, x16
    ori     x4, x3, -2
    sraiw   x20, x22, 18
    sraw    x29, x6, x10
    bltu    x4, x27, fuzz_br_9
    addi    x12, x28, 40
fuzz_br_9:
    bgeu    x31, x31, fuzz_br_10
    addi    x17, x26, 40
    addi    x6, x20, 11
fuzz_br_10:
    slti    x3, x16, 107
    bne     x23, x22, fuzz_br_11
    addi    x14, x9, 30
    addi    x13, x22, 16
fuzz_br_11:
    lb      x12, 72(s0)
    bltu    x14, x7, fuzz_br_12
    addi    x29, x3, 2
    addi    x13, x7, 38
fuzz_br_12:
    srlw    x4, x29, x17
    sraw    x9, x13, x11
    srliw   x28, x21, 11
    slliw   x3, x9, 23
    sd      x15, 64(s0)
    slt     x22, x30, x13
    bgeu    x20, x25, fuzz_br_13
    addi    x10, x5, 35
fuzz_br_13:
    sltu    x1, x14, x29
    bne     x4, x14, fuzz_br_14
    addi    x16, x21, 26
    addi    x20, x21, 22
fuzz_br_14:
    ld      x13, 0(s0)
    sb      x4, 192(s0)
    slti    x31, x7, 71
    and     x1, x15, x31
    sllw    x10, x7, x19
    srai    x6, x28, 5
    sllw    x26, x20, x6
    slliw   x21, x20, 19
    lbu     x3, 152(s0)
    srai    x1, x20, 5
    addw    x14, x26, x11
    andi    x13, x16, -10
    beq     x10, x1, fuzz_br_15
    addi    x3, x19, 20
fuzz_br_15:
    ld      x15, 208(s0)
    bgeu    x26, x10, fuzz_br_16
    addi    x1, x10, 1
    addi    x20, x29, 33
fuzz_br_16:
    bltu    x6, x27, fuzz_br_17
    addi    x21, x30, 16
    addi    x1, x7, 14
fuzz_br_17:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
