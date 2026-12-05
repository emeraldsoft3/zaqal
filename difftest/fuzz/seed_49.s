.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 69
    li x3, 353
    li x4, 424
    li x5, 956
    li x6, 114
    li x7, 332
    li x9, 771
    li x10, 568
    li x11, 524
    li x12, 828
    li x13, 51
    li x14, 697
    li x15, 46
    li x16, 777
    li x17, 754
    li x18, 283
    li x19, 159
    li x20, 466
    li x21, 752
    li x22, 47
    li x23, 646
    li x24, 560
    li x25, 517
    li x26, 225
    li x27, 877
    li x28, 913
    li x29, 618
    li x30, 293
    li x31, 588

    # 4. Randomized Instruction Stream (Seed: 49)
    sll     x10, x26, x5
    srliw   x13, x27, 17
    lhu     x20, 24(s0)
    bne     x23, x27, fuzz_br_0
    addi    x21, x11, 35
fuzz_br_0:
    srai    x6, x18, 41
    sraiw   x22, x18, 24
    add     x20, x6, x9
    blt     x4, x3, fuzz_br_1
    addi    x25, x24, 4
    addi    x16, x30, 21
fuzz_br_1:
    bge     x9, x27, fuzz_br_2
    addi    x12, x25, 31
    addi    x7, x11, 29
fuzz_br_2:
    and     x5, x25, x18
    bgeu    x4, x24, fuzz_br_3
    addi    x23, x10, 16
fuzz_br_3:
    or      x24, x7, x14
    bltu    x30, x26, fuzz_br_4
    addi    x7, x21, 17
fuzz_br_4:
    sh      x25, 216(s0)
    sd      x27, 64(s0)
    srlw    x26, x24, x22
    sltu    x13, x22, x13
    bgeu    x23, x19, fuzz_br_5
    addi    x1, x10, 3
fuzz_br_5:
    addiw   x17, x11, 83
    lb      x10, 128(s0)
    beq     x31, x18, fuzz_br_6
    addi    x11, x15, 11
fuzz_br_6:
    subw    x27, x7, x22
    blt     x9, x3, fuzz_br_7
    addi    x16, x3, 45
fuzz_br_7:
    srl     x19, x16, x19
    sb      x23, 136(s0)
    blt     x26, x30, fuzz_br_8
    addi    x12, x24, 43
fuzz_br_8:
    sllw    x23, x29, x10
    sub     x26, x13, x22
    bgeu    x10, x3, fuzz_br_9
    addi    x14, x19, 18
fuzz_br_9:
    sraw    x24, x13, x5
    beq     x5, x4, fuzz_br_10
    addi    x4, x25, 16
    addi    x10, x13, 32
fuzz_br_10:
    ori     x25, x9, -100
    slli    x17, x4, 58
    addw    x1, x25, x27
    xori    x25, x7, -65
    subw    x30, x13, x1
    srliw   x3, x31, 14
    sw      x22, 200(s0)
    sra     x18, x7, x18
    slliw   x20, x3, 24
    sll     x22, x7, x26
    sra     x7, x4, x13
    beq     x9, x24, fuzz_br_11
    addi    x31, x3, 32
    addi    x4, x11, 46
fuzz_br_11:
    bltu    x7, x18, fuzz_br_12
    addi    x3, x18, 41
    addi    x16, x18, 34
fuzz_br_12:
    blt     x14, x11, fuzz_br_13
    addi    x20, x27, 15
fuzz_br_13:
    sltu    x12, x25, x15
    slt     x26, x19, x1
    sw      x1, 184(s0)
    andi    x7, x5, 64
    slliw   x26, x17, 12
    subw    x30, x12, x10
    sraw    x20, x1, x11
    beq     x27, x12, fuzz_br_14
    addi    x13, x13, 14
fuzz_br_14:
    xori    x4, x12, 10
    sraiw   x16, x26, 14
    sh      x17, 112(s0)
    srliw   x12, x28, 13
    sd      x29, 168(s0)
    slliw   x5, x19, 26
    and     x15, x24, x25
    or      x24, x11, x18
    addi    x11, x11, 40
    slliw   x29, x29, 26
    bge     x27, x9, fuzz_br_15
    addi    x16, x14, 10
    addi    x28, x9, 20
fuzz_br_15:
    sllw    x30, x6, x16
    sd      x22, 16(s0)
    andi    x19, x7, 34
    srlw    x29, x14, x18
    bge     x3, x4, fuzz_br_16
    addi    x26, x20, 46
fuzz_br_16:
    lw      x9, 24(s0)
    sb      x1, 160(s0)
    bgeu    x5, x19, fuzz_br_17
    addi    x21, x6, 6
fuzz_br_17:
    slt     x27, x3, x17
    subw    x10, x27, x18
    subw    x9, x24, x4
    bge     x13, x21, fuzz_br_18
    addi    x12, x26, 4
    addi    x30, x21, 9
fuzz_br_18:
    slliw   x16, x28, 29
    srliw   x20, x3, 5
    bgeu    x23, x7, fuzz_br_19
    addi    x29, x24, 30
fuzz_br_19:
    sw      x12, 72(s0)
    lh      x11, 40(s0)
    sll     x10, x24, x31
    add     x5, x3, x27
    xori    x21, x10, 92
    srli    x11, x9, 43
    lb      x28, 88(s0)
    lwu     x3, 72(s0)
    lb      x10, 208(s0)
    xor     x30, x9, x12
    slliw   x14, x31, 19
    bne     x12, x15, fuzz_br_20
    addi    x9, x4, 25
fuzz_br_20:
    sb      x26, 104(s0)
    bne     x26, x4, fuzz_br_21
    addi    x25, x20, 36
    addi    x1, x24, 44
fuzz_br_21:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
