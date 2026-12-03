/* ============================================================================
 * spawn_hook_revisado_v3.c — Versão C equivalente do hook revisado v3
 * Rune Factory Frontier (NTSC-U, Rev 0) — Game ID RUFEMV
 *
 * STATUS: SOMENTE ANÁLISE ESTÁTICA. Nenhuma injeção autorizada.
 *
 * Correções aplicadas na v3:
 *   1. MÁQUINA DE ESTADOS DO MAILBOX: estados inequívocos (IDLE, PENDING,
 *      RUNNING, DONE, ERROR). Nenhum valor é compartilhado.
 *   2. CAMINHOS DE ERRO: todos os desvios gravam ERROR no mailbox.
 *   3. PRESERVAÇÃO DE REGISTRADORES: LR, CTR, CR salvos e restaurados.
 *   4. PILHA: frame de 48 bytes.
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

/* -------------------------------------------------------------------------- */
/* Mailbox para comunicação Python → PowerPC                                  */
/* NOTA: endereço NÃO validado como região livre. Verificar no binário antes  */
/* de qualquer uso.                                                           */
/* -------------------------------------------------------------------------- */
#define SPAWN_MB_FLAG       ((volatile uint32_t *)0x80408200u)
#define SPAWN_MB_SLOT       ((volatile uint32_t *)0x80408204u)
#define SPAWN_MB_X          ((volatile uint32_t *)0x80408208u)
#define SPAWN_MB_Y          ((volatile uint32_t *)0x8040820Cu)
#define SPAWN_MB_Z          ((volatile uint32_t *)0x80408210u)

/* Valores do mailbox flag — estados inequívocos */
#define SPAWN_FLAG_IDLE     0u   /* ocioso, aguardando solicitação */
#define SPAWN_FLAG_PENDING  1u   /* solicitação recebida */
#define SPAWN_FLAG_RUNNING  2u   /* operação em andamento (bloqueia reentrada) */
#define SPAWN_FLAG_DONE     3u   /* operação concluída */
#define SPAWN_FLAG_ERROR    4u   /* operação falhou */

/* Slot proibido */
#define SLOT_PROIBIDO       24u

/* -------------------------------------------------------------------------- */
/* Declaração do wrapper FUN_800A4260                                         */
/*                                                                            */
/* Assinatura PowerPC (conforme assembly verificado):                         */
/*   r3 = slot (int)                                                          */
/*   r4 = ponteiro para posição (float[3])                                    */
/*   Internamente, o wrapper chama FUN_80072D2C com r5 = 0x804990C8           */
/*                                                                            */
/* NOTA: O retorno de FUN_800A4260 tem semântica DESCONHECIDA. Não usar para  */
/* afirmar sucesso ou falha sem evidência do assembly.                        */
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
/* -------------------------------------------------------------------------- */

static void spawn_second_raguna_v3_doc(void)
{
    /* 1. Verificar flag — somente PENDING inicia uma operação */
    if (*SPAWN_MB_FLAG != SPAWN_FLAG_PENDING)
        return;

    /* 2. Marcar como RUNNING para evitar reentrada */
    *SPAWN_MB_FLAG = SPAWN_FLAG_RUNNING;

    /* 3. Ler slot candidato */
    int slot = (int)*SPAWN_MB_SLOT;

    /* 4. Validar intervalo de slot (0-32) e excluir slot 24 */
    if (slot < 0 || slot > 32) {
        *SPAWN_MB_FLAG = SPAWN_FLAG_ERROR;
        return;
    }
    if (slot == SLOT_PROIBIDO) {
        *SPAWN_MB_FLAG = SPAWN_FLAG_ERROR;
        return;
    }

    /* 5. Ler estado do slot: STATE_BASE + slot * STATE_STRIDE + STATE_OFFSET */
    uintptr_t state_addr = STATE_BASE + (uintptr_t)slot * STATE_STRIDE + STATE_OFFSET;
    uint32_t state = *(volatile uint32_t *)state_addr;

    if (state != 0u) {
        /* Slot não está vazio */
        *SPAWN_MB_FLAG = SPAWN_FLAG_ERROR;
        return;
    }

    /* 6. Ler posição do mailbox (3 floats big-endian) */
    spawn_pos_t pos;
    pos.x = *(const float *)SPAWN_MB_X;
    pos.y = *(const float *)SPAWN_MB_Y;
    pos.z = *(const float *)SPAWN_MB_Z;

    /* 7. Chamar FUN_800A4260(slot, &pos)                                    */
    /*    O wrapper internamente passa r5 = 0x804990C8 (callback válido).     */
    /*    Em assembly real: r3 = slot, r4 = &pos, b FUN_800A4260.             */
    /*    O retorno tem semântica desconhecida.                               */
    // int ret = ((fn_spawn_wrapper)FUN_800A4260_ADDR)(slot, &pos);

    /* 8. Atualizar mailbox com resultado (DONE se chegou até aqui sem erro) */
    *SPAWN_MB_FLAG = SPAWN_FLAG_DONE;
}

/* -------------------------------------------------------------------------- */
/* Registro de preservação de registradores PowerPC (v3)                      */
/*                                                                            */
/* Registrador | Valor antes | Modificado? | Precisa preservar? | Justificativa */
/* ----------- | ----------- | ----------- | -------------------- | ------------- */
/* r0          | contexto    | SIM         | SIM                | Usado como scratch */
/* r1          | SP          | SIM         | SIM                | Ponteiro de pilha */
/* r2          | TOC         | NÃO         | NÃO                | Não tocado na cave */
/* r3          | slot        | SIM         | NÃO                | Passado para FUN_800A4260 */
/* r4          | &posicao    | SIM         | NÃO                | Passado para FUN_800A4260 */
/* r5-r10      | contexto    | SIM         | NÃO                | Voláteis, definidos pelo wrapper */
/* r11         | base ptr    | SIM         | SIM                | Usado para acessar mailbox */
/* r12         | scratch     | SIM         | SIM                | Usado como scratch */
/* LR          | retorno     | SIM         | SIM                | bctrl modifica LR */
/* CTR         | contexto    | SIM         | SIM                | mtctr/bctrl modifica CTR */
/* CR          | condições   | SIM         | SIM                | Comparações condicionais */
/* XER         | flags       | NÃO         | NÃO                | Não afetado pela cave */
/* f0-f31      | FPU         | NÃO         | NÃO                | FPU não usada na cave */
/* -------------------------------------------------------------------------- */