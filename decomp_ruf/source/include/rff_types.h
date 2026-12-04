#ifndef RFF_TYPES_H
#define RFF_TYPES_H

/* Estruturas reconstruidas de Rune Factory Frontier NTSC-U (RUFEMV rev 0).
   Offsets confirmados por leitura em tempo real no Dolphin (MEM2 heap).
   Tipos ainda derivados do descompilador do Ghidra — nao byte-idênticos. */

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef unsigned long long u64;
typedef float          f32;

/* Entidade desenhavel (instancia em MEM2, ex.: 0x91DBE328).
   O ponteiro para a matriz em +0x50 aponta para a propria entidade. */
typedef struct RenderEntity {
    f32   mtx[16];        /* +0x00: matriz 4x4; translacao em [3],[7],[11] */
    u8    _pad34[2];
    u16   flags;          /* +0x34: bit 0x100 -> desenho com FUN_8007C164 */
    u8    mode;           /* +0x37: 0..5, escolhe a transformacao do modelo */
    void *modelHolder;    /* +0x38: modelo em *(holder + 0x1C) */
    void *sub;            /* +0x40: sub-objeto opcional */
    u32   flags2;         /* +0x44 */
    void *_unk48;
    void *model;          /* +0x4C */
    f32  *matrixPtr;      /* +0x50: normalmente aponta para esta struct */
    f32  *animMatrix;     /* +0x54 */
    void *updateCb;       /* +0x58: FUN_8007B158 */
    void *drawCb;         /* +0x5C: FUN_8007BF90 ou FUN_8007C164 */
} RenderEntity;

/* Entrada da lista de desenho: cena + i*0x8C + 0x7A4 */
typedef struct DrawEntry {
    u32          ctx;     /* +0x00: contexto de renderizacao */
    RenderEntity *ent;    /* +0x04 */
    u32          mask;    /* +0x08: camada (0x2, 0x4, ...) */
    f32          dist;    /* +0x0C */
    u32          valido;  /* +0x10 */
    u32          flags;   /* +0x14 */
} DrawEntry;

/* Cena: base 0x8046D8C8 + indice*0x4150 (calculado em FUN_8008BF14).
   Contagem de entradas em cena + 0x2288. */
#define CENA_BASE   ((u32)0x8046D8C8)
#define CENA_STRIDE 0x4150
#define DRAW_STRIDE 0x8C
#define DRAW_OFF    0x7A4
#define DRAW_COUNT  0x2288

#endif
