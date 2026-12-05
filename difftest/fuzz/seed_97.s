.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 200
    li x3, 440
    li x4, 826
    li x5, 381
    li x6, 939
    li x7, 863
    li x9, 837
    li x10, 816
    li x11, 53
    li x12, 589
    li x13, 23
    li x14, 572
    li x15, 793
    li x16, 43
    li x17, 17
    li x18, 910
    li x19, 761
    li x20, 835
    li x21, 279
    li x22, 377
    li x23, 27
    li x24, 73
    li x25, 652
    li x26, 449
    li x27, 483
    li x28, 689
    li x29, 116
    li x30, 842
    li x31, 323

    # 4. Randomized Instruction Stream (Seed: 97)
    xori    x7, x11, -32
    slt     x10, x21, x6
    sraw    x5, x4, x20
    xor     x26, x3, x4
    bne     x7, x1, fuzz_br_0
    addi    x19, x9, 24
fuzz_br_0:
    addw    x1, x6, x30
    slt     x21, x26, x18
    and     x20, x17, x31
    add     x29, x30, x20
    lb      x14, 120(s0)
    sh      x22, 224(s0)
    blt     x31, x3, fuzz_br_1
    addi    x10, x29, 12
fuzz_br_1:
    slt     x19, x20, x21
    bgeu    x5, x21, fuzz_br_2
    addi    x27, x18, 6
fuzz_br_2:
    bltu    x17, x1, fuzz_br_3
    addi    x12, x19, 3
    addi    x7, x20, 20
fuzz_br_3:
    beq     x5, x30, fuzz_br_4
    addi    x15, x9, 24
    addi    x29, x26, 6
fuzz_br_4:
    addw    x15, x19, x30
    srlw    x19, x23, x1
    bne     x7, x18, fuzz_br_5
    addi    x28, x4, 25
fuzz_br_5:
    sd      x31, 80(s0)
    lhu     x11, 128(s0)
    beq     x27, x21, fuzz_br_6
    addi    x11, x6, 7
    addi    x3, x11, 37
fuzz_br_6:
    sraw    x5, x6, x6
    srli    x5, x22, 32
    srl     x7, x28, x6
    and     x18, x15, x20
    sraiw   x24, x25, 28
    blt     x16, x15, fuzz_br_7
    addi    x20, x22, 15
    addi    x28, x10, 29
fuzz_br_7:
    sraw    x26, x30, x17
    slliw   x7, x9, 13
    bge     x10, x17, fuzz_br_8
    addi    x10, x23, 45
fuzz_br_8:
    sb      x6, 32(s0)
    ld      x20, 80(s0)
    sraiw   x13, x18, 16
    ld      x11, 224(s0)
    srai    x19, x14, 31
    sraiw   x18, x20, 21
    lh      x11, 104(s0)
    bltu    x13, x9, fuzz_br_9
    addi    x5, x9, 43
fuzz_br_9:
    sw      x19, 128(s0)
    srai    x29, x5, 37
    addw    x24, x19, x24
    lwu     x26, 120(s0)
    sraiw   x30, x20, 7
    slliw   x10, x27, 26
    beq     x28, x14, fuzz_br_10
    addi    x21, x9, 6
fuzz_br_10:
    addw    x11, x17, x24
    slliw   x26, x20, 11
    srli    x9, x25, 18
    bgeu    x3, x6, fuzz_br_11
    addi    x27, x6, 1
fuzz_br_11:
    sh      x22, 64(s0)
    sllw    x18, x23, x28
    add     x3, x10, x6
    sll     x24, x31, x30
    blt     x14, x29, fuzz_br_12
    addi    x7, x9, 33
    addi    x24, x4, 35
fuzz_br_12:
    xori    x24, x15, -43
    beq     x30, x6, fuzz_br_13
    addi    x23, x27, 9
fuzz_br_13:
    srlw    x26, x20, x9
    addw    x11, x19, x18
    addiw   x4, x31, 40
    sllw    x3, x7, x9
    bge     x23, x17, fuzz_br_14
    addi    x11, x7, 22
    addi    x30, x1, 29
fuzz_br_14:
    or      x22, x22, x15
    sd      x29, 160(s0)
    sraw    x25, x12, x22
    ori     x20, x30, 55
    bge     x26, x16, fuzz_br_15
    addi    x20, x25, 44
    addi    x25, x17, 18
fuzz_br_15:
    srl     x6, x22, x24
    beq     x23, x26, fuzz_br_16
    addi    x21, x27, 6
fuzz_br_16:
    sraw    x24, x17, x11
    srl     x4, x21, x16
    sraw    x21, x14, x19
    beq     x27, x5, fuzz_br_17
    addi    x20, x28, 39
    addi    x22, x9, 16
fuzz_br_17:
    beq     x19, x7, fuzz_br_18
    addi    x11, x25, 45
    addi    x16, x10, 5
fuzz_br_18:
    lhu     x15, 200(s0)
    lb      x24, 64(s0)
    subw    x9, x5, x21
    sraw    x25, x25, x12
    addiw   x20, x27, -46
    sw      x10, 184(s0)
    bgeu    x23, x22, fuzz_br_19
    addi    x10, x27, 8
    addi    x23, x16, 29
fuzz_br_19:
    ori     x31, x10, -9
    srliw   x29, x27, 15
    xori    x27, x19, -112
    sub     x25, x17, x31
    addw    x29, x27, x6
    blt     x10, x28, fuzz_br_20
    addi    x24, x14, 17
    addi    x17, x25, 4
fuzz_br_20:
    bgeu    x15, x28, fuzz_br_21
    addi    x24, x13, 9
    addi    x12, x10, 50
fuzz_br_21:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
