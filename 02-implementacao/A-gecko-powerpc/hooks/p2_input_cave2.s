/*
 * p2_input_cave2.s — cave intra-frame generica (stick sintetico no canal 1).
 *
 * Montagem com simbolos (ex.):
 *   powerpc-eabi-as -mbig -mregnames --defsym RET_HI=0x800A --defsym RET_LO=0x86F4 \
 *       --defsym CTR_OFF=0x0C -o p2_cave_a.o p2_input_cave2.s
 *
 * Layout da mailbox (0x8040C800):
 *   +0x00 u32 enable          (1 = aplicar)
 *   +0x04 f32 stick_x
 *   +0x08 f32 stick_y
 *   +0x0C u32 contador A      (hook 0x800A86F0)
 *   +0x10 u32 ultimo C8
 *   +0x14 u32 contador B      (hook 0x8018150C)
 *   +0x18 u32 contador C      (hook 0x800ACD2C)
 *
 * Pre-requisito no host: DAT_805711C8 = 1, DAT_805711CC = 0x803C0880.
 *
 * A cave:
 *   - frame temporario 0x40; salva LR/r0/r3-r6;
 *   - incrementa o contador em mailbox+CTR_OFF;
 *   - grava DAT_805711C8 em mailbox+0x10;
 *   - se C8==1 && CC!=0 && enable==1: *(CC+0x58)=x, *(CC+0x5C)=y;
 *   - restaura; executa a instrucao original (stwu r1,-0x10(r1));
 *   - salta para RET_HI:RET_LO via mtctr/bctr (LR do chamador preservado).
 */
    .section .text
    .align 4
    .global p2_cave_entry
p2_cave_entry:
    stwu    r1, -0x40(r1)
    mflr    r0
    stw     r0, 0x44(r1)
    stw     r3, 0x8(r1)
    stw     r4, 0xC(r1)
    stw     r5, 0x10(r1)
    stw     r6, 0x14(r1)

    /* contador desta cave */
    lis     r5, 0x8041
    ori     r5, r5, 0xC800
    addi    r5, r5, CTR_OFF
    lwz     r3, 0(r5)
    addi    r3, r3, 1
    stw     r3, 0(r5)

    /* r4 = DAT_805711C8 */
    lis     r3, 0x8057
    ori     r3, r3, 0x11C8
    lwz     r4, 0(r3)
    lis     r5, 0x8041
    ori     r5, r5, 0xC810
    stw     r4, 0(r5)                /* mailbox+0x10 = ultimo C8 */

    cmpwi   r4, 1
    bne     cave_done

    /* r4 = DAT_805711CC */
    lis     r3, 0x8057
    ori     r3, r3, 0x11CC
    lwz     r4, 0(r3)
    cmpwi   r4, 0
    beq     cave_done

    lis     r5, 0x8041
    ori     r5, r5, 0xC800
    lwz     r3, 0(r5)                /* enable */
    cmpwi   r3, 1
    bne     cave_done

    lfs     f1, 0x4(r5)              /* stick_x */
    lfs     f2, 0x8(r5)              /* stick_y */
    stfs    f1, 0x58(r4)
    stfs    f2, 0x5C(r4)

cave_done:
    lwz     r6, 0x14(r1)
    lwz     r5, 0x10(r1)
    lwz     r4, 0xC(r1)
    lwz     r3, 0x8(r1)
    lwz     r0, 0x44(r1)
    mtlr    r0
    addi    r1, r1, 0x40

    /* instrucao original + salto para RET_HI:RET_LO via CTR (LR intacto) */
    stwu    r1, -0x10(r1)            /* 0x9421FFF0 */
    lis     r0, RET_HI
    ori     r0, r0, RET_LO
    mtctr   r0
    bctr

    .align 4
    .global p2_cave_end
p2_cave_end:
