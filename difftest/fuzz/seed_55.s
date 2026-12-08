.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 93
    li x3, 974
    li x4, 201
    li x5, 154
    li x6, 758
    li x7, 310
    li x9, 862
    li x10, 82
    li x11, 766
    li x12, 189
    li x13, 310
    li x14, 91
    li x15, 361
    li x16, 938
    li x17, 740
    li x18, 945
    li x19, 989
    li x20, 888
    li x21, 679
    li x22, 484
    li x23, 554
    li x24, 395
    li x25, 398
    li x26, 516
    li x27, 416
    li x28, 326
    li x29, 737
    li x30, 976
    li x31, 440

    # 4. Randomized Instruction Stream (Seed: 55)
    bgeu    x3, x23, fuzz_br_0
    addi    x3, x10, 33
    addi    x25, x1, 37
fuzz_br_0:
    subw    x3, x15, x4
    slliw   x9, x10, 26
    slli    x29, x1, 52
    srai    x22, x9, 59
    sraw    x10, x12, x7
    xori    x23, x6, 112
    sub     x15, x29, x11
    ori     x12, x13, -64
    sraiw   x28, x17, 31
    slli    x20, x14, 35
    slliw   x18, x21, 17
    sllw    x28, x23, x29
    addi    x20, x31, -110
    srlw    x18, x13, x19
    sraiw   x11, x23, 13
    sw      x24, 120(s0)
    blt     x17, x21, fuzz_br_1
    addi    x1, x25, 4
    addi    x20, x5, 39
fuzz_br_1:
    srlw    x18, x9, x5
    srai    x30, x30, 3
    sb      x22, 112(s0)
    bne     x28, x16, fuzz_br_2
    addi    x14, x17, 18
fuzz_br_2:
    xori    x16, x20, 38
    addw    x16, x6, x4
    lbu     x25, 24(s0)
    sltiu   x3, x30, -93
    sraw    x26, x1, x17
    addi    x16, x24, 81
    subw    x11, x6, x30
    sltiu   x20, x19, 8
    slt     x15, x18, x1
    sub     x19, x22, x24
    srli    x4, x10, 11
    addiw   x11, x1, 67
    srlw    x28, x18, x3
    addiw   x26, x5, -97
    sra     x18, x12, x9
    lbu     x7, 200(s0)
    andi    x18, x26, 116
    srlw    x11, x26, x21
    addi    x24, x5, 38
    sh      x25, 232(s0)
    srl     x24, x14, x5
    sd      x17, 48(s0)
    addw    x23, x16, x26
    lbu     x28, 128(s0)
    addw    x24, x1, x23
    sraiw   x21, x26, 3
    subw    x10, x20, x14
    sltiu   x19, x4, -120
    slliw   x19, x22, 0
    blt     x12, x12, fuzz_br_3
    addi    x15, x11, 6
fuzz_br_3:
    sh      x12, 72(s0)
    sub     x12, x1, x17
    slliw   x12, x29, 22
    srlw    x16, x23, x19
    blt     x11, x18, fuzz_br_4
    addi    x3, x11, 26
    addi    x5, x30, 33
fuzz_br_4:
    blt     x11, x5, fuzz_br_5
    addi    x19, x9, 47
    addi    x14, x30, 11
fuzz_br_5:
    sh      x10, 144(s0)
    slli    x14, x19, 9
    sh      x18, 104(s0)
    bltu    x25, x11, fuzz_br_6
    addi    x21, x31, 27
    addi    x28, x27, 30
fuzz_br_6:
    srliw   x15, x22, 24
    bltu    x26, x26, fuzz_br_7
    addi    x4, x24, 34
    addi    x9, x16, 29
fuzz_br_7:
    slti    x17, x24, -103
    sd      x22, 56(s0)
    sw      x26, 80(s0)
    lwu     x6, 168(s0)
    srai    x24, x25, 51
    sll     x12, x21, x10
    andi    x28, x10, -41
    slliw   x20, x1, 22
    lb      x11, 88(s0)
    xori    x11, x9, 29
    bgeu    x19, x5, fuzz_br_8
    addi    x13, x22, 23
    addi    x18, x29, 3
fuzz_br_8:
    slliw   x20, x15, 5
    sllw    x26, x13, x29
    sltu    x7, x22, x9
    slli    x23, x7, 50
    xor     x25, x3, x22
    bgeu    x22, x27, fuzz_br_9
    addi    x7, x11, 14
fuzz_br_9:
    slti    x18, x27, -83
    xor     x10, x7, x4
    bge     x14, x29, fuzz_br_10
    addi    x10, x4, 14
fuzz_br_10:
    beq     x24, x29, fuzz_br_11
    addi    x21, x11, 41
