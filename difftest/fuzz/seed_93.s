.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 935
    li x3, 870
    li x4, 507
    li x5, 943
    li x6, 580
    li x7, 741
    li x9, 362
    li x10, 905
    li x11, 117
    li x12, 95
    li x13, 364
    li x14, 152
    li x15, 177
    li x16, 401
    li x17, 125
    li x18, 807
    li x19, 165
    li x20, 596
    li x21, 34
    li x22, 635
    li x23, 567
    li x24, 922
    li x25, 122
    li x26, 696
    li x27, 637
    li x28, 856
    li x29, 377
    li x30, 409
    li x31, 929

    # 4. Randomized Instruction Stream (Seed: 93)
    srl     x27, x23, x27
    srliw   x7, x21, 18
    addiw   x4, x4, -42
    sra     x4, x4, x28
    subw    x21, x15, x13
    sll     x18, x15, x25
    lhu     x4, 72(s0)
    blt     x25, x29, fuzz_br_0
    addi    x22, x4, 33
    addi    x1, x12, 36
fuzz_br_0:
    bge     x19, x3, fuzz_br_1
    addi    x24, x22, 29
fuzz_br_1:
    srliw   x30, x6, 8
    addw    x3, x14, x7
    lh      x9, 32(s0)
    srli    x21, x11, 54
    bltu    x19, x15, fuzz_br_2
    addi    x6, x1, 18
    addi    x3, x30, 43
fuzz_br_2:
    slt     x7, x27, x14
    andi    x19, x21, -109
    slt     x12, x5, x3
    beq     x6, x25, fuzz_br_3
    addi    x20, x28, 5
    addi    x18, x31, 32
fuzz_br_3:
    bge     x7, x9, fuzz_br_4
    addi    x16, x26, 47
fuzz_br_4:
    sd      x18, 72(s0)
    bne     x12, x24, fuzz_br_5
    addi    x18, x9, 26
    addi    x17, x25, 28
fuzz_br_5:
    sraiw   x3, x27, 15
    ld      x3, 168(s0)
    subw    x19, x13, x26
    sllw    x13, x23, x10
    srlw    x19, x30, x31
    addi    x6, x7, -20
    sh      x22, 40(s0)
    lh      x6, 192(s0)
    lh      x26, 128(s0)
    bge     x23, x12, fuzz_br_6
    addi    x27, x30, 24
fuzz_br_6:
    sh      x24, 64(s0)
    sraw    x28, x30, x6
    bgeu    x6, x29, fuzz_br_7
    addi    x28, x10, 5
fuzz_br_7:
    srlw    x5, x21, x1
    sraw    x26, x29, x4
    bltu    x10, x16, fuzz_br_8
    addi    x18, x29, 41
fuzz_br_8:
    bltu    x14, x11, fuzz_br_9
    addi    x6, x3, 38
fuzz_br_9:
    sltiu   x28, x28, -121
    bge     x6, x10, fuzz_br_10
    addi    x6, x4, 50
    addi    x23, x25, 17
fuzz_br_10:
    beq     x19, x6, fuzz_br_11
    addi    x1, x9, 22
fuzz_br_11:
    srlw    x20, x31, x18
    bgeu    x11, x14, fuzz_br_12
    addi    x19, x27, 3
    addi    x27, x11, 20
fuzz_br_12:
    sraiw   x5, x22, 2
    beq     x1, x23, fuzz_br_13
    addi    x6, x19, 46
    addi    x23, x9, 19
fuzz_br_13:
    bgeu    x3, x14, fuzz_br_14
    addi    x21, x20, 32
    addi    x6, x29, 3
fuzz_br_14:
    sraiw   x22, x13, 7
    blt     x26, x4, fuzz_br_15
    addi    x28, x4, 15
    addi    x23, x28, 8
fuzz_br_15:
    sraiw   x14, x27, 31
    ori     x30, x11, 60
    bgeu    x30, x31, fuzz_br_16
    addi    x14, x11, 3
    addi    x1, x3, 24
fuzz_br_16:
    bge     x28, x12, fuzz_br_17
    addi    x5, x24, 46
fuzz_br_17:
    subw    x16, x1, x11
    sb      x9, 40(s0)
    srai    x9, x14, 59
    lw      x22, 48(s0)
    slt     x23, x27, x4
    srliw   x23, x23, 18
    bge     x7, x31, fuzz_br_18
    addi    x13, x20, 2
fuzz_br_18:
    sll     x30, x28, x22
    bne     x11, x6, fuzz_br_19
    addi    x24, x5, 2
    addi    x5, x3, 33
fuzz_br_19:
    beq     x17, x5, fuzz_br_20
    addi    x3, x3, 49
fuzz_br_20:
    subw    x31, x27, x3
    sb      x1, 144(s0)
    lw      x25, 80(s0)
    sltiu   x7, x29, 44
    bge     x19, x25, fuzz_br_21
    addi    x26, x24, 19
fuzz_br_21:
    beq     x25, x9, fuzz_br_22
    addi    x5, x17, 20
fuzz_br_22:
    sd      x27, 232(s0)
    xori    x15, x20, 91
    lh      x23, 176(s0)
    sh      x9, 0(s0)
    beq     x31, x6, fuzz_br_23
    addi    x18, x15, 45
    addi    x13, x27, 33
fuzz_br_23:
    slliw   x11, x28, 12
    sllw    x17, x12, x27
    sll     x16, x17, x6
    sllw    x24, x7, x30
    srl     x10, x30, x20
    ld      x6, 200(s0)
    srliw   x5, x6, 3
    bge     x4, x14, fuzz_br_24
    addi    x23, x25, 16
    addi    x9, x25, 38
fuzz_br_24:
    slliw   x20, x11, 23
    ori     x12, x26, -21
    sraiw   x31, x16, 0
    srl     x14, x5, x10
    srlw    x29, x21, x18
    addiw   x19, x24, -125

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
