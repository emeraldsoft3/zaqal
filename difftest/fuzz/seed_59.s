.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 230
    li x3, 87
    li x4, 956
    li x5, 667
    li x6, 969
    li x7, 471
    li x9, 24
    li x10, 140
    li x11, 868
    li x12, 308
    li x13, 732
    li x14, 24
    li x15, 697
    li x16, 637
    li x17, 11
    li x18, 949
    li x19, 849
    li x20, 497
    li x21, 388
    li x22, 497
    li x23, 826
    li x24, 923
    li x25, 549
    li x26, 305
    li x27, 780
    li x28, 162
    li x29, 747
    li x30, 597
    li x31, 348

    # 4. Randomized Instruction Stream (Seed: 59)
    bne     x31, x19, fuzz_br_0
    addi    x5, x14, 42
fuzz_br_0:
    addi    x12, x4, -30
    sd      x24, 40(s0)
    sltu    x30, x13, x6
    lb      x12, 0(s0)
    srlw    x13, x19, x26
    addw    x31, x27, x23
    bge     x22, x17, fuzz_br_1
    addi    x24, x25, 48
    addi    x11, x14, 10
fuzz_br_1:
    slliw   x20, x9, 30
    srliw   x10, x23, 3
    or      x13, x23, x21
    xor     x1, x21, x28
    bne     x21, x16, fuzz_br_2
    addi    x28, x16, 31
fuzz_br_2:
    andi    x20, x13, -77
    beq     x12, x18, fuzz_br_3
    addi    x18, x7, 15
fuzz_br_3:
    or      x29, x5, x16
    sd      x14, 184(s0)
    sra     x13, x29, x16
    srl     x26, x21, x1
    sra     x12, x6, x22
    bne     x6, x30, fuzz_br_4
    addi    x27, x4, 42
fuzz_br_4:
    srai    x3, x26, 21
    lw      x12, 48(s0)
    lb      x18, 248(s0)
    and     x9, x24, x7
    bne     x14, x16, fuzz_br_5
    addi    x12, x7, 48
    addi    x7, x19, 37
fuzz_br_5:
    addw    x31, x28, x25
    blt     x30, x1, fuzz_br_6
    addi    x12, x9, 23
    addi    x21, x5, 42
fuzz_br_6:
    sraw    x15, x31, x1
    bltu    x15, x10, fuzz_br_7
    addi    x27, x24, 31
    addi    x28, x7, 2
fuzz_br_7:
    slliw   x24, x11, 4
    sh      x30, 224(s0)
    bgeu    x28, x25, fuzz_br_8
    addi    x27, x23, 23
fuzz_br_8:
    slliw   x24, x30, 29
    beq     x13, x7, fuzz_br_9
    addi    x31, x23, 6
fuzz_br_9:
    slliw   x26, x1, 30
    sraiw   x18, x4, 27
    xor     x27, x30, x19
    srlw    x13, x23, x9
    sd      x7, 40(s0)
    bgeu    x27, x24, fuzz_br_10
    addi    x10, x16, 20
fuzz_br_10:
    sllw    x20, x3, x7
    sraiw   x18, x23, 0
    ori     x6, x6, 28
    bge     x16, x17, fuzz_br_11
    addi    x31, x4, 37
fuzz_br_11:
    bltu    x15, x11, fuzz_br_12
    addi    x1, x1, 11
    addi    x19, x11, 12
fuzz_br_12:
    srlw    x10, x14, x1
    bne     x20, x11, fuzz_br_13
    addi    x15, x12, 10
fuzz_br_13:
    lwu     x19, 248(s0)
    add     x9, x19, x24
    beq     x24, x13, fuzz_br_14
    addi    x11, x30, 41
    addi    x26, x9, 33
fuzz_br_14:
    srlw    x23, x3, x21
    sd      x28, 96(s0)
    sra     x11, x26, x10
    addiw   x28, x12, 119
    sllw    x27, x18, x13
    sh      x11, 40(s0)
    bge     x17, x15, fuzz_br_15
    addi    x31, x27, 7
    addi    x29, x24, 38
fuzz_br_15:
    srliw   x22, x20, 10
    blt     x5, x29, fuzz_br_16
    addi    x10, x12, 31
    addi    x3, x6, 27
fuzz_br_16:
    add     x6, x20, x22
    beq     x6, x15, fuzz_br_17
    addi    x21, x6, 13
    addi    x6, x14, 33
fuzz_br_17:
    bltu    x4, x20, fuzz_br_18
    addi    x30, x5, 18
    addi    x10, x30, 13
fuzz_br_18:
    sub     x22, x18, x18
    addw    x16, x10, x27
    sraiw   x3, x28, 9
    xori    x11, x19, -42
    srlw    x18, x18, x31
    sraiw   x14, x10, 27
    lbu     x31, 48(s0)
    sltu    x6, x24, x7
    subw    x5, x9, x7
    subw    x13, x29, x27
    bge     x5, x16, fuzz_br_19
    addi    x9, x31, 18
fuzz_br_19:
    sllw    x25, x11, x5
    lh      x17, 248(s0)
    sraiw   x19, x23, 4
    bge     x24, x7, fuzz_br_20
    addi    x23, x12, 23
    addi    x19, x28, 16
fuzz_br_20:
    bne     x10, x7, fuzz_br_21
    addi    x28, x15, 32
fuzz_br_21:
    ld      x22, 96(s0)
    and     x15, x17, x12
    bltu    x12, x13, fuzz_br_22
    addi    x9, x11, 36
fuzz_br_22:
    lw      x27, 216(s0)
    addw    x21, x30, x11
    slti    x6, x27, 17
    slli    x25, x23, 63
    lhu     x1, 72(s0)
    srai    x16, x15, 30
    slti    x13, x25, -2

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
