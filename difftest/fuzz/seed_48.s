.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 562
    li x3, 324
    li x4, 136
    li x5, 571
    li x6, 729
    li x7, 548
    li x9, 310
    li x10, 813
    li x11, 961
    li x12, 518
    li x13, 198
    li x14, 732
    li x15, 781
    li x16, 447
    li x17, 170
    li x18, 159
    li x19, 990
    li x20, 827
    li x21, 895
    li x22, 674
    li x23, 111
    li x24, 505
    li x25, 665
    li x26, 226
    li x27, 224
    li x28, 781
    li x29, 524
    li x30, 570
    li x31, 871

    # 4. Randomized Instruction Stream (Seed: 48)
    addiw   x9, x1, 88
    slliw   x24, x7, 3
    lhu     x13, 144(s0)
    addw    x11, x11, x31
    andi    x23, x6, 95
    srliw   x28, x29, 1
    slti    x21, x12, -69
    sh      x18, 112(s0)
    slli    x28, x16, 1
    sh      x1, 216(s0)
    sh      x6, 200(s0)
    sw      x29, 96(s0)
    sw      x11, 80(s0)
    bgeu    x21, x28, fuzz_br_0
    addi    x21, x19, 36
    addi    x15, x21, 28
fuzz_br_0:
    lwu     x12, 0(s0)
    add     x1, x1, x24
    lhu     x28, 184(s0)
    bge     x19, x30, fuzz_br_1
    addi    x5, x17, 38
    addi    x4, x18, 11
fuzz_br_1:
    sltu    x30, x31, x25
    srlw    x14, x3, x20
    andi    x22, x1, 75
    lb      x13, 40(s0)
    beq     x23, x3, fuzz_br_2
    addi    x9, x30, 9
fuzz_br_2:
    bltu    x5, x6, fuzz_br_3
    addi    x11, x13, 13
fuzz_br_3:
    bltu    x23, x16, fuzz_br_4
    addi    x4, x21, 38
fuzz_br_4:
    bge     x29, x19, fuzz_br_5
    addi    x26, x11, 41
fuzz_br_5:
    sd      x5, 56(s0)
    lh      x17, 232(s0)
    slti    x28, x12, -32
    srliw   x16, x10, 7
    sllw    x15, x5, x30
    beq     x14, x20, fuzz_br_6
    addi    x9, x30, 43
fuzz_br_6:
    sraw    x19, x27, x9
    sw      x22, 16(s0)
    add     x3, x10, x4
    addw    x10, x15, x3
    addw    x31, x29, x5
    lwu     x30, 32(s0)
    slli    x31, x14, 32
    srlw    x25, x13, x15
    andi    x14, x28, -22
    bne     x27, x18, fuzz_br_7
    addi    x28, x10, 48
fuzz_br_7:
    slli    x16, x29, 30
    sh      x17, 240(s0)
    srliw   x5, x12, 3
    srli    x28, x16, 34
    blt     x30, x31, fuzz_br_8
    addi    x28, x20, 25
fuzz_br_8:
    beq     x26, x3, fuzz_br_9
    addi    x5, x26, 22
fuzz_br_9:
    sllw    x10, x12, x16
    srlw    x13, x13, x4
    addw    x20, x23, x17
    bltu    x25, x22, fuzz_br_10
    addi    x25, x16, 47
    addi    x14, x14, 11
fuzz_br_10:
    slliw   x16, x29, 25
    srliw   x6, x28, 14
    sraiw   x12, x30, 4
    bltu    x26, x25, fuzz_br_11
    addi    x30, x29, 24
fuzz_br_11:
    bne     x7, x27, fuzz_br_12
    addi    x5, x21, 2
    addi    x29, x14, 7
fuzz_br_12:
    lbu     x5, 248(s0)
    xor     x3, x28, x19
    addiw   x19, x26, 36
    bgeu    x16, x31, fuzz_br_13
    addi    x5, x6, 8
    addi    x26, x18, 10
fuzz_br_13:
    ld      x5, 160(s0)
    addw    x21, x28, x23
    xor     x31, x22, x4
    bne     x10, x11, fuzz_br_14
    addi    x10, x19, 35
    addi    x14, x31, 9
fuzz_br_14:
    beq     x1, x22, fuzz_br_15
    addi    x5, x24, 6
fuzz_br_15:
    bltu    x22, x14, fuzz_br_16
    addi    x24, x19, 14
    addi    x3, x7, 5
fuzz_br_16:
    bgeu    x13, x23, fuzz_br_17
    addi    x7, x30, 1
    addi    x5, x26, 11
fuzz_br_17:
    srlw    x31, x16, x9
    srlw    x5, x1, x21
    sllw    x17, x20, x22
    lh      x15, 96(s0)
    lwu     x21, 48(s0)
    beq     x31, x18, fuzz_br_18
    addi    x23, x23, 40
    addi    x24, x20, 8
fuzz_br_18:
    sllw    x15, x12, x1
    srlw    x19, x28, x16
    subw    x31, x11, x12
    bgeu    x26, x12, fuzz_br_19
    addi    x15, x23, 43
    addi    x14, x28, 43
fuzz_br_19:
    addiw   x13, x17, 62
    bne     x15, x15, fuzz_br_20
    addi    x10, x7, 23
fuzz_br_20:
    lwu     x28, 192(s0)
    sllw    x28, x5, x19
    and     x12, x10, x31
    sub     x26, x27, x10
    srli    x10, x28, 2
    srliw   x20, x5, 7
    sraiw   x26, x27, 19
    bge     x27, x29, fuzz_br_21
    addi    x9, x10, 40
    addi    x6, x28, 10
fuzz_br_21:
    bltu    x12, x28, fuzz_br_22
    addi    x21, x16, 29
    addi    x14, x12, 2
fuzz_br_22:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
