/* Verificacoes de offsetof/tamanho das estruturas de rff_types.

   Alvo: ABI do jogo (PowerPC 32 bits, ponteiros de 4 bytes). Compilar com o
   devkitPPC, sem link:

     powerpc-eabi-gcc -std=c11 -I../source/include -c test_rff_types_offsets.c
     powerpc-eabi-gcc -std=c11 -DRFF_COMPLETO -I../source/include \
         -c test_rff_types_offsets.c -o test_rff_types_completo_offsets.o

   Offsets verificados por assembly no DOL (ver
   REVISAO_POOL_CENA_0x8C_E_CALLBACK_B1A8.md). */

#include <stddef.h>

#ifdef RFF_COMPLETO
#include "rff_types_completo.h"
#else
#include "rff_types.h"
#endif

#define CHECAR(nome, condicao) _Static_assert((condicao), #nome)

/* RenderEntity: so os offsets demonstrados sao exigidos. */
CHECAR(mtx_12_floats, sizeof(((RenderEntity *)0)->mtx) == 12 * sizeof(f32));
CHECAR(mtx_nao_invade_flags, offsetof(RenderEntity, flags) >= 12 * sizeof(f32));
CHECAR(campo_30_4_bytes,
       offsetof(RenderEntity, flags) - (offsetof(RenderEntity, mtx) + 12 * sizeof(f32)) == 4);
CHECAR(flags_0x34, offsetof(RenderEntity, flags) == 0x34);
CHECAR(unk36_0x36, offsetof(RenderEntity, _unk36) == 0x36);
CHECAR(mode_0x37, offsetof(RenderEntity, mode) == 0x37);
CHECAR(modelHolder_0x38, offsetof(RenderEntity, modelHolder) == 0x38);
CHECAR(skeleton_0x3c, offsetof(RenderEntity, skeleton) == 0x3C);
CHECAR(sub_0x40, offsetof(RenderEntity, sub) == 0x40);
CHECAR(flags2_0x44, offsetof(RenderEntity, flags2) == 0x44);
CHECAR(matrixPtr_0x50, offsetof(RenderEntity, matrixPtr) == 0x50);
CHECAR(animMatrix_0x54, offsetof(RenderEntity, animMatrix) == 0x54);
CHECAR(updateCb_0x58, offsetof(RenderEntity, updateCb) == 0x58);
CHECAR(drawCb_0x5C, offsetof(RenderEntity, drawCb) == 0x5C);
CHECAR(tamanho_conhecido_0x60, sizeof(RenderEntity) == 0x60);

/* DrawEntry: campos de cena+i*0x8C+0x7A4. */
CHECAR(draw_node_a_0x00, offsetof(DrawEntry, node_a) == 0x00);
CHECAR(draw_entity_0x04, offsetof(DrawEntry, entity) == 0x04);
CHECAR(draw_mask_0x08, offsetof(DrawEntry, mask) == 0x08);
CHECAR(draw_value_0x0c, offsetof(DrawEntry, value_7b0) == 0x0C);
CHECAR(draw_flag_0x10, offsetof(DrawEntry, flag_7b4) == 0x10);
CHECAR(draw_flags_0x14, offsetof(DrawEntry, flags_7b8) == 0x14);
CHECAR(draw_tamanho_0x18, sizeof(DrawEntry) == 0x18);

int main(void)
{
    return 0;
}
