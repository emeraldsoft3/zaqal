.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 76
    li x3, 801
    li x4, 609
    li x5, 757
    li x6, 191
    li x7, 353
    li x9, 716
    li x10, 558
    li x11, 635
    li x12, 384
    li x13, 315
    li x14, 758
    li x15, 735
    li x16, 702
    li x17, 614
    li x18, 133
    li x19, 1000
    li x20, 720
    li x21, 712
    li x22, 352
    li x23, 239
    li x24, 390
    li x25, 147
    li x26, 649
    li x27, 28
    li x28, 709
    li x29, 827
    li x30, 228
    li x31, 467

    # 4. Randomized Instruction Stream (Seed: 72)
    bge     x4, x27, fuzz_br_0
    addi    x4, x19, 21
    addi    x26, x1, 27
fuzz_br_0:
    blt     x14, x14, fuzz_br_1
    addi    x14, x30, 32
fuzz_br_1:
    lhu     x7, 176(s0)
    srliw   x31, x30, 9
    sllw    x3, x3, x16
    sra     x30, x6, x3
    bge     x3, x30, fuzz_br_2
    addi    x20, x30, 26
    addi    x10, x5, 32
fuzz_br_2:
    or      x11, x17, x18
    andi    x23, x12, -7
    bne     x28, x29, fuzz_br_3
    addi    x31, x30, 10
    addi    x27, x5, 27
fuzz_br_3:
    beq     x3, x23, fuzz_br_4
    addi    x9, x21, 2
    addi    x13, x9, 40
fuzz_br_4:
    bgeu    x9, x5, fuzz_br_5
    addi    x29, x17, 16
    addi    x14, x21, 42
fuzz_br_5:
    beq     x19, x22, fuzz_br_6
    addi    x31, x6, 25
    addi    x31, x5, 39
fuzz_br_6:
    bgeu    x13, x25, fuzz_br_7
    addi    x18, x21, 12
    addi    x30, x11, 2
fuzz_br_7:
    bgeu    x18, x7, fuzz_br_8
    addi    x15, x29, 47
    addi    x29, x1, 23
fuzz_br_8:
    bne     x19, x21, fuzz_br_9
    addi    x14, x17, 3
    addi    x20, x26, 14
fuzz_br_9:
    lhu     x14, 160(s0)
    sb      x3, 32(s0)
    sltiu   x22, x25, 35
    bgeu    x1, x21, fuzz_br_10
    addi    x19, x9, 43
fuzz_br_10:
    slli    x30, x15, 9
    blt     x10, x29, fuzz_br_11
    addi    x1, x22, 7
fuzz_br_11:
    slt     x26, x24, x13
    beq     x20, x24, fuzz_br_12
    addi    x17, x24, 5
fuzz_br_12:
    bne     x23, x25, fuzz_br_13
    addi    x5, x16, 7
    addi    x20, x16, 36
fuzz_br_13:
    lh      x14, 152(s0)
    bne     x26, x7, fuzz_br_14
    addi    x5, x5, 38
    addi    x11, x19, 32
fuzz_br_14:
    sltiu   x19, x25, 121
    bgeu    x10, x19, fuzz_br_15
    addi    x23, x24, 5
fuzz_br_15:
    sh      x3, 224(s0)
    sd      x12, 240(s0)
    sltiu   x14, x13, -104
    srliw   x16, x23, 16
    bne     x19, x19, fuzz_br_16
    addi    x26, x27, 33
fuzz_br_16:
    bge     x5, x17, fuzz_br_17
    addi    x18, x6, 48
    addi    x7, x20, 10
fuzz_br_17:
    addiw   x11, x20, 0
    lb      x27, 192(s0)
    bge     x24, x20, fuzz_br_18
    addi    x24, x6, 37
fuzz_br_18:
    sh      x10, 160(s0)
    bltu    x28, x25, fuzz_br_19
    addi    x19, x27, 33
    addi    x25, x27, 42
fuzz_br_19:
    bgeu    x22, x5, fuzz_br_20
    addi    x31, x23, 12
fuzz_br_20:
    beq     x13, x31, fuzz_br_21
    addi    x15, x21, 27
    addi    x26, x10, 35
fuzz_br_21:
    sra     x6, x17, x23
    srl     x22, x25, x31
    bge     x17, x30, fuzz_br_22
    addi    x12, x12, 11
    addi    x16, x20, 14
fuzz_br_22:
    subw    x29, x12, x6
    addi    x9, x22, 25
    srai    x3, x18, 5
    lh      x20, 176(s0)
    slliw   x9, x18, 6
    sraiw   x28, x16, 20
    lbu     x27, 64(s0)
    addw    x3, x6, x31
    srliw   x25, x25, 17
    sd      x6, 128(s0)
    and     x3, x23, x13
    lbu     x28, 128(s0)
    slliw   x16, x20, 28
    sraiw   x22, x21, 3
    bgeu    x12, x3, fuzz_br_23
    addi    x28, x4, 45
fuzz_br_23:
    bltu    x6, x21, fuzz_br_24
    addi    x7, x23, 17
    addi    x24, x20, 25
fuzz_br_24:
    slt     x27, x18, x1
    bne     x16, x24, fuzz_br_25
    addi    x11, x17, 19
    addi    x6, x9, 35
fuzz_br_25:
    bgeu    x21, x9, fuzz_br_26
    addi    x18, x22, 11
    addi    x15, x28, 29
fuzz_br_26:
    blt     x31, x1, fuzz_br_27
    addi    x26, x13, 29
fuzz_br_27:
    srai    x29, x30, 12
    sraiw   x16, x16, 26
    ori     x19, x31, 77
    add     x28, x16, x27
    sll     x12, x29, x13
    or      x31, x31, x14
    sraw    x12, x13, x30
    sraw    x30, x5, x9
    sd      x13, 112(s0)
    ld      x19, 72(s0)
    lwu     x20, 88(s0)
    bltu    x7, x30, fuzz_br_28
    addi    x3, x10, 13
    addi    x22, x11, 50
fuzz_br_28:
    sb      x9, 80(s0)
    addiw   x26, x20, -45
    subw    x3, x7, x13
    blt     x21, x12, fuzz_br_29
    addi    x21, x17, 5
    addi    x15, x27, 47
fuzz_br_29:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
