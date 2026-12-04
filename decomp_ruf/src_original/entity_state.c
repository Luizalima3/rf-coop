/* Reconstrucao TIPADA do estado interno das entidades de desenho.
   Fonte: dump do Ghidra FUN_8007BF90 e FUN_80031620.
   Na e byte-idêntica: apenas semantica e offsets confirmados. */
#include "rff_types.h"

#define FUN_8007B894 ((f32*(*)(f32*,f32*))0x8007B894)
#define FUN_8007BB88 ((f32*(*)(f32*,f32*))0x8007BB88)
#define FUN_8007BCA8 ((f32*(*)(f32*,f32*))0x8007BCA8)
#define FUN_8007B9FC ((f32*(*)(f32*,f32*))0x8007B9FC)
#define FUN_8007BE18 ((f32*(*)(f32*,f32*))0x8007BE18)
#define FUN_8004D970 ((u32*(*)())0x8004D970)
#define FUN_8007B204 ((int(*)(f32*,f32*,u32))0x8007B204)
#define FUN_8007B504 ((int(*)(f32*,f32*,u32))0x8007B504)
#define FUN_8007BE9C ((void(*)(void*,f32*))0x8007BE9C)
#define FUN_8004CC20 ((u64(*)(int,f32*))0x8004CC20)
#define FUN_8003A404 ((void(*)(u32))0x8003A404)
#define FUN_8003A8C0 ((void(*)(u64,double,u32))0x8003A8C0)

#define DAT_805706F9 ((volatile u8*)0x805706F9)
#define DAT_804927B0 ((volatile f32*)0x804927B0)

/* 8007BF90: desenho com transformacao simples (flavo 0x100 desligado). */
void DES_DrawSimple(u32 ctx, f32 fParam, RenderEntity *ent)
{
    u32 model = *(u32*)((u32)ent->modelHolder + 0x1C);
    f32 *skin, *m;
    u32 *p;
    int vis;
    u64 state;

    if (ent->sub == 0) {
        skin = ent->animMatrix;
    } else {
        skin = (f32*)(*(u32*)((u32)ent->sub + 0x20) + 0x40);
    }

    /* modo em +0x37 seleciona a transformacao da matriz */
    switch ((int)(signed char)ent->mode) {
        case -1: m = ent->matrixPtr; break;
        case  1: m = FUN_8007BB88((f32*)DAT_804927B0, ent->matrixPtr); break;
        case  2: m = FUN_8007B894((f32*)DAT_804927B0, ent->matrixPtr); break;
        case  3: m = FUN_8007BCA8((f32*)DAT_804927B0, ent->matrixPtr); break;
        case  4: m = FUN_8007B9FC((f32*)DAT_804927B0, ent->matrixPtr); break;
        case  5: m = FUN_8007BE18((f32*)DAT_804927B0, ent->matrixPtr); break;
        default: m = 0; break;
    }

    if (*DAT_805706F9 != 0) {
        p = FUN_8004D970();
        vis = (*p == 0) ? FUN_8007B204(skin, m, (u32)p)
                        : FUN_8007B504(skin, m, (u32)p);
        if (vis == 0) return;
    }

    FUN_8007BE9C(ent, m);
    state = FUN_8004CC20(0, m);
    if (ent->flags2 != 0) state = (u64)FUN_8003DD7C(0x800DADD0, ent->flags2);

    if (ent->sub == 0) FUN_8003A404(model);
    else FUN_8003A8C0(state, fParam, model);

    if (ent->flags2 != 0) { FUN_80040128(); FUN_8003DD7C(0,0); }
}

/* 80031620: monta as matrizes de animacao a partir da cena.
   Le de ent->+0x1E (quantidade) e ent->+0x20 (array de u16). */
void DES_SetupTransform(u32 scene, RenderEntity *ent, u32 model)
{
    int i;
    u16 count = *(u16*)((u32)ent + 0x1E);
    u16 *ids = *(u16**)((u32)ent + 0x20);
    u32 *arr = *(u32**)(scene + 0x38);
    u32 step = *(u32*)(scene + 0x3C);

    for (i = 0; i < count; i++) {
        u32 id = ids[i * 2];
        u32 obj = arr[0] + step * id;
        /* transformacoes em 0x8039DE80 / 0x803A0E80 por id */
        (void)obj;
    }
    FUN_8004CC20(0, ent->matrixPtr);
}
