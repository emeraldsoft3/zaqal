.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 40
    li x3, 293
    li x4, 713
    li x5, 781
    li x6, 148
    li x7, 983
    li x9, 474
    li x10, 379
    li x11, 688
    li x12, 716
    li x13, 812
    li x14, 99
    li x15, 465
    li x16, 614
    li x17, 511
    li x18, 624
    li x19, 20
    li x20, 527
    li x21, 443
    li x22, 591
    li x23, 382
    li x24, 640
    li x25, 873
    li x26, 970
    li x27, 561
    li x28, 908
    li x29, 774
    li x30, 974
    li x31, 445

    # 4. Randomized Instruction Stream (Seed: 43)
    sub     x30, x5, x15
    srlw    x19, x29, x6
    lb      x4, 136(s0)
    sll     x7, x3, x12
    sub     x19, x22, x30
    bgeu    x23, x24, fuzz_br_0
    addi    x5, x30, 40
fuzz_br_0:
    slti    x13, x19, -43
    add     x27, x13, x31
    slli    x26, x7, 14
    addi    x25, x16, 114
    bltu    x27, x4, fuzz_br_1
    addi    x6, x23, 6
    addi    x30, x24, 47
fuzz_br_1:
    sltiu   x5, x25, 89
    sub     x6, x1, x31
    sd      x27, 56(s0)
    blt     x5, x25, fuzz_br_2
    addi    x11, x27, 45
    addi    x17, x29, 22
fuzz_br_2:
    bge     x4, x25, fuzz_br_3
    addi    x4, x25, 14
fuzz_br_3:
    bgeu    x15, x9, fuzz_br_4
    addi    x11, x22, 38
    addi    x16, x28, 21
fuzz_br_4:
    sll     x7, x20, x28
    bgeu    x26, x3, fuzz_br_5
    addi    x12, x10, 23
fuzz_br_5:
    srlw    x15, x29, x10
    add     x5, x1, x20
    bltu    x31, x19, fuzz_br_6
    addi    x21, x14, 17
fuzz_br_6:
    slliw   x27, x15, 15
    sraw    x5, x21, x16
    slliw   x5, x1, 24
    srli    x11, x20, 19
    sd      x11, 96(s0)
    slli    x29, x23, 61
    sd      x26, 72(s0)
    srlw    x12, x21, x12
    sb      x30, 224(s0)
    addiw   x26, x16, -19
    ld      x23, 72(s0)
    srl     x31, x27, x9
    bltu    x28, x26, fuzz_br_7
    addi    x11, x7, 32
fuzz_br_7:
    bge     x12, x4, fuzz_br_8
    addi    x17, x17, 45
    addi    x11, x18, 9
fuzz_br_8:
    andi    x14, x13, -77
    sw      x10, 224(s0)
    sb      x10, 88(s0)
    blt     x19, x23, fuzz_br_9
    addi    x7, x12, 9
fuzz_br_9:
    sw      x11, 104(s0)
    bge     x19, x7, fuzz_br_10
    addi    x29, x31, 7
    addi    x29, x26, 33
fuzz_br_10:
    sra     x29, x16, x19
    sb      x3, 128(s0)
    sraiw   x23, x17, 6
    addiw   x18, x29, 19
    addw    x17, x25, x24
    sw      x14, 216(s0)
    slli    x13, x3, 41
    slli    x9, x13, 53
    sub     x23, x25, x10
    bne     x22, x9, fuzz_br_11
    addi    x3, x27, 26
fuzz_br_11:
    add     x5, x12, x4
    sb      x22, 112(s0)
    sllw    x23, x25, x18
    lhu     x30, 208(s0)
    srai    x17, x14, 56
    slliw   x29, x1, 28
    addw    x27, x30, x4
    addiw   x5, x5, 0
    bgeu    x19, x29, fuzz_br_12
    addi    x10, x18, 49
    addi    x1, x10, 21
fuzz_br_12:
    addiw   x4, x6, -92
    sd      x9, 216(s0)
    lb      x28, 48(s0)
    sltu    x14, x25, x13
    sraiw   x20, x1, 5
    and     x3, x1, x11
    slti    x1, x14, 29
    srliw   x12, x28, 20
    srl     x28, x26, x20
    slti    x14, x21, 16
    bge     x14, x19, fuzz_br_13
    addi    x31, x5, 29
fuzz_br_13:
    srliw   x7, x10, 16
    srliw   x5, x13, 18
    sraiw   x27, x20, 16
    lbu     x3, 192(s0)
    srl     x7, x12, x26
    sltiu   x6, x19, 97
    bltu    x1, x11, fuzz_br_14
    addi    x20, x13, 20
fuzz_br_14:
    lwu     x30, 0(s0)
    srli    x25, x30, 15
    srai    x11, x6, 3
    sw      x21, 40(s0)
    and     x7, x4, x12
    sllw    x19, x29, x27
    blt     x22, x17, fuzz_br_15
    addi    x29, x4, 43
    addi    x18, x21, 5
fuzz_br_15:
    sb      x12, 72(s0)
    xor     x15, x6, x22
    sd      x6, 176(s0)
    bne     x31, x23, fuzz_br_16
    addi    x4, x26, 35
    addi    x29, x17, 46
fuzz_br_16:
    sh      x19, 192(s0)
    sraw    x16, x20, x19

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
