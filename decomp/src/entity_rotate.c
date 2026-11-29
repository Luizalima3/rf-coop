/* Reconstrucao TIPADA das rotacoes complexas de entidade.
   Fonte: dump do Ghidra FUN_8007BCA8 e FUN_8007B9FC.
   As funcoes montam uma matriz temporaria a partir da matriz da entidade,
   aplicam duas combinacoes de vetores e normalizam antes de copiar de volta. */
#include "rff_types.h"

#define FUN_8004D97C  ((f32*(*)())0x8004D97C)
#define FUN_8004D98C  ((f32*(*)())0x8004D98C)
#define FUN_802337A0  ((void(*)(f32*,f32*,f32*))0x802337A0)
#define FUN_80234484  ((void(*)(f32*,f32*,f32*))0x80234484)
#define FUN_802343E4  ((void(*)(f32*,f32*))0x802343E4)

/* Matriz 4x4 em colunas: indices 0,1,2 | 4,5,6 | 8,9,10 | 3,7,11 (translacao). */
typedef struct Mat4Cols { f32 v[16]; } Mat4Cols;

static void TR_Combine(Mat4Cols *tmp)
{
    /* local_54/tmp v[0..2], local_60/tmp v[4..6], local_6c/tmp v[8..10],
       local_78/tmp v[12..14] — mapeamento dos offsets do descompilador. */
    FUN_80234484(&tmp->v[8], &tmp->v[12], &tmp->v[0]);
    FUN_80234484(&tmp->v[8], &tmp->v[0], &tmp->v[4]);
    FUN_802343E4(&tmp->v[0], &tmp->v[0]);
    FUN_802343E4(&tmp->v[4], &tmp->v[4]);
}

/* 8007BCA8: primeira combinacao (usada no modo 3). */
f32 *TR_RotateA(f32 *dst, f32 *src)
{
    Mat4Cols tmp;
    int i;

    FUN_802337A0(FUN_8004D97C(), src, tmp.v);
    TR_Combine(&tmp);

    for (i = 0; i < 12; i++) dst[i] = tmp.v[i];
    dst[3]  = src[3];
    dst[7]  = src[7];
    dst[11] = src[11];
    return dst;
}

/* 8007B9FC: ordem diferente das combinacoes (modo 4). */
f32 *TR_RotateB(f32 *dst, f32 *src)
{
    Mat4Cols tmp;
    int i;

    FUN_802337A0(FUN_8004D97C(), src, tmp.v);
    FUN_80234484(&tmp.v[8], &tmp.v[12], &tmp.v[0]);
    FUN_80234484(&tmp.v[12], &tmp.v[0], &tmp.v[8]);
    FUN_80234484(&tmp.v[8], &tmp.v[0], &tmp.v[4]);
    FUN_802343E4(&tmp.v[0], &tmp.v[0]);
    FUN_802343E4(&tmp.v[4], &tmp.v[4]);
    FUN_802343E4(&tmp.v[8], &tmp.v[8]);

    for (i = 0; i < 12; i++) dst[i] = tmp.v[i];
    dst[3]  = src[3];
    dst[7]  = src[7];
    dst[11] = src[11];
    return dst;
}
