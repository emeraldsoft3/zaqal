.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 585
    li x3, 172
    li x4, 648
    li x5, 239
    li x6, 837
    li x7, 861
    li x9, 284
    li x10, 491
    li x11, 668
    li x12, 902
    li x13, 913
    li x14, 546
    li x15, 931
    li x16, 541
    li x17, 191
    li x18, 668
    li x19, 927
    li x20, 632
    li x21, 967
    li x22, 516
    li x23, 329
    li x24, 990
    li x25, 704
    li x26, 541
    li x27, 493
    li x28, 456
    li x29, 289
    li x30, 967
    li x31, 690

    # 4. Randomized Instruction Stream (Seed: 33)
    sb      x31, 152(s0)
    srliw   x29, x30, 20
    addw    x5, x30, x13
    blt     x9, x31, fuzz_br_0
    addi    x26, x14, 8
fuzz_br_0:
    lh      x1, 120(s0)
    xori    x20, x15, -34
    sd      x4, 16(s0)
    add     x28, x13, x3
    srai    x9, x30, 49
    sraiw   x28, x14, 19
    and     x18, x15, x27
    lw      x1, 56(s0)
    bgeu    x17, x26, fuzz_br_1
    addi    x30, x31, 45
    addi    x30, x7, 32
fuzz_br_1:
    sd      x31, 240(s0)
    sb      x19, 144(s0)
    sraiw   x31, x22, 24
    srliw   x13, x28, 10
    sraw    x25, x13, x12
    bne     x27, x26, fuzz_br_2
    addi    x29, x16, 28
    addi    x28, x13, 42
fuzz_br_2:
    bltu    x24, x19, fuzz_br_3
    addi    x30, x26, 41
fuzz_br_3:
    beq     x10, x18, fuzz_br_4
    addi    x28, x11, 38
fuzz_br_4:
    srl     x9, x30, x9
    beq     x4, x24, fuzz_br_5
    addi    x21, x16, 34
fuzz_br_5:
    lw      x16, 0(s0)
    sll     x29, x30, x17
    srl     x21, x27, x28
    sub     x13, x14, x28
    bge     x30, x12, fuzz_br_6
    addi    x27, x24, 2
fuzz_br_6:
    bge     x30, x12, fuzz_br_7
    addi    x13, x19, 9
    addi    x26, x13, 7
fuzz_br_7:
    srliw   x27, x17, 12
    bltu    x9, x29, fuzz_br_8
    addi    x11, x5, 12
fuzz_br_8:
    srlw    x6, x28, x20
    srai    x23, x26, 0
    sll     x6, x13, x14
    sd      x18, 120(s0)
    srliw   x21, x12, 14
    sd      x14, 144(s0)
    sllw    x23, x15, x10
    beq     x30, x10, fuzz_br_9
    addi    x19, x7, 25
fuzz_br_9:
    lb      x9, 32(s0)
    lhu     x12, 216(s0)
    sraiw   x12, x23, 15
    sraiw   x28, x17, 25
    blt     x27, x17, fuzz_br_10
    addi    x11, x9, 3
fuzz_br_10:
    srlw    x15, x13, x7
    bne     x27, x10, fuzz_br_11
    addi    x28, x6, 34
fuzz_br_11:
    addw    x21, x19, x28
    beq     x31, x21, fuzz_br_12
    addi    x15, x1, 38
    addi    x5, x28, 29
fuzz_br_12:
    sltiu   x7, x20, 93
    sraiw   x24, x10, 16
    sllw    x30, x18, x29
    srai    x31, x12, 39
    srlw    x11, x22, x30
    slli    x14, x25, 25
    ori     x10, x20, 40
    blt     x14, x1, fuzz_br_13
    addi    x27, x5, 12
    addi    x28, x19, 14
fuzz_br_13:
    xori    x3, x29, 34
    slt     x16, x29, x24
    addi    x14, x10, -121
    addiw   x26, x29, 4
    xori    x4, x13, 42
    lhu     x12, 192(s0)
    sllw    x17, x28, x14
    addi    x12, x13, 31
    sltu    x16, x20, x30
    subw    x18, x24, x16
    xori    x21, x7, -26
    ld      x22, 248(s0)
    sh      x22, 96(s0)
    srli    x7, x11, 10
    sll     x26, x1, x27
    addiw   x20, x23, 113
    lwu     x21, 8(s0)
    bgeu    x16, x15, fuzz_br_14
    addi    x28, x20, 24
fuzz_br_14:
    slliw   x31, x4, 9
    lhu     x13, 248(s0)
    blt     x26, x9, fuzz_br_15
    addi    x9, x21, 9
fuzz_br_15:
    srai    x20, x29, 17
    srlw    x10, x20, x27
    or      x25, x21, x11
    or      x4, x9, x6
    ld      x5, 96(s0)
    sd      x29, 208(s0)
    bgeu    x22, x25, fuzz_br_16
    addi    x1, x16, 36
fuzz_br_16:
    xori    x30, x14, 48
    and     x19, x13, x7
    addi    x20, x11, -39
    sraiw   x27, x17, 17
    lw      x15, 248(s0)
    bltu    x27, x30, fuzz_br_17
    addi    x15, x6, 45
    addi    x14, x29, 4
fuzz_br_17:
    bne     x30, x20, fuzz_br_18
    addi    x13, x15, 21
    addi    x22, x12, 8
fuzz_br_18:
    srai    x14, x27, 23
    lb      x28, 152(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
