.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 150
    li x3, 471
    li x4, 466
    li x5, 975
    li x6, 790
    li x7, 179
    li x9, 723
    li x10, 403
    li x11, 750
    li x12, 359
    li x13, 444
    li x14, 520
    li x15, 820
    li x16, 113
    li x17, 546
    li x18, 125
    li x19, 83
    li x20, 755
    li x21, 467
    li x22, 270
    li x23, 50
    li x24, 675
    li x25, 956
    li x26, 664
    li x27, 970
    li x28, 210
    li x29, 344
    li x30, 236
    li x31, 317

    # 4. Randomized Instruction Stream (Seed: 100)
    bne     x7, x6, fuzz_br_0
    addi    x31, x14, 24
fuzz_br_0:
    sb      x20, 104(s0)
    addiw   x7, x30, -36
    slliw   x6, x27, 12
    xor     x24, x10, x28
    sd      x22, 192(s0)
    andi    x25, x21, 47
    addi    x18, x15, -77
    bgeu    x16, x11, fuzz_br_1
    addi    x30, x29, 46
fuzz_br_1:
    lh      x6, 248(s0)
    ori     x7, x3, -67
    lwu     x22, 112(s0)
    addi    x13, x17, -70
    srl     x26, x22, x3
    sll     x15, x24, x22
    bgeu    x18, x20, fuzz_br_2
    addi    x25, x17, 11
fuzz_br_2:
    addiw   x30, x27, -27
    bne     x5, x3, fuzz_br_3
    addi    x9, x23, 6
fuzz_br_3:
    and     x25, x26, x3
    sraiw   x17, x13, 12
    sw      x29, 128(s0)
    ori     x15, x30, -80
    add     x15, x11, x11
    lbu     x20, 16(s0)
    addiw   x1, x23, -16
    sltu    x30, x4, x14
    slliw   x3, x26, 5
    sltiu   x30, x28, -55
    add     x24, x26, x25
    sraiw   x7, x15, 28
    sraw    x22, x29, x20
    beq     x23, x17, fuzz_br_4
    addi    x16, x21, 38
fuzz_br_4:
    slli    x6, x30, 28
    srliw   x16, x25, 5
    slliw   x16, x1, 30
    sub     x12, x23, x20
    sraw    x6, x27, x21
    xori    x26, x21, -75
    ld      x24, 248(s0)
    bge     x29, x12, fuzz_br_5
    addi    x26, x27, 50
fuzz_br_5:
    bne     x3, x1, fuzz_br_6
    addi    x19, x5, 36
fuzz_br_6:
    addiw   x23, x31, 116
    addiw   x9, x18, 3
    add     x25, x7, x21
    ld      x5, 232(s0)
    ori     x5, x23, -75
    srliw   x22, x9, 5
    srlw    x9, x25, x4
    subw    x13, x11, x24
    sll     x9, x19, x18
    lb      x14, 16(s0)
    sraiw   x3, x16, 9
    sllw    x9, x11, x9
    bge     x31, x15, fuzz_br_7
    addi    x13, x1, 47
    addi    x11, x10, 34
fuzz_br_7:
    srliw   x4, x26, 7
    slliw   x14, x9, 25
    bge     x29, x13, fuzz_br_8
    addi    x11, x18, 39
fuzz_br_8:
    beq     x14, x3, fuzz_br_9
    addi    x27, x21, 30
    addi    x21, x22, 47
fuzz_br_9:
    bltu    x15, x14, fuzz_br_10
    addi    x7, x6, 48
    addi    x7, x13, 32
fuzz_br_10:
    sb      x26, 208(s0)
    subw    x7, x4, x4
    srai    x29, x18, 42
    xor     x22, x11, x14
    lbu     x22, 32(s0)
    sw      x15, 184(s0)
    slt     x11, x4, x26
    lh      x23, 48(s0)
    addiw   x20, x11, 125
    sd      x27, 152(s0)
    sllw    x19, x4, x22
    lb      x13, 200(s0)
    bne     x28, x21, fuzz_br_11
    addi    x29, x10, 44
    addi    x26, x22, 44
fuzz_br_11:
    ori     x31, x1, 88
    slti    x28, x9, 122
    sw      x29, 64(s0)
    sb      x31, 192(s0)
    subw    x6, x29, x29
    sllw    x16, x12, x19
    bge     x15, x21, fuzz_br_12
    addi    x5, x20, 37
    addi    x27, x6, 3
fuzz_br_12:
    and     x1, x19, x15
    srl     x5, x4, x24
    srli    x19, x26, 61
    bltu    x14, x24, fuzz_br_13
    addi    x14, x16, 18
    addi    x4, x16, 15
fuzz_br_13:
    bge     x1, x12, fuzz_br_14
    addi    x23, x14, 49
fuzz_br_14:
    bgeu    x24, x18, fuzz_br_15
    addi    x11, x17, 9
    addi    x25, x18, 40
fuzz_br_15:
    sd      x15, 176(s0)
    slliw   x31, x9, 17
    xor     x19, x28, x28
    or      x29, x31, x21
    bne     x29, x23, fuzz_br_16
    addi    x26, x10, 37
    addi    x12, x19, 40
fuzz_br_16:
    blt     x13, x23, fuzz_br_17
    addi    x13, x11, 7
    addi    x7, x24, 20
fuzz_br_17:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