fuzz_br_11:
    sllw    x3, x29, x4
    sllw    x13, x17, x24
    bge     x9, x12, fuzz_br_12
    addi    x6, x18, 11
    addi    x16, x3, 29
fuzz_br_12:
    sh      x10, 40(s0)
    slliw   x29, x9, 16
    addiw   x14, x24, -86
    beq     x18, x17, fuzz_br_13
    addi    x5, x28, 15
    addi    x30, x16, 7
fuzz_br_13:
    lh      x26, 192(s0)
    slliw   x6, x15, 16
    subw    x23, x13, x9
    slli    x12, x13, 18
    sb      x16, 96(s0)
    addw    x14, x18, x31
    andi    x9, x10, -125
    xor     x30, x27, x5
    bltu    x31, x14, fuzz_br_14
    addi    x15, x10, 46
fuzz_br_14:
    srl     x19, x5, x13
    srliw   x19, x9, 27
    lh      x13, 48(s0)
    sltu    x28, x21, x20
    sh      x9, 96(s0)
    bge     x31, x27, fuzz_br_15
    addi    x31, x11, 14
    addi    x26, x21, 30
fuzz_br_15:
    bgeu    x23, x19, fuzz_br_16
    addi    x7, x12, 42
fuzz_br_16:
    srlw    x25, x11, x28
    subw    x31, x28, x6
    sd      x11, 144(s0)
    subw    x16, x5, x1
    bne     x24, x10, fuzz_br_17
    addi    x7, x4, 17
    addi    x28, x17, 11
fuzz_br_17:
    sd      x9, 40(s0)
    sraw    x19, x13, x18
    bltu    x29, x10, fuzz_br_18
    addi    x9, x11, 33
fuzz_br_18:
    beq     x19, x14, fuzz_br_19
    addi    x16, x4, 6
    addi    x21, x21, 47
fuzz_br_19:
    sllw    x3, x5, x13
    addiw   x25, x22, 123
    srlw    x29, x23, x3
    subw    x10, x7, x15
    addw    x14, x16, x1
    sraw    x28, x25, x10
    slliw   x30, x27, 17
    addi    x21, x19, -12
    sraiw   x9, x21, 14
    sw      x5, 128(s0)
    bne     x24, x16, fuzz_br_20
    addi    x16, x5, 22
    addi    x10, x20, 28
fuzz_br_20:
    addiw   x28, x18, -19
    srlw    x3, x3, x30
    addiw   x31, x19, 70
    bgeu    x5, x30, fuzz_br_21
    addi    x28, x24, 25
fuzz_br_21:
    srlw    x18, x12, x6
    sraw    x22, x15, x18
    andi    x22, x4, -36
    sb      x21, 240(s0)
    slli    x25, x6, 6
    lb      x19, 152(s0)
    lwu     x10, 0(s0)
    srliw   x1, x26, 6
    sb      x3, 96(s0)
    addiw   x18, x20, -104
    sraiw   x29, x28, 11
    bgeu    x5, x12, fuzz_br_22
    addi    x31, x10, 17
fuzz_br_22:
    sw      x17, 232(s0)
    subw    x1, x3, x18
    bge     x31, x9, fuzz_br_23
    addi    x3, x20, 43
    addi    x17, x5, 14
fuzz_br_23:
    bge     x21, x30, fuzz_br_24
    addi    x22, x16, 5
    addi    x14, x25, 14
fuzz_br_24:
    lhu     x14, 144(s0)
    sraiw   x11, x5, 21
    srlw    x12, x30, x1
    srl     x6, x3, x5
    addi    x29, x7, 69
    sd      x20, 192(s0)
    sltu    x3, x5, x5
    bne     x26, x29, fuzz_br_25
    addi    x28, x15, 15
fuzz_br_25:
    sh      x12, 56(s0)
    sb      x18, 80(s0)
    slti    x9, x27, 98
    addi    x28, x16, -29
    sraw    x23, x29, x23
    or      x30, x31, x29
    sraiw   x12, x12, 25
    slliw   x26, x3, 3
    slliw   x11, x14, 25
    sll     x6, x6, x9
    subw    x11, x22, x14
    lb      x25, 16(s0)
    sb      x18, 120(s0)
    sraiw   x20, x18, 15
    slliw   x26, x4, 31
    sraiw   x15, x24, 28
    lwu     x19, 96(s0)
    addw    x5, x7, x17
    blt     x18, x28, fuzz_br_26
    addi    x14, x11, 1
    addi    x31, x30, 14
fuzz_br_26:
    sltiu   x14, x5, -71
    slli    x10, x23, 40
    sra     x18, x30, x3
    blt     x1, x12, fuzz_br_27
    addi    x6, x14, 20
fuzz_br_27:
    addiw   x22, x11, -6
    sllw    x16, x27, x11
    ori     x21, x4, 69
    sltu    x1, x23, x4
    sraw    x27, x27, x21

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
