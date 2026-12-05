.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 44
    li x3, 377
    li x4, 604
    li x5, 620
    li x6, 20
    li x7, 231
    li x9, 527
    li x10, 329
    li x11, 489
    li x12, 298
    li x13, 998
    li x14, 448
    li x15, 652
    li x16, 854
    li x17, 906
    li x18, 388
    li x19, 21
    li x20, 887
    li x21, 754
    li x22, 170
    li x23, 530
    li x24, 935
    li x25, 619
    li x26, 382
    li x27, 388
    li x28, 408
    li x29, 112
    li x30, 672
    li x31, 904

    # 4. Randomized Instruction Stream (Seed: 57)
    lbu     x23, 248(s0)
    sw      x29, 72(s0)
    slliw   x19, x27, 27
    sllw    x10, x31, x15
    sb      x17, 208(s0)
    srliw   x3, x22, 28
    slt     x25, x17, x21
    or      x12, x14, x14
    sw      x6, 128(s0)
    slliw   x11, x25, 0
    addiw   x10, x6, -70
    beq     x11, x13, fuzz_br_0
    addi    x24, x6, 37
fuzz_br_0:
    sll     x21, x20, x1
    addiw   x20, x7, 100
    sraiw   x30, x7, 26
    addiw   x6, x25, -100
    addw    x1, x31, x27
    bge     x30, x31, fuzz_br_1
    addi    x1, x21, 42
fuzz_br_1:
    sh      x18, 96(s0)
    srliw   x7, x15, 23
    sd      x25, 104(s0)
    bltu    x16, x5, fuzz_br_2
    addi    x4, x24, 26
    addi    x1, x4, 18
fuzz_br_2:
    sd      x24, 16(s0)
    subw    x26, x17, x1
    srli    x27, x28, 30
    add     x20, x31, x15
    sb      x29, 152(s0)
    srai    x3, x18, 19
    sw      x20, 8(s0)
    lbu     x12, 56(s0)
    sraiw   x11, x25, 20
    bne     x5, x14, fuzz_br_3
    addi    x10, x9, 30
fuzz_br_3:
    sh      x7, 24(s0)
    sltiu   x21, x23, 26
    srlw    x29, x13, x31
    subw    x10, x24, x28
    lwu     x19, 144(s0)
    srliw   x16, x31, 22
    sd      x11, 192(s0)
    slliw   x25, x11, 28
    beq     x13, x6, fuzz_br_4
    addi    x13, x30, 19
    addi    x14, x26, 48
fuzz_br_4:
    slli    x9, x30, 14
    lw      x25, 208(s0)
    subw    x23, x25, x24
    sh      x7, 208(s0)
    addi    x22, x16, 46
    sub     x13, x14, x10
    sraiw   x6, x18, 0
    sw      x15, 192(s0)
    subw    x7, x18, x19
    srliw   x9, x7, 23
    addiw   x26, x30, 22
    lh      x11, 144(s0)
    srliw   x29, x20, 0
    addw    x18, x1, x5
    blt     x7, x31, fuzz_br_5
    addi    x13, x19, 41
    addi    x12, x25, 47
fuzz_br_5:
    bge     x20, x31, fuzz_br_6
    addi    x26, x6, 2
fuzz_br_6:
    lhu     x29, 56(s0)
    sraw    x17, x31, x6
    bne     x5, x25, fuzz_br_7
    addi    x14, x24, 15
fuzz_br_7:
    xori    x29, x29, -78
    slli    x6, x14, 40
    sraiw   x30, x23, 29
    lw      x19, 80(s0)
    addi    x6, x12, -128
    slli    x13, x5, 39
    lh      x30, 200(s0)
    and     x4, x10, x5
    slti    x12, x22, 110
    or      x5, x19, x29
    sb      x20, 184(s0)
    addw    x10, x29, x19
    sra     x25, x18, x4
    srliw   x21, x16, 27
    andi    x28, x22, 100
    srlw    x22, x1, x6
    beq     x1, x9, fuzz_br_8
    addi    x19, x23, 42
fuzz_br_8:
    bne     x11, x31, fuzz_br_9
    addi    x15, x31, 29
    addi    x28, x10, 27
fuzz_br_9:
    sd      x29, 152(s0)
    addiw   x4, x4, 15
    andi    x12, x24, 108
    slti    x21, x20, -115
    slliw   x10, x22, 5
    lh      x28, 8(s0)
    andi    x7, x4, -6
    slliw   x31, x31, 21
    sraiw   x14, x24, 14
    addiw   x7, x6, -49
    srliw   x30, x10, 1
    ld      x13, 176(s0)
    bltu    x21, x20, fuzz_br_10
    addi    x9, x31, 22
    addi    x13, x23, 18
fuzz_br_10:
    addw    x9, x15, x12
    srliw   x27, x17, 17
    slt     x31, x23, x4
    bne     x12, x14, fuzz_br_11
    addi    x14, x29, 46
    addi    x21, x12, 13
fuzz_br_11:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
