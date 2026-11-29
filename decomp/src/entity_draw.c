/* Reconstrucao TIPADA (nao byte-idêntica) do caminho de desenho de entidades.
   Fonte: dump do Ghidra em decomp/out, funcoes:
     8007B1A8, 8007BF90, 8007C164, 8007C218, 8007C250, 80030D1C, 80089454.
   Offsets de RenderEntity confirmados em tempo real no Dolphin. */
#include "rff_types.h"

/* 8007B1A8: desenha uma entidade se ela estiver ativa. */
void DES_DrawEntity(u32 ctx, RenderEntity *ent)
{
    if (DES_IsActive(ent) != 0) {
        ent->drawCb(ctx, ent);
        DES_EndDraw();              /* FUN_80040278 */
    }
}

/* 8007C218: escolhe o callback conforme flags + 0x100. */
void *DES_PickDrawCallback(RenderEntity *ent)
{
    if (ent->modelHolder == 0) return 0;
    if ((ent->flags & 0x100) == 0) return (void*)0x8007BF90;
    return (void*)0x8007C164;
}

/* 8007C250: instala o callback na entidade. */
void DES_InstallCallback(RenderEntity *ent, void *cb)
{
    if (cb == 0) cb = DES_PickDrawCallback(ent);
    ent->drawCb = cb;
}

/* 8007C164: desenho de modelo com matriz de animacao. */
void DES_DrawModel(u32 ctx, RenderEntity *ent)
{
    u32 model;
    u32 *m1, *m2;

    model = *(u32*)((u32)ent->modelHolder + 0x1C);
    if (DES_CheckVisibility(ctx, model) == 0 && DES_GlobalFlag() != 0) return;

    m1 = DES_GetMatrixA();          /* FUN_800309C8 */
    m2 = DES_GetMatrixB();          /* FUN_800309D4 */
    DES_SetupTransform(ctx, ent, model); /* FUN_80031620 */

    if (ent->flags2 != 0) DES_PushState(0x800DADD0, ent->flags2);
    DES_SubmitModel(model, (u32)m1, (u32)m2); /* FUN_8003A22C */
    if (ent->flags2 != 0) DES_PopState();
}

/* 80030D1C: constroi a lista de entidades visiveis de um layer.
   Gerenciador: +0x34 contagem, +0x38 base, +0x3C passo. */
void DES_BuildVisibleList(u32 *out, u32 mgr, u32 layer)
{
    u32 count = *(u32*)(mgr + 0x34);
    u32 base  = *(u32*)(mgr + 0x38);
    u32 step  = *(u32*)(mgr + 0x3C);
    u32 n = 0, i;

    for (i = 0; i < count; i++) {
        RenderEntity *ent = (RenderEntity*)(base + step * i);
        if ((ent->flags & 0x1000) != 0 &&
            *(u8*)(*(u32*)((u32)ent + 0x3C) + 0x61) == layer) {
            out[n++] = (u32)ent;
        }
        DES_InstallCallback(ent, 0);
    }
}

/* 80089454 (resumo): percorre DrawEntry e chama DES_DrawEntity em cada uma. */
void DES_DrawAll(RenderEntity *cena)
{
    u32 cnt = *(u32*)((u32)cena + DRAW_COUNT);
    u32 i;

    for (i = 0; i < cnt; i++) {
        DrawEntry *e = (DrawEntry*)((u32)cena + i * DRAW_STRIDE + DRAW_OFF);
        if (e->valido != 0 && e->ent != 0 && e->dist > 1.0f) {
            DES_DrawEntity(e->ctx, e->ent);
        }
    }
}
