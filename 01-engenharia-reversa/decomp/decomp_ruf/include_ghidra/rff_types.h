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
   O ponteiro para a matriz em +0x50 aponta para a propria entidade (runtime).

   CORRECAO 13/12/2026: +0x34 e um campo de flags u16 comprovado por
   lhz/sth/andi no assembly (FUN_80031774, FUN_8007B16C). Uma matriz de 16
   floats em +0x00 ocuparia +0x00..+0x3F e se sobreporia a esse campo; por
   isso mtx[16] foi substituido por 12 floats usados como transformacao 3x4
   (FUN_8007B204 le exatamente os indices 0..11) + 4 bytes nao atribuidos.
   O que existe em +0x30..+0x33 nao foi investigado. */
typedef struct RenderEntity {
    f32   mtx[12];        /* +0x00..0x2F: transformacao 3x4; translacao em [3],[7],[11] */
    u8    _unk30[4];      /* +0x30..0x33: NAO INVESTIGADO (nenhum acesso localizado) */
    u16   flags;          /* +0x34: 0x10 (FUN_8007B16C), 0x100 (skinned), 0x1000 (camada),
                             0x2000 (desconhecido), 0x2 (cull off); FUN_80031774
                             testa (flags & 0x3010) == 0x3010 */
    u8    _unk36;         /* +0x36: NAO INVESTIGADO */
    u8    mode;           /* +0x37: 0..5, escolhe a transformacao do modelo */
    void *modelHolder;    /* +0x38: modelo em *(holder + 0x1C); 0 => sem desenho */
    void *skeleton;       /* +0x3C: no de esqueleto; *(skeleton+0x61) = camada */
    void *sub;            /* +0x40: sub-objeto opcional */
    u32   flags2;         /* +0x44: usado como material/identificador de cena */
    void *_unk48;         /* +0x48: NAO INVESTIGADO */
    void *model;          /* +0x4C: NAO VERIFICADO nesta revisao */
    f32  *matrixPtr;      /* +0x50: normalmente aponta para esta struct */
    f32  *animMatrix;     /* +0x54: matriz alternativa usada quando +0x40 == 0 */
    void *updateCb;       /* +0x58: callback auxiliar (FUN_8007B158 nos dumps) */
    void *drawCb;         /* +0x5C: FUN_8007BF90 ou FUN_8007C164 */
} RenderEntity;
/* Tamanho conhecido ate drawCb: 0x60. O array de filhos usa passo 0xC8
   (FORTE EVIDENCIA do tamanho alocado, nao declarado aqui). */

/* Campos acessados pelo laco de FUN_80089454 em cena + i*0x8C + 0x7A4,
   equivalentes a cena + 0x730 + i*0x8C + 0x74. O registro completo tem
   0x8C bytes; so os 0x18 bytes abaixo foram mapeados. */
typedef struct DrawEntry {
    u32          node_a;    /* +0x00: passado a FUN_8007B194 e FUN_8007B1A8 */
    u32          entity;    /* +0x04: passado a FUN_8007B16C; callback em +0x5C */
    u32          mask;      /* +0x08: AND com a mascara de camada (1/2/4) */
    f32          value_7b0; /* +0x0C: comparado com 0.0 no laco */
    u32          flag_7b4;  /* +0x10: escrito por FUN_80089654; laco exige != 0 */
    u32          flags_7b8; /* +0x14: bits 0x3800/0x800/0x1000 filtram horario */
} DrawEntry;

/* Cena: base 0x8046D8C8 + indice*0x4150 (calculado em FUN_8008BF14).
   Contagem de entradas em cena + 0x2288. */
#define CENA_BASE   ((u32)0x8046D8C8)
#define CENA_STRIDE 0x4150
#define DRAW_STRIDE 0x8C
#define DRAW_OFF    0x7A4
#define DRAW_COUNT  0x2288

#endif
