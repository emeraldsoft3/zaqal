.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 881
    li x3, 626
    li x4, 528
    li x5, 889
    li x6, 117
    li x7, 327
    li x9, 124
    li x10, 820
    li x11, 317
    li x12, 187
    li x13, 897
    li x14, 877
    li x15, 957
    li x16, 222
    li x17, 360
    li x18, 123
    li x19, 453
    li x20, 821
    li x21, 468
    li x22, 537
    li x23, 947
    li x24, 285
    li x25, 457
    li x26, 175
    li x27, 321
    li x28, 286
    li x29, 515
    li x30, 640
    li x31, 4

    # 4. Randomized Instruction Stream (Seed: 74)
    sw      x17, 16(s0)
    srliw   x10, x11, 27
    subw    x30, x24, x21
    addw    x25, x13, x1
    sltu    x15, x25, x18
    lwu     x7, 72(s0)
    sb      x22, 216(s0)
    srlw    x3, x17, x6
    addw    x12, x24, x12
    lh      x13, 152(s0)
    sll     x9, x21, x23
    slliw   x31, x25, 20
    srl     x22, x18, x6
    sw      x3, 152(s0)
    lhu     x4, 240(s0)
    blt     x18, x4, fuzz_br_0
    addi    x30, x24, 3
    addi    x25, x25, 50
fuzz_br_0:
    slliw   x18, x28, 28
    bgeu    x6, x19, fuzz_br_1
    addi    x26, x19, 17
    addi    x17, x20, 48
fuzz_br_1:
    sllw    x10, x28, x24
    srlw    x26, x31, x26
    sltu    x11, x6, x15
    add     x22, x10, x28
    sd      x6, 168(s0)
    subw    x4, x17, x16
    bne     x1, x7, fuzz_br_2
    addi    x5, x24, 25
fuzz_br_2:
    srliw   x21, x12, 23
    lw      x4, 136(s0)
    slliw   x20, x9, 28
    addw    x17, x1, x25
    addiw   x17, x16, 125
    lb      x20, 240(s0)
    addiw   x25, x5, -87
    sraiw   x3, x11, 2
    sw      x22, 72(s0)
    slli    x21, x9, 27
    blt     x30, x1, fuzz_br_3
    addi    x30, x25, 49
fuzz_br_3:
    bgeu    x9, x30, fuzz_br_4
    addi    x19, x3, 46
    addi    x16, x26, 26
fuzz_br_4:
    bltu    x16, x21, fuzz_br_5
    addi    x14, x9, 39
fuzz_br_5:
    beq     x31, x27, fuzz_br_6
    addi    x20, x5, 9
    addi    x5, x10, 44
fuzz_br_6:
    lw      x27, 168(s0)
    slliw   x15, x18, 24
    srlw    x12, x23, x12
    sll     x27, x25, x19
    subw    x10, x31, x1
    srliw   x22, x14, 11
    ori     x24, x17, -95
    lhu     x13, 72(s0)
    srai    x1, x27, 31
    bltu    x22, x29, fuzz_br_7
    addi    x30, x4, 11
fuzz_br_7:
    addiw   x16, x9, 41
    srlw    x14, x23, x18
    lwu     x21, 232(s0)
    addi    x23, x20, -26
    srliw   x4, x18, 21
    sb      x9, 72(s0)
    subw    x25, x25, x26
    bltu    x29, x9, fuzz_br_8
    addi    x3, x24, 13
fuzz_br_8:
    blt     x26, x7, fuzz_br_9
    addi    x6, x30, 44
    addi    x5, x30, 19
fuzz_br_9:
    ori     x15, x31, 71
    sw      x13, 232(s0)
    slti    x23, x6, -32
    bgeu    x6, x23, fuzz_br_10
    addi    x9, x10, 38
fuzz_br_10:
    lb      x7, 248(s0)
    sll     x5, x13, x7
    sraiw   x25, x13, 13
    add     x27, x20, x23
    add     x19, x15, x25
    and     x13, x12, x5
    sra     x30, x27, x31
    srlw    x30, x26, x11
    lhu     x19, 104(s0)
    srlw    x21, x28, x31
    srliw   x5, x4, 9
    slt     x20, x26, x4
    blt     x12, x27, fuzz_br_11
    addi    x31, x6, 37
    addi    x4, x22, 18
fuzz_br_11:
    sraw    x1, x3, x17
    lbu     x17, 48(s0)
    srliw   x3, x27, 29
    sraw    x28, x14, x6
    sltiu   x31, x12, -22
    addiw   x22, x9, 32
    sltiu   x15, x13, -78
    bltu    x12, x31, fuzz_br_12
    addi    x16, x31, 45
fuzz_br_12:
    sd      x28, 240(s0)
    srai    x25, x13, 41
    subw    x15, x27, x14
    beq     x18, x22, fuzz_br_13
    addi    x20, x21, 31
    addi    x3, x3, 19
