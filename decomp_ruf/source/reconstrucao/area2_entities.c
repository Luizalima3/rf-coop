/* ============================================================
 * AREA 2 — GERENCIAMENTO DE ENTIDADES (reconstrucao tipada)
 * Rune Factory Frontier NTSC-U (RUFEMV rev 0)
 *
 * Tabela de 33 slots: 0x804863D8 (ponteiros), 0x804866FC (estados).
 * Estados: 0=livre, 1=ocupado/pronto, 2=carregando.
 *
 * ATENCAO: FUN_802559FC e um thunk de 4 bytes (blr puro). O Ghidra
 * interpreta errado o "retorno uint64" em FUN_80072D2C — o slot real
 * vem de registrador salvo, nao de retorno. Por isso NAO reconstruimos
 * FUN_80072D2C em C; usamos as funcoes nativas diretamente.
 * ============================================================ */
#include "rff_types_completo.h"

/* Le o ponteiro de entidade de um slot da tabela. */
RenderEntity *entity_from_slot(int slot)
{
    if (slot < 0 || slot > 32)
        return (RenderEntity*)0;
    return (RenderEntity*)POOL_ENTIDADES[slot];
}

/* Estado de um slot. */
u32 entity_slot_estado(int slot)
{
    if (slot < 0 || slot > 32)
        return 0;
    return ESTADO_SLOT(slot);
}

/* Conta quantos slots estao ocupados. */
int entity_contar_ocupados(void)
{
    int i, n = 0;
    for (i = 0; i < 33; i++)
        if (ESTADO_SLOT(i) != 0)
            n++;
    return n;
}

/* Verifica se a entidade tem o callback de modelo (flag 0x100).
 * FUN_8007C218 escolhe DRAW_SIMPLE ou DRAW_MODEL conforme essa flag. */
int entity_usa_modelo(RenderEntity *e)
{
    if (!e)
        return 0;
    return (e->flags & 0x100) != 0;
}

/* Retorna o callback de desenho que o jogo usaria para a entidade. */
void *entity_callback_desenho(RenderEntity *e)
{
    if (!e)
        return (void*)0;
    return entity_usa_modelo(e) ? (void*)DRAW_MODEL : (void*)DRAW_SIMPLE;
}

/* Transacao da entidade: FUN_800731EC completa o estagio 2
 * (converte "carregando" em ativo e registra no no da cena). */
typedef void (*fn_void)(void);
#define COMPLETAR_ESTAGIO2 ((fn_void)0x800731EC)

void entity_completar_carregamento(void)
{
    COMPLETAR_ESTAGIO2();
}

/* Le a matriz de transformacao da entidade.
 * A translacao esta em mtx[3], mtx[7], mtx[11] (convencao coluna-major). */
void entity_posicao(RenderEntity *e, f32 *x, f32 *y, f32 *z)
{
    if (!e) { *x = *y = *z = 0.0f; return; }
    *x = e->mtx[3];
    *y = e->mtx[7];
    *z = e->mtx[11];
}
