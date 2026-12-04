/* Reconstrucao TIPADA (nao byte-idêntica) da construcao do ator do jogador.
   Fonte: dump do Ghidra FUN_8010A964 e FUN_8010B7A8. */
#include "rff_types.h"

#define FUN_8004F57C   ((void*(*)())0x8004F57C)
#define FUN_8004F588   ((void*(*)())0x8004F588)
#define FUN_8011EE44   ((void*(*)(void*))0x8011EE44)
#define FUN_8011E660   ((void*(*)(void*))0x8011E660)
#define FUN_8011F6C4   ((void*(*)(void*))0x8011F6C4)
#define FUN_8014CDF0   ((void*(*)(void*))0x8014CDF0)
#define FUN_80162640   ((void(*)(void*,void*))0x80162640)
#define FUN_80255624   ((void(*)(int,void*,void*,int,u32))0x80255624)
#define FUN_8010AD50   ((int(*)(int))0x8010AD50)
#define FUN_8010AF10   ((int(*)(int,int))0x8010AF10)
#define FUN_801CAB74   ((void(*)(void*))0x801CAB74)
#define FUN_802551B8   ((void(*)(u32,u32,u32*))0x802551B8)
#define FUN_8010B7F0   ((int(*)(int,int))0x8010B7F0)

#define PLAYER_ACTOR  ((u32*)0x804B9DA0)
#define PLAYER_NODE   ((u32*)0x804B9D80)

/* 8010A964: inicializa uma struct de ator de ~0x8AC bytes no endereco dado.
   Isto permite construir um SEGUNDO ator num buffer livre — ja foi provado
   em tempo real (vtable 0x803C66C4 e posicao em +0x174). */
u32 *ACTOR_Construct(u32 *actor)
{
    actor[0] = (u32)FUN_8004F57C();
    actor[1] = (u32)FUN_8004F588();
    FUN_8011EE44(actor + 4);
    FUN_8011E660(actor + 0x1D);
    FUN_8011F6C4(actor + 0x38);
    FUN_8014CDF0(actor + 0x650);
    FUN_80162640(actor + 0x66E, actor);
    FUN_80255624((int)(actor + 0x68C), (void*)FUN_8010AD50,
                 (void*)FUN_8010AF10, 0x2C8, 3);
    FUN_801CAB74(actor + 0x8A4);
    actor[0x8A8] = 0;
    return actor;
}

/* 8010B7A8: constroi o jogador no BSS e registra o callback de cleanup.
   A struct e um SINGLETON — nao ha array de atores desta classe. */
void ACTOR_InitPlayer(void)
{
    ACTOR_Construct(PLAYER_ACTOR);
    FUN_802551B8((u32)PLAYER_ACTOR, (u32)FUN_8010B7F0, PLAYER_NODE);
}

/* Posicao autoritativa do jogador, confirmada por varredura diferencial. */
#define PLAYER_POS ((f32*)((u32)PLAYER_ACTOR + 0x174))
