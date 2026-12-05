.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 80
    li x3, 949
    li x4, 219
    li x5, 149
    li x6, 311
    li x7, 716
    li x9, 922
    li x10, 244
    li x11, 509
    li x12, 25
    li x13, 738
    li x14, 40
    li x15, 103
    li x16, 333
    li x17, 522
    li x18, 339
    li x19, 864
    li x20, 59
    li x21, 536
    li x22, 708
    li x23, 968
    li x24, 903
    li x25, 481
    li x26, 380
    li x27, 616
    li x28, 1
    li x29, 556
    li x30, 774
    li x31, 801

    # 4. Randomized Instruction Stream (Seed: 32)
    srl     x18, x26, x29
    sllw    x17, x4, x5
    xor     x26, x7, x1
    srl     x20, x14, x7
    srliw   x7, x20, 5
    sh      x4, 144(s0)
    sraiw   x29, x12, 4
    lb      x7, 0(s0)
    lw      x24, 40(s0)
    addi    x6, x15, -29
    srliw   x1, x19, 23
    sraw    x22, x13, x21
    sraw    x15, x15, x26
    sllw    x22, x24, x23
    addw    x1, x18, x5
    bltu    x30, x7, fuzz_br_0
    addi    x27, x16, 15
    addi    x17, x15, 6
fuzz_br_0:
    bge     x7, x14, fuzz_br_1
    addi    x4, x25, 33
    addi    x27, x9, 9
fuzz_br_1:
    sh      x15, 128(s0)
    sll     x22, x30, x31
    sllw    x24, x19, x15
    slliw   x13, x9, 14
    sd      x1, 24(s0)
    slli    x1, x20, 16
    or      x19, x10, x27
    lw      x19, 152(s0)
    sd      x1, 48(s0)
    sltiu   x14, x25, 50
    or      x22, x25, x1
    sub     x27, x7, x4
    sb      x3, 112(s0)
    sw      x30, 64(s0)
    srl     x24, x15, x29
    blt     x17, x20, fuzz_br_2
    addi    x23, x6, 37
    addi    x9, x18, 20
fuzz_br_2:
    or      x1, x19, x27
    sh      x12, 64(s0)
    bgeu    x25, x10, fuzz_br_3
    addi    x25, x17, 10
fuzz_br_3:
    addw    x16, x10, x22
    bltu    x24, x21, fuzz_br_4
    addi    x12, x6, 20
fuzz_br_4:
    addiw   x14, x18, 124
    blt     x30, x25, fuzz_br_5
    addi    x14, x14, 34
fuzz_br_5:
    srai    x15, x22, 12
    lwu     x21, 8(s0)
    srai    x11, x4, 57
    and     x23, x5, x30
    sltu    x4, x20, x1
    slliw   x9, x24, 7
    lwu     x25, 32(s0)
    slt     x26, x7, x22
    sb      x20, 88(s0)
    subw    x7, x12, x17
    sll     x5, x28, x26
    blt     x5, x19, fuzz_br_6
    addi    x14, x18, 9
fuzz_br_6:
    bge     x24, x4, fuzz_br_7
    addi    x16, x25, 7
    addi    x10, x6, 30
fuzz_br_7:
    slliw   x5, x20, 18
    sllw    x13, x10, x26
    addiw   x20, x13, 108
    ld      x1, 224(s0)
    blt     x16, x28, fuzz_br_8
    addi    x27, x16, 33
fuzz_br_8:
    sraiw   x24, x3, 28
    sra     x9, x25, x7
    sb      x17, 160(s0)
    lbu     x4, 136(s0)
    addi    x30, x24, 127
    addiw   x9, x9, 26
    slli    x4, x1, 7
    srliw   x4, x4, 5
    sw      x19, 192(s0)
    lhu     x1, 184(s0)
    bge     x12, x25, fuzz_br_9
    addi    x16, x12, 21
fuzz_br_9:
    sraiw   x16, x16, 12
    addi    x24, x23, -92
    sll     x31, x28, x9
    addi    x27, x21, -84
    addw    x30, x7, x6
    addi    x26, x27, 61
    addw    x15, x10, x13
    sh      x21, 216(s0)
    lbu     x1, 112(s0)
    sw      x27, 8(s0)
    srlw    x3, x12, x1
    sra     x13, x12, x17
    ld      x1, 0(s0)
    sraiw   x26, x18, 30
    srliw   x10, x24, 17
    srlw    x3, x9, x26
    sllw    x12, x26, x31
    blt     x24, x6, fuzz_br_10
    addi    x25, x7, 50
fuzz_br_10:
    bgeu    x31, x20, fuzz_br_11
    addi    x24, x16, 37
fuzz_br_11:
    sw      x25, 16(s0)
    ori     x19, x19, 66
    sh      x26, 144(s0)
    sltu    x6, x31, x23
    sraiw   x10, x13, 5
    sh      x19, 24(s0)
    bge     x6, x29, fuzz_br_12
    addi    x9, x30, 24
    addi    x30, x31, 15
fuzz_br_12:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
