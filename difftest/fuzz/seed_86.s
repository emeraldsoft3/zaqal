.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 811
    li x3, 797
    li x4, 32
    li x5, 570
    li x6, 858
    li x7, 326
    li x9, 761
    li x10, 13
    li x11, 788
    li x12, 72
    li x13, 725
    li x14, 515
    li x15, 759
    li x16, 647
    li x17, 311
    li x18, 842
    li x19, 739
    li x20, 837
    li x21, 388
    li x22, 106
    li x23, 905
    li x24, 885
    li x25, 518
    li x26, 99
    li x27, 840
    li x28, 419
    li x29, 472
    li x30, 1
    li x31, 595

    # 4. Randomized Instruction Stream (Seed: 86)
    sd      x28, 104(s0)
    bne     x15, x12, fuzz_br_0
    addi    x18, x15, 6
fuzz_br_0:
    sraiw   x6, x29, 23
    slliw   x25, x9, 2
    sh      x14, 128(s0)
    lb      x21, 192(s0)
    lbu     x27, 80(s0)
    addiw   x16, x3, -121
    beq     x28, x15, fuzz_br_1
    addi    x29, x30, 15
    addi    x20, x25, 49
fuzz_br_1:
    ld      x13, 24(s0)
    srliw   x28, x3, 11
    slliw   x18, x25, 26
    ld      x25, 88(s0)
    blt     x21, x29, fuzz_br_2
    addi    x13, x11, 50
fuzz_br_2:
    srai    x14, x27, 59
    slti    x20, x16, 43
    beq     x31, x4, fuzz_br_3
    addi    x7, x4, 27
fuzz_br_3:
    xori    x26, x3, 84
    srai    x21, x24, 34
    sh      x15, 64(s0)
    subw    x21, x14, x27
    sd      x1, 16(s0)
    srliw   x29, x27, 23
    subw    x7, x13, x5
    bgeu    x4, x3, fuzz_br_4
    addi    x21, x25, 37
    addi    x6, x10, 19
fuzz_br_4:
    srli    x20, x25, 32
    addw    x20, x26, x29
    bne     x24, x19, fuzz_br_5
    addi    x15, x31, 39
fuzz_br_5:
    slliw   x15, x16, 21
    sllw    x30, x7, x6
    addiw   x21, x25, 124
    srliw   x29, x18, 9
    sllw    x12, x19, x7
    lb      x21, 232(s0)
    addi    x30, x30, -56
    xor     x6, x22, x23
    subw    x19, x14, x7
    and     x15, x19, x30
    sllw    x16, x9, x27
    srli    x29, x30, 11
    blt     x5, x17, fuzz_br_6
    addi    x1, x14, 31
fuzz_br_6:
    blt     x6, x22, fuzz_br_7
    addi    x22, x27, 28
fuzz_br_7:
    sra     x14, x27, x6
    sltu    x4, x12, x12
    lw      x15, 176(s0)
    lw      x4, 184(s0)
    bge     x18, x1, fuzz_br_8
    addi    x18, x16, 43
fuzz_br_8:
    sraiw   x12, x28, 13
    srliw   x24, x24, 25
    sraiw   x19, x13, 2
    lw      x28, 120(s0)
    sraiw   x29, x18, 28
    sllw    x12, x14, x23
    beq     x16, x3, fuzz_br_9
    addi    x6, x22, 22
    addi    x1, x19, 19
fuzz_br_9:
    srliw   x6, x5, 0
    sw      x15, 128(s0)
    bge     x9, x10, fuzz_br_10
    addi    x26, x22, 33
fuzz_br_10:
    lwu     x25, 120(s0)
    sraiw   x4, x4, 12
    srlw    x7, x23, x24
    addw    x25, x27, x23
    slliw   x3, x26, 25
    addi    x7, x31, -67
    lh      x22, 88(s0)
    addi    x6, x22, -124
    sllw    x18, x6, x7
    or      x11, x16, x17
    xori    x14, x16, 73
    sh      x7, 104(s0)
    subw    x6, x11, x15
    sraiw   x7, x27, 2
    sllw    x23, x30, x29
    slliw   x5, x15, 15
    slli    x16, x11, 58
    srlw    x14, x21, x19
    slliw   x26, x3, 6
    blt     x7, x22, fuzz_br_11
    addi    x6, x16, 49
    addi    x5, x16, 39
fuzz_br_11:
    sd      x19, 176(s0)
    slti    x6, x31, -37
    bge     x15, x27, fuzz_br_12
    addi    x4, x20, 21
fuzz_br_12:
    srli    x10, x27, 42
    sw      x6, 80(s0)
    slliw   x10, x7, 3
    sraiw   x19, x25, 5
    srai    x16, x19, 33
    sraw    x5, x11, x12
    srl     x25, x19, x16
    ld      x4, 176(s0)
    add     x6, x6, x7
    srliw   x7, x25, 8
    sll     x26, x18, x16
    lhu     x9, 56(s0)
    ori     x17, x24, -5
    addw    x26, x26, x19
    beq     x15, x10, fuzz_br_13
    addi    x28, x4, 15
    addi    x30, x28, 46
fuzz_br_13:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
