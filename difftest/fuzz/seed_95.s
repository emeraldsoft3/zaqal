.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 779
    li x3, 545
    li x4, 527
    li x5, 994
    li x6, 755
    li x7, 553
    li x9, 803
    li x10, 959
    li x11, 886
    li x12, 132
    li x13, 970
    li x14, 506
    li x15, 30
    li x16, 143
    li x17, 826
    li x18, 14
    li x19, 616
    li x20, 87
    li x21, 646
    li x22, 284
    li x23, 827
    li x24, 199
    li x25, 46
    li x26, 582
    li x27, 740
    li x28, 542
    li x29, 624
    li x30, 200
    li x31, 645

    # 4. Randomized Instruction Stream (Seed: 95)
    sb      x14, 184(s0)
    sraw    x15, x13, x7
    lw      x5, 128(s0)
    lb      x12, 184(s0)
    sltiu   x25, x19, 51
    xori    x9, x16, -66
    beq     x21, x1, fuzz_br_0
    addi    x31, x9, 42
fuzz_br_0:
    slliw   x29, x26, 25
    sd      x17, 224(s0)
    lh      x15, 96(s0)
    bltu    x9, x11, fuzz_br_1
    addi    x10, x27, 8
fuzz_br_1:
    addw    x4, x31, x9
    lbu     x1, 224(s0)
    srli    x30, x27, 51
    slt     x22, x14, x6
    xori    x16, x14, 116
    bltu    x27, x17, fuzz_br_2
    addi    x17, x5, 45
    addi    x19, x14, 13
fuzz_br_2:
    beq     x13, x10, fuzz_br_3
    addi    x6, x13, 5
    addi    x6, x27, 11
fuzz_br_3:
    sb      x22, 112(s0)
    lh      x18, 96(s0)
    sh      x27, 136(s0)
    srlw    x5, x19, x27
    xor     x15, x30, x20
    ori     x19, x26, 44
    bltu    x3, x25, fuzz_br_4
    addi    x18, x1, 6
    addi    x18, x20, 7
fuzz_br_4:
    addw    x13, x29, x10
    xor     x17, x25, x15
    sb      x9, 144(s0)
    lbu     x16, 0(s0)
    sb      x25, 40(s0)
    bne     x5, x25, fuzz_br_5
    addi    x29, x27, 2
fuzz_br_5:
    subw    x15, x18, x17
    sub     x9, x11, x28
    lhu     x21, 200(s0)
    srai    x4, x13, 29
    subw    x1, x13, x22
    lhu     x22, 112(s0)
    slli    x29, x19, 25
    sra     x7, x5, x16
    ld      x27, 88(s0)
    addiw   x22, x14, 44
    sd      x20, 32(s0)
    sw      x21, 176(s0)
    addw    x17, x27, x9
    xor     x12, x13, x19
    sll     x31, x16, x20
    bne     x6, x5, fuzz_br_6
    addi    x4, x26, 37
    addi    x23, x31, 28
fuzz_br_6:
    bltu    x21, x6, fuzz_br_7
    addi    x6, x29, 37
    addi    x15, x23, 25
fuzz_br_7:
    sraw    x28, x7, x6
    sltiu   x21, x10, -76
    sw      x24, 144(s0)
    beq     x1, x30, fuzz_br_8
    addi    x6, x26, 49
fuzz_br_8:
    lb      x27, 192(s0)
    sub     x10, x10, x9
    addiw   x12, x31, -60
    addiw   x15, x9, 2
    ori     x22, x11, -83
    sraiw   x1, x3, 16
    srai    x30, x1, 50
    sra     x11, x15, x27
    sraiw   x26, x18, 26
    ori     x1, x31, -26
    slti    x31, x10, -75
    srlw    x9, x11, x18
    bne     x14, x18, fuzz_br_9
    addi    x28, x20, 30
    addi    x1, x10, 13
fuzz_br_9:
    sll     x7, x18, x6
    ld      x13, 32(s0)
    addi    x1, x27, -80
    srliw   x11, x21, 25
    slt     x29, x24, x5
    subw    x11, x30, x28
    sh      x10, 224(s0)
    srai    x12, x17, 30
    xori    x25, x15, -32
    addi    x4, x21, -13
    sraw    x26, x12, x24
    lw      x30, 48(s0)
    lhu     x27, 104(s0)
    ori     x7, x3, -122
    bge     x31, x7, fuzz_br_10
    addi    x16, x29, 26
fuzz_br_10:
    add     x24, x16, x23
    bgeu    x11, x31, fuzz_br_11
    addi    x10, x3, 8
fuzz_br_11:
    sh      x6, 184(s0)
    sllw    x19, x1, x13
    ld      x5, 144(s0)
    sraw    x24, x15, x21
    srli    x17, x28, 16
    srliw   x10, x25, 4
    srliw   x29, x13, 7
    beq     x11, x31, fuzz_br_12
    addi    x27, x26, 4
