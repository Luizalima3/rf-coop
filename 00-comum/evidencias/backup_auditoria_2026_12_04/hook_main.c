/*
 * hook_main.c — Código C para hook de frame (compilado separadamente)
 * 
 * Este código é chamado pelo trampoline assembly.
 * Compilação: powerpc-eabi-gcc -c -O2 -mregnames -fno-builtin -nostdlib hook_main.c -o hook_main.o
 */

#include <stdint.h>

/* ============================================================
 * ENDEREÇOS E ESTRUTURAS
 * ============================================================ */

#define MAILBOX_ADDR    0x80408220
#define FUN_800A4260    0x800A4260
#define FUN_8007DAE8    0x8007DAE8

#define SLOT_TABLE_BASE 0x804866E4
#define SLOT_STRIDE     0x34
#define SLOT_STATE_OFF  0x18
#define SLOT_POS_X_OFF  0x1C
#define SLOT_POS_Y_OFF  0x20
#define SLOT_POS_Z_OFF  0x24
#define SLOT_PTR_ARRAY  0x804863D8

#define PLAYER_POS      0x804B9F14

#define INPUT_CHAN1     0x803C0880    /* Canal 1: 0x803BFF2C + 0x954 */
#define INPUT_STICK_X   0x58
#define INPUT_STICK_Y   0x5C
#define INPUT_DEVTYPE   0xFC
#define INPUT_WPADERR   0x104

/* Mailbox layout */
#define MB_FLAG         (*(volatile uint32_t*)(MAILBOX_ADDR + 0x0))
#define MB_SLOT         (*(volatile uint32_t*)(MAILBOX_ADDR + 0x4))
#define MB_X            (*(volatile float*)(MAILBOX_ADDR + 0x8))
#define MB_Y            (*(volatile float*)(MAILBOX_ADDR + 0xC))
#define MB_Z            (*(volatile float*)(MAILBOX_ADDR + 0x10))

/* ============================================================
 * ACESSO A MEMÓRIA (big-endian Wii)
 * ============================================================ */

static inline uint32_t read_u32(uint32_t addr) {
    uint8_t *p = (uint8_t*)addr;
    return (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
}

static inline void write_u32(uint32_t addr, uint32_t val) {
    uint8_t *p = (uint8_t*)addr;
    p[0] = val >> 24;
    p[1] = val >> 16;
    p[2] = val >> 8;
    p[3] = val;
}

static inline float read_f32(uint32_t addr) {
    uint32_t bits = read_u32(addr);
    float f;
    __asm__("stw %1, 0(%0); lfs %0, 0(%0)" : "=f"(f) : "r"(&bits), "m"(bits));
    return f;
}

static inline void write_f32(uint32_t addr, float val) {
    uint32_t bits;
    __asm__("stfs %1, 0(%0)" : : "r"(&bits), "f"(val) : "memory");
    write_u32(addr, bits);
}

/* ============================================================
 * FUNÇÕES NATIVAS (declarações)
 * ============================================================ */

typedef int32_t (*spawn_fn_t)(int32_t slot, float *pos);
typedef int32_t (*class_id_fn_t)(int32_t slot);

#define spawn_native   ((spawn_fn_t)FUN_800A4260)
#define class_id_native ((class_id_fn_t)FUN_8007DAE8)

/* ============================================================
 * PROCESSAMENTO DO MAILBOX — Chamado pelo trampoline
 * ============================================================ */

void process_mailbox(void) {
    volatile uint32_t *mb = (volatile uint32_t*)MAILBOX_ADDR;
    
    if (mb[0] != 1) return;  /* Flag não ativo */
    
    mb[0] = 0;  /* Limpar flag */
    
    int32_t slot = (int32_t)mb[1];
    float x = *(float*)&mb[2];
    float y = *(float*)&mb[3];
    float z = *(float*)&mb[4];
    
    /* Validar slot */
    if (slot <= 0 || slot == 11 || slot == 24 || slot > 32) return;
    
    /* Preparar posição */
    float pos[3] = { x, y, z };
    
    /* Chamar spawn nativo */
    spawn_native(slot, pos);
}

/* ============================================================
 * ATUALIZAÇÃO DA ENTIDADE DO SLOT 5 — Chamada de FUN_8006454C
 * ============================================================ */

void update_slot5_entity(uint32_t entity_ptr) {
    /* Verificar se é a entidade do slot 5 */
    uint32_t slot5_ptr = read_u32(SLOT_PTR_ARRAY + 5 * 4);
    if (entity_ptr != slot5_ptr) return;
    
    /* TODO: Ler input do canal 1 e atualizar posição da entidade */
    /* 
    float stick_x = read_f32(INPUT_CHAN1 + INPUT_STICK_X);
    float stick_y = read_f32(INPUT_CHAN1 + INPUT_STICK_Y);
    
    if (stick_x != 0.0f || stick_y != 0.0f) {
        // Atualizar posição no slot struct
        uint32_t slot_base = SLOT_TABLE_BASE + 5 * SLOT_STRIDE;
        float cur_x = read_f32(slot_base + SLOT_POS_X_OFF);
        float cur_z = read_f32(slot_base + SLOT_POS_Z_OFF);
        write_f32(slot_base + SLOT_POS_X_OFF, cur_x + stick_x * 2.0f);
        write_f32(slot_base + SLOT_POS_Z_OFF, cur_z - stick_y * 2.0f);
    }
    */
}

/* ============================================================
 * LEITURA/ESCRITA AUXILIARES (inline assembly para big-endian)
 * ============================================================ */

static inline uint32_t read_u32(uint32_t addr) {
    uint8_t *p = (uint8_t*)addr;
    return (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
}

static inline void write_u32(uint32_t addr, uint32_t val) {
    uint8_t *p = (uint8_t*)addr;
    p[0] = val >> 24;
    p[1] = val >> 16;
    p[2] = val >> 8;
    p[3] = val;
}

/* ============================================================
 * PONTO DE ENTRADA PARA CHAMADA DO TRAMPOLINE
 * ============================================================ */

/* Chamado pelo trampoline após executar instrução original */
void hook_frame_entry(void) {
    process_mailbox();
}

/* Chamado pelo trampoline em FUN_8006454C */
void hook_entity_update(uint32_t entity_ptr) {
    update_slot5_entity(entity_ptr);
}