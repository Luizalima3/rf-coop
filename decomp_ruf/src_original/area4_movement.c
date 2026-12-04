/* ============================================================
 * AREA 4 — ATUALIZACAO DE MOVIMENTO (reconstrucao tipada)
 * Rune Factory Frontier NTSC-U (RUFEMV rev 0)
 *
 * FUN_800625B8: le ator+0x84..0x98 (vetores), chama FUN_800629E8
 * e escreve de volta nos mesmos offsets.
 * FUN_80067984: maquina de estados do heroi (FUN_800F35D4 atualiza
 * por entidade).
 * A posicao autoritativa e ator+0x174 = 0x804B9F14.
 * ============================================================ */
#include "rff_types_completo.h"

/* Vetores de movimento em ator+0x84/+0x90 (confirmado FUN_800625B8). */
#define ACTOR_VETOR_A(a) ((f32*)((u32)(a) + 0x84))
#define ACTOR_VETOR_B(a) ((f32*)((u32)(a) + 0x90))

/* Funcao nativa de transformacao de vetores. */
typedef void (*fn_transformar)(f32*, f32*);
#define TRANSFORMAR_VETOR ((fn_transformar)0x800629E8)

/* Atualiza os vetores de movimento do ator.
 * Le os trios em +0x84 e +0x90, transforma, reescreve. */
void movement_atualizar_vetores(PlayerActor *ator)
{
    f32 *a, *b;
    if (!ator) return;
    a = ACTOR_VETOR_A(ator);
    b = ACTOR_VETOR_B(ator);
    TRANSFORMAR_VETOR(a, b);
}

/* Le a posicao autoritativa do ator. */
void movement_posicao(PlayerActor *ator, f32 *x, f32 *y, f32 *z)
{
    if (!ator) { *x = *y = *z = 0.0f; return; }
    *x = ator->posX;
    *y = ator->posY;
    *z = ator->posZ;
}

/* Escreve a posicao do ator (usado pelo bridge de co-op). */
void movement_set_posicao(PlayerActor *ator, f32 x, f32 y, f32 z)
{
    if (!ator) return;
    ator->posX = x;
    ator->posY = y;
    ator->posZ = z;
}

/* Maquina de estados do heroi (FUN_80067984). Parametro: ponteiro do ator. */
typedef void (*fn_estado)(PlayerActor*);
#define MQUINA_ESTADO_HEROI ((fn_estado)0x80067984)

void movement_rodar_estado(PlayerActor *ator)
{
    if (ator) MQUINA_ESTADO_HEROI(ator);
}

/* Atualizacao por entidade (FUN_800F35D4(r3=entidade)). */
typedef void (*fn_atualizar_ent)(RenderEntity*);
#define ATUALIZAR_ENTIDADE ((fn_atualizar_ent)0x800F35D4)

void movement_atualizar_entidade(RenderEntity *e)
{
    if (e) ATUALIZAR_ENTIDADE(e);
}
