.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 509
    li x3, 865
    li x4, 878
    li x5, 471
    li x6, 91
    li x7, 132
    li x9, 388
    li x10, 36
    li x11, 51
    li x12, 976
    li x13, 666
    li x14, 218
    li x15, 194
    li x16, 179
    li x17, 317
    li x18, 85
    li x19, 839
    li x20, 56
    li x21, 421
    li x22, 158
    li x23, 362
    li x24, 309
    li x25, 575
    li x26, 832
    li x27, 208
    li x28, 487
    li x29, 805
    li x30, 642
    li x31, 725

    # 4. Randomized Instruction Stream (Seed: 83)
    bne     x29, x17, fuzz_br_0
    addi    x3, x28, 2
fuzz_br_0:
    slliw   x14, x15, 20
    srli    x17, x10, 52
    lw      x1, 88(s0)
    sraw    x24, x17, x3
    lb      x6, 240(s0)
    blt     x11, x5, fuzz_br_1
    addi    x4, x7, 7
    addi    x22, x16, 38
fuzz_br_1:
    sb      x11, 88(s0)
    srliw   x18, x7, 15
    addi    x22, x28, 94
    addiw   x26, x24, -102
    beq     x21, x25, fuzz_br_2
    addi    x7, x3, 31
    addi    x11, x18, 46
fuzz_br_2:
    sraiw   x24, x3, 9
    srliw   x15, x4, 24
    bge     x7, x10, fuzz_br_3
    addi    x3, x23, 7
fuzz_br_3:
    bgeu    x26, x19, fuzz_br_4
    addi    x31, x11, 4
fuzz_br_4:
    add     x26, x31, x21
    addiw   x29, x16, -95
    sltiu   x18, x9, -50
    slliw   x28, x16, 6
    srlw    x14, x30, x17
    addi    x30, x30, -48
    slti    x21, x25, 95
    slliw   x6, x14, 18
    srli    x24, x6, 58
    addiw   x16, x3, -23
    sltiu   x28, x7, -118
    lw      x12, 72(s0)
    sllw    x17, x30, x27
    bltu    x1, x7, fuzz_br_5
    addi    x13, x30, 4
fuzz_br_5:
    slli    x29, x3, 3
    lh      x3, 0(s0)
    bgeu    x30, x26, fuzz_br_6
    addi    x12, x17, 36
    addi    x18, x30, 25
fuzz_br_6:
    bltu    x13, x29, fuzz_br_7
    addi    x31, x25, 34
    addi    x24, x25, 44
fuzz_br_7:
    addiw   x11, x27, 111
    bge     x27, x14, fuzz_br_8
    addi    x18, x24, 50
    addi    x14, x27, 4
fuzz_br_8:
    srai    x24, x28, 37
    addi    x28, x9, 69
    beq     x9, x18, fuzz_br_9
    addi    x25, x17, 48
fuzz_br_9:
    beq     x18, x19, fuzz_br_10
    addi    x23, x19, 7
fuzz_br_10:
    subw    x19, x24, x19
    beq     x5, x15, fuzz_br_11
    addi    x25, x21, 13
fuzz_br_11:
    addiw   x29, x30, 40
    sh      x21, 160(s0)
    srliw   x4, x24, 1
    andi    x30, x27, 109
    addw    x24, x18, x11
    sraw    x17, x5, x4
    ld      x10, 200(s0)
    add     x10, x6, x19
    bltu    x25, x29, fuzz_br_12
    addi    x18, x30, 8
fuzz_br_12:
    lwu     x25, 200(s0)
    bne     x27, x1, fuzz_br_13
    addi    x19, x18, 16
fuzz_br_13:
    slli    x5, x29, 59
    lh      x19, 248(s0)
    srliw   x19, x14, 20
    sh      x26, 104(s0)
    xor     x21, x11, x20
    lhu     x11, 16(s0)
    bltu    x14, x14, fuzz_br_14
    addi    x9, x28, 24
    addi    x16, x25, 31
fuzz_br_14:
    addw    x15, x17, x22
    sb      x20, 248(s0)
    srlw    x26, x31, x18
    sltu    x18, x3, x23
    beq     x15, x13, fuzz_br_15
    addi    x13, x14, 47
fuzz_br_15:
    bge     x16, x1, fuzz_br_16
    addi    x18, x15, 11
fuzz_br_16:
    subw    x23, x18, x28
    slli    x6, x5, 53
    ld      x9, 8(s0)
    addi    x25, x31, -5
    andi    x21, x30, 71
    srli    x9, x15, 60
    slti    x3, x7, 102
    bge     x27, x10, fuzz_br_17
    addi    x23, x30, 46
fuzz_br_17:
    srlw    x19, x10, x25
    srl     x27, x9, x23
    sraw    x24, x26, x16
    addiw   x12, x24, -126
    sltiu   x29, x18, 92
    srlw    x20, x20, x17
    srliw   x27, x1, 19
    lwu     x5, 56(s0)
    bgeu    x27, x19, fuzz_br_18
    addi    x25, x18, 37
    addi    x6, x20, 29
fuzz_br_18:
    slt     x15, x29, x18
    bgeu    x26, x17, fuzz_br_19
    addi    x26, x19, 41
fuzz_br_19:
    ori     x29, x5, 127
    sd      x6, 96(s0)
    lbu     x25, 56(s0)
    slliw   x12, x23, 15
    addw    x24, x25, x22
    addiw   x30, x29, -28
    and     x19, x14, x23
    lb      x6, 104(s0)

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
