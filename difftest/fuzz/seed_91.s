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

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
