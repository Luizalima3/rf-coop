/*
 * hook_trampoline.s — Trampoline hook seguro para Rune Factory Frontier
 * 
 * Compilação: powerpc-eabi-as -mregnames -o hook_trampoline.o hook_trampoline.s
 * Link: powerpc-eabi-ld -T link.ld -o hook.elf hook_trampoline.o main.o
 * 
 * Candidatos de hook (escolher UM):
 * 
 * 1. FUN_800F35E8 (RECOMENDADO) — bl FUN_8006454C em FUN_800F35D4
 *    Vantagem: Pós-atualização de entidade, registradores estáveis
 *    Instrução original: bl 0x8006454C (4 bytes)
 *    Endereço: 0x800F35E8
 * 
 * 2. FUN_8006454C (entrada) — Atualização de entidade
 *    Vantagem: Acesso direto à entidade em r3
 *    Instrução original: stwu r1, -0x260(r1) (prologue)
 *    Endereço: 0x8006454C
 * 
 * 3. 0x80233864 (epílogo FUN_802337A0) — Pós-matriz, pré-desenho
 *    Vantagem: Matriz atualizada, só roda para entidades desenhadas
 *    Instrução original: addi r1, r1, 0x40 / blr
 *    Endereço: 0x80233864
 * 
 * NÃO USAR: 0x8003CE20 — É 'blr' (epílogo de FUN_8003CDC0) — INVÁLIDO
 */

.section .text
.align 4

/* ============================================================
 * CONFIGURAÇÃO — AJUSTAR CONFORME HOOK ESCOLHIDO
 * ============================================================ */

#define HOOK_ADDR       0x800F35E8      /* Endereço do hook */
#define HOOK_ORIG_INST  0x4BF6B965      /* Instrução original: bl 0x8006454C */
#define HOOK_RET_ADDR   0x800F35EC      /* Endereço de retorno (hook + 4) */
#define CODE_CAVE_BASE  0x80408000      /* Base da cave */
#define MAILBOX_ADDR    0x80408220      /* Mailbox para comunicação */

/* Funções nativas */
#define FUN_800A4260    0x800A4260      /* spawn(slot, &pos) */
#define FUN_8007DAE8    0x8007DAE8      /* class_id = FUN_8007DAE8(slot) */

/* Slots e estruturas */
#define SLOT_TABLE_BASE 0x804866E4
#define SLOT_STRIDE     0x34
#define SLOT_STATE_OFF  0x18
#define SLOT_POS_X_OFF  0x1C
#define SLOT_POS_Y_OFF  0x20
#define SLOT_POS_Z_OFF  0x24
#define SLOT_PTR_ARRAY  0x804863D8

#define PLAYER_POS      0x804B9F14

/* Mailbox layout */
#define MB_FLAG         0x0
#define MB_SLOT         0x4
#define MB_X            0x8
#define MB_Y            0xC
#define MB_Z            0x10

/* ============================================================
 * TRAMPOLINE PRINCIPAL
 * 
 * Preserva: LR, CR, r0, r14-r31, stack pointer
 * Executa instrução original, depois nosso código
 * ============================================================ */

.global trampoline_main
trampoline_main:
    /* --------------------------------------------------------
     * 1. SALVAR CONTEXTO CRÍTICO
     * -------------------------------------------------------- */
    mflr    r0                      /* Salvar LR original */
    stw     r0, 0x4(sp)             /* Guardar no stack (slot reservado) */
    
    mfcr    r0                      /* Salvar CR */
    stw     r0, 0x8(sp)
    
    /* Salvar registradores não-voláteis (r14-r31) */
    stmw    r14, 0xC(sp)            /* r14-r31 em 0xC..0x4C */
    
    /* --------------------------------------------------------
     * 2. EXECUTAR INSTRUÇÃO ORIGINAL
     *    Original: bl 0x8006454C  (em 0x800F35E8)
     * -------------------------------------------------------- */
    bl      0x8006454C              /* Chamar FUN_8006454C original */
    
    /* --------------------------------------------------------
     * 3. NOSSO CÓDIGO — Processar mailbox se flag ativo
     *    r3 = entidade atualizada (retorno de FUN_8006454C)
     * -------------------------------------------------------- */
    
    /* Verificar mailbox flag */
    lis     r4, MAILBOX_ADDR@ha
    addi    r4, r4, MAILBOX_ADDR@l
    lwz     r5, MB_FLAG(r4)
    cmpwi   r5, 1
    beq     process_mailbox
    
    /* Flag não ativo — pular para restauração */
    b       restore_context

