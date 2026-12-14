#ifndef RFF_TYPES_COMPLETO_H
#define RFF_TYPES_COMPLETO_H

/* Reconstrucao TIPADA das 5 areas criticas do Rune Factory Frontier.
   Nao e matching byte-a-byte: e reconstrucao semantica para gerar REL/puppet.
   Enderezos confirmados por leitura em tempo real e desmontagem Ghidra. */

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef unsigned long long u64;
typedef signed int     s32;
typedef float          f32;
typedef double         f64;

/* ---------- AREA 3: CONTROLE DE JOGADORES ---------- */

/* KPADStatus simplificado (campos usados pelo jogo) */
typedef struct KPADStatus {
    u8  _0[0x58];
    f32 stickX;      /* +0x58 (copiado para input+0x58) */
    f32 stickY;      /* +0x5C */
    f32 _acc[3];     /* +0x60..0x68 */
    u8  _6c[0x50];
    u8  devType;     /* +0x5C do status original -> input+0xFC */
} KPADStatus;

/* Estrutura de input do jogador (0x803BFF2C + canal*0x954) */
typedef struct PlayerInput {
    u8   _0[0x58];
    f32  stickX;     /* +0x58 */
    f32  stickY;     /* +0x5C */
    u8   _60[0x9C];
    u8   devType;    /* +0xFC */
    u8   _fd[7];
    s32  wpadErr;    /* +0x104 */
} PlayerInput;

#define INPUT_BASE    ((u32)0x803BFF2C)
#define INPUT_STRIDE  0x954
#define GetPlayerInputStruct(canal) ((PlayerInput*)(INPUT_BASE + (canal)*INPUT_STRIDE))

/* Globais de direcao (conversor analogico->bits, FUN_800A86F0) */
#define DIR_UP    (*(volatile u32*)0x803541C0)
#define DIR_DOWN  (*(volatile u32*)0x803541C4)
#define DIR_LEFT  (*(volatile u32*)0x803541C8)
#define DIR_RIGHT (*(volatile u32*)0x803541CC)
#define PLAYER_IDX    (*(volatile u32*)0x805711C8)
#define ACTIVE_INPUT  (*(volatile PlayerInput**)0x805711CC)

/* ---------- AREA 4: ATOR E MOVIMENTO ---------- */

/* Ator do jogador (singleton em BSS 0x804B9DA0, ~0x8C0 bytes) */
typedef struct PlayerActor {
    u32  vtable;        /* +0x00 = 0x803C66C4 */
    u8   _4[0x170];
    f32  posX;          /* +0x174 */
    f32  posY;          /* +0x178 */
    f32  posZ;          /* +0x17C */
    u8   _180[0x1C];
    f32  drawX;         /* +0x1F4 (posicao de desenho) */
    f32  drawY;         /* +0x1F8 */
    f32  drawZ;         /* +0x1FC */
    u8   _200[0x6C0];
} PlayerActor;

#define PLAYER_ACTOR ((PlayerActor*)0x804B9DA0)
#define ACTOR_POS(a)  (&(a)->posX)      /* trio X/Y/Z */

/* ---------- AREA 2: GERENCIAMENTO DE ENTIDADES ---------- */

/* Entidade desenhavel (MEM2 heap).
   CORRECAO 13/12/2026: +0x34 e flags u16 comprovado no assembly; mtx[16]
   se sobreporia a ele. Ficam 12 floats de transformacao 3x4 (indices 0..11
   lidos por FUN_8007B204) + 4 bytes nao atribuidos em +0x30..0x33. */
typedef struct RenderEntity {
    f32   mtx[12];      /* +0x00..0x2F: transformacao 3x4; translacao [3],[7],[11] */
    u8    _unk30[4];    /* +0x30..0x33: NAO INVESTIGADO */
    u16   flags;        /* +0x34: 0x10, 0x100, 0x1000, 0x2000, 0x2; filtro 0x3010 */
    u8    _unk36;       /* +0x36: NAO INVESTIGADO */
    u8    mode;         /* +0x37; 0..5 transformacao */
    void *modelHolder;  /* +0x38; modelo em *(holder+0x1C) */
    void *skeleton;     /* +0x3C; no de esqueleto; *(skeleton+0x61) = camada */
    void *sub;          /* +0x40 */
    u32   flags2;       /* +0x44 */
    void *_unk48;       /* +0x48: NAO INVESTIGADO */
    void *model;        /* +0x4C: NAO VERIFICADO nesta revisao */
    f32  *matrixPtr;    /* +0x50 */
    f32  *animMatrix;   /* +0x54 */
    void *updateCb;     /* +0x58 */
    void *drawCb;       /* +0x5C */
} RenderEntity;
/* Tamanho conhecido ate drawCb: 0x60; passo do array de filhos: 0xC8 (FE). */

#define POOL_ENTIDADES  ((u32*)0x804863D8)   /* 33 ponteiros */
#define ESTADO_SLOT(i)  (*(volatile u32*)(0x804866FC + (i)*0xD))
/* estados: 0=livre, 1=ocupado, 2=carregando */

/* ---------- AREA 1: CRIACAO DE PERSONAGENS ---------- */

/* Slot de spawn: funcao nativa FUN_800A4260(r3=slot, r4=&pos)
   r5 e definida internamente (0x804890C8). */
#define SPAWN_FUN       ((void(*)(int, f32*))0x800A4260)
#define SLOT_LIBRE(i)   (ESTADO_SLOT(i) == 0)
#define SLOT_VALIDO(i)  ((i) >= 1 && (i) <= 32 && (i) != 11 && (i) != 24)

/* Construtor de ator (FUN_8010A964) */
#define ACTOR_CONSTRUCT_FUN ((u32*(*)(u32*))0x8010A964)

/* ---------- AREA 5: RENDERIZACAO / ANIMACAO ---------- */

typedef struct DrawEntry {
    u32          node_a;    /* +0x00: (cena+0x7A4) passado a FUN_8007B194/FUN_8007B1A8 */
    u32          entity;    /* +0x04: (cena+0x7A8) entidade; callback em +0x5C */
    u32          mask;      /* +0x08: (cena+0x7AC) AND com a mascara de camada */
    f32          value_7b0; /* +0x0C: (cena+0x7B0) comparado com 0.0 */
    u32          flag_7b4;  /* +0x10: (cena+0x7B4) escrito por FUN_80089654 */
    u32          flags_7b8; /* +0x14: (cena+0x7B8) filtro de horario */
} DrawEntry;

#define CENA_BASE    ((u32)0x8046D8C8)
#define CENA_STRIDE  0x4150
#define DRAW_STRIDE  0x8C
#define DRAW_OFF     0x7A4
#define DRAW_COUNT   0x2288

/* Callbacks de desenho */
#define DRAW_SIMPLE   ((void(*)(void*,RenderEntity*))0x8007BF90)
#define DRAW_MODEL    ((void(*)(void*,RenderEntity*))0x8007C164)
#define DRAW_PICK     ((void(*)(RenderEntity*))0x8007C218)
#define GX_SUBMIT     ((void(*)(u32,u32,u32))0x8003A22C)
#define SETUP_XFORM   ((void(*)(void*,RenderEntity*,u32))0x80031620)

/* Mailbox do mod (ponte UDP usa 0x80408200) */
#define MB_COOP   ((volatile u32*)0x80408200)
#define MB_SPAWN  ((volatile u32*)0x80408220)
#define CAVE_BASE ((u32)0x80408000)

#endif
