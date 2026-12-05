.section .text.init
.globl _start
_start:
    # 1. Setup Stack Pointer
    la sp, _stack_top
    # 2. Setup Data Scratchpad Base (la produces clean 64-bit address)
    la s0, _scratchpad_start
    # 3. Initialize all free registers to known non-zero values
    li x1, 337
    li x3, 60
    li x4, 22
    li x5, 983
    li x6, 821
    li x7, 941
    li x9, 932
    li x10, 809
    li x11, 292
    li x12, 897
    li x13, 81
    li x14, 1
    li x15, 515
    li x16, 643
    li x17, 181
    li x18, 254
    li x19, 276
    li x20, 748
    li x21, 669
    li x22, 443
    li x23, 374
    li x24, 574
    li x25, 275
    li x26, 556
    li x27, 80
    li x28, 590
    li x29, 418
    li x30, 848
    li x31, 502

    # 4. Randomized Instruction Stream (Seed: 36)
    blt     x27, x28, fuzz_br_0
    addi    x31, x10, 26
    addi    x7, x5, 33
fuzz_br_0:
    subw    x19, x12, x18
    lwu     x7, 160(s0)
    slliw   x31, x18, 13
    slti    x28, x9, 3
    lb      x23, 120(s0)
    slliw   x26, x4, 19
    subw    x7, x4, x14
    or      x22, x15, x18
    slti    x4, x5, -21
    srli    x6, x27, 23
    sra     x18, x31, x31
    slt     x20, x12, x31
    sub     x18, x26, x15
    sw      x11, 152(s0)
    srlw    x6, x12, x16
    srlw    x5, x6, x24
    slliw   x3, x21, 24
    xor     x13, x10, x10
    srliw   x14, x6, 22
    sraiw   x22, x16, 26
    slt     x7, x19, x22
    bltu    x27, x25, fuzz_br_1
    addi    x7, x24, 2
    addi    x4, x25, 39
fuzz_br_1:
    lhu     x23, 128(s0)
    sb      x20, 56(s0)
    and     x1, x19, x4
    sraw    x15, x5, x18
    slliw   x25, x1, 1
    sb      x15, 88(s0)
    sraw    x23, x4, x16
    sltu    x16, x21, x7
    or      x24, x13, x6
    bltu    x25, x25, fuzz_br_2
    addi    x5, x27, 32
fuzz_br_2:
    bge     x10, x4, fuzz_br_3
    addi    x6, x1, 15
    addi    x7, x26, 21
fuzz_br_3:
    sltiu   x15, x11, -124
    slliw   x16, x27, 24
    or      x26, x22, x1
    slliw   x17, x26, 21
    sw      x16, 32(s0)
    lhu     x24, 168(s0)
    slliw   x26, x13, 27
    sra     x31, x17, x12
    andi    x24, x5, -107
    bgeu    x28, x21, fuzz_br_4
    addi    x4, x9, 47
fuzz_br_4:
    sh      x5, 248(s0)
    andi    x27, x24, 59
    bne     x3, x17, fuzz_br_5
    addi    x26, x18, 12
fuzz_br_5:
    sb      x5, 56(s0)
    srliw   x6, x25, 2
    beq     x14, x11, fuzz_br_6
    addi    x28, x21, 13
fuzz_br_6:
    sh      x24, 200(s0)
    beq     x12, x4, fuzz_br_7
    addi    x18, x11, 15
    addi    x18, x1, 48
fuzz_br_7:
    sd      x21, 64(s0)
    srliw   x24, x15, 17
    blt     x5, x14, fuzz_br_8
    addi    x1, x21, 50
fuzz_br_8:
    sw      x13, 120(s0)
    and     x20, x23, x9
    addw    x6, x6, x18
    srl     x25, x31, x24
    or      x29, x30, x27
    bgeu    x17, x11, fuzz_br_9
    addi    x24, x22, 31
    addi    x28, x13, 14
fuzz_br_9:
    sllw    x14, x9, x24
    sllw    x25, x13, x14
    sltu    x20, x27, x10
    bne     x27, x29, fuzz_br_10
    addi    x19, x16, 40
    addi    x22, x17, 24
fuzz_br_10:
    lh      x4, 216(s0)
    sllw    x10, x16, x24
    bltu    x23, x18, fuzz_br_11
    addi    x20, x31, 35
    addi    x9, x6, 23
fuzz_br_11:
    beq     x1, x15, fuzz_br_12
    addi    x21, x23, 7
fuzz_br_12:
    or      x18, x25, x14
    lb      x10, 200(s0)
    srliw   x4, x3, 27
    srai    x22, x12, 18
    srlw    x25, x25, x22
    bge     x28, x16, fuzz_br_13
    addi    x30, x15, 24
fuzz_br_13:
    subw    x30, x28, x18
    bge     x18, x25, fuzz_br_14
    addi    x19, x4, 22
    addi    x12, x13, 34
fuzz_br_14:
    sw      x28, 0(s0)
    bge     x15, x28, fuzz_br_15
    addi    x4, x3, 47
    addi    x20, x31, 28
fuzz_br_15:
    bgeu    x10, x21, fuzz_br_16
    addi    x23, x23, 20
fuzz_br_16:
    bgeu    x19, x23, fuzz_br_17
    addi    x4, x11, 11
fuzz_br_17:
    bne     x30, x5, fuzz_br_18
    addi    x4, x21, 20
fuzz_br_18:
    sub     x30, x26, x15
    slti    x12, x25, -92
    xor     x10, x16, x30
    srl     x17, x5, x6
    sb      x14, 120(s0)
    subw    x27, x23, x7
    addiw   x14, x10, 33
    sb      x25, 240(s0)
    bltu    x16, x21, fuzz_br_19
    addi    x10, x16, 42
fuzz_br_19:

    # 5. End of Random Sequence -> Infinite Loop
fuzz_done:
    j fuzz_done
