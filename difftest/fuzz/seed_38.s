.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 655
    li x3, 432
    li x4, 440
    li x5, 773
    li x6, 742
    li x7, 105
    li x9, 68
    li x10, 376
    li x11, 715
    li x12, 475
    li x13, 384
    li x14, 45
    li x15, 623
    li x16, 681
    li x17, 175
    li x18, 605
    li x19, 353
    li x20, 336
    li x21, 274
    li x22, 728
    li x23, 338
    li x24, 638
    li x25, 745
    li x26, 316
    li x27, 485
    li x28, 986
    li x29, 783
    li x30, 597
    li x31, 411

    # 4. Randomized Instruction Stream (Seed: 38)
    sll     x19, x18, x16
    slt     x15, x14, x24
    bltu    x19, x1, fuzz_br_0
    addi    x18, x5, 17
fuzz_br_0:
    addw    x31, x17, x5
    lh      x17, 144(s0)
    bge     x12, x23, fuzz_br_1
    addi    x7, x16, 17
    addi    x25, x25, 11
fuzz_br_1:
    sw      x12, 40(s0)
    sb      x31, 8(s0)
    blt     x29, x4, fuzz_br_2
    addi    x26, x19, 48
fuzz_br_2:
    addi    x30, x31, -15
    slliw   x24, x4, 2
    sll     x6, x15, x31
    andi    x9, x3, 1
    lb      x25, 8(s0)
    subw    x12, x11, x16
    xori    x25, x10, -107
    xor     x20, x25, x22
    sra     x27, x16, x16
    bge     x17, x13, fuzz_br_3
    addi    x9, x15, 37
fuzz_br_3:
    lw      x1, 160(s0)
    sh      x4, 120(s0)
    bltu    x5, x14, fuzz_br_4
    addi    x16, x17, 4
fuzz_br_4:
    bge     x18, x23, fuzz_br_5
    addi    x23, x9, 15
fuzz_br_5:
    sltiu   x5, x6, 5
    add     x24, x31, x3
    bltu    x15, x13, fuzz_br_6
    addi    x14, x11, 41
    addi    x27, x16, 8
fuzz_br_6:
    sraiw   x24, x27, 15
    srli    x19, x30, 58
    sw      x16, 128(s0)
    lbu     x18, 32(s0)
    blt     x31, x11, fuzz_br_7
    addi    x19, x12, 1
fuzz_br_7:
    sllw    x19, x13, x27
    beq     x6, x18, fuzz_br_8
    addi    x26, x29, 19
fuzz_br_8:
    bgeu    x24, x4, fuzz_br_9
    addi    x31, x31, 42
    addi    x24, x24, 16
fuzz_br_9:
    sllw    x7, x7, x28
    lbu     x5, 208(s0)
    sraiw   x3, x23, 2
    bltu    x25, x11, fuzz_br_10
    addi    x1, x11, 32
fuzz_br_10:
    sraw    x22, x23, x1
    sub     x1, x13, x4
    sb      x5, 216(s0)
    sw      x21, 96(s0)
    addw    x15, x21, x28
    srli    x13, x15, 20
    blt     x20, x11, fuzz_br_11
    addi    x19, x1, 22
    addi    x28, x28, 18
fuzz_br_11:
    ld      x4, 160(s0)
    blt     x6, x6, fuzz_br_12
    addi    x13, x23, 24
fuzz_br_12:
    sraw    x24, x9, x27
    sra     x15, x19, x1
    sra     x17, x30, x29
    addw    x18, x27, x10
    slli    x17, x7, 55
    bgeu    x6, x7, fuzz_br_13
    addi    x28, x1, 40
    addi    x20, x10, 3
fuzz_br_13:
    sltu    x7, x13, x10
    blt     x17, x30, fuzz_br_14
    addi    x29, x30, 7
    addi    x24, x29, 32
fuzz_br_14:
    sb      x24, 208(s0)
    srl     x25, x4, x5
    sraiw   x19, x3, 2
    sraiw   x28, x11, 3
    srlw    x29, x7, x25
    blt     x14, x3, fuzz_br_15
    addi    x12, x24, 22
    addi    x26, x20, 46
fuzz_br_15:
    bltu    x1, x1, fuzz_br_16
    addi    x11, x1, 43
    addi    x4, x24, 31
fuzz_br_16:
    slliw   x13, x7, 25
    blt     x14, x23, fuzz_br_17
    addi    x6, x21, 9
    addi    x9, x9, 34
fuzz_br_17:
    srl     x23, x5, x12
    bne     x18, x15, fuzz_br_18
    addi    x10, x14, 5
fuzz_br_18:
    lb      x7, 16(s0)
    beq     x21, x1, fuzz_br_19
    addi    x26, x3, 49
fuzz_br_19:
    sh      x24, 200(s0)
    lb      x7, 184(s0)
    lbu     x29, 224(s0)
    bne     x29, x22, fuzz_br_20
    addi    x22, x19, 33
    addi    x20, x29, 27
fuzz_br_20:
    srai    x3, x14, 58
    sd      x15, 16(s0)
    sb      x7, 248(s0)
    sh      x29, 56(s0)
    srlw    x15, x14, x23
    lhu     x15, 136(s0)
    srl     x12, x29, x13
    blt     x11, x7, fuzz_br_21
    addi    x16, x20, 13
fuzz_br_21:
    sw      x11, 232(s0)
    bge     x12, x23, fuzz_br_22
    addi    x25, x9, 20
    addi    x4, x17, 34
fuzz_br_22:
    subw    x31, x3, x15
    srlw    x15, x22, x12
    lwu     x1, 184(s0)
    lw      x27, 16(s0)
    lh      x12, 224(s0)
    bgeu    x17, x21, fuzz_br_23
    addi    x30, x13, 3
    addi    x31, x3, 2
fuzz_br_23:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
