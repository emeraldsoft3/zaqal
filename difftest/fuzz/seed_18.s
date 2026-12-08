.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 186
    li x3, 126
    li x4, 678
    li x5, 460
    li x6, 343
    li x7, 246
    li x9, 203
    li x10, 975
    li x11, 502
    li x12, 644
    li x13, 506
    li x14, 188
    li x15, 492
    li x16, 303
    li x17, 470
    li x18, 909
    li x19, 271
    li x20, 201
    li x21, 260
    li x22, 921
    li x23, 709
    li x24, 121
    li x25, 333
    li x26, 535
    li x27, 692
    li x28, 781
    li x29, 807
    li x30, 179
    li x31, 887

    # 4. Randomized Instruction Stream (Seed: 18)
    bne     x7, x10, fuzz_br_0
    addi    x26, x14, 37
fuzz_br_0:
    srliw   x9, x25, 16
    sraiw   x10, x27, 22
    ori     x29, x11, -70
    subw    x18, x24, x9
    sraiw   x6, x16, 6
    bne     x21, x11, fuzz_br_1
    addi    x28, x28, 43
    addi    x20, x18, 6
fuzz_br_1:
    addiw   x6, x18, -1
    sb      x28, 176(s0)
    sub     x6, x27, x18
    sraiw   x7, x15, 8
    srliw   x24, x25, 9
    sltiu   x6, x16, -119
    bge     x6, x27, fuzz_br_2
    addi    x22, x26, 42
fuzz_br_2:
    beq     x19, x20, fuzz_br_3
    addi    x20, x5, 1
    addi    x27, x22, 50
fuzz_br_3:
    sraiw   x18, x22, 26
    bne     x10, x7, fuzz_br_4
    addi    x14, x26, 41
fuzz_br_4:
    sub     x27, x29, x14
    lwu     x6, 88(s0)
    blt     x4, x7, fuzz_br_5
    addi    x6, x12, 7
fuzz_br_5:
    sub     x14, x13, x22
    xori    x26, x7, 80
    bge     x26, x19, fuzz_br_6
    addi    x11, x16, 48
fuzz_br_6:
    slli    x15, x11, 27
    slti    x6, x25, -83
    ori     x29, x24, 110
    sub     x10, x25, x30
    slli    x7, x27, 28
    sraiw   x19, x27, 25
    lwu     x23, 232(s0)
    bne     x24, x9, fuzz_br_7
    addi    x4, x15, 43
fuzz_br_7:
    lh      x9, 32(s0)
    sllw    x25, x23, x1
    bne     x25, x25, fuzz_br_8
    addi    x11, x1, 34
    addi    x16, x24, 48
fuzz_br_8:
    slti    x16, x6, -4
    sh      x19, 240(s0)
    srliw   x12, x28, 0
    sllw    x1, x7, x29
    slliw   x4, x29, 1
    srlw    x17, x4, x18
    srliw   x13, x23, 27
    sllw    x15, x29, x26
    bgeu    x20, x20, fuzz_br_9
    addi    x31, x14, 14
    addi    x3, x24, 42
fuzz_br_9:
    sd      x18, 72(s0)
    blt     x14, x9, fuzz_br_10
    addi    x4, x31, 5
    addi    x30, x14, 10
fuzz_br_10:
    srl     x16, x14, x3
    bne     x29, x10, fuzz_br_11
    addi    x22, x6, 23
fuzz_br_11:
    bne     x1, x21, fuzz_br_12
    addi    x6, x20, 21
fuzz_br_12:
    beq     x10, x24, fuzz_br_13
    addi    x13, x12, 45
fuzz_br_13:
    andi    x30, x19, 4
    andi    x10, x18, 85
    sll     x11, x17, x24
    bne     x18, x14, fuzz_br_14
    addi    x17, x12, 13
fuzz_br_14:
    xori    x12, x31, 48
    sh      x21, 248(s0)
    sraiw   x24, x10, 2
    or      x30, x24, x3
    lbu     x27, 200(s0)
    beq     x16, x31, fuzz_br_15
    addi    x18, x14, 36
    addi    x9, x24, 28
fuzz_br_15:
    bltu    x15, x21, fuzz_br_16
    addi    x25, x28, 49
fuzz_br_16:
    sraw    x4, x27, x19
    andi    x16, x14, 59
    addw    x12, x7, x13
    subw    x15, x27, x13
    srliw   x5, x18, 20
    bgeu    x4, x12, fuzz_br_17
    addi    x11, x10, 45
fuzz_br_17:
    srlw    x4, x5, x13
    addw    x26, x29, x31
    addw    x7, x24, x1
    addiw   x29, x19, -59
    bltu    x9, x16, fuzz_br_18
    addi    x10, x13, 9
    addi    x24, x21, 25
fuzz_br_18:
    srl     x20, x15, x18
    blt     x17, x24, fuzz_br_19
    addi    x3, x16, 6
    addi    x3, x19, 39
fuzz_br_19:
    sra     x24, x26, x22
    bgeu    x29, x13, fuzz_br_20
    addi    x1, x24, 4
fuzz_br_20:
    ori     x13, x11, 105
    bne     x31, x13, fuzz_br_21
    addi    x29, x12, 48
    addi    x4, x4, 15
