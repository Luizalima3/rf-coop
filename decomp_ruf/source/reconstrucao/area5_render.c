/* ============================================================
 * AREA 5 — RENDERIZACAO E ANIMACOES (reconstrucao tipada)
 * Rune Factory Frontier NTSC-U (RUFEMV rev 0)
 *
 * FUN_8007C218 escolhe o callback:
 *   - flag 0x100 em ent+0x34 -> FUN_8007C164 (desenha com modelo)
 *   - senao                  -> FUN_8007BF90 (simples)
 * FUN_8007C164 le modelo em *(ent+0x38)+0x1C, monta matriz com
 * FUN_80031620 e submete ao GX via FUN_8003A22C.
 * ============================================================ */
#include "rff_types_completo.h"

/* Desenha uma entidade pelo caminho que o jogo escolheria. */
void render_desenhar_entidade(void *ctx, RenderEntity *e)
{
    if (!e) return;
    if (e->flags & 0x100)
        DRAW_MODEL(ctx, e);
    else
        DRAW_SIMPLE(ctx, e);
}

/* Monta a transformacao e submete o modelo ao GX (replica FUN_8007C164). */
void render_desenhar_modelo(void *ctx, RenderEntity *e)
{
    u32 modelo;
    if (!e || !e->modelHolder) return;
    modelo = *(u32*)((u32)e->modelHolder + 0x1C);
    if (!modelo) return;

    /* FUN_80031620(ctx, ent, modelo) */
    SETUP_XFORM(ctx, e, (u32)modelo);

    /* Submete ao GX. FUN_800309C8/FUN_800309D4 preparam os ponteiros. */
    {
        typedef u32* (*fn_obter)(void);
        fn_obter obterA = (fn_obter)0x800309C8;
        fn_obter obterB = (fn_obter)0x800309D4;
        u32 *pa = obterA();
        u32 *pb = obterB();
        GX_SUBMIT(modelo, (u32)pa, (u32)pb);
    }
}

/* Le o modelo de uma entidade. */
u32 render_modelo(RenderEntity *e)
{
    if (!e || !e->modelHolder) return 0;
    return *(u32*)((u32)e->modelHolder + 0x1C);
}

/* Lista de desenho da cena: cena + i*0x8C + 0x7A4. */
DrawEntry *render_entry(int cena_indice, int entry_indice)
{
    u32 cena = CENA_BASE + (u32)cena_indice * CENA_STRIDE;
    u32 num = *(u32*)(cena + DRAW_COUNT);
    if (entry_indice < 0 || (u32)entry_indice >= num)
        return (DrawEntry*)0;
    return (DrawEntry*)(cena + DRAW_OFF + (u32)entry_indice * DRAW_STRIDE);
}

/* Numero de entradas na lista de desenho de uma cena. */
int render_contar_entries(int cena_indice)
{
    u32 cena = CENA_BASE + (u32)cena_indice * CENA_STRIDE;
    return (int)*(u32*)(cena + DRAW_COUNT);
}
