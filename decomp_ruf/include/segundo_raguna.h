#ifndef RFF_SEGUNDO_RAGUNA_H
#define RFF_SEGUNDO_RAGUNA_H

// API para spawn do segundo Raguna via injeção PowerPC
// Baseado em conversão m2c (ppc/mwcc) de main.dol

#include <stdint.h>
#include <stdbool.h>

// Endereços fixos confirmados
#define RFF_SLOT_TABLE_BASE     0x804866E4    // struct de slot, stride 0x34
#define RFF_SLOT_PTR_ARRAY      0x804863D8    // ponteiros para entidade, stride 4
#define RFF_PLAYER_INPUT_0      0x803BFF2C    // canal 0 (Raguna)
#define RFF_PLAYER_INPUT_1      0x803C0880    // canal 1 (segundo jogador)
#define RFF_PLAYER_ACTOR        0x804B9DA0    // Raguna singleton
#define RFF_PLAYER_POS         0x804B9F14    // posição Raguna (ator + 0x174)

// Tamanho da struct de slot (confirmado por m2c)
#define RFF_SLOT_SIZE           0x34           // 52 bytes

// Estado dos slots (em slot_struct + 0x18)
#define RFF_SLOT_STATE_FREE     0
#define RFF_SLOT_STATE_LOADING  1
#define RFF_SLOT_STATE_READY    2

// Funções nativas (PowerPC) para injeção
extern uint32_t FUN_800A4260(uint32_t slot, float *pos);
extern uint32_t FUN_80072D2C(uint32_t slot, float *pos, void *arg2);
extern void FUN_80072F78(void);
extern void FUN_800731EC(uint32_t slot_index);

// Funções auxiliares (implementadas em C)
static inline bool is_slot_free(uint32_t slot) {
    // FUN_800731A8(slot) retorna != 0 se slot == 0 (livre)
    // Endereço do estado: RFF_SLOT_TABLE_BASE + slot * RFF_SLOT_SIZE + 0x18
    uint32_t *slot_state = (uint32_t*)(RFF_SLOT_TABLE_BASE + slot * RFF_SLOT_SIZE + 0x18);
    return (*slot_state == RFF_SLOT_STATE_FREE);
}

static inline void get_player_input(uint32_t channel, float *stick_x, float *stick_y) {
    // PlayerInput: stick X/Y em +0x58/+0x5C
    uint32_t *input_base = (uint32_t*)(RFF_PLAYER_INPUT_0 + channel * 0x954);
    if (stick_x) *stick_x = *(float*)(input_base + 0x58/4);
    if (stick_y) *stick_y = *(float*)(input_base + 0x5C/4);
}

static inline void get_player_position(uint32_t channel, float *x, float *y, float *z) {
    // Posição do jogador (não do slot)
    if (channel == 0) {
        // Jogador principal (Raguna)
        if (x) *x = *(float*)RFF_PLAYER_POS;
        if (y) *y = *(float*)(RFF_PLAYER_POS + 4);
        if (z) *z = *(float*)(RFF_PLAYER_POS + 8);
    } else {
        // Canal 1: ler da struct de input (não tem posição, só stick)
        get_player_input(channel, x, y);
        if (z) *z = 0.0f;
    }
}

// API principal: spawn do segundo Raguna
bool spawn_second_raguna(uint32_t slot, float x, float y, float z) {
    // Regras de slot
    if (slot == 0 || slot == 11 || slot == 24) {
        return false; // slots reservados
    }
    if (slot < 1 || slot > 32) {
        return false; // fora do range
    }
    
    // Verificar se está livre
    if (!is_slot_free(slot)) {
        return false;
    }
    
    // Chamar spawn nativo
    float pos[3] = {x, y, z};
    uint32_t result = FUN_800A4260(slot, pos);
    
    return (result != 0); // != 0 significa sucesso
}

// API para movimento contínuo do segundo Raguna
void update_second_raguna_movement(uint32_t slot) {
    float stick_x, stick_y;
    get_player_input(1, &stick_x, &stick_y); // canal 1
    
    // Atualizar posição do slot (simplificado: adicionar stick à posição atual)
    // Nota: a posição real é atualizada por FUN_80072D2C/FUN_800731EC,
    // mas isso requer injeção per-frame
    uint32_t *slot_pos_x = (uint32_t*)(RFF_SLOT_TABLE_BASE + slot * RFF_SLOT_SIZE + 0x1C);
    uint32_t *slot_pos_y = (uint32_t*)(RFF_SLOT_TABLE_BASE + slot * RFF_SLOT_SIZE + 0x20);
    uint32_t *slot_pos_z = (uint32_t*)(RFF_SLOT_TABLE_BASE + slot * RFF_SLOT_SIZE + 0x24);
    
    // Nota: esta é uma simplificação; o movimento real requer a máquina
    // de estados do ator ou uma rotina de update por frame
    if (slot_pos_x) *(float*)slot_pos_x += stick_x * 2.0f;
    if (slot_pos_y) *(float*)slot_pos_y += stick_y * 2.0f;
}

// Exemplo de uso completo
bool create_second_raguna_near_player() {
    float player_x, player_y, player_z;
    get_player_position(0, &player_x, &player_y, &player_z);
    
    // Procurar slot livre (slots 1-32, exceto 11,24)
    for (uint32_t slot = 1; slot <= 32; slot++) {
        if (slot == 11 || slot == 24) continue;
        
        if (is_slot_free(slot)) {
            // Spawn ao lado do jogador
            float spawn_x = player_x + 200.0f;
            float spawn_y = player_y;
            float spawn_z = player_z;
            
            if (spawn_second_raguna(slot, spawn_x, spawn_y, spawn_z)) {
                return true; // sucesso
            }
        }
    }
    
    return false; // sem slots livres
}

#endif // RFF_SEGUNDO_RAGUNA_H
