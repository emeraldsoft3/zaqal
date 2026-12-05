.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 77
    li x3, 119
    li x4, 785
    li x5, 419
    li x6, 996
    li x7, 479
    li x9, 426
    li x10, 274
    li x11, 968
    li x12, 611
    li x13, 440
    li x14, 500
    li x15, 637
    li x16, 285
    li x17, 942
    li x18, 911
    li x19, 209
    li x20, 660
    li x21, 41
    li x22, 682
    li x23, 182
    li x24, 295
    li x25, 36
    li x26, 162
    li x27, 451
    li x28, 186
    li x29, 126
    li x30, 700
    li x31, 98

    # 4. Randomized Instruction Stream (Seed: 67)
    sraw    x15, x26, x1
    sraw    x6, x14, x1
    lbu     x10, 224(s0)
    lh      x7, 192(s0)
    xor     x22, x30, x14
    subw    x22, x1, x22
    addiw   x4, x15, 4
    bltu    x18, x6, fuzz_br_0
    addi    x19, x20, 2
fuzz_br_0:
    sd      x25, 216(s0)
    srai    x17, x15, 0
    bne     x19, x17, fuzz_br_1
    addi    x10, x13, 7
    addi    x18, x28, 20
fuzz_br_1:
    srliw   x24, x19, 2
    sw      x17, 136(s0)
    ori     x31, x27, -5
    addiw   x22, x20, 10
    srai    x3, x25, 20
    slt     x29, x17, x14
    sltu    x24, x14, x29
    bgeu    x4, x22, fuzz_br_2
    addi    x22, x24, 42
    addi    x3, x14, 40
fuzz_br_2:
    bne     x30, x29, fuzz_br_3
    addi    x9, x18, 7
fuzz_br_3:
    bltu    x3, x18, fuzz_br_4
    addi    x14, x26, 39
    addi    x12, x1, 39
fuzz_br_4:
    bge     x17, x25, fuzz_br_5
    addi    x24, x12, 31
    addi    x12, x20, 37
fuzz_br_5:
    sh      x26, 200(s0)
    addw    x25, x19, x14
    sub     x21, x18, x28
    sd      x16, 120(s0)
    srai    x16, x18, 42
    srli    x9, x29, 43
    slli    x23, x7, 41
    lhu     x7, 16(s0)
    slliw   x7, x20, 27
    bltu    x25, x10, fuzz_br_6
    addi    x21, x14, 37
    addi    x22, x30, 35
fuzz_br_6:
    sraw    x12, x14, x14
    add     x16, x9, x17
    lb      x12, 40(s0)
    and     x20, x30, x21
    srliw   x26, x21, 22
    sltiu   x20, x27, 11
    slliw   x4, x4, 23
    beq     x20, x3, fuzz_br_7
    addi    x3, x17, 46
    addi    x3, x29, 46
fuzz_br_7:
    sraw    x1, x11, x12
    sra     x19, x11, x4
    blt     x22, x26, fuzz_br_8
    addi    x5, x17, 22
    addi    x10, x25, 33
fuzz_br_8:
    bltu    x22, x21, fuzz_br_9
    addi    x20, x9, 25
fuzz_br_9:
    sub     x1, x25, x27
    sra     x10, x1, x26
    bne     x23, x26, fuzz_br_10
    addi    x5, x3, 47
    addi    x28, x6, 28
fuzz_br_10:
    addw    x15, x3, x22
    sllw    x4, x9, x1
    add     x26, x5, x24
    sub     x22, x26, x14
    sw      x11, 32(s0)
    slt     x6, x31, x17
    addw    x4, x14, x14
    sw      x4, 112(s0)
    sw      x7, 136(s0)
    sllw    x12, x17, x11
    bltu    x17, x27, fuzz_br_11
    addi    x16, x24, 35
    addi    x23, x3, 6
fuzz_br_11:
    lh      x23, 208(s0)
    addiw   x23, x30, 53
    lbu     x5, 192(s0)
    sw      x15, 232(s0)
    subw    x27, x11, x6
    lw      x30, 120(s0)
    lw      x7, 64(s0)
    addw    x10, x29, x13
    sllw    x10, x26, x5
    bge     x1, x6, fuzz_br_12
    addi    x7, x13, 23
    addi    x19, x20, 35
fuzz_br_12:
    lh      x7, 248(s0)
    bgeu    x18, x10, fuzz_br_13
    addi    x4, x23, 45
    addi    x9, x7, 20
fuzz_br_13:
    blt     x23, x5, fuzz_br_14
    addi    x9, x24, 28
fuzz_br_14:
    bne     x19, x24, fuzz_br_15
    addi    x10, x22, 15
    addi    x1, x9, 7
fuzz_br_15:
    lh      x22, 168(s0)
    sllw    x16, x10, x3
    blt     x13, x30, fuzz_br_16
    addi    x14, x14, 27
fuzz_br_16:
    blt     x11, x19, fuzz_br_17
    addi    x13, x12, 7
fuzz_br_17:
    addiw   x3, x28, 99
    srai    x16, x4, 17
    bge     x25, x14, fuzz_br_18
    addi    x13, x26, 17
    addi    x6, x22, 31
fuzz_br_18:
    andi    x3, x10, -71
    andi    x15, x6, -18
    xori    x25, x13, 13
    subw    x11, x31, x1
    sraw    x19, x13, x25
    lb      x19, 48(s0)
    blt     x19, x3, fuzz_br_19
    addi    x23, x23, 37
fuzz_br_19:
    addi    x13, x31, -117

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
