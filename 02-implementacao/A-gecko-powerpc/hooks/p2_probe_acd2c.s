# Sonda read-only: conta execucoes de FUN_800ACD2C e registra DAT_805711C8.
# Hook: 0x800ACD2C (stwu r1,-0x20(r1)); retorno: 0x800ACD30.
# Cave: 0x8040C400. Mailbox: 0x8040C800 (+0x18 contador, +0x1C ultimo_c8).
#
# Montagem:
#   powerpc-eabi-as -mbig -o p2_probe_acd2c.o p2_probe_acd2c.s
#   powerpc-eabi-ld -Ttext=0x8040C400 -o p2_probe_acd2c.elf p2_probe_acd2c.o
#   powerpc-eabi-objcopy -O binary p2_probe_acd2c.elf p2_probe_acd2c.bin
    .section .text
    .align 4
    .global p2_probe_entry
p2_probe_entry:
    stwu    r1, -0x40(r1)
    mflr    r0
    stw     r0, 0x44(r1)
    stw     r3, 0x08(r1)
    stw     r4, 0x0C(r1)
    stw     r5, 0x10(r1)
    stw     r6, 0x14(r1)

    lis     r5, 0x8041
    ori     r5, r5, 0xC818          # mailbox + 0x18 (contador)
    lwz     r3, 0(r5)
    addi    r3, r3, 1
    stw     r3, 0(r5)

    lis     r3, 0x8057
    ori     r3, r3, 0x11C8
    lwz     r4, 0(r3)
    stw     r4, 0x4(r5)             # mailbox + 0x1C (ultimo DAT_805711C8)

    lwz     r6, 0x14(r1)
    lwz     r5, 0x10(r1)
    lwz     r4, 0x0C(r1)
    lwz     r3, 0x08(r1)
    lwz     r0, 0x44(r1)
    mtlr    r0
    addi    r1, r1, 0x40

    stwu    r1, -0x20(r1)           # instrucao original de FUN_800ACD2C
    lis     r0, 0x800B
    ori     r0, r0, 0xCD30          # retorno = hook + 4
    mtctr   r0
    bctr
