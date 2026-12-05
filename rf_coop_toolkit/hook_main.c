/*
 * hook_main.c — Código C chamado por hook_trampoline.s
 *
 * Compilação (devkitPPC):
 *   powerpc-eabi-gcc -c -O2 -m32 -mcpu=750 -meabi -msdata=none \
 *       -fno-builtin -nostdlib hook_main.c -o hook_main.o
 *
 * Função exportada: int32_t hook_frame_entry(void)
 *   Retorna o slot válido (1..32, exceto 11/24) ou 0 se não houver solicitação.
 *   O trampoline faz a chamada nativa FUN_800A4260 com stack alinhada a 16.
 *
 * NENHUMA escrita é feita por este módulo fora da mailbox (limpeza da flag).
 */

#include <stdint.h>

#define MAILBOX_ADDR 0x80408220u
#define MB_FLAG_OFF  0x0u
#define MB_SLOT_OFF  0x4u
#define MB_X_OFF     0x8u
#define MB_Y_OFF     0xCu
#define MB_Z_OFF     0x10u

#define MB_FLAG (*(volatile uint32_t *)(MAILBOX_ADDR + MB_FLAG_OFF))
#define MB_SLOT (*(volatile uint32_t *)(MAILBOX_ADDR + MB_SLOT_OFF))

/*
 * hook_frame_entry — valida a mailbox e devolve o slot solicitado.
 * Os dados de posição permanecem na própria mailbox e são lidos pelo
 * trampoline com `lfs` antes de chamar FUN_800A4260.
 */
int32_t hook_frame_entry(void)
{
    if (MB_FLAG != 1u) {
        return 0;
    }

    /* Limpar flag antes de qualquer chamada. */
    MB_FLAG = 0u;

    uint32_t slot = MB_SLOT;
    if (slot == 0u || slot == 11u || slot == 24u || slot > 32u) {
        return 0;
    }

    return (int32_t)slot;
}
