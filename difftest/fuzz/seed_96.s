.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 380
    li x3, 323
    li x4, 930
    li x5, 690
    li x6, 406
    li x7, 947
    li x9, 211
    li x10, 99
    li x11, 838
    li x12, 350
    li x13, 777
    li x14, 48
    li x15, 716
    li x16, 908
    li x17, 23
    li x18, 171
    li x19, 418
    li x20, 659
    li x21, 323
    li x22, 90
    li x23, 262
    li x24, 348
    li x25, 366
    li x26, 283
    li x27, 135
    li x28, 517
    li x29, 828
    li x30, 12
    li x31, 865

    # 4. Randomized Instruction Stream (Seed: 96)
    slliw   x17, x13, 22
    addi    x1, x7, -65
    subw    x14, x4, x21
    lwu     x23, 152(s0)
    srlw    x27, x16, x27
    andi    x30, x19, 89
    bge     x4, x26, fuzz_br_0
    addi    x25, x17, 50
fuzz_br_0:
    bne     x3, x21, fuzz_br_1
    addi    x6, x10, 38
    addi    x7, x12, 28
fuzz_br_1:
    addw    x7, x31, x1
    blt     x24, x1, fuzz_br_2
    addi    x28, x25, 44
fuzz_br_2:
    addw    x26, x23, x19
    addw    x6, x7, x5
    slli    x27, x24, 40
    sltu    x10, x22, x7
    andi    x7, x29, -58
    beq     x5, x19, fuzz_br_3
    addi    x13, x16, 9
    addi    x3, x9, 2
fuzz_br_3:
    slt     x12, x27, x18
    lhu     x29, 0(s0)
    srlw    x22, x10, x20
    bne     x12, x3, fuzz_br_4
    addi    x9, x9, 36
    addi    x27, x11, 23
fuzz_br_4:
    srliw   x6, x5, 21
    bge     x4, x6, fuzz_br_5
    addi    x16, x31, 7
    addi    x7, x18, 45
fuzz_br_5:
    xor     x13, x23, x12
    sb      x19, 208(s0)
    sh      x11, 40(s0)
    bltu    x10, x27, fuzz_br_6
    addi    x6, x6, 15
fuzz_br_6:
    slliw   x12, x23, 25
    bltu    x12, x5, fuzz_br_7
    addi    x10, x27, 1
    addi    x16, x10, 15
fuzz_br_7:
    sra     x29, x1, x7
    blt     x7, x28, fuzz_br_8
    addi    x21, x30, 13
    addi    x4, x26, 23
fuzz_br_8:
    srlw    x30, x30, x18
    blt     x13, x15, fuzz_br_9
    addi    x27, x9, 16
fuzz_br_9:
    bltu    x12, x28, fuzz_br_10
    addi    x29, x31, 32
    addi    x25, x18, 36
fuzz_br_10:
    slti    x26, x26, -12
    addiw   x12, x23, -17
    slliw   x24, x4, 8
    sw      x16, 160(s0)
    lbu     x4, 80(s0)
    srlw    x7, x9, x12
    xori    x14, x26, 57
    bltu    x28, x20, fuzz_br_11
    addi    x14, x10, 45
fuzz_br_11:
    addw    x10, x29, x20
    sb      x3, 48(s0)
    beq     x14, x12, fuzz_br_12
    addi    x7, x25, 23
fuzz_br_12:
    slti    x6, x11, -77
    bltu    x15, x22, fuzz_br_13
    addi    x30, x11, 4
    addi    x17, x19, 7
fuzz_br_13:
    srai    x19, x18, 23
    bne     x23, x18, fuzz_br_14
    addi    x7, x3, 33
    addi    x11, x17, 40
fuzz_br_14:
    sltu    x28, x19, x24
    xori    x29, x30, -115
    srlw    x18, x24, x17
    xor     x19, x7, x5
    addi    x10, x13, -82
    blt     x5, x15, fuzz_br_15
    addi    x20, x15, 46
fuzz_br_15:
    bgeu    x31, x24, fuzz_br_16
    addi    x17, x9, 34
fuzz_br_16:
    lh      x26, 208(s0)
    bgeu    x5, x6, fuzz_br_17
    addi    x24, x23, 8
    addi    x9, x5, 40
fuzz_br_17:
    sub     x22, x14, x27
    sub     x31, x27, x11
    sh      x28, 80(s0)
    slti    x13, x9, 73
    bne     x19, x3, fuzz_br_18
    addi    x12, x28, 8
    addi    x23, x5, 11
fuzz_br_18:
    addiw   x17, x20, -66
    beq     x3, x31, fuzz_br_19
    addi    x12, x30, 15
fuzz_br_19:
    srl     x24, x4, x12
    sraw    x26, x6, x10
    blt     x16, x24, fuzz_br_20
    addi    x5, x19, 14
    addi    x5, x20, 31
fuzz_br_20:
    addiw   x24, x25, 24
    sraiw   x11, x15, 4
    srliw   x13, x29, 3
    subw    x9, x10, x7
    slliw   x25, x10, 27
    lw      x21, 168(s0)
    addiw   x22, x24, -15
    sra     x4, x1, x11
    slli    x27, x30, 38
    blt     x5, x19, fuzz_br_21
    addi    x16, x20, 12
fuzz_br_21:
    lb      x15, 8(s0)
    addiw   x28, x26, 68
    beq     x30, x31, fuzz_br_22
    addi    x18, x15, 48
fuzz_br_22:
    addi    x22, x6, -96
    bltu    x6, x15, fuzz_br_23
    addi    x31, x6, 24
fuzz_br_23:
    lhu     x13, 168(s0)
    bge     x24, x28, fuzz_br_24
    addi    x17, x16, 42
fuzz_br_24:
    sraw    x5, x25, x16
    sh      x27, 40(s0)
    sb      x18, 224(s0)
    sraiw   x10, x24, 1

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
