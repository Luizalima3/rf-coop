/* ============================================================================
 * spawn_hook_revisado.c — Versão C equivalente do hook revisado
 * Rune Factory Frontier (NTSC-U, Rev 0) — Game ID RUFEMV
 *
 * STATUS: SOMENTE ANÁLISE ESTÁTICA. Nenhuma injeção autorizada.
 *
 * Este arquivo é a representação em C do código PowerPC em
 * spawn_hook_revisado.s. A equivalente em C é limitada porque:
 *   - A convenção de chamada PowerPC passa argumentos em registradores
 *     (r3, r4, r5...), não na pilha como x86/ARM.
 *   - O acesso a endereços de memória absoluta (mailbox, estados) requer
 *     ponteiros diretos, que em C exigem casts explícitos.
 *   - A preservação de registradores (LR, CTR, r0-r12) não tem equivalente
 *     direto em C padrão.
 *
 * Este arquivo serve como documentação da intenção do código, não como
 * substituto funcional do assembly.
 * ============================================================================ */

#include <stdint.h>
#include <stddef.h>

/* -------------------------------------------------------------------------- */
/* Endereços confirmados (somente leitura)                                    */
/* -------------------------------------------------------------------------- */

#define FUN_800A4260_ADDR   ((uintptr_t)0x800A4260)

#define STATE_BASE          ((uintptr_t)0x804866E4)   /* base do bloco de estado */
#define STATE_OFFSET        24u   /* offset do estado dentro do bloco de 52 */
#define STATE_STRIDE        52u

#define CLASS_LOW_BASE      ((uintptr_t)0x8049B035)
#define CLASS_HIGH_BASE     ((uintptr_t)0x8049B036)
#define CLASS_STRIDE        56u

#define CLASS_RAGUNA        0x4Eu

/* Mailbox para comunicação Python → PowerPC */
#define SPAWN_MB_FLAG       ((volatile uint32_t *)0x80408200u)
#define SPAWN_MB_SLOT       ((volatile uint32_t *)0x80408204u)
#define SPAWN_MB_X          ((volatile uint32_t *)0x80408208u)
#define SPAWN_MB_Y          ((volatile uint32_t *)0x8040820Cu)
#define SPAWN_MB_Z          ((volatile uint32_t *)0x80408210u)

/* Valores do mailbox flag */
#define SPAWN_FLAG_IDLE     0u
#define SPAWN_FLAG_PENDING  1u
#define SPAWN_FLAG_DONE     1u   /* mesmo valor que PENDING após conclusão */
#define SPAWN_FLAG_ERROR    3u

/* -------------------------------------------------------------------------- */
/* Declaração do wrapper FUN_800A4260                                         */
/*                                                                            */
/* Assinatura PowerPC (conforme assembly verificado):                         */
/*   r3 = slot (int)                                                          */
/*   r4 = ponteiro para posição (float[3])                                    */
/*   Internamente, o wrapper chama FUN_80072D2C com r5 = 0x804990C8           */
/*                                                                            */
/* Nota: Em C, não podemos controlar quais registradores recebem cada         */
/* argumento. Esta declaração é apenas documentação. A chamada real deve      */
/* ser feita via assembly inline ou trampolim que configure r3 e r4           */
/* corretamente antes de branchar para FUN_800A4260.                          */
/* -------------------------------------------------------------------------- */

typedef int (*fn_spawn_wrapper)(int slot, float *posicao);

/* -------------------------------------------------------------------------- */
/* Estrutura de posição (3 floats big-endian)                                 */
/* -------------------------------------------------------------------------- */

typedef struct {
    float x;
    float y;
    float z;
} spawn_pos_t;

/* -------------------------------------------------------------------------- */
/* Função equivalente em C (documentação apenas)                              */
/*                                                                            */
/* Esta função NÃO pode ser compilada e chamada diretamente porque:           */
/*   1. FUN_800A4260 espera argumentos em registradores específicos (r3, r4)  */
/*   2. O endereço da função está em uma região de código do jogo, não        */
/*      acessível como um ponteiro de função C normal                         */
/*   3. Preservação de LR e registradores voláteis requer assembly            */
/* -------------------------------------------------------------------------- */

static void spawn_second_raguna_doc(void)
{
    /* Mailbox flag: 1 = pendente, outros = ocioso */
    if (*SPAWN_MB_FLAG != SPAWN_FLAG_PENDING)
        return;

    /* Marcar como em andamento (evitar reentrância) */
    *SPAWN_MB_FLAG = 2u;

    /* Ler slot candidato */
    int slot = (int)*SPAWN_MB_SLOT;

    /* Validar intervalo de slot (0-32) e excluir slot 24 */
    if (slot < 0 || slot > 32) {
        *SPAWN_MB_FLAG = SPAWN_FLAG_ERROR;
        return;
    }
    /* Proibido: slot 24 (Raguna original em algumas cenas) */
    if (slot == 24) {
        *SPAWN_MB_FLAG = SPAWN_FLAG_ERROR;
        return;
    }

    /* Ler estado do slot: *(uint32_t*)(STATE_BASE + slot * STATE_STRIDE + STATE_OFFSET) */
    uintptr_t state_addr = STATE_BASE + (uintptr_t)slot * STATE_STRIDE + STATE_OFFSET;
    uint32_t state = *(volatile uint32_t *)state_addr;

    if (state != 0u) {
        /* Slot não está vazio */
        *SPAWN_MB_FLAG = SPAWN_FLAG_ERROR;
        return;
    }

    /* Ler posição do mailbox */
    spawn_pos_t pos;
    pos.x = *(const float *)SPAWN_MB_X;
    pos.y = *(const float *)SPAWN_MB_Y;
    pos.z = *(const float *)SPAWN_MB_Z;

    /* Chamar FUN_800A4260(slot, &pos)                                        */
    /* O wrapper internamente passa r5 = 0x804990C8 (callback válido)         */
    /* Em assembly real: r3 = slot, r4 = &pos, b FUN_800A4260                 */
    /* Aqui em C, esta chamada é apenas representativa:                       */
    // int ret = ((fn_spawn_wrapper)FUN_800A4260_ADDR)(slot, &pos);

    /* Atualizar mailbox com resultado */
    *SPAWN_MB_FLAG = SPAWN_FLAG_DONE;
}

/* -------------------------------------------------------------------------- */
/* Nota sobre convenção de chamada PowerPC                                    */
/* -------------------------------------------------------------------------- */
/*                                                                            */
/* Registro | Uso na chamada a FUN_800A4260                                  */
/* -------- | --------------------------------------------------------------- */
/* r3       | slot (primeiro argumento)                                      */
/* r4       &posicao (segundo argumento, ponteiro para float[3])            */
/* r5-r10   | não usados pelo chamador (definidos internamente pelo wrapper) */
/* LR       | deve ser preservado para retorno ao fluxo original             */
/* CTR      | usado para o branch para FUN_800A4260                          */
/* r0-r12   | registradores voláteis, devem ser salvos/restaurados na cave   */
/*                                                                            */
/* A assinatura C acima NÃO reflete esta convenção. O código PowerPC em       */
/* spawn_hook_revisado.s é a implementação autoritativa.                      */
/* -------------------------------------------------------------------------- */