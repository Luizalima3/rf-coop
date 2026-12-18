/*
 * p2_input_cave.s — cave intra-frame: injeta stick sintetico no canal 1
 * (DAT_805711CC) na entrada de FUN_800a86f0 (analogico -> mascaras de direcao).
 *
 * Motivo: a struct de input do jogador (0x803C0880 = canal 1) e reescrita pelo
 * polling do KPAD a cada frame (ReadAllControllerChannels -> ProbeControllerType
 * -> LAB_80043924 zera se sem controle). Escrever de fora perde a corrida.
 * Esta cave roda DENTRO do frame, logo depois do polling, e grava o stick
 * sintetico em *(DAT_805711CC)+0x58/+0x5C antes de FUN_800a86f0 ler.
 *
 * Contrato com o host (DME / script Python):
 *   - DAT_805711C8 = 1                (escopo: refresher aponta CC para o ch1)
 *   - DAT_805711CC = 0x803C0880       (garantido pelo host no loop)
 *   - mailbox 0x8040C800:
 *       +0x00  u32  enable   (1 = aplicar o stick sintetico)
 *       +0x04  f32  stick_x  (-1..1)
 *       +0x08  f32  stick_y  (-1..1)
 *       +0x0C  u32  contador (incrementado pela cave a cada execucao)
 *       +0x10  u32  ultimo_c8 (valor lido de DAT_805711C8)
 *
 * Ponto de hook: 0x8018150C  (fn_8018150C, leitor REAL do stick;
 *   original: 9421FFF0 stwu r1,-0x10(r1)) — descoberto 18/12: e esta funcao
 *   que le DAT_805711CC+0x58/+0x5C para o movimento; FUN_800a86f0 era outro.
 * Retorno:       0x80181510
 *
 * Cuidados: a cave mantem o frame da propria FUN_800a86f0. Ela usa um frame
 * proprio temporario (0x40), salva LR e r0/r3-r6, e ao final desfaz o frame
 * temporario e executa o prologo original (stwu -0x10 + mflr + stw 0x14) antes
 * de saltar para 0x800A86F4 — assim o corpo da funcao continua identico.
 *
 * Montagem:
 *   powerpc-eabi-as -mbig -mregnames -o p2_input_cave.o p2_input_cave.s
 *   powerpc-eabi-ld -Ttext=0x8040C000 -o p2_input_cave.elf p2_input_cave.o
 *   powerpc-eabi-objcopy -O binary p2_input_cave.elf p2_input_cave.bin
 */
    .section .text
    .align 4
    .global p2_cave_entry
p2_cave_entry:
    /* prologo temporario (engine entry: LR = retorno do chamador de FUN_800a86f0) */
    stwu    r1, -0x40(r1)
    mflr    r0
    stw     r0, 0x44(r1)
    stw     r3, 0x8(r1)
    stw     r4, 0xC(r1)
    stw     r5, 0x10(r1)
    stw     r6, 0x14(r1)

    /* contador da cave + ultimo valor de DAT_805711C8 */
    lis     r5, 0x8041
    ori     r5, r5, 0xC80C        /* mailbox + 0x0C */
    lwz     r3, 0(r5)
    addi    r3, r3, 1
    stw     r3, 0(r5)

    /* r4 = DAT_805711C8 */
    lis     r3, 0x8057
    ori     r3, r3, 0x11C8
    lwz     r4, 0(r3)
    stw     r4, 0x10(r5)          /* mailbox + 0x10 = ultimo_c8 */

    cmpwi   r4, 1
    bne     cave_done

    /* r4 = DAT_805711CC (struct de input ativa) */
    lis     r3, 0x8057
    ori     r3, r3, 0x11CC
    lwz     r4, 0(r3)
    cmpwi   r4, 0
    beq     cave_done

    lis     r5, 0x8041
    ori     r5, r5, 0xC800        /* mailbox */
    lwz     r3, 0(r5)             /* enable */
    cmpwi   r3, 1
    bne     cave_done

    lfs     f1, 0x4(r5)           /* stick_x */
    lfs     f2, 0x8(r5)           /* stick_y */
    stfs    f1, 0x58(r4)          /* *(CC+0x58) = stick_x */
    stfs    f2, 0x5C(r4)          /* *(CC+0x5C) = stick_y */

cave_done:
    /* restaurar volatéis do frame temporario */
    lwz     r6, 0x14(r1)
    lwz     r5, 0x10(r1)
    lwz     r4, 0xC(r1)
    lwz     r3, 0x8(r1)
    lwz     r0, 0x44(r1)         /* LR original do chamador */
    mtlr    r0
    addi    r1, r1, 0x40         /* volta ao SP original (entrada da funcao) */

    /* executar a instrucao original do hook e saltar com CTR (sem tocar LR,
       que o mflr em 0x80181510 precisa como LR do chamador) */
    stwu    r1, -0x10(r1)        /* 0x9421FFF0 (original em 0x8018150C) */
    lis     r0, 0x8018
    ori     r0, r0, 0x1510
    mtctr   r0
    bctr

    .align 4
    .global p2_cave_end
p2_cave_end:
