.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 279
    li x3, 428
    li x4, 500
    li x5, 264
    li x6, 84
    li x7, 311
    li x9, 347
    li x10, 23
    li x11, 75
    li x12, 496
    li x13, 12
    li x14, 118
    li x15, 291
    li x16, 828
    li x17, 121
    li x18, 980
    li x19, 319
    li x20, 876
    li x21, 762
    li x22, 665
    li x23, 37
    li x24, 921
    li x25, 640
    li x26, 69
    li x27, 139
    li x28, 279
    li x29, 815
    li x30, 918
    li x31, 755

    # 4. Randomized Instruction Stream (Seed: 45)
    sraiw   x4, x22, 9
    sh      x14, 16(s0)
    sd      x1, 160(s0)
    lhu     x31, 160(s0)
    bltu    x24, x20, fuzz_br_0
    addi    x21, x24, 4
    addi    x18, x14, 14
fuzz_br_0:
    sltu    x10, x18, x16
    sraiw   x15, x29, 9
    add     x20, x15, x31
    slt     x22, x30, x24
    sw      x7, 144(s0)
    slli    x3, x15, 0
    lb      x17, 184(s0)
    sltiu   x10, x23, -13
    sllw    x1, x22, x30
    addw    x22, x9, x31
    sraw    x15, x28, x7
    sraiw   x30, x30, 17
    slliw   x31, x15, 1
    srliw   x10, x13, 28
    bne     x29, x15, fuzz_br_1
    addi    x24, x16, 38
fuzz_br_1:
    addiw   x23, x28, -9
    bne     x31, x10, fuzz_br_2
    addi    x3, x4, 40
fuzz_br_2:
    lb      x28, 144(s0)
    sraiw   x21, x3, 29
    lb      x10, 192(s0)
    beq     x4, x14, fuzz_br_3
    addi    x4, x29, 36
    addi    x6, x15, 21
fuzz_br_3:
    slliw   x13, x26, 4
    addiw   x22, x21, -59
    lhu     x1, 120(s0)
    bgeu    x12, x11, fuzz_br_4
    addi    x22, x21, 48
fuzz_br_4:
    addi    x15, x10, -22
    add     x29, x18, x22
    sltiu   x13, x17, 7
    or      x28, x16, x6
    slli    x10, x26, 21
    lbu     x30, 232(s0)
    sb      x14, 48(s0)
    xori    x30, x6, -67
    lhu     x26, 248(s0)
    srliw   x7, x30, 1
    sltu    x29, x10, x31
    lb      x14, 248(s0)
    sra     x13, x26, x21
    bne     x20, x12, fuzz_br_5
    addi    x12, x18, 41
fuzz_br_5:
    sraw    x13, x21, x12
    addw    x29, x7, x29
    lh      x12, 192(s0)
    bne     x29, x30, fuzz_br_6
    addi    x14, x27, 49
    addi    x6, x22, 29
fuzz_br_6:
    lbu     x27, 192(s0)
    sd      x11, 192(s0)
    sub     x12, x11, x27
    sll     x30, x20, x23
    beq     x3, x4, fuzz_br_7
    addi    x16, x10, 49
fuzz_br_7:
    srliw   x7, x19, 22
    and     x12, x9, x17
    bltu    x29, x5, fuzz_br_8
    addi    x31, x17, 22
fuzz_br_8:
    xori    x9, x13, -31
    bne     x6, x23, fuzz_br_9
    addi    x31, x1, 9
fuzz_br_9:
    sltiu   x18, x24, 52
    beq     x4, x20, fuzz_br_10
    addi    x28, x30, 49
fuzz_br_10:
    slliw   x11, x10, 27
    slliw   x19, x9, 19
    addi    x28, x14, 126
    sb      x19, 8(s0)
    sllw    x30, x24, x30
    srl     x10, x18, x25
    sh      x20, 232(s0)
    lbu     x23, 112(s0)
    subw    x18, x23, x10
    sb      x12, 240(s0)
    sraiw   x16, x10, 16
    sraiw   x31, x20, 3
    bne     x13, x23, fuzz_br_11
    addi    x16, x24, 12
    addi    x26, x14, 28
fuzz_br_11:
    blt     x31, x10, fuzz_br_12
    addi    x16, x10, 26
fuzz_br_12:
    sltu    x31, x25, x9
    sraiw   x14, x26, 14
    blt     x20, x19, fuzz_br_13
    addi    x11, x30, 14
    addi    x6, x26, 44
fuzz_br_13:
    bne     x31, x5, fuzz_br_14
    addi    x13, x13, 2
    addi    x23, x20, 9
fuzz_br_14:
    srlw    x5, x21, x18
    lwu     x21, 136(s0)
    sh      x26, 120(s0)
    beq     x6, x3, fuzz_br_15
    addi    x14, x6, 45
    addi    x6, x15, 49
fuzz_br_15:
    lw      x22, 32(s0)
    sw      x23, 192(s0)
    sltiu   x28, x30, 63
    srliw   x21, x7, 11
    slt     x31, x7, x21
    beq     x18, x20, fuzz_br_16
    addi    x19, x19, 50
fuzz_br_16:
    sraw    x28, x31, x28
    bne     x27, x31, fuzz_br_17
    addi    x23, x17, 4
fuzz_br_17:
    slli    x26, x1, 36
    andi    x23, x31, 9
    bge     x9, x3, fuzz_br_18
    addi    x30, x30, 2
    addi    x31, x22, 14
fuzz_br_18:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
