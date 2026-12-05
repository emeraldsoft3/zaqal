.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 510
    li x3, 877
    li x4, 273
    li x5, 373
    li x6, 653
    li x7, 913
    li x9, 249
    li x10, 710
    li x11, 485
    li x12, 786
    li x13, 994
    li x14, 338
    li x15, 88
    li x16, 552
    li x17, 325
    li x18, 230
    li x19, 693
    li x20, 571
    li x21, 88
    li x22, 953
    li x23, 157
    li x24, 356
    li x25, 846
    li x26, 101
    li x27, 356
    li x28, 328
    li x29, 228
    li x30, 194
    li x31, 71

    # 4. Randomized Instruction Stream (Seed: 50)
    blt     x22, x31, fuzz_br_0
    addi    x23, x4, 5
    addi    x25, x22, 22
fuzz_br_0:
    sh      x11, 216(s0)
    ld      x9, 216(s0)
    blt     x31, x25, fuzz_br_1
    addi    x6, x11, 40
    addi    x9, x20, 38
fuzz_br_1:
    slt     x30, x23, x18
    sraw    x18, x21, x12
    srli    x27, x19, 0
    slliw   x18, x28, 10
    lh      x15, 48(s0)
    blt     x3, x23, fuzz_br_2
    addi    x30, x4, 42
fuzz_br_2:
    slti    x19, x16, 86
    sb      x5, 200(s0)
    sltu    x4, x17, x1
    sltiu   x20, x23, 126
    addw    x16, x9, x24
    subw    x6, x3, x1
    sltiu   x1, x7, -101
    addi    x25, x21, -52
    slliw   x14, x20, 14
    bltu    x22, x12, fuzz_br_3
    addi    x31, x15, 21
    addi    x3, x6, 35
fuzz_br_3:
    bge     x12, x6, fuzz_br_4
    addi    x13, x30, 25
fuzz_br_4:
    lwu     x5, 128(s0)
    sra     x1, x5, x23
    slliw   x11, x12, 16
    bltu    x24, x9, fuzz_br_5
    addi    x12, x10, 4
fuzz_br_5:
    bge     x7, x10, fuzz_br_6
    addi    x25, x11, 47
fuzz_br_6:
    slt     x26, x12, x5
    bgeu    x16, x10, fuzz_br_7
    addi    x15, x27, 35
    addi    x31, x3, 34
fuzz_br_7:
    or      x7, x7, x19
    srlw    x9, x28, x12
    lwu     x29, 232(s0)
    add     x9, x31, x14
    subw    x30, x4, x6
    sraiw   x5, x11, 13
    addiw   x22, x3, -85
    blt     x15, x22, fuzz_br_8
    addi    x3, x15, 31
fuzz_br_8:
    sraiw   x27, x5, 29
    sub     x28, x26, x10
    sh      x19, 0(s0)
    lwu     x15, 192(s0)
    subw    x3, x19, x15
    andi    x24, x14, 31
    addiw   x29, x6, -92
    bgeu    x20, x28, fuzz_br_9
    addi    x20, x31, 41
    addi    x16, x16, 31
fuzz_br_9:
    srliw   x9, x6, 29
    sw      x10, 16(s0)
    or      x27, x24, x10
    sraiw   x26, x24, 21
    slti    x17, x12, -29
    bne     x21, x16, fuzz_br_10
    addi    x27, x17, 49
    addi    x25, x13, 18
fuzz_br_10:
    sraiw   x23, x3, 21
    sh      x22, 48(s0)
    sb      x7, 232(s0)
    slliw   x29, x11, 1
    bltu    x22, x4, fuzz_br_11
    addi    x29, x4, 47
    addi    x14, x27, 24
fuzz_br_11:
    blt     x4, x1, fuzz_br_12
    addi    x4, x21, 19
    addi    x15, x25, 8
fuzz_br_12:
    sb      x7, 64(s0)
    addw    x10, x12, x25
    blt     x30, x31, fuzz_br_13
    addi    x27, x16, 34
    addi    x17, x20, 15
fuzz_br_13:
    subw    x25, x31, x29
    srai    x14, x26, 59
    bge     x30, x15, fuzz_br_14
    addi    x22, x17, 50
fuzz_br_14:
    sh      x27, 136(s0)
    lwu     x19, 88(s0)
    subw    x5, x27, x20
    and     x11, x5, x19
    sllw    x12, x5, x28
    addiw   x7, x7, -111
    xor     x20, x28, x13
    addi    x28, x7, 38
    bgeu    x29, x22, fuzz_br_15
    addi    x26, x26, 35
    addi    x25, x26, 4
fuzz_br_15:
    sd      x19, 248(s0)
    sraiw   x17, x26, 11
    sub     x17, x13, x26
    addiw   x13, x20, 125
    bgeu    x5, x31, fuzz_br_16
    addi    x7, x23, 30
fuzz_br_16:
    bltu    x17, x3, fuzz_br_17
    addi    x6, x26, 35
    addi    x6, x3, 36
fuzz_br_17:
    lb      x13, 208(s0)
    sraiw   x19, x15, 21
    addw    x11, x3, x10
    blt     x4, x25, fuzz_br_18
    addi    x9, x18, 35
    addi    x28, x18, 34
fuzz_br_18:
    addiw   x15, x5, 73
    sb      x15, 88(s0)
    sh      x22, 168(s0)
    blt     x20, x14, fuzz_br_19
    addi    x26, x18, 4
    addi    x11, x17, 32
fuzz_br_19:
    sra     x29, x31, x18
    slti    x29, x10, -57

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