fuzz_br_21:
    slliw   x31, x4, 16
    bltu    x13, x10, fuzz_br_22
    addi    x1, x19, 50
fuzz_br_22:
    sraiw   x23, x5, 21
    bltu    x16, x24, fuzz_br_23
    addi    x11, x23, 12
fuzz_br_23:
    sd      x20, 24(s0)
    slliw   x7, x9, 30
    subw    x25, x3, x19
    sltiu   x11, x25, -37
    lh      x10, 224(s0)
    lh      x18, 240(s0)
    bge     x20, x15, fuzz_br_24
    addi    x18, x1, 24
fuzz_br_24:
    sllw    x18, x17, x16
    beq     x28, x12, fuzz_br_25
    addi    x3, x28, 45
fuzz_br_25:
    addw    x22, x16, x24
    ori     x3, x20, -105
    slli    x10, x20, 16
    bltu    x21, x21, fuzz_br_26
    addi    x31, x29, 16
fuzz_br_26:
    sltu    x30, x16, x29
    sllw    x18, x9, x6
    and     x11, x28, x21
    xori    x29, x11, -100
    sltiu   x25, x18, 17
    bge     x16, x21, fuzz_br_27
    addi    x16, x17, 12
    addi    x31, x24, 32
fuzz_br_27:
    srliw   x26, x30, 2
    bltu    x22, x7, fuzz_br_28
    addi    x11, x25, 36
    addi    x3, x29, 31
fuzz_br_28:
    sw      x28, 72(s0)
    sra     x31, x27, x7
    slti    x10, x29, -2
    lbu     x6, 0(s0)
    ld      x30, 200(s0)
    or      x29, x9, x23
    srai    x16, x5, 39
    srliw   x31, x16, 16
    slt     x5, x3, x24
    beq     x19, x21, fuzz_br_29
    addi    x13, x7, 8
fuzz_br_29:
    add     x1, x30, x27
    sd      x29, 232(s0)
    and     x29, x22, x14
    sraw    x28, x16, x24
    sw      x21, 208(s0)
    beq     x6, x28, fuzz_br_30
    addi    x9, x17, 42
    addi    x16, x21, 47
fuzz_br_30:
    lw      x3, 240(s0)
    lh      x12, 8(s0)
    slt     x15, x7, x22
    add     x13, x12, x26
    xor     x24, x22, x17
    srl     x5, x29, x25
    sub     x30, x20, x6
    slliw   x13, x13, 25
    addiw   x23, x29, 111
    xori    x19, x19, -88
    sd      x3, 88(s0)
    srliw   x3, x17, 21
    subw    x3, x18, x30
    bltu    x29, x19, fuzz_br_31
    addi    x12, x4, 32
fuzz_br_31:
    sraw    x13, x23, x13
    blt     x13, x22, fuzz_br_32
    addi    x3, x16, 25
    addi    x19, x4, 5
fuzz_br_32:
    sw      x12, 144(s0)
    lbu     x12, 176(s0)
    srl     x24, x27, x4
    and     x30, x12, x7
    srlw    x11, x15, x29
    sub     x31, x3, x24
    addw    x27, x3, x18
    lb      x16, 8(s0)
    lhu     x11, 8(s0)
    ld      x19, 88(s0)
    addiw   x25, x29, -127
    srl     x25, x17, x6
    lhu     x31, 224(s0)
    andi    x11, x25, 46
    sllw    x6, x27, x14
    bne     x25, x20, fuzz_br_33
    addi    x26, x24, 40
    addi    x13, x22, 9
fuzz_br_33:
    xori    x27, x4, -95
    slli    x9, x28, 36
    bltu    x25, x19, fuzz_br_34
    addi    x11, x12, 27
fuzz_br_34:
    srai    x17, x15, 32
    bne     x22, x20, fuzz_br_35
    addi    x17, x12, 2
fuzz_br_35:
    add     x21, x24, x19
    srl     x28, x16, x30
    subw    x4, x21, x5
    beq     x5, x30, fuzz_br_36
    addi    x25, x6, 28
fuzz_br_36:
    slti    x24, x27, -127
    sltu    x18, x27, x21
    sh      x17, 40(s0)
    subw    x5, x5, x1
    sh      x31, 160(s0)
    beq     x20, x6, fuzz_br_37
    addi    x28, x27, 48
fuzz_br_37:
    sraiw   x27, x14, 19
    srliw   x22, x21, 19
    srlw    x26, x13, x17
    beq     x7, x1, fuzz_br_38
    addi    x9, x13, 24
    addi    x3, x24, 38
fuzz_br_38:
    srli    x5, x4, 11
    sllw    x21, x22, x15
    xori    x27, x22, 99
    srlw    x11, x5, x1
    sllw    x6, x28, x29
    lb      x27, 16(s0)
    andi    x13, x10, 109
    slliw   x13, x11, 20
    bltu    x6, x17, fuzz_br_39
    addi    x1, x4, 48
fuzz_br_39:
    slliw   x15, x12, 1
    beq     x31, x1, fuzz_br_40
    addi    x6, x4, 34
fuzz_br_40:
    sra     x3, x30, x30
    addiw   x12, x18, 30
    srli    x5, x25, 6
    xor     x25, x9, x14
    srl     x11, x3, x23

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
