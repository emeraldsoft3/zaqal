.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 488
    li x3, 128
    li x4, 646
    li x5, 628
    li x6, 414
    li x7, 550
    li x9, 943
    li x10, 704
    li x11, 18
    li x12, 209
    li x13, 276
    li x14, 722
    li x15, 935
    li x16, 824
    li x17, 648
    li x18, 823
    li x19, 783
    li x20, 207
    li x21, 716
    li x22, 840
    li x23, 797
    li x24, 669
    li x25, 999
    li x26, 151
    li x27, 82
    li x28, 883
    li x29, 427
    li x30, 451
    li x31, 204

    # 4. Randomized Instruction Stream (Seed: 64)
    sd      x4, 40(s0)
    srl     x21, x11, x20
    and     x27, x17, x31
    sllw    x20, x16, x19
    sltiu   x25, x18, -37
    subw    x17, x7, x10
    srai    x9, x24, 3
    ld      x31, 152(s0)
    sraw    x23, x30, x24
    sllw    x6, x22, x16
    blt     x25, x14, fuzz_br_0
    addi    x11, x6, 12
fuzz_br_0:
    addw    x3, x5, x19
    sraw    x31, x13, x11
    bge     x3, x24, fuzz_br_1
    addi    x13, x25, 33
    addi    x25, x3, 4
fuzz_br_1:
    lbu     x6, 160(s0)
    bgeu    x27, x5, fuzz_br_2
    addi    x12, x22, 33
    addi    x6, x30, 26
fuzz_br_2:
    blt     x6, x13, fuzz_br_3
    addi    x1, x24, 1
    addi    x12, x24, 41
fuzz_br_3:
    sw      x27, 80(s0)
    sraw    x18, x11, x17
    xori    x11, x1, 57
    lb      x23, 48(s0)
    bgeu    x18, x5, fuzz_br_4
    addi    x20, x28, 43
fuzz_br_4:
    sltu    x31, x26, x26
    bltu    x5, x16, fuzz_br_5
    addi    x5, x15, 11
    addi    x19, x26, 10
fuzz_br_5:
    blt     x31, x21, fuzz_br_6
    addi    x9, x24, 1
fuzz_br_6:
    srlw    x28, x29, x4
    bltu    x16, x6, fuzz_br_7
    addi    x12, x12, 27
fuzz_br_7:
    sh      x19, 240(s0)
    bge     x31, x26, fuzz_br_8
    addi    x29, x13, 9
    addi    x9, x20, 14
fuzz_br_8:
    subw    x18, x3, x29
    srli    x23, x23, 26
    lb      x11, 144(s0)
    blt     x1, x31, fuzz_br_9
    addi    x11, x28, 29
    addi    x19, x14, 2
fuzz_br_9:
    sb      x31, 176(s0)
    addw    x27, x18, x17
    slt     x20, x19, x20
    sraiw   x17, x27, 29
    addiw   x26, x11, -61
    srlw    x16, x1, x21
    addiw   x4, x26, 38
    subw    x31, x20, x15
    sllw    x24, x24, x19
    ld      x12, 80(s0)
    xor     x15, x16, x11
    bne     x18, x18, fuzz_br_10
    addi    x19, x26, 21
    addi    x16, x13, 7
fuzz_br_10:
    slliw   x21, x16, 23
    sd      x23, 136(s0)
    srlw    x3, x21, x19
    sub     x25, x1, x14
    sd      x7, 232(s0)
    sw      x31, 120(s0)
    addw    x17, x22, x15
    slliw   x22, x7, 4
    bge     x17, x1, fuzz_br_11
    addi    x19, x31, 26
fuzz_br_11:
    srlw    x13, x9, x22
    addiw   x10, x7, -16
    or      x24, x1, x11
    subw    x25, x18, x23
    ori     x23, x10, 121
    lhu     x30, 56(s0)
    sraiw   x10, x24, 10
    srli    x5, x5, 48
    srli    x9, x25, 50
    slliw   x14, x19, 17
    bgeu    x14, x4, fuzz_br_12
    addi    x3, x1, 29
    addi    x22, x3, 48
fuzz_br_12:
    sw      x28, 120(s0)
    bltu    x18, x18, fuzz_br_13
    addi    x14, x20, 40
fuzz_br_13:
    xori    x22, x31, 103
    sltu    x18, x29, x5
    sraiw   x20, x10, 1
    blt     x3, x3, fuzz_br_14
    addi    x24, x5, 50
fuzz_br_14:
    ld      x7, 88(s0)
    slti    x10, x5, -59
    bgeu    x27, x23, fuzz_br_15
    addi    x20, x16, 36
    addi    x13, x30, 22
fuzz_br_15:
    srlw    x26, x1, x19
    bgeu    x13, x7, fuzz_br_16
    addi    x6, x29, 41
    addi    x16, x29, 48
fuzz_br_16:
    lwu     x22, 128(s0)
    addw    x23, x9, x29
    slliw   x17, x12, 23
    addi    x30, x3, -6
    sh      x4, 24(s0)
    subw    x3, x18, x13
    sub     x15, x11, x30
    lhu     x7, 192(s0)
    or      x4, x30, x6
    sltiu   x3, x15, -48
    srliw   x13, x21, 11
    slli    x31, x1, 15
    sb      x31, 160(s0)
    subw    x9, x31, x19

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
