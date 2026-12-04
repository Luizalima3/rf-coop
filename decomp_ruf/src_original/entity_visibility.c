/* Reconstrucao TIPADA da visibilidade e dos buffers globais de matriz.
   Fonte: dump do Ghidra FUN_80031774, FUN_8007BE9C, FUN_8004D970/7C/8C. */
#include "rff_types.h"

#define FUN_800450E8 ((int(*)())0x800450E8)
#define FUN_80044FF8 ((void(*)(int))0x80044FF8)
#define FUN_800450F4 ((u32*(*)())0x800450F4)
#define FUN_8007B204 ((int(*)(f32*,f32*,u32))0x8007B204)
#define FUN_8007B504 ((int(*)(f32*,f32*,u32))0x8007B504)

/* Globais: matriz de camera/projecao e buffers temporarios. */
#define MAT_GLOBAL  ((f32*)0x803C6408)
#define MAT_TMP_A   ((f32*)0x803C6430)
#define MAT_TMP_B   ((f32*)0x803C6564)
#define DAT_805706FA ((volatile u8*)0x805706FA)

/* 80031774: entidade ativa se flags 0x3010 e condicao global. */
int DES_IsActive(RenderEntity *ent)
{
    if ((ent->flags & 0x3010) != 0x3010) return 0;
    if (FUN_800450E8() == 0) return 1;
    return (ent->flags & 2) == 0 ? 0 : 1;
}

/* 8007BE9C: ajusta o estado de blend/visibilidade antes do desenho. */
void DES_SetBlend(RenderEntity *ent, f32 *m)
{
    u32 *p;
    f32 *skin;
    int r;

    if ((ent->flags & 4) == 0) {
        FUN_80044FF8(0);
        return;
    }

    FUN_80044FF8(1);
    if (*DAT_805706FA == 0) return;
    p = FUN_800450F4();
    if (p == 0) return;

    if (ent->sub == 0) skin = ent->animMatrix;
    else skin = (f32*)(*(u32*)((u32)ent->sub + 0x20) + 0x40);

    r = (int)*p;
    if (r == 1) return;
    if (r < 1) {
        if (r > -1 && FUN_8007B204(skin, m, (u32)p) == 0) FUN_80044FF8(0);
    } else if (r < 3) {
        if (FUN_8007B504(skin, m, (u32)p) == 0) FUN_80044FF8(0);
    }
}

/* 8004D970/7C/8C: ponteiros fixos para os buffers de matriz. */
f32 *DES_GlobalMatrix(void) { return MAT_GLOBAL; }
f32 *DES_TempA(void) { return MAT_TMP_A; }
f32 *DES_TempB(void) { return MAT_TMP_B; }