process_mailbox:
    /* Limpar flag */
    li      r5, 0
    stw     r5, MB_FLAG(r4)
    
    /* Ler parâmetros do mailbox */
    lwz     r5, MB_SLOT(r4)         /* slot */
    lfs     f1, MB_X(r4)            /* X */
    lfs     f2, MB_Y(r4)            /* Y */
    lfs     f3, MB_Z(r4)            /* Z */
    
    /* Verificar slot válido (1-32, exceto 0, 11, 24) */
    cmpwi   r5, 0
    beq     restore_context         /* slot 0 = jogador, ignorar */
    cmpwi   r5, 11
    beq     restore_context         /* slot 11 especial */
    cmpwi   r5, 24
    beq     restore_context         /* slot 24 especial */
    cmpwi   r5, 32
    bgt     restore_context         /* > 32 inválido */
    
    /* Preparar posição no stack para FUN_800A4260 */
    stfs    f1, 0x50(r1)            /* X */
    stfs    f2, 0x54(r1)            /* Y */
    stfs    f3, 0x58(r1)            /* Z */
    
    /* Chamar FUN_800A4260(slot, &pos) */
    mr      r3, r5                  /* r3 = slot */
    addi    r4, r1, 0x50            /* r4 = &pos no stack */
    bl      FUN_800A4260            /* Chamar spawn nativo */
    
    /* Opcional: verificar retorno em r3 */
    nop

restore_context:
    /* --------------------------------------------------------
     * 4. RESTAURAR CONTEXTO
     * -------------------------------------------------------- */
    lmw     r14, 0xC(sp)            /* Restaurar r14-r31 */
    
    lwz     r0, 0x8(sp)             /* Restaurar CR */
    mtcr    r0
    
    lwz     r0, 0x4(sp)             /* Restaurar LR original */
    mtlr    r0
    
    /* --------------------------------------------------------
     * 5. RETORNO AO FLUXO ORIGINAL
     * -------------------------------------------------------- */
    /* Retornar para instrução após o hook (HOOK_RET_ADDR) */
    lis     r0, HOOK_RET_ADDR@ha
    addi    r0, r0, HOOK_RET_ADDR@l
    mtctr   r0
    bctr

/* ============================================================
 * TRAMPOLINE ALTERNATIVO — Hook em FUN_8006454C (entrada)
 * ============================================================ */

.global trampoline_8006454C
trampoline_8006454C:
    /* Hook na entrada de FUN_8006454C (0x8006454C) */
    /* Instrução original: stwu r1, -0x260(r1) */
    
    /* Salvar contexto */
    mflr    r0
    stw     r0, 0x4(sp)
    mfcr    r0
    stw     r0, 0x8(sp)
    stmw    r14, 0xC(sp)
    
    /* Executar prologue original */
    stwu    r1, -0x260(r1)
    
    /* r3 = entidade sendo atualizada — oportunidade perfeita! */
    /* Verificar se é nossa entidade (slot 5) */
    lis     r4, SLOT_PTR_ARRAY@ha
    addi    r4, r4, SLOT_PTR_ARRAY@l
    lwz     r5, 20(r4)              /* slot 5 * 4 = 20 */
    cmpw    r3, r5
    beq     our_entity
    
    /* Não é nossa — restaurar e continuar normal */
    b       continue_normal

our_entity:
    /* É nossa entidade! r3 = ponteiro da entidade do slot 5 */
    /* Podemos ler/modificar estado aqui */
    /* Ex: ler input do canal 1 e atualizar posição */
    
    /* TODO: Implementar leitura do canal 1 */
    /* lfs f1, 0x803C08D8 (canal 1 + 0x58) */
    /* lfs f2, 0x803C08DC (canal 1 + 0x5C) */
    /* Atualizar posição na entidade... */

continue_normal:
    /* Restaurar contexto */
    lmw     r14, 0xC(sp)
    lwz     r0, 0x8(sp)
    mtcr    r0
    lwz     r0, 0x4(sp)
    mtlr    r0
    
    /* Retornar para instrução após prologue (0x80064550) */
    lis     r0, 0x8006
    addi    r0, r0, 0x4550
    mtctr   r0
    bctr

/* ============================================================
 * DADOS PARA INJEÇÃO — Patch bytes para HOOK_ADDR
 * ============================================================ */

.section .data
.align 4

/* Patch para HOOK_ADDR (bl para trampoline_main) */
/* Calculado em tempo de compilação ou via script */
.global hook_patch_bytes
hook_patch_bytes:
    .long 0x48000000              /* Placeholder: bl trampoline_main */
    /* Valor real = 0x48000000 | ((trampoline_main - HOOK_ADDR) >> 2) & 0x3FFFFFF */

/* Instrução original salva para trampoline */
.global original_instruction
original_instruction:
    .long HOOK_ORIG_INST

/* ============================================================
 * LINKER SCRIPT (link.ld)
 * ============================================================ */
/*
ENTRY(trampoline_main)

SECTIONS
{
    . = 0x80408000;
    
    .text : {
        *(.text)
        . = ALIGN(4);
    }
    
    .data : {
        *(.data)
        . = ALIGN(4);
    }
    
    .bss : {
        *(.bss)
        . = ALIGN(4);
    }
}
*/

/* ============================================================
 * COMPILAÇÃO
 * ============================================================ */
# powerpc-eabi-as -mregnames -o hook_trampoline.o hook_trampoline.s
# powerpc-eabi-ld -T link.ld -o hook.elf hook_trampoline.o
# powerpc-eabi-objcopy -O binary hook.elf hook.bin
# 
# O hook.bin contém o trampoline + dados
# O patch para HOOK_ADDR deve ser calculado e aplicado separadamente