fuzz_br_13:
    lwu     x4, 136(s0)
    lh      x30, 8(s0)
    srlw    x18, x24, x11
    sub     x24, x30, x17
    srai    x11, x3, 57
    xori    x4, x10, -40
    lhu     x31, 104(s0)
    slliw   x12, x23, 27
    srlw    x16, x3, x9
    addiw   x18, x24, 100
    bge     x4, x18, fuzz_br_14
    addi    x24, x16, 26
fuzz_br_14:
    bge     x21, x30, fuzz_br_15
    addi    x16, x12, 46
    addi    x25, x1, 22
fuzz_br_15:
    lwu     x18, 40(s0)
    andi    x25, x18, -99
    sltu    x17, x18, x5
    lb      x28, 192(s0)
    xori    x18, x21, 24
    subw    x15, x31, x17
    sll     x30, x14, x23
    beq     x28, x16, fuzz_br_16
    addi    x27, x26, 9
fuzz_br_16:
    lb      x15, 88(s0)
    slliw   x20, x24, 9
    sd      x4, 168(s0)
    slt     x23, x12, x26
    lw      x31, 232(s0)
    xor     x20, x3, x29
    sd      x26, 168(s0)
    slli    x19, x25, 39
    blt     x21, x9, fuzz_br_17
    addi    x23, x20, 36
fuzz_br_17:
    beq     x29, x22, fuzz_br_18
    addi    x5, x4, 47
fuzz_br_18:
    subw    x18, x31, x4
    blt     x9, x3, fuzz_br_19
    addi    x31, x20, 33
    addi    x4, x26, 10
fuzz_br_19:
    xor     x18, x24, x1
    sltu    x9, x4, x16
    bltu    x17, x11, fuzz_br_20
    addi    x19, x9, 19
    addi    x22, x25, 5
fuzz_br_20:
    srlw    x17, x26, x31
    sllw    x4, x9, x6
    bge     x16, x17, fuzz_br_21
    addi    x30, x19, 31
    addi    x10, x29, 5
fuzz_br_21:
    beq     x28, x30, fuzz_br_22
    addi    x18, x30, 4
    addi    x22, x29, 23
fuzz_br_22:
    sraw    x12, x3, x25
    bltu    x14, x23, fuzz_br_23
    addi    x10, x23, 23
    addi    x7, x4, 46
fuzz_br_23:
    sd      x27, 168(s0)
    slliw   x10, x25, 21
    sllw    x7, x29, x20
    sraiw   x18, x24, 31
    lwu     x15, 80(s0)
    sb      x21, 200(s0)
    sw      x18, 144(s0)
    ori     x23, x12, -80
    xor     x5, x1, x18
    srliw   x28, x15, 15
    sraw    x19, x31, x25
    bne     x15, x26, fuzz_br_24
    addi    x17, x30, 12
fuzz_br_24:
    sd      x22, 56(s0)
    sraiw   x29, x4, 31
    sraiw   x25, x13, 25
    bltu    x17, x29, fuzz_br_25
    addi    x29, x24, 46
    addi    x4, x24, 32
fuzz_br_25:
    sll     x10, x20, x29
    bgeu    x10, x3, fuzz_br_26
    addi    x20, x19, 23
    addi    x30, x3, 23
fuzz_br_26:
    andi    x27, x7, 76
    bge     x27, x9, fuzz_br_27
    addi    x4, x17, 37
    addi    x22, x7, 35
fuzz_br_27:
    srlw    x19, x6, x1
    bne     x13, x4, fuzz_br_28
    addi    x29, x31, 17
fuzz_br_28:
    srlw    x26, x10, x26
    slli    x6, x9, 15
    bge     x31, x20, fuzz_br_29
    addi    x17, x6, 16
    addi    x31, x18, 29
fuzz_br_29:
    slli    x17, x6, 49
    bge     x31, x11, fuzz_br_30
    addi    x12, x11, 38
fuzz_br_30:
    sllw    x14, x5, x13
    add     x20, x12, x26
    srl     x5, x7, x1
    bne     x11, x23, fuzz_br_31
    addi    x24, x13, 33
    addi    x13, x10, 16
fuzz_br_31:
    lhu     x27, 216(s0)
    slti    x9, x1, 76
    sb      x28, 240(s0)
    bgeu    x27, x18, fuzz_br_32
    addi    x9, x25, 16
    addi    x5, x20, 12
fuzz_br_32:
    sraw    x16, x26, x30
    lh      x27, 232(s0)
    slliw   x3, x25, 30
    andi    x23, x26, 23
    xori    x11, x3, 10
    or      x30, x19, x24
    srlw    x26, x27, x1
    sraw    x15, x3, x27
    xor     x27, x5, x29
    sw      x5, 128(s0)
    sraw    x21, x18, x13
    slt     x16, x10, x18
    bltu    x18, x25, fuzz_br_33
    addi    x5, x13, 14
    addi    x20, x7, 35
fuzz_br_33:
    sltu    x28, x1, x30
    xor     x9, x3, x25
    blt     x29, x4, fuzz_br_34
    addi    x23, x17, 23
fuzz_br_34:
    sraiw   x23, x11, 20

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
