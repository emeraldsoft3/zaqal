.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 760
    li x3, 478
    li x4, 964
    li x5, 707
    li x6, 766
    li x7, 846
    li x9, 930
    li x10, 513
    li x11, 114
    li x12, 622
    li x13, 594
    li x14, 250
    li x15, 443
    li x16, 481
    li x17, 272
    li x18, 738
    li x19, 882
    li x20, 692
    li x21, 338
    li x22, 449
    li x23, 998
    li x24, 567
    li x25, 370
    li x26, 171
    li x27, 567
    li x28, 665
    li x29, 793
    li x30, 799
    li x31, 801

    # 4. Randomized Instruction Stream (Seed: 68)
    srliw   x5, x30, 3
    subw    x9, x27, x1
    sraiw   x17, x20, 8
    lhu     x6, 8(s0)
    slli    x6, x28, 1
    bge     x15, x27, fuzz_br_0
    addi    x4, x9, 28
    addi    x16, x15, 27
fuzz_br_0:
    addi    x16, x7, -112
    bge     x15, x29, fuzz_br_1
    addi    x27, x10, 6
fuzz_br_1:
    blt     x25, x14, fuzz_br_2
    addi    x31, x21, 37
    addi    x10, x18, 25
fuzz_br_2:
    srliw   x15, x31, 0
    srl     x17, x30, x21
    bltu    x28, x9, fuzz_br_3
    addi    x18, x30, 20
    addi    x24, x5, 8
fuzz_br_3:
    srli    x21, x28, 44
    srlw    x21, x17, x20
    blt     x30, x14, fuzz_br_4
    addi    x26, x11, 42
fuzz_br_4:
    srl     x26, x7, x25
    blt     x24, x10, fuzz_br_5
    addi    x31, x18, 46
    addi    x29, x21, 24
fuzz_br_5:
    xor     x17, x11, x1
    beq     x11, x22, fuzz_br_6
    addi    x11, x26, 7
    addi    x10, x3, 37
fuzz_br_6:
    lhu     x19, 248(s0)
    ori     x31, x26, 65
    beq     x4, x22, fuzz_br_7
    addi    x18, x5, 23
    addi    x13, x30, 47
fuzz_br_7:
    srlw    x12, x27, x5
    sraiw   x3, x13, 21
    bne     x5, x6, fuzz_br_8
    addi    x26, x24, 38
    addi    x12, x18, 24
fuzz_br_8:
    srliw   x23, x14, 4
    blt     x7, x4, fuzz_br_9
    addi    x11, x10, 33
fuzz_br_9:
    lw      x23, 24(s0)
    sw      x19, 112(s0)
    ld      x14, 240(s0)
    ld      x19, 200(s0)
    addw    x18, x29, x18
    slli    x13, x4, 60
    subw    x14, x25, x23
    sw      x4, 72(s0)
    addw    x25, x22, x17
    lhu     x27, 104(s0)
    srli    x11, x20, 56
    addiw   x23, x28, 36
    addw    x4, x23, x4
    blt     x22, x18, fuzz_br_10
    addi    x19, x27, 13
fuzz_br_10:
    sll     x24, x22, x24
    sd      x20, 40(s0)
    bge     x20, x29, fuzz_br_11
    addi    x12, x12, 8
fuzz_br_11:
    srliw   x17, x20, 7
    sd      x26, 192(s0)
    bgeu    x7, x24, fuzz_br_12
    addi    x19, x7, 40
fuzz_br_12:
    bge     x10, x7, fuzz_br_13
    addi    x26, x5, 32
fuzz_br_13:
    sraiw   x31, x31, 0
    bltu    x23, x28, fuzz_br_14
    addi    x4, x29, 50
    addi    x3, x4, 31
fuzz_br_14:
    slliw   x22, x27, 24
    sd      x11, 24(s0)
    addw    x18, x10, x11
    and     x29, x7, x3
    sraw    x4, x14, x10
    srl     x21, x27, x10
    addiw   x7, x9, 46
    addi    x16, x28, 111
    slliw   x29, x6, 20
    sltiu   x31, x30, 94
    addw    x30, x31, x20
    bge     x29, x26, fuzz_br_15
    addi    x15, x4, 4
    addi    x21, x15, 24
fuzz_br_15:
    slli    x11, x25, 29
    addiw   x11, x30, -58
    sllw    x7, x3, x14
    ld      x16, 104(s0)
    addiw   x18, x25, -84
    lbu     x6, 136(s0)
    addiw   x5, x20, -126
    addiw   x12, x7, 35
    bgeu    x18, x31, fuzz_br_16
    addi    x4, x9, 29
fuzz_br_16:
    slli    x4, x4, 58
    sub     x3, x3, x13
    beq     x5, x17, fuzz_br_17
    addi    x12, x28, 38
    addi    x17, x5, 32
fuzz_br_17:
    sd      x23, 24(s0)
    addiw   x29, x23, -45
    bne     x4, x1, fuzz_br_18
    addi    x21, x7, 44
fuzz_br_18:
    bgeu    x18, x7, fuzz_br_19
    addi    x10, x29, 20
    addi    x17, x3, 1
fuzz_br_19:
    sra     x3, x24, x5
    beq     x7, x27, fuzz_br_20
    addi    x21, x9, 45
    addi    x16, x15, 23
fuzz_br_20:
    addw    x1, x27, x16
    sraw    x3, x22, x11
    srliw   x26, x25, 25
    slt     x9, x18, x19
    addw    x25, x1, x12
    srlw    x13, x9, x20
    slti    x14, x26, -57
    add     x23, x18, x26

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
