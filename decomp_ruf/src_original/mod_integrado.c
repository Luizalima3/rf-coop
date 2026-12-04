/* ============================================================
 * INTEGRADOR — ModMain co-op (reconstrucao das 5 areas)
 * Rune Factory Frontier NTSC-U (RUFEMV rev 0)
 *
 * Hook em 0x8003CE20 (1x por frame). Le o mailbox MB_SPAWN:
 *   [0] = flag, [1] = x bits, [2] = y bits, [3] = z bits
 * Quando flag==1, cria um segundo personagem via spawn nativo.
 * ============================================================ */
#include "rff_types_completo.h"

/* Prototipos das 5 areas */
int  actor_spawn(f32 x, f32 y, f32 z);
int  actor_spawn_pronto(int slot);
void input_copiar_analogico(int origem, PlayerInput *destino);
void movement_atualizar_vetores(PlayerActor *ator);
void movement_set_posicao(PlayerActor *ator, f32 x, f32 y, f32 z);
void render_desenhar_entidade(void *ctx, RenderEntity *e);
RenderEntity *entity_from_slot(int slot);

union BitsFloat { u32 u; f32 f; };

/* Estado do mod (persiste entre frames) */
static int   slot_segundo = -1;
static u32   ultimo_seq   = 0;

/* Funcao chamada 1x por frame pelo hook B_HOOK(0x8003CE20). */
void ModMain(void)
{
    u32 flag = MB_SPAWN[0];

    /* Comando de spawn via mailbox */
    if (flag == 1u) {
        union BitsFloat x, y, z;
        x.u = MB_SPAWN[1];
        y.u = MB_SPAWN[2];
        z.u = MB_SPAWN[3];

        if (slot_segundo < 0) {
            slot_segundo = actor_spawn(x.f, y.f, z.f);
        } else {
            /* Ja existe: apenas reposiciona o ator construido, se houver */
            PlayerActor *ator = PLAYER_ACTOR;
            if (ator)
                movement_set_posicao(ator, x.f, y.f, z.f);
        }

        MB_SPAWN[0] = 0u;   /* consome o comando */
    }

    /* Se o spawn completou, podemos operar sobre a entidade */
    if (slot_segundo >= 0 && actor_spawn_pronto(slot_segundo)) {
        RenderEntity *e = entity_from_slot(slot_segundo);
        if (e) {
            /* movimento: atualiza vetores do ator do jogador */
            movement_atualizar_vetores(PLAYER_ACTOR);
            /* controle: canal 1 -> struct do segundo ator (quando disponivel) */
            /* render: desenho e feito pelo jogo via callback natural */
            (void)e;
        }
    }

    /* Mantem compatibilidade com a ponte UDP em MB_COOP */
    if (MB_COOP[0] != ultimo_seq) {
        ultimo_seq = MB_COOP[0];
    }
}
