# Sonda read-only: conta execucoes de FUN_800C0B1C e registra DAT_805711C8.
# Hook: 0x800C0B1C (stwu r1,-0x30(r1)); retorno: 0x800C0B20.
# Cave: 0x8040C500. Mailbox: 0x8040C800 (+0x20 contador, +0x24 ultimo_c8).
#
# Montagem:
#   powerpc-eabi-as -mbig -mregnames -o p2_probe_c0b1c.o p2_probe_c0b1c.s
#   powerpc-eabi-ld -Ttext=0x8040C500 -o p2_probe_c0b1c.elf p2_probe_c0b1c.o
#   powerpc-eabi-objcopy -O binary p2_probe_c0b1c.elf p2_probe_c0b1c.bin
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
    ori     r5, r5, 0xC820          # mailbox + 0x20 (contador)
    lwz     r3, 0(r5)
    addi    r3, r3, 1
    stw     r3, 0(r5)

    lis     r3, 0x8057
    ori     r3, r3, 0x11C8
    lwz     r4, 0(r3)
    stw     r4, 0x4(r5)             # mailbox + 0x24 (ultimo DAT_805711C8)

    lwz     r6, 0x14(r1)
    lwz     r5, 0x10(r1)
    lwz     r4, 0x0C(r1)
    lwz     r3, 0x08(r1)
    lwz     r0, 0x44(r1)
    mtlr    r0
    addi    r1, r1, 0x40

    stwu    r1, -0x30(r1)           # instrucao original de FUN_800C0B1C
    lis     r0, 0x800C
    ori     r0, r0, 0x0B20          # retorno = hook + 4
    mtctr   r0
    bctr
