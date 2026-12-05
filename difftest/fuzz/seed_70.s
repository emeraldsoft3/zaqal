.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 932
    li x3, 122
    li x4, 302
    li x5, 720
    li x6, 471
    li x7, 461
    li x9, 140
    li x10, 330
    li x11, 110
    li x12, 159
    li x13, 840
    li x14, 691
    li x15, 692
    li x16, 613
    li x17, 222
    li x18, 732
    li x19, 686
    li x20, 421
    li x21, 826
    li x22, 390
    li x23, 241
    li x24, 410
    li x25, 665
    li x26, 75
    li x27, 517
    li x28, 328
    li x29, 791
    li x30, 283
    li x31, 386

    # 4. Randomized Instruction Stream (Seed: 70)
    ld      x3, 224(s0)
    ori     x6, x1, 102
    sd      x6, 56(s0)
    addw    x22, x28, x28
    srliw   x27, x3, 9
    bltu    x31, x14, fuzz_br_0
    addi    x9, x29, 10
fuzz_br_0:
    bltu    x24, x4, fuzz_br_1
    addi    x15, x5, 10
    addi    x18, x16, 50
fuzz_br_1:
    sllw    x26, x5, x27
    blt     x29, x4, fuzz_br_2
    addi    x21, x5, 6
fuzz_br_2:
    beq     x3, x24, fuzz_br_3
    addi    x11, x30, 8
fuzz_br_3:
    and     x21, x29, x25
    addiw   x12, x26, -32
    sllw    x19, x24, x24
    sh      x31, 176(s0)
    add     x20, x3, x16
    sraiw   x27, x10, 4
    bgeu    x22, x30, fuzz_br_4
    addi    x13, x11, 47
    addi    x21, x1, 50
fuzz_br_4:
    bltu    x9, x22, fuzz_br_5
    addi    x6, x3, 31
fuzz_br_5:
    bgeu    x17, x1, fuzz_br_6
    addi    x15, x18, 39
fuzz_br_6:
    subw    x12, x11, x27
    srli    x17, x26, 56
    sraw    x12, x17, x19
    sll     x14, x29, x17
    lh      x10, 64(s0)
    bgeu    x13, x28, fuzz_br_7
    addi    x27, x5, 6
    addi    x30, x28, 19
fuzz_br_7:
    srlw    x30, x25, x23
    bgeu    x31, x7, fuzz_br_8
    addi    x22, x1, 6
fuzz_br_8:
    beq     x5, x23, fuzz_br_9
    addi    x19, x18, 35
fuzz_br_9:
    bge     x16, x11, fuzz_br_10
    addi    x1, x26, 28
    addi    x17, x14, 19
fuzz_br_10:
    add     x25, x12, x18
    slliw   x31, x30, 15
    and     x10, x13, x6
    sllw    x19, x27, x9
    sraiw   x18, x15, 20
    sraw    x6, x13, x3
    bltu    x19, x15, fuzz_br_11
    addi    x1, x14, 46
    addi    x16, x29, 20
fuzz_br_11:
    srlw    x19, x9, x3
    bltu    x17, x13, fuzz_br_12
    addi    x21, x30, 8
    addi    x7, x11, 23
fuzz_br_12:
    srliw   x9, x19, 5
    blt     x29, x10, fuzz_br_13
    addi    x27, x25, 17
    addi    x21, x10, 38
fuzz_br_13:
    xori    x15, x7, 114
    sw      x23, 192(s0)
    addw    x10, x10, x3
    slt     x25, x28, x1
    beq     x18, x16, fuzz_br_14
    addi    x30, x25, 6
fuzz_br_14:
    addw    x1, x31, x10
    subw    x3, x12, x25
    xor     x22, x10, x19
    sh      x26, 88(s0)
    lwu     x17, 96(s0)
    slt     x3, x3, x28
    srlw    x30, x30, x24
    sw      x26, 80(s0)
    bne     x13, x24, fuzz_br_15
    addi    x9, x27, 18
fuzz_br_15:
    bge     x20, x3, fuzz_br_16
    addi    x7, x19, 14
    addi    x28, x14, 30
fuzz_br_16:
    lhu     x27, 168(s0)
    lhu     x27, 232(s0)
    srli    x17, x29, 28
    lb      x24, 184(s0)
    ori     x12, x20, -99
    sltu    x27, x7, x11
    bge     x21, x9, fuzz_br_17
    addi    x5, x20, 22
fuzz_br_17:
    bgeu    x18, x17, fuzz_br_18
    addi    x21, x13, 32
    addi    x29, x16, 24
fuzz_br_18:
    slt     x28, x7, x23
    sllw    x24, x24, x10
    subw    x16, x12, x15
    srli    x11, x16, 44
    sraw    x18, x26, x7
    sw      x4, 56(s0)
    bge     x29, x9, fuzz_br_19
    addi    x21, x20, 31
fuzz_br_19:
    and     x25, x10, x9
    sh      x7, 88(s0)
    slt     x10, x15, x16
    slli    x22, x24, 43
    slt     x13, x5, x18
    or      x31, x21, x24
    subw    x28, x10, x11
    srai    x13, x11, 53
    srliw   x3, x10, 0
    sra     x5, x11, x1
    beq     x31, x23, fuzz_br_20
    addi    x20, x5, 16
fuzz_br_20:
    sraiw   x22, x4, 27
    or      x10, x24, x13
    slli    x10, x16, 48
    bgeu    x22, x18, fuzz_br_21
    addi    x22, x24, 40
fuzz_br_21:
    slli    x30, x12, 0
    srlw    x18, x28, x22
    addi    x19, x21, 59
    andi    x13, x12, -41
    sraw    x24, x5, x24
    bltu    x18, x30, fuzz_br_22
    addi    x3, x14, 4
    addi    x21, x3, 24
fuzz_br_22:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