fuzz_br_12:
    srlw    x20, x25, x18
    lb      x7, 80(s0)
    slt     x3, x9, x18
    slt     x29, x25, x12
    slliw   x15, x11, 28
    addiw   x12, x31, -32
    srliw   x31, x15, 9
    slliw   x13, x13, 12
    lhu     x20, 208(s0)
    xor     x29, x22, x18
    and     x3, x16, x3
    xor     x25, x19, x30
    beq     x28, x3, fuzz_br_13
    addi    x27, x1, 10
fuzz_br_13:
    sw      x22, 248(s0)
    sraw    x20, x24, x31
    addw    x27, x14, x16
    subw    x30, x20, x22
    xori    x4, x3, -45
    or      x15, x13, x19
    sra     x12, x16, x3
    slt     x19, x13, x20
    blt     x26, x23, fuzz_br_14
    addi    x31, x11, 1
fuzz_br_14:
    addiw   x18, x7, -34
    bne     x17, x17, fuzz_br_15
    addi    x9, x28, 36
fuzz_br_15:
    bge     x30, x26, fuzz_br_16
    addi    x29, x5, 37
fuzz_br_16:
    xor     x24, x4, x4
    sraiw   x20, x14, 24
    bltu    x13, x19, fuzz_br_17
    addi    x17, x14, 40
    addi    x1, x29, 47
fuzz_br_17:
    sh      x9, 160(s0)
    srai    x27, x11, 21
    ori     x18, x15, -48
    srlw    x15, x17, x10
    srli    x12, x21, 47
    sraiw   x1, x26, 0
    addiw   x24, x14, -109
    bne     x11, x1, fuzz_br_18
    addi    x20, x14, 39
    addi    x22, x18, 40
fuzz_br_18:
    srlw    x21, x12, x7
    sllw    x22, x3, x31
    srai    x16, x26, 55
    srli    x18, x29, 33
    srli    x7, x13, 60
    sltiu   x14, x19, 29
    bltu    x23, x4, fuzz_br_19
    addi    x18, x11, 26
fuzz_br_19:
    srliw   x28, x16, 0
    sraiw   x24, x27, 11
    sra     x23, x30, x30
    srl     x31, x28, x22
    bltu    x14, x22, fuzz_br_20
    addi    x31, x18, 35
    addi    x10, x21, 1
fuzz_br_20:
    sll     x1, x20, x20
    slliw   x12, x14, 14
    srliw   x20, x28, 8
    addw    x18, x17, x14
    ld      x18, 120(s0)
    sllw    x31, x5, x1
    bgeu    x24, x15, fuzz_br_21
    addi    x3, x15, 41
    addi    x20, x20, 11
fuzz_br_21:
    ld      x17, 176(s0)
    bgeu    x24, x22, fuzz_br_22
    addi    x7, x9, 13
    addi    x3, x11, 28
fuzz_br_22:
    sb      x4, 240(s0)
    sw      x29, 136(s0)
    sh      x20, 120(s0)
    sw      x29, 88(s0)
    sltu    x6, x26, x3
    slli    x27, x22, 46
    sraiw   x7, x29, 17
    srlw    x13, x17, x15
    sb      x14, 96(s0)
    lw      x14, 0(s0)
    sltu    x3, x30, x4
    srliw   x10, x4, 17
    sub     x29, x16, x7
    ld      x1, 88(s0)
    and     x10, x5, x23
    sllw    x12, x1, x21
    sltu    x11, x26, x14
    sll     x21, x4, x14
    subw    x1, x10, x7
    xor     x24, x22, x13
    srliw   x20, x14, 9
    srlw    x17, x6, x11
    addiw   x27, x5, -82
    srlw    x9, x3, x26
    bne     x10, x1, fuzz_br_23
    addi    x29, x16, 24
    addi    x30, x28, 13
fuzz_br_23:
    sw      x23, 144(s0)
    lwu     x21, 32(s0)
    bgeu    x30, x15, fuzz_br_24
    addi    x12, x7, 24
fuzz_br_24:
    srliw   x25, x17, 20
    srai    x28, x27, 50
    beq     x20, x19, fuzz_br_25
    addi    x12, x21, 9
    addi    x14, x4, 19
fuzz_br_25:
    xor     x20, x29, x27
    sraw    x30, x18, x16
    lwu     x18, 56(s0)
    beq     x23, x28, fuzz_br_26
    addi    x27, x7, 30
    addi    x13, x1, 38
fuzz_br_26:
    sw      x22, 120(s0)
    blt     x11, x10, fuzz_br_27
    addi    x9, x15, 11
fuzz_br_27:
    srl     x27, x25, x25
    addi    x6, x23, 35

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
