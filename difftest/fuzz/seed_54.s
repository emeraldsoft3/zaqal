.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 936
    li x3, 141
    li x4, 450
    li x5, 570
    li x6, 306
    li x7, 495
    li x9, 912
    li x10, 982
    li x11, 500
    li x12, 390
    li x13, 225
    li x14, 458
    li x15, 338
    li x16, 592
    li x17, 749
    li x18, 392
    li x19, 898
    li x20, 934
    li x21, 900
    li x22, 214
    li x23, 742
    li x24, 205
    li x25, 58
    li x26, 508
    li x27, 819
    li x28, 563
    li x29, 464
    li x30, 613
    li x31, 94

    # 4. Randomized Instruction Stream (Seed: 54)
    sltiu   x16, x11, -56
    addi    x11, x17, 64
    sw      x26, 184(s0)
    addw    x15, x10, x25
    sraiw   x21, x7, 15
    slt     x23, x18, x10
    bge     x16, x16, fuzz_br_0
    addi    x31, x14, 36
    addi    x1, x30, 31
fuzz_br_0:
    bge     x12, x9, fuzz_br_1
    addi    x18, x27, 19
    addi    x4, x31, 4
fuzz_br_1:
    sb      x7, 224(s0)
    bge     x21, x14, fuzz_br_2
    addi    x13, x11, 50
    addi    x28, x31, 3
fuzz_br_2:
    bltu    x13, x15, fuzz_br_3
    addi    x16, x15, 9
    addi    x16, x14, 21
fuzz_br_3:
    slt     x6, x20, x13
    srli    x22, x24, 53
    sraw    x27, x19, x25
    blt     x25, x12, fuzz_br_4
    addi    x17, x28, 7
fuzz_br_4:
    bltu    x5, x6, fuzz_br_5
    addi    x31, x25, 16
fuzz_br_5:
    sllw    x9, x9, x13
    sllw    x28, x16, x21
    sll     x1, x1, x12
    bge     x31, x13, fuzz_br_6
    addi    x13, x29, 5
    addi    x10, x3, 33
fuzz_br_6:
    srlw    x9, x5, x17
    sw      x12, 24(s0)
    lw      x15, 16(s0)
    sraw    x16, x31, x16
    srl     x7, x20, x15
    sra     x5, x7, x5
    addi    x29, x20, 39
    srl     x27, x21, x17
    addi    x13, x18, 72
    lb      x14, 88(s0)
    slliw   x16, x30, 17
    and     x28, x18, x12
    bne     x14, x19, fuzz_br_7
    addi    x30, x3, 28
    addi    x25, x12, 23
fuzz_br_7:
    andi    x22, x11, 36
    andi    x28, x11, -45
    srli    x13, x21, 13
    slli    x22, x26, 62
    beq     x20, x21, fuzz_br_8
    addi    x4, x1, 3
fuzz_br_8:
    lhu     x9, 16(s0)
    addiw   x20, x13, 29
    sllw    x29, x10, x4
    lwu     x24, 32(s0)
    addw    x29, x18, x18
    bge     x25, x29, fuzz_br_9
    addi    x16, x18, 37
fuzz_br_9:
    subw    x10, x17, x30
    sllw    x31, x29, x22
    lwu     x29, 168(s0)
    sltiu   x16, x7, -47
    slliw   x6, x10, 31
    srliw   x29, x20, 18
    sllw    x30, x25, x5
    lwu     x26, 0(s0)
    sllw    x22, x18, x13
    sh      x10, 136(s0)
    beq     x23, x25, fuzz_br_10
    addi    x17, x17, 3
fuzz_br_10:
    srlw    x21, x31, x18
    xori    x3, x22, 52
    srlw    x30, x1, x4
    sw      x23, 48(s0)
    sra     x1, x12, x22
    ld      x22, 120(s0)
    blt     x16, x29, fuzz_br_11
    addi    x19, x1, 38
    addi    x11, x4, 22
fuzz_br_11:
    sw      x30, 120(s0)
    sw      x31, 160(s0)
    sb      x12, 96(s0)
    lhu     x31, 152(s0)
    sraiw   x1, x29, 9
    srli    x7, x31, 55
    add     x26, x23, x20
    lbu     x17, 0(s0)
    bgeu    x31, x28, fuzz_br_12
    addi    x12, x21, 35
    addi    x20, x3, 23
fuzz_br_12:
    sltu    x29, x12, x22
    andi    x30, x31, 75
    and     x30, x9, x17
    blt     x27, x5, fuzz_br_13
    addi    x13, x12, 4
fuzz_br_13:
    sh      x12, 176(s0)
    lbu     x21, 208(s0)
    slliw   x23, x24, 17
    srlw    x26, x21, x20
    ori     x31, x15, 113
    lwu     x29, 168(s0)
    xor     x28, x28, x27
    sltu    x19, x21, x31
    sllw    x30, x11, x25
    andi    x29, x15, -44
    blt     x18, x13, fuzz_br_14
    addi    x17, x9, 16
fuzz_br_14:
    sraiw   x14, x28, 9
    lwu     x11, 96(s0)
    slliw   x18, x11, 15
    addw    x15, x21, x23
    sraw    x20, x16, x10
    addw    x25, x30, x21

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
