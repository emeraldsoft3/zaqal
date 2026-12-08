.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 462
    li x3, 599
    li x4, 448
    li x5, 466
    li x6, 43
    li x7, 747
    li x9, 787
    li x10, 527
    li x11, 690
    li x12, 873
    li x13, 687
    li x14, 949
    li x15, 485
    li x16, 932
    li x17, 689
    li x18, 696
    li x19, 904
    li x20, 868
    li x21, 709
    li x22, 842
    li x23, 354
    li x24, 103
    li x25, 919
    li x26, 709
    li x27, 325
    li x28, 950
    li x29, 86
    li x30, 776
    li x31, 258

    # 4. Randomized Instruction Stream (Seed: 75)
    slti    x22, x24, 9
    sraiw   x20, x21, 12
    sraw    x12, x18, x7
    beq     x12, x22, fuzz_br_0
    addi    x4, x3, 18
fuzz_br_0:
    and     x4, x29, x5
    blt     x19, x24, fuzz_br_1
    addi    x23, x17, 19
fuzz_br_1:
    srlw    x30, x10, x23
    lh      x13, 0(s0)
    slt     x19, x7, x20
    andi    x20, x26, -33
    sraiw   x18, x25, 7
    slti    x19, x19, 50
    addiw   x15, x13, 120
    bltu    x29, x14, fuzz_br_2
    addi    x22, x4, 24
    addi    x21, x6, 37
fuzz_br_2:
    andi    x28, x9, 101
    bne     x6, x19, fuzz_br_3
    addi    x3, x16, 29
fuzz_br_3:
    lbu     x1, 240(s0)
    andi    x27, x4, -49
    srlw    x11, x18, x18
    addiw   x6, x15, 48
    bne     x30, x28, fuzz_br_4
    addi    x22, x1, 35
fuzz_br_4:
    slliw   x11, x18, 23
    addi    x17, x26, -22
    slli    x3, x7, 49
    bne     x27, x13, fuzz_br_5
    addi    x21, x19, 2
fuzz_br_5:
    srliw   x19, x14, 11
    sllw    x3, x3, x9
    subw    x9, x25, x30
    xori    x18, x25, -24
    or      x15, x6, x29
    sllw    x29, x25, x9
    sraiw   x1, x30, 7
    addw    x4, x20, x14
    srlw    x6, x4, x25
    and     x6, x18, x11
    beq     x22, x16, fuzz_br_6
    addi    x1, x13, 14
    addi    x17, x10, 36
fuzz_br_6:
    bge     x9, x5, fuzz_br_7
    addi    x12, x27, 3
fuzz_br_7:
    bgeu    x20, x30, fuzz_br_8
    addi    x15, x10, 49
fuzz_br_8:
    sraw    x27, x20, x24
    sllw    x3, x25, x7
    slli    x1, x7, 25
    blt     x24, x24, fuzz_br_9
    addi    x3, x21, 39
    addi    x11, x27, 46
fuzz_br_9:
    bgeu    x5, x7, fuzz_br_10
    addi    x13, x28, 43
fuzz_br_10:
    srliw   x30, x9, 23
    bltu    x29, x22, fuzz_br_11
    addi    x11, x22, 8
fuzz_br_11:
    sw      x21, 0(s0)
    addiw   x4, x14, -118
    ld      x1, 104(s0)
    srli    x28, x12, 10
    addi    x24, x13, -102
    sd      x7, 144(s0)
    blt     x7, x9, fuzz_br_12
    addi    x13, x26, 21
    addi    x14, x10, 28
fuzz_br_12:
    bltu    x7, x13, fuzz_br_13
    addi    x16, x4, 32
fuzz_br_13:
    srlw    x1, x18, x4
    and     x10, x21, x9
    sraw    x20, x9, x20
    sltu    x4, x28, x9
    lhu     x12, 248(s0)
    sraw    x17, x26, x31
    beq     x25, x14, fuzz_br_14
    addi    x31, x22, 43
    addi    x6, x21, 16
fuzz_br_14:
    bltu    x11, x24, fuzz_br_15
    addi    x23, x1, 49
fuzz_br_15:
    sw      x4, 128(s0)
    srli    x28, x6, 47
    srliw   x5, x11, 10
    xor     x1, x29, x4
    xor     x17, x10, x24
    slliw   x25, x13, 30
    sra     x19, x23, x6
    sh      x19, 32(s0)
    lw      x17, 16(s0)
    sllw    x1, x9, x1
    srliw   x13, x26, 9
    beq     x12, x11, fuzz_br_16
    addi    x12, x24, 38
    addi    x19, x27, 23
fuzz_br_16:
    srliw   x14, x15, 28
    addi    x24, x23, -4
    or      x16, x23, x31
    and     x29, x10, x7
    ori     x17, x10, 66
    sd      x5, 184(s0)
    slli    x10, x11, 46
    sra     x18, x14, x15
    addi    x28, x30, -126
    sraiw   x3, x17, 3
    bge     x9, x7, fuzz_br_17
    addi    x14, x30, 7
fuzz_br_17:
    lbu     x30, 192(s0)
    sra     x12, x18, x15
    addi    x19, x10, 110
    srl     x14, x31, x21
    bne     x24, x3, fuzz_br_18
    addi    x29, x6, 12
    addi    x29, x31, 44
