.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 86
    li x3, 605
    li x4, 177
    li x5, 991
    li x6, 701
    li x7, 695
    li x9, 166
    li x10, 412
    li x11, 972
    li x12, 470
    li x13, 865
    li x14, 801
    li x15, 761
    li x16, 451
    li x17, 477
    li x18, 470
    li x19, 847
    li x20, 262
    li x21, 250
    li x22, 193
    li x23, 618
    li x24, 861
    li x25, 380
    li x26, 820
    li x27, 503
    li x28, 223
    li x29, 988
    li x30, 811
    li x31, 222

    # 4. Randomized Instruction Stream (Seed: 91)
    sub     x27, x29, x28
    bge     x25, x20, fuzz_br_0
    addi    x15, x20, 23
    addi    x15, x26, 42
fuzz_br_0:
    bgeu    x20, x16, fuzz_br_1
    addi    x13, x7, 25
fuzz_br_1:
    lbu     x3, 104(s0)
    and     x31, x15, x7
    and     x20, x16, x23
    lbu     x14, 144(s0)
    lh      x17, 224(s0)
    bne     x24, x14, fuzz_br_2
    addi    x28, x14, 4
    addi    x22, x16, 12
fuzz_br_2:
    sw      x22, 152(s0)
    or      x1, x29, x31
    and     x25, x22, x1
    bltu    x12, x9, fuzz_br_3
    addi    x14, x5, 27
    addi    x29, x23, 42
fuzz_br_3:
    lb      x21, 120(s0)
    bne     x15, x24, fuzz_br_4
    addi    x28, x19, 20
    addi    x11, x28, 12
fuzz_br_4:
    sltu    x22, x22, x16
    beq     x17, x16, fuzz_br_5
    addi    x30, x17, 41
    addi    x13, x18, 34
fuzz_br_5:
    sraw    x23, x11, x26
    and     x25, x21, x4
    lh      x29, 96(s0)
    sra     x11, x12, x4
    xor     x5, x20, x9
    sd      x20, 160(s0)
    andi    x5, x19, 15
    srliw   x27, x4, 22
    addw    x25, x9, x24
    bltu    x9, x26, fuzz_br_6
    addi    x9, x7, 12
fuzz_br_6:
    and     x26, x1, x25
    slti    x4, x20, 39
    sd      x20, 168(s0)
    sw      x11, 96(s0)
    bne     x19, x24, fuzz_br_7
    addi    x19, x7, 5
    addi    x21, x29, 10
fuzz_br_7:
    lb      x13, 232(s0)
    add     x30, x31, x22
    subw    x13, x4, x30
    subw    x30, x27, x6
    beq     x17, x6, fuzz_br_8
    addi    x29, x30, 26
    addi    x4, x4, 50
fuzz_br_8:
    srliw   x30, x20, 30
    sub     x5, x25, x19
    sd      x9, 224(s0)
    lwu     x10, 176(s0)
    srliw   x19, x13, 30
    sra     x14, x24, x9
    lwu     x31, 96(s0)
    xor     x23, x5, x17
    xori    x24, x7, -58
    bgeu    x14, x31, fuzz_br_9
    addi    x26, x17, 8
    addi    x19, x20, 42
fuzz_br_9:
    beq     x20, x20, fuzz_br_10
    addi    x11, x10, 39
fuzz_br_10:
    addi    x3, x16, -16
    srliw   x14, x10, 15
    bltu    x6, x28, fuzz_br_11
    addi    x27, x19, 19
    addi    x11, x27, 18
fuzz_br_11:
    addw    x11, x31, x15
    slliw   x19, x6, 7
    bge     x29, x27, fuzz_br_12
    addi    x18, x21, 45
fuzz_br_12:
    srlw    x5, x29, x15
    sb      x23, 104(s0)
    bgeu    x15, x24, fuzz_br_13
    addi    x6, x24, 11
fuzz_br_13:
    addiw   x28, x9, -93
    addi    x28, x18, -82
    sltu    x19, x23, x15
    srlw    x28, x17, x22
    bne     x31, x9, fuzz_br_14
    addi    x4, x20, 48
fuzz_br_14:
    sd      x11, 176(s0)
    bge     x17, x18, fuzz_br_15
    addi    x5, x26, 4
fuzz_br_15:
    slli    x3, x3, 20
    sraw    x15, x5, x22
    addi    x30, x22, 73
    add     x15, x15, x15
    xori    x24, x5, 27
    subw    x4, x5, x3
    sb      x11, 0(s0)
    xori    x30, x26, 17
    bne     x24, x31, fuzz_br_16
    addi    x25, x3, 19
fuzz_br_16:
    slli    x11, x25, 4
    sh      x21, 240(s0)
    sh      x15, 192(s0)
    sb      x20, 168(s0)
    xori    x15, x27, 26
    lh      x12, 224(s0)
    sraiw   x5, x11, 14
    sra     x14, x27, x14
    blt     x22, x12, fuzz_br_17
    addi    x29, x9, 22
    addi    x3, x28, 2
