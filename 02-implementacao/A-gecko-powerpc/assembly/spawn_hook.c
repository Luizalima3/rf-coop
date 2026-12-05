#include <symbols.h>

/* Spawn de segundo ator: quando o Python escreve a flag em SPAWN_MB,
 * o hook de frame (0x8003CE20, 1x por frame) chama FUN_800A4260(slot, &pos)
 * com a convecacao correta: r6 = slot (param_9), r7 = &pos (param_10).
 * r3-r5 e r8-r10 recebem lixo seguro (0) pois a funcao nao os usa.
 */

#define SPAWN_MB   0x80408220u
#define FUN_800A4260_ADDR 0x800A4260u

typedef void (*fn10)(unsigned, unsigned, unsigned, unsigned, unsigned,
                     int slot, float *pos, unsigned, unsigned, unsigned);

static volatile unsigned int *const mb = (volatile unsigned int *)SPAWN_MB;

B_HOOK(0x8003CE20)
void ModMain(void)
{
    if (mb[0] != 1u)
        return;

    int slot = (int)mb[1];
    union { unsigned int u; float f; } ux, uy, uz;
    float pos[3];
    ux.u = mb[2]; uy.u = mb[3]; uz.u = mb[4];
    pos[0] = ux.f; pos[1] = uy.f; pos[2] = uz.f;

    fn10 spawn = (fn10)FUN_800A4260_ADDR;
    spawn(0u, 0u, 0u, 0u, 0u, slot, pos, 0u, 0u, 0u);

    mb[0] = 0u;
}

B_HOOK(0x800F35E8)
void ModMainRaguna(void);
