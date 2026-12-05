.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 655
    li x3, 115
    li x4, 26
    li x5, 760
    li x6, 282
    li x7, 251
    li x9, 229
    li x10, 143
    li x11, 755
    li x12, 105
    li x13, 693
    li x14, 759
    li x15, 914
    li x16, 559
    li x17, 90
    li x18, 605
    li x19, 433
    li x20, 33
    li x21, 31
    li x22, 96
    li x23, 224
    li x24, 239
    li x25, 518
    li x26, 617
    li x27, 28
    li x28, 575
    li x29, 204
    li x30, 734
    li x31, 666

    # 4. Randomized Instruction Stream (Seed: 42)
    sh      x28, 208(s0)
    bne     x25, x16, fuzz_br_0
    addi    x11, x6, 14
    addi    x27, x13, 7
fuzz_br_0:
    or      x14, x30, x22
    slt     x26, x17, x5
    bge     x4, x20, fuzz_br_1
    addi    x29, x23, 40
    addi    x31, x30, 24
fuzz_br_1:
    srl     x3, x24, x27
    sub     x30, x10, x15
    andi    x7, x14, -21
    lw      x20, 32(s0)
    sh      x23, 80(s0)
    lbu     x27, 112(s0)
    lbu     x13, 112(s0)
    or      x9, x21, x9
    lhu     x17, 200(s0)
    sraw    x10, x26, x20
    sraiw   x31, x21, 23
    addw    x19, x18, x27
    sll     x6, x23, x28
    sb      x19, 32(s0)
    sub     x24, x26, x24
    blt     x27, x23, fuzz_br_2
    addi    x5, x12, 28
    addi    x7, x17, 1
fuzz_br_2:
    bgeu    x11, x19, fuzz_br_3
    addi    x19, x5, 41
fuzz_br_3:
    subw    x6, x14, x20
    bltu    x1, x22, fuzz_br_4
    addi    x18, x1, 8
    addi    x14, x31, 20
fuzz_br_4:
    addw    x31, x21, x4
    lwu     x27, 32(s0)
    srliw   x20, x7, 27
    bltu    x27, x26, fuzz_br_5
    addi    x25, x12, 26
fuzz_br_5:
    bgeu    x14, x17, fuzz_br_6
    addi    x5, x10, 15
    addi    x4, x13, 2
fuzz_br_6:
    addw    x21, x10, x4
    sd      x30, 24(s0)
    srlw    x11, x24, x9
    sraiw   x10, x28, 26
    or      x24, x16, x16
    sub     x24, x23, x3
    slli    x28, x30, 31
    slliw   x6, x16, 17
    slt     x17, x28, x5
    srl     x4, x27, x7
    sraiw   x9, x30, 3
    xor     x15, x11, x12
    srliw   x6, x9, 13
    bltu    x26, x20, fuzz_br_7
    addi    x26, x13, 4
fuzz_br_7:
    slliw   x19, x30, 3
    beq     x30, x7, fuzz_br_8
    addi    x22, x4, 44
fuzz_br_8:
    bge     x5, x31, fuzz_br_9
    addi    x21, x22, 3
fuzz_br_9:
    lwu     x19, 208(s0)
    andi    x9, x24, -6
    sllw    x24, x23, x17
    sltu    x1, x17, x21
    beq     x20, x9, fuzz_br_10
    addi    x6, x14, 5
    addi    x31, x10, 24
fuzz_br_10:
    srliw   x29, x20, 0
    ld      x31, 152(s0)
    slt     x31, x5, x6
    subw    x25, x13, x24
    lh      x31, 128(s0)
    beq     x4, x23, fuzz_br_11
    addi    x29, x11, 3
    addi    x1, x13, 50
fuzz_br_11:
    slti    x7, x26, 90
    sll     x4, x31, x20
    srli    x21, x20, 55
    addi    x14, x31, 55
    sllw    x24, x5, x27
    slliw   x22, x26, 15
    bne     x31, x16, fuzz_br_12
    addi    x7, x26, 22
fuzz_br_12:
    lbu     x26, 208(s0)
    blt     x7, x28, fuzz_br_13
    addi    x15, x30, 3
fuzz_br_13:
    bne     x9, x29, fuzz_br_14
    addi    x14, x12, 15
    addi    x10, x1, 43
fuzz_br_14:
    slli    x11, x30, 35
    srliw   x24, x29, 1
    ori     x7, x21, -109
    srliw   x14, x26, 27
    sw      x11, 56(s0)
    slliw   x1, x19, 23
    slli    x22, x13, 38
    srliw   x13, x15, 8
    slliw   x24, x26, 19
    srl     x12, x12, x16
    sb      x24, 160(s0)
    slliw   x28, x31, 5
    srai    x4, x29, 39
    addw    x6, x1, x10
    bltu    x30, x27, fuzz_br_15
    addi    x17, x16, 41
fuzz_br_15:
    slliw   x18, x15, 9
    lbu     x27, 0(s0)
    bge     x10, x7, fuzz_br_16
    addi    x3, x20, 16
    addi    x30, x5, 30
fuzz_br_16:
    srliw   x24, x19, 28
    lwu     x17, 216(s0)
    bgeu    x30, x18, fuzz_br_17
    addi    x11, x27, 16
    addi    x29, x23, 18
fuzz_br_17:
    lh      x17, 248(s0)
    andi    x10, x11, 35

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
