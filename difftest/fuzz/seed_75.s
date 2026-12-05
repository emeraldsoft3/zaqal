.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 462
    li x3, 599
    li x4, 448
    li x5, 466
    li x6, 43
    li x7, 747
    li x9, 787
    li x10, 527
    li x11, 690
    li x12, 873
    li x13, 687
    li x14, 949
    li x15, 485
    li x16, 932
    li x17, 689
    li x18, 696
    li x19, 904
    li x20, 868
    li x21, 709
    li x22, 842
    li x23, 354
    li x24, 103
    li x25, 919
    li x26, 709
    li x27, 325
    li x28, 950
    li x29, 86
    li x30, 776
    li x31, 258

    # 4. Randomized Instruction Stream (Seed: 75)
    slti    x22, x24, 9
    sraiw   x20, x21, 12
    sraw    x12, x18, x7
    beq     x12, x22, fuzz_br_0
    addi    x4, x3, 18
fuzz_br_0:
    and     x4, x29, x5
    blt     x19, x24, fuzz_br_1
    addi    x23, x17, 19
fuzz_br_1:
    srlw    x30, x10, x23
    lh      x13, 0(s0)
    slt     x19, x7, x20
    andi    x20, x26, -33
    sraiw   x18, x25, 7
    slti    x19, x19, 50
    addiw   x15, x13, 120
    bltu    x29, x14, fuzz_br_2
    addi    x22, x4, 24
    addi    x21, x6, 37
fuzz_br_2:
    andi    x28, x9, 101
    bne     x6, x19, fuzz_br_3
    addi    x3, x16, 29
fuzz_br_3:
    lbu     x1, 240(s0)
    andi    x27, x4, -49
    srlw    x11, x18, x18
    addiw   x6, x15, 48
    bne     x30, x28, fuzz_br_4
    addi    x22, x1, 35
fuzz_br_4:
    slliw   x11, x18, 23
    addi    x17, x26, -22
    slli    x3, x7, 49
    bne     x27, x13, fuzz_br_5
    addi    x21, x19, 2
fuzz_br_5:
    srliw   x19, x14, 11
    sllw    x3, x3, x9
    subw    x9, x25, x30
    xori    x18, x25, -24
    or      x15, x6, x29
    sllw    x29, x25, x9
    sraiw   x1, x30, 7
    addw    x4, x20, x14
    srlw    x6, x4, x25
    and     x6, x18, x11
    beq     x22, x16, fuzz_br_6
    addi    x1, x13, 14
    addi    x17, x10, 36
fuzz_br_6:
    bge     x9, x5, fuzz_br_7
    addi    x12, x27, 3
fuzz_br_7:
    bgeu    x20, x30, fuzz_br_8
    addi    x15, x10, 49
fuzz_br_8:
    sraw    x27, x20, x24
    sllw    x3, x25, x7
    slli    x1, x7, 25
    blt     x24, x24, fuzz_br_9
    addi    x3, x21, 39
    addi    x11, x27, 46
fuzz_br_9:
    bgeu    x5, x7, fuzz_br_10
    addi    x13, x28, 43
fuzz_br_10:
    srliw   x30, x9, 23
    bltu    x29, x22, fuzz_br_11
    addi    x11, x22, 8
fuzz_br_11:
    sw      x21, 0(s0)
    addiw   x4, x14, -118
    ld      x1, 104(s0)
    srli    x28, x12, 10
    addi    x24, x13, -102
    sd      x7, 144(s0)
    blt     x7, x9, fuzz_br_12
    addi    x13, x26, 21
    addi    x14, x10, 28
fuzz_br_12:
    bltu    x7, x13, fuzz_br_13
    addi    x16, x4, 32
fuzz_br_13:
    srlw    x1, x18, x4
    and     x10, x21, x9
    sraw    x20, x9, x20
    sltu    x4, x28, x9
    lhu     x12, 248(s0)
    sraw    x17, x26, x31
    beq     x25, x14, fuzz_br_14
    addi    x31, x22, 43
    addi    x6, x21, 16
fuzz_br_14:
    bltu    x11, x24, fuzz_br_15
    addi    x23, x1, 49
fuzz_br_15:
    sw      x4, 128(s0)
    srli    x28, x6, 47
    srliw   x5, x11, 10
    xor     x1, x29, x4
    xor     x17, x10, x24
    slliw   x25, x13, 30
    sra     x19, x23, x6
    sh      x19, 32(s0)
    lw      x17, 16(s0)
    sllw    x1, x9, x1
    srliw   x13, x26, 9
    beq     x12, x11, fuzz_br_16
    addi    x12, x24, 38
    addi    x19, x27, 23
fuzz_br_16:
    srliw   x14, x15, 28
    addi    x24, x23, -4
    or      x16, x23, x31
    and     x29, x10, x7
    ori     x17, x10, 66
    sd      x5, 184(s0)
    slli    x10, x11, 46
    sra     x18, x14, x15
    addi    x28, x30, -126
    sraiw   x3, x17, 3
    bge     x9, x7, fuzz_br_17
    addi    x14, x30, 7
fuzz_br_17:
    lbu     x30, 192(s0)
    sra     x12, x18, x15
    addi    x19, x10, 110
    srl     x14, x31, x21
    bne     x24, x3, fuzz_br_18
    addi    x29, x6, 12
    addi    x29, x31, 44
fuzz_br_18:
    srl     x27, x6, x30
    addiw   x10, x27, -119
    subw    x31, x11, x18
    srai    x4, x5, 43

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
