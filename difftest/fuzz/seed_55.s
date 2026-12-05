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

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
