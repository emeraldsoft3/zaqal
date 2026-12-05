.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 990
    li x3, 869
    li x4, 574
    li x5, 12
    li x6, 486
    li x7, 669
    li x9, 536
    li x10, 309
    li x11, 787
    li x12, 556
    li x13, 954
    li x14, 431
    li x15, 725
    li x16, 237
    li x17, 97
    li x18, 384
    li x19, 634
    li x20, 70
    li x21, 346
    li x22, 659
    li x23, 262
    li x24, 588
    li x25, 213
    li x26, 23
    li x27, 778
    li x28, 587
    li x29, 216
    li x30, 56
    li x31, 952

    # 4. Randomized Instruction Stream (Seed: 56)
    addw    x15, x24, x6
    sraw    x7, x5, x9
    sraiw   x7, x25, 8
    beq     x27, x9, fuzz_br_0
    addi    x9, x7, 9
fuzz_br_0:
    addi    x1, x24, 60
    sub     x19, x20, x22
    andi    x18, x28, -29
    slliw   x24, x3, 11
    slliw   x6, x1, 19
    srli    x17, x1, 3
    lw      x27, 144(s0)
    sra     x21, x30, x22
    lwu     x18, 120(s0)
    ld      x23, 152(s0)
    sw      x24, 208(s0)
    lhu     x24, 72(s0)
    xor     x24, x25, x11
    subw    x3, x11, x27
    srl     x15, x26, x9
    srli    x6, x20, 14
    bge     x26, x15, fuzz_br_1
    addi    x9, x27, 16
fuzz_br_1:
    blt     x5, x30, fuzz_br_2
    addi    x9, x5, 3
fuzz_br_2:
    lh      x31, 216(s0)
    lwu     x23, 72(s0)
    bltu    x15, x31, fuzz_br_3
    addi    x28, x10, 46
    addi    x3, x28, 33
fuzz_br_3:
    srliw   x31, x5, 24
    and     x17, x6, x29
    sd      x25, 232(s0)
    beq     x16, x1, fuzz_br_4
    addi    x11, x22, 45
    addi    x10, x31, 3
fuzz_br_4:
    sllw    x9, x15, x20
    bgeu    x30, x27, fuzz_br_5
    addi    x3, x17, 37
    addi    x30, x10, 23
fuzz_br_5:
    and     x17, x7, x26
    sll     x31, x28, x14
    sraiw   x13, x6, 0
    bge     x9, x6, fuzz_br_6
    addi    x18, x25, 8
    addi    x9, x18, 8
fuzz_br_6:
    sllw    x22, x15, x18
    slliw   x21, x13, 19
    xor     x3, x5, x3
    slt     x31, x13, x11
    sw      x13, 176(s0)
    sllw    x12, x9, x23
    sb      x29, 240(s0)
    bltu    x20, x1, fuzz_br_7
    addi    x6, x13, 24
fuzz_br_7:
    sllw    x4, x10, x29
    bne     x3, x5, fuzz_br_8
    addi    x11, x10, 22
fuzz_br_8:
    and     x14, x7, x25
    sllw    x20, x5, x27
    addw    x19, x11, x25
    addi    x25, x16, -9
    addw    x27, x22, x3
    sw      x6, 24(s0)
    sraiw   x10, x16, 31
    bltu    x23, x19, fuzz_br_9
    addi    x11, x26, 41
fuzz_br_9:
    addiw   x30, x4, -20
    sllw    x3, x31, x5
    beq     x7, x9, fuzz_br_10
    addi    x16, x20, 42
fuzz_br_10:
    bltu    x22, x28, fuzz_br_11
    addi    x10, x30, 28
fuzz_br_11:
    bgeu    x18, x28, fuzz_br_12
    addi    x19, x31, 45
fuzz_br_12:
    slliw   x18, x3, 20
    beq     x6, x25, fuzz_br_13
    addi    x6, x1, 36
fuzz_br_13:
    addw    x5, x22, x22
    bne     x23, x11, fuzz_br_14
    addi    x13, x1, 1
fuzz_br_14:
    andi    x19, x3, -1
    sllw    x25, x3, x16
    sub     x27, x26, x24
    lw      x12, 40(s0)
    sltiu   x28, x15, -26
    addw    x22, x11, x6
    ori     x16, x26, -3
    slti    x27, x27, 24
    bne     x11, x19, fuzz_br_15
    addi    x7, x28, 45
fuzz_br_15:
    sw      x25, 240(s0)
    srliw   x25, x18, 16
    ld      x21, 152(s0)
    sll     x11, x23, x18
    sh      x25, 240(s0)
    bltu    x30, x26, fuzz_br_16
    addi    x29, x31, 32
fuzz_br_16:
    sllw    x19, x28, x19
    xor     x22, x6, x31
    bne     x1, x4, fuzz_br_17
    addi    x30, x16, 35
fuzz_br_17:
    beq     x16, x13, fuzz_br_18
    addi    x11, x6, 19
fuzz_br_18:
    bne     x23, x22, fuzz_br_19
    addi    x17, x7, 18
    addi    x7, x11, 36
fuzz_br_19:
    srl     x28, x20, x18
    and     x11, x4, x24
    sh      x20, 176(s0)
    lb      x15, 112(s0)
    xori    x15, x25, -103
    andi    x12, x26, 14
    bne     x23, x4, fuzz_br_20
    addi    x24, x19, 46
    addi    x15, x17, 44
fuzz_br_20:
    srlw    x6, x18, x28
    lb      x15, 232(s0)
    srliw   x19, x14, 20
    xori    x17, x26, -6
    sb      x14, 224(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
