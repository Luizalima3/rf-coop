#ifndef RFF_SYMBOLS_H
#define RFF_SYMBOLS_H
/* Enderecos reais do DOL (RUFEMV rev 0), conferidos em decomp/out/index.tsv.
   Estes sao os stubs usados por src/entity_draw.c. */

#define FUN_800309C8   ((void*(*)())0x800309C8)   /* matriz A */
#define FUN_800309D4   ((void*(*)())0x800309D4)   /* matriz B */
#define FUN_80031620   ((void(*)(unsigned,int,unsigned))0x80031620)
#define FUN_80031774   ((int(*)(void*))0x80031774) /* entidade ativa? */
#define FUN_8003A22C   ((void(*)(unsigned,unsigned,unsigned))0x8003A22C)
#define FUN_8003DD7C   ((void(*)(unsigned,unsigned))0x8003DD7C)
#define FUN_80040128   ((void(*)())0x80040128)
#define FUN_80040278   ((void(*)())0x80040278)
#define FUN_8007B7CC   ((int(*)(int,unsigned))0x8007B7CC)
#define FUN_8007BF90   ((void(*)(unsigned,void*))0x8007BF90)
#define FUN_8007C164   ((void(*)(unsigned,void*))0x8007C164)

#define DAT_805706F8   ((volatile unsigned char*)0x805706F8)
#define DAT_804927B0   ((volatile float*)0x804927B0)

#endif
