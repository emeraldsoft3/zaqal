.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 819
    li x3, 259
    li x4, 334
    li x5, 203
    li x6, 247
    li x7, 198
    li x9, 843
    li x10, 963
    li x11, 118
    li x12, 300
    li x13, 488
    li x14, 976
    li x15, 572
    li x16, 627
    li x17, 244
    li x18, 149
    li x19, 570
    li x20, 646
    li x21, 677
    li x22, 513
    li x23, 3
    li x24, 872
    li x25, 287
    li x26, 30
    li x27, 856
    li x28, 981
    li x29, 510
    li x30, 177
    li x31, 812

    # 4. Randomized Instruction Stream (Seed: 77)
    bltu    x29, x15, fuzz_br_0
    addi    x13, x13, 8
fuzz_br_0:
    srai    x20, x18, 28
    slt     x30, x9, x31
    srl     x5, x29, x26
    xor     x5, x21, x29
    slt     x11, x17, x5
    and     x29, x29, x27
    srlw    x10, x21, x15
    sd      x3, 192(s0)
    and     x26, x14, x5
    sraiw   x3, x23, 6
    xor     x1, x29, x14
    bge     x21, x1, fuzz_br_1
    addi    x28, x18, 10
fuzz_br_1:
    lw      x4, 8(s0)
    sb      x18, 232(s0)
    subw    x10, x11, x27
    bne     x7, x6, fuzz_br_2
    addi    x3, x30, 15
fuzz_br_2:
    lwu     x25, 192(s0)
    sh      x22, 208(s0)
    beq     x18, x22, fuzz_br_3
    addi    x12, x20, 18
    addi    x12, x17, 13
fuzz_br_3:
    addiw   x4, x3, -56
    sub     x19, x9, x27
    sra     x24, x15, x17
    bltu    x25, x29, fuzz_br_4
    addi    x9, x31, 42
    addi    x16, x30, 17
fuzz_br_4:
    or      x30, x19, x13
    blt     x14, x27, fuzz_br_5
    addi    x26, x27, 50
    addi    x23, x19, 26
fuzz_br_5:
    sraiw   x30, x11, 19
    blt     x24, x5, fuzz_br_6
    addi    x6, x14, 45
fuzz_br_6:
    sltu    x19, x1, x5
    sw      x23, 64(s0)
    beq     x24, x19, fuzz_br_7
    addi    x4, x31, 45
    addi    x12, x4, 24
fuzz_br_7:
    sll     x3, x17, x18
    sub     x16, x1, x3
    sllw    x3, x28, x29
    srli    x23, x29, 11
    addiw   x19, x25, -37
    lbu     x26, 104(s0)
    sraiw   x10, x9, 27
    bge     x26, x24, fuzz_br_8
    addi    x15, x25, 7
fuzz_br_8:
    andi    x23, x24, 45
    bge     x9, x19, fuzz_br_9
    addi    x28, x23, 14
    addi    x11, x14, 15
fuzz_br_9:
    blt     x24, x6, fuzz_br_10
    addi    x19, x17, 19
    addi    x12, x18, 16
fuzz_br_10:
    sd      x11, 48(s0)
    and     x12, x21, x16
    addiw   x25, x15, 97
    bltu    x14, x18, fuzz_br_11
    addi    x15, x31, 11
    addi    x15, x15, 36
fuzz_br_11:
    ori     x1, x22, 17
    addiw   x24, x21, -89
    slli    x24, x11, 44
    sll     x17, x25, x7
    slli    x13, x14, 32
    sb      x25, 64(s0)
    and     x19, x23, x10
    sltu    x18, x5, x16
    beq     x1, x3, fuzz_br_12
    addi    x18, x17, 18
    addi    x15, x20, 5
fuzz_br_12:
    bltu    x14, x19, fuzz_br_13
    addi    x21, x31, 45
fuzz_br_13:
    sraw    x7, x29, x28
    sltiu   x12, x3, -84
    slti    x23, x17, -3
    sraiw   x17, x26, 26
    sub     x14, x7, x23
    sltiu   x28, x28, 32
    lh      x26, 168(s0)
    slt     x3, x1, x10
    sd      x9, 8(s0)
    sb      x25, 216(s0)
    sd      x23, 152(s0)
    sraiw   x7, x15, 26
    add     x29, x3, x7
    ori     x28, x18, 111
    sltiu   x16, x31, -79
    sh      x17, 232(s0)
    bne     x5, x27, fuzz_br_14
    addi    x20, x11, 49
fuzz_br_14:
    slt     x25, x14, x11
    srai    x11, x17, 52
    addi    x7, x23, 119
    bne     x25, x28, fuzz_br_15
    addi    x28, x25, 2
fuzz_br_15:
    lw      x28, 216(s0)
    sub     x12, x28, x29
    slti    x9, x23, -2
    addiw   x5, x6, -69
    and     x6, x12, x5
    sraw    x10, x24, x6
    lwu     x26, 40(s0)
    sraiw   x15, x15, 1
    and     x22, x9, x31
    slt     x20, x6, x30
    sltiu   x22, x19, -50
    srli    x17, x25, 8
    sra     x1, x16, x15
    srlw    x26, x31, x29
    srliw   x16, x15, 23

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
