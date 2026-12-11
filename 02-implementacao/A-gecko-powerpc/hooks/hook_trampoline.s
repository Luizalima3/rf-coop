/*
 * hook_trampoline.s — Trampoline para FUN_800F35D4 (Rune Factory Frontier NTSC-U)
 *
 * STATUS: versão auditada e compilada; injeção com 252 bytes e patch
 * 0x48314A19 documentada em 00-comum/docs/investigacao/SESSAO_05_12_SPAWN_SLOT5.md.
 * Reexecutar apenas com savestate e plano de reversão.
 *
 * Compilação:
 *   powerpc-eabi-as -mregnames -o hook_trampoline.o hook_trampoline.s
 *   powerpc-eabi-ld -T link_hook.ld -o hook.elf hook_trampoline.o hook_main.o
 *   powerpc-eabi-objcopy -O binary hook.elf hook.bin
 *
 * Ponto de hook (confirmado por Ghidra read_memory + disassemble_bytes):
 *   0x800F35E8: 4b f7 0f 65   bl 0x8006454c
 *   Retorno:    0x800F35EC   lwz r0,0x1b8(r31)
 *
 * A substituição é um 'bl' para trampoline_main. O trampoline executa a
 * chamada original exatamente uma vez e retorna para 0x800F35EC.
 */

#define HOOK_ADDR       0x800F35E8
#define HOOK_ORIG_INST  0x4BF70F65
#define HOOK_RET_ADDR   0x800F35EC
#define CODE_CAVE_BASE  0x80408000

	.section .text
	.align 4
	.global trampoline_main
trampoline_main:
	/* ------------------------------------------------------------
	 * 1. FRAME DE STACK
	 *    - 0x70 bytes (múltiplo de 16 → alinhamento preservado)
	 *    - stwu grava o SP anterior em 0(r1) = back chain
	 *    - LR e CR ficam acima do frame (padrão LLC do compilador)
	 *    - r14-r31 ocupam 0xC..0x53 (18 registradores × 4 bytes)
	 * ------------------------------------------------------------ */
	stwu    r1, -0x70(r1)
	mflr    r0
	stw     r0, 0x74(r1)
	mfcr    r0
	stw     r0, 0x78(r1)
	stmw    r14, 0xC(r1)

	/* r31 é não-volátil e foi salvo por stmw: guarda a entidade atual
	 * para eventual uso futuro. Não é lido pelo código C nesta versão. */
	mr      r31, r3

	/* ------------------------------------------------------------
	 * 1b. DISPATCHER DE COMANDOS (cave 0x80409100) — 1x por frame
	 *     Processa a mailbox 0x80409300 e escreve comandos em CTRL2
	 *     (FUN_8009BF04). Só chama se a cave estiver INSTALADA
	 *     (primeira word != 0) para não executar zeros.
	 *     Clobbera r3-r12 (voláteis) → a entidade volta de r31.
	 * ------------------------------------------------------------ */
	.set    DISPATCHER_CAVE_LO, 0x9100
	lis     r12, 0x8040
	ori     r12, r12, DISPATCHER_CAVE_LO
	lwz     r12, 0(r12)
	cmpwi   r12, 0
	beq     1f
	bl      dispatcher_cave
1:
	mr      r3, r31

	/* ------------------------------------------------------------
	 * 2. INSTRUÇÃO ORIGINAL — exatamente uma vez
	 *    r3 continua sendo a entidade (não foi alterado acima).
	 * ------------------------------------------------------------ */
	bl      FUN_8006454C

	/* ------------------------------------------------------------
	 * 3. CHAMADA EXPLÍCITA AO C
	 *    hook_frame_entry(void) processa a mailbox e chama
	 *    FUN_800A4260(slot, &pos) somente se a flag estiver ativa.
	 *    O compilador deve preservar r14-r31; ainda assim restauramos
	 *    todos os não-voláteis abaixo.
	 * ------------------------------------------------------------ */
	bl      hook_frame_entry

	/* r3 = slot validado pelo C (0 = nada a fazer) */
	cmpwi   r3, 0
	beq     restore_context
	mr      r5, r3                  /* r5 = slot */

	/* Posição vem da mailbox (Protegida pelo C). O frame de 0x70
	 * mantém SP alinhado a 16 para a chamada nativa. */
	lis     r4, 0x8040
	ori     r4, r4, 0x8220
	lfs     f1, 0x8(r4)
	lfs     f2, 0xC(r4)
	lfs     f3, 0x10(r4)
	stfs    f1, 0x58(r1)
	stfs    f2, 0x5C(r1)
	stfs    f3, 0x60(r1)

	mr      r3, r5                  /* r3 = slot */
	addi    r4, r1, 0x58            /* r4 = &pos */
	bl      FUN_800A4260

	/* ------------------------------------------------------------
	 * 4. RESTAURAÇÃO (caminho único — sem returns antecipados)
	 * ------------------------------------------------------------ */
restore_context:
	lmw     r14, 0xC(r1)
	lwz     r0, 0x78(r1)
	mtcr    r0
	lwz     r0, 0x74(r1)
	addi    r1, r1, 0x70

	/* Retorno para o fluxo original: 0x800F35EC.
	 * Usamos LR (não CTR) para não clobberar o CTR que FUN_800F35D4
	 * recarrega em 0x800F3604 antes do bctrl. */
	lis     r0, 0x800F
	ori     r0, r0, 0x35EC
	mtlr    r0
	blr

	/* ------------------------------------------------------------
	 * DADOS PARA O INJETOR
	 * O patch é calculado em tempo de execução por inject_hook.py;
	 * este word existe apenas como registro documental.
	 * ------------------------------------------------------------ */
	.section .data
	.align 4
	.global original_instruction
original_instruction:
	.long   0x4BF70F65
