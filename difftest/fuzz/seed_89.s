.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 84
    li x3, 787
    li x4, 622
    li x5, 721
    li x6, 266
    li x7, 144
    li x9, 353
    li x10, 873
    li x11, 67
    li x12, 154
    li x13, 868
    li x14, 427
    li x15, 343
    li x16, 918
    li x17, 216
    li x18, 307
    li x19, 711
    li x20, 698
    li x21, 343
    li x22, 79
    li x23, 585
    li x24, 882
    li x25, 175
    li x26, 479
    li x27, 635
    li x28, 4
    li x29, 229
    li x30, 149
    li x31, 599

    # 4. Randomized Instruction Stream (Seed: 89)
    sub     x20, x13, x4
    sra     x15, x29, x26
    subw    x1, x1, x19
    add     x6, x13, x28
    lbu     x12, 80(s0)
    sraiw   x15, x27, 21
    bltu    x12, x24, fuzz_br_0
    addi    x30, x20, 33
fuzz_br_0:
    sraw    x23, x28, x27
    srliw   x11, x7, 15
    sra     x17, x6, x12
    xori    x4, x20, -32
    addiw   x25, x23, -64
    blt     x27, x17, fuzz_br_1
    addi    x19, x31, 4
fuzz_br_1:
    andi    x31, x15, -97
    ld      x16, 128(s0)
    slt     x31, x19, x15
    sraw    x6, x11, x1
    sw      x6, 216(s0)
    add     x3, x25, x11
    sraiw   x12, x16, 28
    blt     x16, x3, fuzz_br_2
    addi    x30, x19, 45
    addi    x5, x31, 27
fuzz_br_2:
    sraw    x9, x31, x7
    lwu     x16, 128(s0)
    srliw   x30, x21, 21
    blt     x16, x10, fuzz_br_3
    addi    x30, x4, 18
    addi    x9, x30, 28
fuzz_br_3:
    sraiw   x25, x13, 3
    sd      x15, 216(s0)
    bgeu    x17, x25, fuzz_br_4
    addi    x23, x19, 16
fuzz_br_4:
    sw      x9, 96(s0)
    sll     x20, x18, x22
    bne     x11, x11, fuzz_br_5
    addi    x23, x14, 50
    addi    x15, x9, 14
fuzz_br_5:
    or      x28, x23, x21
    sh      x22, 208(s0)
    slliw   x10, x31, 13
    sltiu   x5, x24, 119
    bge     x22, x15, fuzz_br_6
    addi    x14, x30, 41
    addi    x16, x6, 36
fuzz_br_6:
    bgeu    x31, x29, fuzz_br_7
    addi    x17, x19, 2
    addi    x3, x21, 49
fuzz_br_7:
    sll     x21, x15, x1
    bltu    x25, x3, fuzz_br_8
    addi    x7, x21, 48
    addi    x31, x13, 25
fuzz_br_8:
    sh      x7, 160(s0)
    sraw    x13, x23, x13
    beq     x25, x13, fuzz_br_9
    addi    x11, x16, 3
    addi    x14, x13, 22
fuzz_br_9:
    andi    x5, x1, -95
    lw      x29, 24(s0)
    slliw   x31, x16, 10
    sraiw   x4, x30, 9
    slliw   x24, x16, 12
    srai    x29, x11, 49
    addiw   x11, x17, -39
    sltu    x31, x19, x11
    sw      x17, 48(s0)
    sraw    x9, x10, x1
    sw      x29, 112(s0)
    srli    x10, x13, 57
    blt     x18, x16, fuzz_br_10
    addi    x24, x24, 49
fuzz_br_10:
    sraiw   x17, x4, 5
    bge     x22, x15, fuzz_br_11
    addi    x24, x3, 4
fuzz_br_11:
    sh      x25, 128(s0)
    ld      x31, 16(s0)
    srai    x5, x24, 18
    sltu    x26, x30, x11
    srliw   x20, x7, 11
    sb      x9, 96(s0)
    bne     x13, x16, fuzz_br_12
    addi    x30, x31, 14
fuzz_br_12:
    blt     x30, x17, fuzz_br_13
    addi    x25, x19, 3
fuzz_br_13:
    ori     x11, x12, -115
    bne     x3, x16, fuzz_br_14
    addi    x28, x5, 10
fuzz_br_14:
    addiw   x3, x14, 24
    sw      x9, 160(s0)
    or      x20, x4, x17
    slli    x31, x17, 3
    slli    x6, x25, 20
    slti    x1, x30, -68
    sra     x7, x22, x21
    lbu     x24, 232(s0)
    bge     x23, x17, fuzz_br_15
    addi    x28, x28, 29
    addi    x3, x14, 41
fuzz_br_15:
    slliw   x13, x10, 6
    srliw   x3, x9, 20
    sraiw   x22, x24, 2
    xori    x15, x25, 92
    sll     x4, x10, x20
    addiw   x17, x11, 38
    xori    x21, x22, 31
    xor     x24, x16, x24
    and     x27, x19, x19
    srliw   x3, x11, 11
    slli    x12, x17, 7
    sltu    x9, x14, x19
    lh      x24, 48(s0)
    lw      x20, 168(s0)
    lb      x22, 40(s0)
    blt     x31, x23, fuzz_br_16
    addi    x6, x1, 33
    addi    x27, x19, 3
fuzz_br_16:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
