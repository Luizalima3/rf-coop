/* Reconstrucao TIPADA das transformacoes de matriz e submissao de modelo.
   Fonte: dump do Ghidra FUN_8007B894, FUN_8007BB88, FUN_8007BE18,
   FUN_8003A404, FUN_8003A8C0. */
#include "rff_types.h"

#define FUN_8004D97C  ((f32*(*)())0x8004D97C)
#define FUN_8004D970  ((u32*(*)())0x8004D970)
#define FUN_8024F870  ((u64(*)())0x8024F870)
#define FUN_8024F27C  ((void(*)(u32,u32))0x8024F27C)
#define FUN_8024F8A4  ((void(*)(int,u32,u32,u32,u32))0x8024F8A4)
#define FUN_8024FEF4  ((u64(*)(u32,u32,u32))0x8024FEF4)
#define FUN_80040358  ((void(*)(int,u32))0x80040358)
#define FUN_80254170  ((void(*)(u32,u32))0x80254170)
#define FUN_8003A678  ((void(*)(u64,double))0x8003A678)

/* 8007BE18: copia 12 floats e substitui a translacao pelo vetor global. */
f32 *TR_CopyMatrix(f32 *dst, f32 *src)
{
    u32 *g = FUN_8004D970();
    int i;
    for (i = 0; i < 12; i++) dst[i] = src[i];
    dst[3]  = (f32)g[1];
    dst[7]  = (f32)g[2];
    dst[11] = (f32)g[3];
    return dst;
}

/* 8007BB88: escala x/z pela norma das colunas, preserva translacao. */
f32 *TR_ScaleXZ(f32 *dst, f32 *src)
{
    f32 *base = FUN_8004D97C();
    f32 sx = (f32)__builtin_sqrtf(src[0]*src[0] + src[4]*src[4] + src[8]*src[8]);
    f32 sz = (f32)__builtin_sqrtf(src[2]*src[2] + src[6]*src[6] + src[10]*src[10]);

    dst[0] = sx * base[0]; dst[4] = sx * base[1]; dst[8]  = sx * base[2];
    dst[1] = sz * base[8]; dst[5] = sz * base[9]; dst[9]  = sz * base[10];
    dst[2] = src[2]; dst[6] = src[6]; dst[10] = src[10];
    dst[3] = src[3]; dst[7] = src[7]; dst[11] = src[11];
    return dst;
}

/* 8007B894: variante com sinal invertido em z e translacao preservada. */
f32 *TR_ScaleSigned(f32 *dst, f32 *src)
{
    f32 *base = FUN_8004D97C();
    f32 sx = (f32)__builtin_sqrtf(src[0]*src[0] + src[4]*src[4] + src[8]*src[8]);
    f32 sy = (f32)__builtin_sqrtf(src[1]*src[1] + src[5]*src[5] + src[9]*src[9]);
    f32 sz = -(f32)__builtin_sqrtf(src[2]*src[2] + src[6]*src[6] + src[10]*src[10]);

    dst[0] = sx * base[0]; dst[4] = sx * base[1]; dst[8]  = sx * base[2];
    dst[1] = sy * base[8]; dst[5] = sy * base[9]; dst[9]  = sy * base[10];
    dst[2] = sz * base[4]; dst[6] = sz * base[5]; dst[10] = sz * base[6];
    dst[3] = src[3]; dst[7] = src[7]; dst[11] = src[11];
    return dst;
}

/* 8003A404: submete o modelo ao GX sem estado adicional. */
void MODEL_Submit(u32 model)
{
    u32 *p = (u32*)model;
    u32 v, tex;
    int i, n;
    u32 *q;

    FUN_8024F870();
    for (i = 0; i < (int)p[0x19/4] && i < 16; i++) {
        v = p[0x40/4 + i*4];
        tex = v & 0xFF;
        FUN_8024F27C(tex, v >> 28);
        FUN_8024F8A4(0, tex, (v >> 20) & 0xF, (v >> 16) & 0xF, (v >> 24) & 0xF);
        FUN_8024FEF4(tex, p[0x38/4 + i*4], (v >> 8) & 0xFF);
    }
    q = (u32*)p[0x2C/4];
    n = p[0x1C/4] & 0xFFFF;
    for (i = 0; i < (int)n; i++) {
        FUN_80040358((int)(short)q[0], p[0x1A/4] & 0xFFFF);
        FUN_80254170(q[2], q[3]);
        q += 4;
    }
}