fuzz_br_18:
    srl     x27, x6, x30
    addiw   x10, x27, -119
    subw    x31, x11, x18
    srai    x4, x5, 43
    lwu     x20, 192(s0)
    xori    x4, x24, 23
    blt     x12, x9, fuzz_br_19
    addi    x30, x13, 43
    addi    x12, x25, 1
fuzz_br_19:
    sraw    x28, x21, x10
    and     x29, x6, x24
    bgeu    x23, x23, fuzz_br_20
    addi    x15, x12, 46
fuzz_br_20:
    ld      x15, 192(s0)
    sltu    x21, x13, x6
    sltiu   x9, x3, -43
    andi    x21, x15, 19
    andi    x29, x6, -81
    sh      x9, 200(s0)
    srliw   x29, x27, 16
    ori     x31, x28, 98
    lbu     x19, 48(s0)
    ld      x27, 192(s0)
    slliw   x6, x12, 22
    srli    x29, x29, 24
    subw    x28, x11, x19
    andi    x10, x24, 123
    subw    x10, x18, x10
    bgeu    x14, x15, fuzz_br_21
    addi    x7, x12, 13
    addi    x20, x31, 19
fuzz_br_21:
    bge     x19, x22, fuzz_br_22
    addi    x15, x17, 45
fuzz_br_22:
    subw    x12, x27, x25
    sb      x5, 88(s0)
    bne     x21, x1, fuzz_br_23
    addi    x31, x17, 8
fuzz_br_23:
    bgeu    x29, x30, fuzz_br_24
    addi    x9, x22, 46
fuzz_br_24:
    bgeu    x22, x15, fuzz_br_25
    addi    x27, x23, 42
    addi    x29, x14, 49
fuzz_br_25:
    ld      x17, 8(s0)
    srl     x4, x29, x6
    bgeu    x24, x20, fuzz_br_26
    addi    x25, x12, 48
fuzz_br_26:
    bltu    x26, x5, fuzz_br_27
    addi    x26, x15, 6
fuzz_br_27:
    srliw   x15, x28, 30
    lb      x30, 8(s0)
    srliw   x4, x9, 24
    srliw   x12, x9, 4
    blt     x12, x12, fuzz_br_28
    addi    x3, x25, 18
fuzz_br_28:
    srliw   x27, x5, 21
    sraiw   x19, x13, 4
    lwu     x21, 88(s0)
    bgeu    x17, x12, fuzz_br_29
    addi    x7, x24, 47
fuzz_br_29:
    lwu     x24, 112(s0)
    srlw    x6, x27, x14
    srli    x23, x25, 63
    slti    x25, x4, -17
    srliw   x12, x27, 8
    sw      x3, 248(s0)
    beq     x24, x3, fuzz_br_30
    addi    x17, x6, 47
fuzz_br_30:
    slt     x19, x7, x13
    sra     x20, x24, x4
    slli    x1, x3, 60
    ld      x26, 16(s0)
    addiw   x4, x29, 54
    addw    x9, x12, x5
    addw    x16, x10, x20
    sw      x11, 120(s0)
    slliw   x16, x26, 9
    bge     x26, x20, fuzz_br_31
    addi    x17, x12, 3
    addi    x18, x3, 22
fuzz_br_31:
    xor     x30, x6, x30
    bge     x18, x14, fuzz_br_32
    addi    x1, x5, 14
    addi    x31, x6, 11
fuzz_br_32:
    xor     x9, x24, x20
    sw      x13, 248(s0)
    addiw   x15, x27, -64
    slt     x16, x30, x25
    bltu    x1, x30, fuzz_br_33
    addi    x31, x17, 31
fuzz_br_33:
    slliw   x4, x31, 19
    srai    x28, x6, 40
    bgeu    x1, x26, fuzz_br_34
    addi    x16, x11, 26
fuzz_br_34:
    and     x15, x1, x5
    lb      x7, 128(s0)
    lbu     x7, 32(s0)
    lhu     x1, 128(s0)
    slti    x15, x25, 50
    sraiw   x1, x17, 3
    bltu    x13, x25, fuzz_br_35
    addi    x3, x9, 39
fuzz_br_35:
    xor     x17, x6, x28
    slliw   x14, x5, 16
    slliw   x17, x6, 28
    subw    x11, x14, x26
    sraw    x5, x19, x22
    bltu    x14, x24, fuzz_br_36
    addi    x25, x19, 36
    addi    x15, x18, 29
fuzz_br_36:
    bne     x21, x14, fuzz_br_37
    addi    x4, x23, 18
fuzz_br_37:
    or      x18, x1, x29
    srliw   x16, x5, 26
    sll     x24, x1, x24
    slli    x11, x23, 44
    srai    x19, x21, 54
    lh      x22, 112(s0)
    sra     x22, x28, x22
    beq     x30, x6, fuzz_br_38
    addi    x15, x24, 16
fuzz_br_38:
    sraiw   x11, x5, 0
    bge     x6, x14, fuzz_br_39
    addi    x14, x28, 2
    addi    x13, x3, 31
fuzz_br_39:
    bltu    x22, x25, fuzz_br_40
    addi    x30, x20, 16
    addi    x19, x22, 33
fuzz_br_40:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
