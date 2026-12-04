/* ============================================================
 * AREA 3 — CONTROLE DOS JOGADORES (reconstrucao tipada)
 * Rune Factory Frontier NTSC-U (RUFEMV rev 0)
 *
 * O jogo le 4 canais por frame (ReadAllControllerChannels 0x80043290)
 * e grava 4 structs de input (0x803BFF2C + canal*0x954).
 * O consumidor usa UM ponteiro global em 0x805711CC.
 *
 * Para o jogador 2: escrever os valores do canal 1 direto na struct
 * do segundo ator (camada C do ARQUITETURA.md), SEM mexer no global
 * 0x805711CC (tem centenas de leitores).
 * ============================================================ */
#include "rff_types_completo.h"

/* Le o analogico de um canal (0..3). */
void input_ler_analogico(int canal, f32 *x, f32 *y)
{
    PlayerInput *in;
    if (canal < 0 || canal > 3) { *x = *y = 0.0f; return; }
    in = GetPlayerInputStruct(canal);
    *x = in->stickX;
    *y = in->stickY;
}

/* Escreve o analogico do canal origem na struct de input destino.
 * Usado para dar controle independente ao segundo ator. */
void input_copiar_analogico(int origem, PlayerInput *destino)
{
    f32 x, y;
    if (!destino) return;
    input_ler_analogico(origem, &x, &y);
    destino->stickX = x;
    destino->stickY = y;
}

/* Converte analogico em bits direcionais (replica FUN_800A86F0).
 * LIMITES: 0x80572B60 / 0x80572B70 (confirmados no Ghidra). */
#define LIMITE_DIR   (*(volatile f32*)0x80572B60)
#define LIMITE_DIR2  (*(volatile f32*)0x80572B70)

void input_atualizar_direcao(f32 x, f32 y)
{
    DIR_UP    = (x >  LIMITE_DIR)  ? 1 : 0;
    DIR_DOWN  = (x < -LIMITE_DIR)  ? 1 : 0;
    DIR_LEFT  = (y >  LIMITE_DIR2) ? 1 : 0;
    DIR_RIGHT = (y < -LIMITE_DIR2) ? 1 : 0;
}

/* Le o devType e o estado de conexao de um canal. */
int input_dev_type(int canal)
{
    if (canal < 0 || canal > 3) return 0;
    return (int)GetPlayerInputStruct(canal)->devType;
}

int input_conectado(int canal)
{
    if (canal < 0 || canal > 3) return 0;
    return GetPlayerInputStruct(canal)->wpadErr == 0;
}
