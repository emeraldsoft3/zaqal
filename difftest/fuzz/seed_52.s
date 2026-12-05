.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 275
    li x3, 56
    li x4, 902
    li x5, 744
    li x6, 525
    li x7, 496
    li x9, 876
    li x10, 965
    li x11, 380
    li x12, 417
    li x13, 35
    li x14, 942
    li x15, 144
    li x16, 163
    li x17, 818
    li x18, 423
    li x19, 851
    li x20, 188
    li x21, 989
    li x22, 355
    li x23, 451
    li x24, 646
    li x25, 2
    li x26, 36
    li x27, 558
    li x28, 397
    li x29, 449
    li x30, 12
    li x31, 243

    # 4. Randomized Instruction Stream (Seed: 52)
    sllw    x18, x10, x18
    sd      x31, 208(s0)
    lwu     x15, 192(s0)
    lw      x15, 184(s0)
    sllw    x11, x4, x7
    lhu     x25, 216(s0)
    srl     x9, x1, x23
    sw      x26, 240(s0)
    sraw    x4, x6, x9
    slliw   x4, x20, 13
    srlw    x29, x21, x22
    bne     x19, x24, fuzz_br_0
    addi    x19, x24, 13
    addi    x4, x24, 43
fuzz_br_0:
    beq     x26, x22, fuzz_br_1
    addi    x14, x11, 5
fuzz_br_1:
    addw    x19, x6, x26
    lhu     x1, 192(s0)
    slliw   x3, x7, 9
    subw    x13, x23, x14
    sllw    x4, x27, x3
    sh      x13, 96(s0)
    srli    x12, x1, 51
    addiw   x10, x29, 39
    sb      x24, 152(s0)
    lwu     x29, 240(s0)
    addiw   x11, x23, -97
    beq     x18, x17, fuzz_br_2
    addi    x31, x4, 46
fuzz_br_2:
    sh      x29, 24(s0)
    srl     x13, x19, x9
    srai    x17, x5, 45
    beq     x4, x19, fuzz_br_3
    addi    x28, x19, 50
fuzz_br_3:
    xori    x19, x11, -87
    bne     x20, x1, fuzz_br_4
    addi    x21, x27, 38
    addi    x9, x11, 22
fuzz_br_4:
    addw    x1, x7, x24
    lw      x16, 216(s0)
    slt     x30, x16, x15
    addiw   x27, x25, 113
    bge     x31, x25, fuzz_br_5
    addi    x28, x10, 42
    addi    x16, x5, 27
fuzz_br_5:
    blt     x21, x12, fuzz_br_6
    addi    x27, x20, 22
fuzz_br_6:
    bgeu    x16, x11, fuzz_br_7
    addi    x23, x20, 33
fuzz_br_7:
    bgeu    x11, x26, fuzz_br_8
    addi    x25, x17, 12
fuzz_br_8:
    bge     x31, x17, fuzz_br_9
    addi    x13, x9, 25
fuzz_br_9:
    bgeu    x23, x18, fuzz_br_10
    addi    x18, x5, 8
    addi    x28, x31, 22
fuzz_br_10:
    and     x21, x10, x12
    slliw   x7, x22, 7
    addiw   x1, x17, -65
    addiw   x9, x20, 40
    bne     x21, x21, fuzz_br_11
    addi    x30, x5, 48
fuzz_br_11:
    sltu    x22, x21, x3
    slliw   x19, x15, 9
    sh      x5, 192(s0)
    addi    x16, x24, -16
    or      x3, x21, x20
    andi    x11, x15, 66
    beq     x20, x4, fuzz_br_12
    addi    x23, x13, 10
fuzz_br_12:
    sd      x4, 168(s0)
    sraiw   x16, x26, 7
    sllw    x7, x7, x3
    slti    x9, x21, 36
    slti    x24, x17, -103
    ld      x19, 0(s0)
    sra     x26, x1, x1
    bne     x5, x29, fuzz_br_13
    addi    x17, x9, 1
    addi    x17, x10, 8
fuzz_br_13:
    sd      x16, 224(s0)
    sh      x3, 160(s0)
    sllw    x18, x29, x17
    srli    x9, x21, 31
    sllw    x6, x1, x28
    slliw   x16, x14, 18
    xor     x10, x10, x11
    slliw   x29, x19, 29
    lh      x19, 40(s0)
    sraiw   x9, x18, 31
    blt     x24, x27, fuzz_br_14
    addi    x16, x20, 30
    addi    x24, x30, 16
fuzz_br_14:
    srlw    x11, x7, x25
    lw      x4, 208(s0)
    addw    x15, x3, x9
    addiw   x4, x24, -23
    subw    x29, x26, x6
    addi    x13, x27, 115
    beq     x6, x10, fuzz_br_15
    addi    x10, x18, 25
fuzz_br_15:
    bne     x29, x12, fuzz_br_16
    addi    x21, x29, 24
fuzz_br_16:
    and     x29, x23, x12
    slti    x4, x1, -71
    srliw   x4, x1, 17
    sh      x19, 216(s0)
    subw    x28, x3, x9
    bge     x27, x22, fuzz_br_17
    addi    x26, x30, 42
    addi    x26, x26, 44
fuzz_br_17:
    sraiw   x16, x15, 12
    sd      x23, 8(s0)
    add     x4, x15, x22
    bne     x31, x22, fuzz_br_18
    addi    x6, x13, 6
fuzz_br_18:
    srliw   x16, x3, 10
    sub     x9, x5, x24
    lbu     x14, 208(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
