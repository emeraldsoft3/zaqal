.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 365
    li x3, 589
    li x4, 852
    li x5, 45
    li x6, 361
    li x7, 429
    li x9, 61
    li x10, 996
    li x11, 485
    li x12, 289
    li x13, 746
    li x14, 837
    li x15, 695
    li x16, 570
    li x17, 67
    li x18, 808
    li x19, 509
    li x20, 932
    li x21, 201
    li x22, 408
    li x23, 36
    li x24, 672
    li x25, 827
    li x26, 722
    li x27, 779
    li x28, 370
    li x29, 5
    li x30, 795
    li x31, 799

    # 4. Randomized Instruction Stream (Seed: 98)
    lbu     x12, 0(s0)
    slliw   x9, x29, 25
    sraw    x11, x22, x6
    srlw    x25, x28, x20
    subw    x29, x15, x29
    bge     x7, x25, fuzz_br_0
    addi    x19, x4, 12
    addi    x3, x17, 46
fuzz_br_0:
    sltiu   x24, x24, -122
    subw    x13, x12, x25
    add     x22, x30, x17
    bgeu    x18, x28, fuzz_br_1
    addi    x16, x3, 25
    addi    x26, x26, 44
fuzz_br_1:
    addi    x9, x23, 40
    sub     x31, x13, x30
    bgeu    x30, x9, fuzz_br_2
    addi    x5, x20, 6
    addi    x27, x22, 8
fuzz_br_2:
    sraiw   x10, x25, 14
    bge     x24, x17, fuzz_br_3
    addi    x15, x18, 49
    addi    x18, x16, 42
fuzz_br_3:
    bge     x15, x1, fuzz_br_4
    addi    x22, x25, 3
    addi    x7, x31, 43
fuzz_br_4:
    bne     x21, x11, fuzz_br_5
    addi    x26, x20, 23
    addi    x22, x7, 36
fuzz_br_5:
    sltiu   x18, x29, 49
    sh      x13, 56(s0)
    addw    x9, x28, x13
    or      x25, x20, x28
    beq     x3, x22, fuzz_br_6
    addi    x13, x30, 40
fuzz_br_6:
    sll     x12, x3, x1
    lbu     x17, 120(s0)
    slt     x25, x9, x29
    beq     x5, x17, fuzz_br_7
    addi    x6, x17, 32
fuzz_br_7:
    ld      x29, 56(s0)
    addiw   x21, x19, 20
    addiw   x16, x24, -61
    bgeu    x31, x16, fuzz_br_8
    addi    x4, x30, 2
    addi    x15, x26, 14
fuzz_br_8:
    srliw   x6, x13, 23
    srliw   x5, x15, 6
    sd      x25, 48(s0)
    blt     x1, x7, fuzz_br_9
    addi    x18, x20, 13
fuzz_br_9:
    sra     x12, x7, x30
    bne     x26, x19, fuzz_br_10
    addi    x19, x5, 34
    addi    x29, x18, 17
fuzz_br_10:
    slt     x5, x1, x10
    sraiw   x1, x20, 16
    slliw   x6, x15, 1
    srliw   x21, x30, 13
    addiw   x21, x10, 38
    sll     x5, x6, x24
    lbu     x16, 40(s0)
    sw      x26, 224(s0)
    srliw   x15, x10, 2
    blt     x25, x15, fuzz_br_11
    addi    x15, x19, 41
    addi    x22, x21, 24
fuzz_br_11:
    slliw   x3, x29, 4
    addw    x5, x28, x6
    bltu    x10, x29, fuzz_br_12
    addi    x24, x23, 39
fuzz_br_12:
    slli    x21, x31, 62
    bge     x11, x28, fuzz_br_13
    addi    x26, x27, 49
    addi    x20, x19, 21
fuzz_br_13:
    bne     x16, x25, fuzz_br_14
    addi    x24, x11, 50
fuzz_br_14:
    sll     x26, x12, x9
    ld      x20, 232(s0)
    sd      x18, 104(s0)
    sra     x19, x6, x7
    sllw    x23, x28, x29
    bge     x17, x9, fuzz_br_15
    addi    x26, x6, 42
fuzz_br_15:
    sll     x23, x5, x10
    beq     x25, x27, fuzz_br_16
    addi    x27, x31, 5
    addi    x6, x23, 29
fuzz_br_16:
    sra     x6, x30, x12
    bge     x22, x20, fuzz_br_17
    addi    x28, x10, 43
fuzz_br_17:
    add     x25, x13, x16
    slliw   x21, x23, 6
    slliw   x3, x21, 11
    and     x24, x18, x11
    bge     x17, x18, fuzz_br_18
    addi    x11, x11, 26
fuzz_br_18:
    bne     x29, x9, fuzz_br_19
    addi    x16, x30, 40
    addi    x1, x28, 43
fuzz_br_19:
    addw    x13, x27, x9
    sd      x4, 56(s0)
    slliw   x16, x5, 4
    sw      x24, 64(s0)
    srlw    x10, x23, x10
    bne     x3, x30, fuzz_br_20
    addi    x31, x23, 29
fuzz_br_20:
    addw    x5, x1, x30
    sraw    x9, x14, x18
    bltu    x19, x16, fuzz_br_21
    addi    x6, x1, 35
    addi    x18, x12, 6
fuzz_br_21:
    srliw   x6, x12, 2
    srli    x16, x6, 46
    or      x1, x16, x14
    ori     x7, x18, -112
    bge     x28, x22, fuzz_br_22
    addi    x19, x27, 1
    addi    x11, x17, 28
fuzz_br_22:
    bltu    x24, x20, fuzz_br_23
    addi    x3, x20, 12
    addi    x1, x9, 1
fuzz_br_23:
    lwu     x14, 32(s0)
    srlw    x12, x7, x29

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
