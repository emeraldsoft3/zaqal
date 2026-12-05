.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 470
    li x3, 594
    li x4, 899
    li x5, 537
    li x6, 33
    li x7, 252
    li x9, 290
    li x10, 681
    li x11, 985
    li x12, 653
    li x13, 681
    li x14, 212
    li x15, 132
    li x16, 781
    li x17, 357
    li x18, 284
    li x19, 901
    li x20, 762
    li x21, 452
    li x22, 839
    li x23, 30
    li x24, 541
    li x25, 918
    li x26, 755
    li x27, 133
    li x28, 61
    li x29, 657
    li x30, 207
    li x31, 635

    # 4. Randomized Instruction Stream (Seed: 40)
    sh      x5, 24(s0)
    sltiu   x6, x28, -79
    or      x29, x29, x26
    lh      x7, 112(s0)
    srli    x17, x28, 26
    srl     x7, x21, x22
    sh      x5, 0(s0)
    addw    x17, x17, x18
    blt     x22, x17, fuzz_br_0
    addi    x30, x20, 37
    addi    x28, x10, 5
fuzz_br_0:
    bne     x22, x15, fuzz_br_1
    addi    x28, x26, 29
fuzz_br_1:
    addiw   x9, x21, 86
    srlw    x31, x10, x28
    sh      x11, 96(s0)
    lw      x27, 88(s0)
    sraw    x7, x3, x10
    srliw   x18, x12, 15
    slliw   x27, x3, 10
    and     x12, x14, x23
    sd      x20, 216(s0)
    bltu    x19, x11, fuzz_br_2
    addi    x11, x23, 46
    addi    x20, x1, 34
fuzz_br_2:
    bltu    x3, x21, fuzz_br_3
    addi    x12, x26, 49
    addi    x5, x3, 38
fuzz_br_3:
    sra     x12, x1, x5
    addw    x21, x21, x1
    blt     x27, x9, fuzz_br_4
    addi    x22, x16, 31
    addi    x3, x24, 48
fuzz_br_4:
    srl     x18, x5, x17
    blt     x26, x18, fuzz_br_5
    addi    x17, x22, 25
fuzz_br_5:
    sraiw   x26, x29, 1
    srli    x23, x25, 50
    addw    x21, x1, x23
    sltiu   x5, x9, 46
    slli    x1, x9, 17
    addiw   x26, x21, -94
    addiw   x4, x1, 22
    sraw    x18, x14, x6
    sub     x15, x7, x22
    bltu    x17, x20, fuzz_br_6
    addi    x17, x27, 26
fuzz_br_6:
    xor     x12, x23, x22
    srliw   x6, x22, 31
    srai    x16, x28, 6
    srl     x5, x4, x25
    sw      x21, 248(s0)
    sraiw   x9, x18, 19
    and     x7, x5, x25
    blt     x18, x16, fuzz_br_7
    addi    x13, x13, 37
fuzz_br_7:
    sb      x4, 192(s0)
    beq     x3, x26, fuzz_br_8
    addi    x27, x9, 9
    addi    x21, x26, 21
fuzz_br_8:
    beq     x20, x26, fuzz_br_9
    addi    x21, x20, 21
    addi    x17, x18, 24
fuzz_br_9:
    bne     x30, x18, fuzz_br_10
    addi    x13, x23, 13
fuzz_br_10:
    srliw   x7, x3, 28
    slt     x6, x20, x15
    srliw   x6, x7, 1
    sll     x30, x7, x7
    ld      x15, 80(s0)
    sltu    x1, x29, x14
    sh      x28, 224(s0)
    xor     x14, x10, x3
    bltu    x23, x26, fuzz_br_11
    addi    x6, x10, 16
fuzz_br_11:
    sraw    x25, x30, x28
    sraiw   x19, x30, 28
    sll     x26, x30, x17
    sraw    x12, x5, x18
    sb      x10, 184(s0)
    sra     x9, x11, x27
    sltu    x4, x10, x20
    bgeu    x28, x3, fuzz_br_12
    addi    x11, x17, 15
    addi    x4, x21, 32
fuzz_br_12:
    lb      x9, 24(s0)
    addiw   x19, x12, 123
    sraw    x24, x18, x5
    addiw   x16, x13, -64
    sub     x26, x15, x5
    sraiw   x1, x23, 29
    bge     x22, x14, fuzz_br_13
    addi    x7, x1, 21
    addi    x19, x17, 47
fuzz_br_13:
    sd      x1, 136(s0)
    lw      x28, 232(s0)
    sllw    x18, x7, x16
    slti    x16, x7, 97
    sllw    x5, x20, x20
    lw      x29, 216(s0)
    sraiw   x10, x21, 24
    sraw    x26, x30, x31
    sllw    x19, x23, x28
    sw      x18, 160(s0)
    sw      x9, 128(s0)
    srai    x14, x5, 46
    srliw   x18, x3, 1
    beq     x15, x16, fuzz_br_14
    addi    x10, x24, 37
    addi    x25, x26, 9
fuzz_br_14:
    lhu     x25, 80(s0)
    andi    x15, x26, 105
    lb      x1, 8(s0)
    beq     x7, x30, fuzz_br_15
    addi    x17, x20, 5
fuzz_br_15:
    add     x7, x23, x5

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