fuzz_br_17:
    srai    x31, x31, 27
    bltu    x12, x17, fuzz_br_18
    addi    x23, x22, 25
    addi    x9, x17, 42
fuzz_br_18:
    sraiw   x7, x21, 21
    slliw   x11, x13, 2
    sll     x11, x22, x12
    sltu    x5, x29, x9
    blt     x18, x31, fuzz_br_19
    addi    x1, x24, 6
fuzz_br_19:
    bge     x25, x20, fuzz_br_20
    addi    x20, x6, 9
fuzz_br_20:
    lw      x14, 88(s0)
    sd      x25, 240(s0)
    srliw   x22, x26, 11
    lw      x23, 224(s0)
    slti    x7, x16, -56
    add     x30, x6, x5
    srliw   x18, x7, 26
    sd      x24, 160(s0)
    addw    x23, x24, x13
    sd      x17, 24(s0)
    sb      x26, 216(s0)
    addw    x24, x30, x11
    beq     x29, x20, fuzz_br_21
    addi    x29, x27, 19
fuzz_br_21:
    srliw   x26, x30, 8
    andi    x13, x27, 27
    srlw    x9, x19, x4
    sll     x16, x11, x18
    sraiw   x7, x28, 23
    ld      x5, 72(s0)
    bne     x19, x23, fuzz_br_22
    addi    x17, x29, 35
fuzz_br_22:
    sw      x12, 232(s0)
    srli    x25, x31, 4
    sd      x1, 232(s0)
    and     x12, x20, x12
    add     x14, x31, x15
    sllw    x19, x24, x19
    sd      x22, 48(s0)
    slliw   x28, x6, 2
    slliw   x13, x3, 9
    bltu    x29, x30, fuzz_br_23
    addi    x30, x17, 1
    addi    x17, x14, 6
fuzz_br_23:
    srliw   x6, x15, 17
    bltu    x11, x20, fuzz_br_24
    addi    x22, x31, 43
    addi    x9, x1, 26
fuzz_br_24:
    sll     x1, x6, x17
    xori    x18, x19, -71
    srai    x19, x16, 49
    srliw   x28, x18, 17
    beq     x27, x15, fuzz_br_25
    addi    x9, x5, 38
fuzz_br_25:
    slli    x29, x4, 3
    andi    x15, x31, -88
    sraw    x22, x3, x11
    add     x20, x1, x16
    ld      x30, 104(s0)
    sraw    x15, x10, x11
    slti    x25, x22, 111
    srliw   x21, x17, 23
    sd      x16, 200(s0)
    addiw   x23, x20, -119
    slliw   x17, x21, 20
    slti    x28, x18, -95
    subw    x6, x18, x11
    subw    x12, x6, x25
    addw    x13, x6, x21
    sub     x7, x25, x4
    bge     x30, x19, fuzz_br_26
    addi    x7, x24, 7
fuzz_br_26:
    xori    x19, x13, 81
    srliw   x23, x18, 9
    slliw   x24, x27, 6
    xori    x17, x5, 79
    addw    x14, x6, x16
    sllw    x9, x9, x26
    srai    x9, x12, 10
    sh      x5, 128(s0)
    addw    x13, x21, x6
    sll     x14, x15, x24
    srliw   x24, x17, 23
    lb      x9, 216(s0)
    addiw   x28, x26, 104
    beq     x25, x27, fuzz_br_27
    addi    x24, x18, 13
    addi    x19, x23, 23
fuzz_br_27:
    bge     x14, x16, fuzz_br_28
    addi    x24, x9, 49
fuzz_br_28:
    bgeu    x14, x16, fuzz_br_29
    addi    x26, x18, 16
    addi    x31, x19, 49
fuzz_br_29:
    bge     x11, x30, fuzz_br_30
    addi    x6, x16, 33
fuzz_br_30:
    addiw   x5, x30, 9
    bltu    x30, x11, fuzz_br_31
    addi    x26, x19, 14
    addi    x5, x12, 49
fuzz_br_31:
    srliw   x30, x3, 14
    srai    x24, x12, 55
    srai    x9, x17, 5
    lb      x12, 72(s0)
    sltiu   x12, x30, -56
    srli    x29, x29, 21
    addw    x29, x21, x26
    srliw   x10, x13, 2
    blt     x4, x30, fuzz_br_32
    addi    x13, x20, 29
    addi    x15, x13, 3
fuzz_br_32:
    srlw    x31, x29, x6
    xori    x14, x15, 85
    sltu    x5, x13, x25
    slti    x9, x23, -27
    blt     x21, x4, fuzz_br_33
    addi    x19, x12, 1
fuzz_br_33:
    sra     x28, x16, x3
    lbu     x20, 152(s0)
    bltu    x23, x13, fuzz_br_34
    addi    x14, x31, 40
    addi    x5, x15, 3
fuzz_br_34:
    addiw   x3, x25, 66
    and     x9, x3, x23

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
