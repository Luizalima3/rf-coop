/* ============================================================
 * AREA 1 — CRIACAO DE PERSONAGENS (reconstrucao tipada)
 * Rune Factory Frontier NTSC-U (RUFEMV rev 0)
 *
 * Duas vias de criacao:
 *   (A) spawn nativo por slot: FUN_800A4260(slot, &pos)
 *       -> cria estado, posicao, classe, recursos, no e container visual.
 *       r5 e definido internamente (0x804890C8).
 *   (B) construtor de ator: FUN_8010A964(buffer) -> vtable 0x803C66C4.
 *       ATENCAO: o jogador e singleton (0x804B9DA0); nao ha array de atores.
 * ============================================================ */
#include "rff_types_completo.h"

/* Via A: spawn nativo ---------------------------------------- */

/* Escolhe um slot livre e valido.
 * Confirma com FUN_800731A8(slot) == 1 (estado == 0).
 * Exclui 0 (jogador), 11 (dispara 24) e 24. */
static int spawn_escolher_slot(void)
{
    int i;
    for (i = 1; i <= 32; i++) {
        if (i == 11 || i == 24)
            continue;
        if (ESTADO_SLOT(i) == 0)
            return i;
    }
    return -1;   /* nenhum livre */
}

/* Cria um personagem via via nativa.
 * Retorna o slot usado, ou -1 se falhou.
 * pos: trilogia X/Y/Z em coordenadas de mundo. */
int actor_spawn(f32 x, f32 y, f32 z)
{
    int slot = spawn_escolher_slot();
    f32 pos[3];

    if (slot < 0)
        return -1;

    pos[0] = x;
    pos[1] = y;
    pos[2] = z;

    /* FUN_800A4260(r3=slot, r4=&pos); r5 definido internamente */
    SPAWN_FUN(slot, pos);

    /* O estado do slot passa a 1 (ocupado) ou 2 (carregando).
     * FUN_80072F78/FUN_800731EC completam o estagio 2 no frame seguinte. */
    return slot;
}

/* Verifica se o spawn do slot completou (estagio 2 pronto). */
int actor_spawn_pronto(int slot)
{
    if (!SLOT_VALIDO(slot))
        return 0;
    return ESTADO_SLOT(slot) == 1;
}

/* Via B: construtor de ator em buffer proprio ---------------- */

/* Contrutor em buffer estatico. ATENCAO: nao desenha sozinho —
 * falta registro no sistema de desenho do jogador (ver AREA 2/5). */
static u8 buffer_ator2[0x8C0] __attribute__((aligned(4)));

u32 *actor_construct_segundo(void)
{
    return ACTOR_CONSTRUCT_FUN((u32*)buffer_ator2);
}

/* Posicao do ator construido (offset +0x174 confirmado). */
f32 *actor_posicao(u32 *ator)
{
    return (f32*)((u32)ator + 0x174);
}
