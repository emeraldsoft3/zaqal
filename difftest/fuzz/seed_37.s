.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 699
    li x3, 623
    li x4, 94
    li x5, 958
    li x6, 633
    li x7, 682
    li x9, 863
    li x10, 765
    li x11, 855
    li x12, 650
    li x13, 528
    li x14, 37
    li x15, 647
    li x16, 379
    li x17, 449
    li x18, 541
    li x19, 809
    li x20, 111
    li x21, 700
    li x22, 468
    li x23, 616
    li x24, 815
    li x25, 289
    li x26, 948
    li x27, 388
    li x28, 997
    li x29, 754
    li x30, 434
    li x31, 455

    # 4. Randomized Instruction Stream (Seed: 37)
    sub     x4, x16, x20
    xori    x23, x25, 59
    lwu     x9, 16(s0)
    slt     x1, x1, x14
    sllw    x1, x13, x19
    srl     x26, x1, x26
    lh      x22, 112(s0)
    slti    x25, x9, -55
    sub     x17, x17, x20
    ld      x17, 136(s0)
    sd      x6, 168(s0)
    subw    x23, x19, x29
    slliw   x1, x21, 18
    and     x25, x7, x21
    sub     x14, x11, x21
    bne     x27, x7, fuzz_br_0
    addi    x17, x13, 5
    addi    x9, x4, 20
fuzz_br_0:
    sraw    x25, x17, x25
    sltiu   x22, x3, -28
    lh      x21, 152(s0)
    xor     x11, x21, x10
    andi    x9, x30, -70
    bge     x4, x17, fuzz_br_1
    addi    x23, x28, 37
fuzz_br_1:
    ld      x18, 144(s0)
    or      x26, x26, x17
    sll     x18, x26, x6
    sw      x13, 96(s0)
    bne     x29, x22, fuzz_br_2
    addi    x11, x18, 15
fuzz_br_2:
    add     x14, x20, x26
    addiw   x28, x20, -93
    bne     x15, x10, fuzz_br_3
    addi    x16, x29, 32
fuzz_br_3:
    bne     x29, x19, fuzz_br_4
    addi    x17, x29, 35
fuzz_br_4:
    lw      x10, 104(s0)
    slliw   x14, x10, 7
    sb      x13, 0(s0)
    sraw    x6, x31, x18
    sw      x3, 40(s0)
    sllw    x21, x11, x20
    bne     x18, x28, fuzz_br_5
    addi    x14, x28, 48
    addi    x15, x18, 39
fuzz_br_5:
    addiw   x22, x19, -14
    sltiu   x23, x26, -69
    and     x7, x18, x30
    sb      x30, 184(s0)
    bgeu    x10, x30, fuzz_br_6
    addi    x23, x17, 45
    addi    x26, x6, 19
fuzz_br_6:
    sub     x10, x30, x4
    bgeu    x3, x3, fuzz_br_7
    addi    x10, x29, 3
    addi    x22, x18, 17
fuzz_br_7:
    sll     x23, x20, x26
    sh      x17, 40(s0)
    srliw   x14, x22, 12
    sh      x26, 240(s0)
    bgeu    x14, x4, fuzz_br_8
    addi    x27, x15, 35
fuzz_br_8:
    addiw   x28, x27, -42
    sll     x7, x19, x28
    sd      x12, 112(s0)
    addiw   x18, x7, -42
    srli    x17, x12, 15
    lb      x21, 64(s0)
    sw      x5, 72(s0)
    bne     x3, x26, fuzz_br_9
    addi    x12, x25, 22
fuzz_br_9:
    lw      x5, 56(s0)
    slti    x13, x22, 33
    addw    x17, x4, x10
    sh      x11, 32(s0)
    or      x27, x22, x28
    srliw   x11, x16, 22
    sh      x16, 224(s0)
    bge     x7, x26, fuzz_br_10
    addi    x17, x31, 29
fuzz_br_10:
    slli    x7, x18, 1
    bltu    x12, x28, fuzz_br_11
    addi    x13, x13, 50
fuzz_br_11:
    addi    x16, x22, -43
    bge     x12, x3, fuzz_br_12
    addi    x31, x29, 41
    addi    x30, x22, 27
fuzz_br_12:
    sraiw   x14, x4, 3
    slliw   x29, x12, 18
    andi    x21, x27, 84
    sw      x28, 232(s0)
    bge     x10, x19, fuzz_br_13
    addi    x21, x9, 11
    addi    x23, x27, 37
fuzz_br_13:
    srliw   x15, x27, 13
    xori    x7, x18, 35
    bne     x20, x22, fuzz_br_14
    addi    x9, x14, 9
    addi    x30, x11, 45
fuzz_br_14:
    srliw   x11, x13, 7
    sraiw   x23, x9, 20
    lw      x12, 160(s0)
    bltu    x4, x25, fuzz_br_15
    addi    x6, x25, 50
    addi    x14, x3, 7
fuzz_br_15:
    srlw    x13, x7, x23
    sra     x30, x5, x14
    addiw   x6, x25, -125
    sraiw   x4, x15, 22
    ld      x29, 144(s0)
    or      x20, x19, x19
    bltu    x20, x9, fuzz_br_16
    addi    x13, x24, 45
    addi    x6, x18, 43
fuzz_br_16:
    sraiw   x19, x22, 21
    sraiw   x28, x31, 23

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
