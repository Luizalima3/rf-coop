/*
 * p2_puppet_dispatch.s - dispatcher intra-frame do puppet (v4).
 *
 * O hook de spawn (0x80408000) chama 0x80408140 a cada frame, ANTES de
 * FUN_8006454C compor a posicao, com r3 = entidade.
 *
 * v4: escreve SOMENTE os campos de posicao mundo (+0x04 e o espelho +0x84).
 * +0x28..+0x30 e +0x10..+0x18 contem dados de matriz/rotacao - escrever neles
 * deixava o ator deitado (observado 19/12).
 *
 * Contadores em 0x80408260 (fora das regioes reescritas pelo Gecko):
 *   +0x0 hits no puppet | +0x4 chamadas totais | +0x8 ultimo r3
 *
 * Mailbox2 (0x80408240): +0 enable, +4/+8/+0xC x/y/z.
 *
 * Montagem:
 *   powerpc-eabi-as -mbig -mregnames -o p2_puppet_dispatch.o p2_puppet_dispatch.s
 *   powerpc-eabi-ld -Ttext=0x80408140 -o p2_puppet_dispatch.elf p2_puppet_dispatch.o
 *   powerpc-eabi-objcopy -O binary p2_puppet_dispatch.elf p2_puppet_dispatch.bin
 */
    .section .text
    .align 4
    .global p2_dispatch
p2_dispatch:
    lis     r11, 0x8040
    ori     r11, r11, 0x8240      /* mailbox2 */

    lis     r9, 0x8040
    ori     r9, r9, 0x8260       /* contadores */

    lwz     r12, 0x4(r9)
    addi    r12, r12, 1
    stw     r12, 0x4(r9)          /* total de chamadas */

    stw     r3, 0x8(r9)           /* ultimo r3 recebido */

    lis     r10, 0x8048
    ori     r10, r10, 0x63EC
    lwz     r10, 0(r10)
    cmpw    r3, r10
    bne     fim

    lwz     r12, 0(r9)
    addi    r12, r12, 1
    stw     r12, 0(r9)            /* hits no puppet */

    lwz     r12, 0(r11)           /* enable */
    cmpwi   r12, 1
    bne     fim

    lfs     f1, 0x4(r11)
    lfs     f2, 0x8(r11)
    lfs     f3, 0xC(r11)

    /* posicao mundo (cache) e espelho autoritativo */
    stfs    f1, 0x04(r3)
    stfs    f2, 0x08(r3)
    stfs    f3, 0x0C(r3)
    stfs    f1, 0x84(r3)
    stfs    f2, 0x88(r3)
    stfs    f3, 0x8C(r3)

fim:
    blr

    .align 4
    .global p2_dispatch_end
p2_dispatch_end:
