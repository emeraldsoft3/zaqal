.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 750
    li x3, 291
    li x4, 936
    li x5, 794
    li x6, 39
    li x7, 501
    li x9, 5
    li x10, 535
    li x11, 678
    li x12, 327
    li x13, 854
    li x14, 202
    li x15, 472
    li x16, 511
    li x17, 875
    li x18, 565
    li x19, 773
    li x20, 758
    li x21, 376
    li x22, 624
    li x23, 154
    li x24, 558
    li x25, 970
    li x26, 775
    li x27, 735
    li x28, 268
    li x29, 539
    li x30, 479
    li x31, 409

    # 4. Randomized Instruction Stream (Seed: 84)
    bgeu    x13, x22, fuzz_br_0
    addi    x6, x24, 31
fuzz_br_0:
    xor     x6, x3, x19
    sw      x31, 48(s0)
    ori     x25, x5, -67
    beq     x20, x4, fuzz_br_1
    addi    x20, x1, 10
    addi    x27, x27, 47
fuzz_br_1:
    lhu     x23, 8(s0)
    subw    x7, x11, x13
    bltu    x12, x6, fuzz_br_2
    addi    x16, x7, 36
    addi    x23, x30, 41
fuzz_br_2:
    srl     x1, x18, x22
    sll     x23, x29, x16
    srliw   x15, x23, 22
    bgeu    x14, x29, fuzz_br_3
    addi    x5, x1, 19
    addi    x22, x14, 45
fuzz_br_3:
    and     x21, x10, x21
    sltiu   x24, x11, 5
    beq     x15, x1, fuzz_br_4
    addi    x29, x5, 9
    addi    x10, x12, 47
fuzz_br_4:
    sraiw   x29, x10, 16
    sll     x20, x7, x29
    andi    x16, x7, -108
    sh      x9, 248(s0)
    sb      x20, 176(s0)
    add     x13, x5, x24
    andi    x21, x22, -67
    xor     x17, x13, x28
    ori     x5, x13, -4
    srlw    x18, x7, x18
    xori    x20, x14, 61
    lhu     x22, 240(s0)
    sub     x27, x1, x5
    lwu     x13, 192(s0)
    srliw   x10, x19, 29
    bgeu    x16, x20, fuzz_br_5
    addi    x15, x21, 21
fuzz_br_5:
    sh      x31, 152(s0)
    or      x25, x26, x24
    xori    x18, x13, -80
    beq     x17, x27, fuzz_br_6
    addi    x5, x29, 39
    addi    x24, x26, 9
fuzz_br_6:
    sraw    x26, x10, x11
    or      x23, x7, x6
    lhu     x20, 144(s0)
    sh      x26, 240(s0)
    srliw   x16, x3, 26
    sra     x17, x18, x16
    blt     x10, x27, fuzz_br_7
    addi    x5, x20, 40
    addi    x26, x27, 48
fuzz_br_7:
    sd      x21, 208(s0)
    sw      x23, 208(s0)
    xor     x13, x19, x19
    and     x18, x3, x29
    sllw    x14, x28, x31
    srai    x4, x16, 23
    srli    x20, x19, 1
    lw      x20, 104(s0)
    addw    x27, x4, x25
    lwu     x3, 240(s0)
    bge     x17, x19, fuzz_br_8
    addi    x21, x10, 35
fuzz_br_8:
    srliw   x9, x22, 31
    srl     x23, x13, x11
    srai    x31, x5, 13
    srli    x6, x20, 53
    sllw    x11, x7, x31
    slliw   x28, x26, 28
    sd      x19, 168(s0)
    subw    x15, x4, x10
    bgeu    x27, x15, fuzz_br_9
    addi    x7, x24, 33
    addi    x22, x30, 6
fuzz_br_9:
    srl     x1, x4, x13
    lw      x11, 184(s0)
    srai    x9, x10, 57
    sub     x27, x16, x29
    subw    x6, x7, x4
    sltu    x28, x18, x16
    srlw    x15, x31, x27
    lb      x27, 216(s0)
    add     x14, x25, x14
    sh      x14, 120(s0)
    add     x14, x15, x12
    slliw   x22, x26, 0
    sh      x31, 168(s0)
    sllw    x5, x7, x25
    ld      x16, 32(s0)
    lw      x18, 104(s0)
    addiw   x10, x15, -15
    xor     x1, x18, x23
    sll     x14, x27, x11
    sllw    x17, x15, x19
    bne     x22, x9, fuzz_br_10
    addi    x28, x30, 17
fuzz_br_10:
    addw    x17, x20, x23
    sb      x27, 176(s0)
    sb      x16, 200(s0)
    blt     x17, x7, fuzz_br_11
    addi    x30, x29, 32
fuzz_br_11:
    srli    x31, x10, 50
    ori     x5, x1, -98
    slliw   x14, x15, 14
    bne     x26, x9, fuzz_br_12
    addi    x27, x16, 36
    addi    x29, x24, 40
fuzz_br_12:
    beq     x12, x31, fuzz_br_13
    addi    x28, x21, 49
fuzz_br_13:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
