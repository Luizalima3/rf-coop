/* Esqueleto TIPADO da maquina de estados do jogador (FUN_80067984).
   Funcao completa tem 1000+ bytes; aqui estao os campos e chamadas
   confirmados pelo dump — nao e uma reimplementacao completa. */
#include "rff_types.h"

/* Campos da struct do ator (param_9) usados pela maquina de estados. */
typedef struct PlayerActor {
    void   *vtable;       /* +0x00 */
    u32    _unk[0x27];    /* ... */
    int    field_0x27;    /* +0x27 (direcao/estado) */
    void  **sub_0x1c;     /* +0x1C */
    u32    field_0x223;   /* +0x223 */
    u32    field_0x252;   /* +0x252 */
    int    flag_0x297;    /* +0x297 */
    int    timer_0x299;   /* +0x299 */
    void  *target_0x2a0;  /* +0x2A0 */
    int    state_0xa4;    /* +0xA4 */
    int    state_0xa5;    /* +0xA5 */
    u8     field_0x282[4];/* +0x282..0x285 */
} PlayerActor;

#define DAT_8049908A ((volatile u16*)0x8049908A)
#define DAT_8057118C ((volatile u32*)0x8057118C)

/* Metodos virtuais confirmados pela descompilacao. */
#define ACTOR_GetPos(a)   ((f32*)(**(void***(*)(void*))(*(void**)a + 0x28))(a))
#define ACTOR_Method94(a) ((int)(**(int(**)(void*))(*(void**)a + 0x94))(a))

/* Esqueleto do fluxo principal de FUN_80067984. */
void ACTOR_StateMachine(PlayerActor *a)
{
    void *target;
    int r;

    if (a->timer_0x299 > 0) {
        if (--a->timer_0x299 == 0) a->flag_0x297 = 1;
    }

    target = a->target_0x2a0;
    if (target != 0) {
        /* verifica distancia via vtable do alvo e do ator (+0x28) */
        a->target_0x2a0 = 0;
    }

    r = ACTOR_Method94(a);
    if (r != 0) {
        /* FUN_800DBD88 + FUN_800F2C58 */
        return;
    }

    a->state_0xa5 = a->state_0xa4;

    /* TRANSICAO PARA ESTADO 0x21 (confirmado no dump):
       so se HP derivado != 0, estado nao 0x1D/0x1F e energia suficiente. */
    if (*DAT_8049908A == 0 && a->state_0xa4 != 0x1D && a->state_0xa4 != 0x1F) {
        if (a->state_0xa4 == 0x19 || a->state_0xa4 == 0x18 || a->state_0xa4 == 0x1A) {
            a->field_0x223 = 1;
        }
        a->field_0x282[0] = 0x21;
        a->field_0x282[1] = 0x21;
        a->field_0x282[2] = 0x21;
        a->field_0x282[3] = 0;
        *DAT_8057118C &= 0xFFFF6FFE;
    }
}
