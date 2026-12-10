/* =====================================================================
 * RF-Coop P2 Module — freestanding PowerPC 750 (Broadway)
 * Cadeia nativa de criação do CTRL2 + dispatcher CH1 + hook por entidade.
 * PROPOSTA NÃO TESTADA — nada instalado no jogo.
 * Compilador alvo: powerpc-eabi-gcc (devkitPPC), -mcpu=750 -mhard-float
 * ===================================================================== */

typedef unsigned int  u32;
typedef int           s32;
typedef unsigned char u8;
typedef unsigned short u16;

/* ---- Endereços nativos (dump Ghidra, todas ESTÁTICAS confirmadas) ---- */
#define FUN_8009BBBC   ((int *(*)(int arena, u32 size, u32 p3, u8 f4, u8 f5, u8 f6))0x8009BBBC)
#define FUN_80118BE8   ((int  (*)(u32 arena))0x80118BE8)   /* arena -> subobj +0x18 */
#define FUN_80118C38   ((int  (*)(u32 arena))0x80118C38)   /* arena -> subobj +0x14 */
#define FUN_80118C88   ((int  (*)(u32 arena))0x80118C88)   /* arena 10 -> work A    */
#define FUN_8009ABD8   ((void (*)(void *ctrl, int subB, int subA))0x8009ABD8)
#define FUN_801A62C4   ((void (*)(int *work, int data, int count))0x801A62C4)
#define FUN_800A3580   ((void (*)(void *ent, int idx))0x800A3580)
#define FUN_8009BF04   ((int  (*)(void *ctrl, u32 cmd, int val))0x8009BF04)
#define FUN_800A2D40   ((void *(*)(void *ent))0x800A2D40)
#define FUN_8006454C   ((void (*)(void *ent))0x8006454C)

#define CH1            0x803C0880
#define CH1_X          (CH1 + 0x58)
#define CH1_Y          (CH1 + 0x5C)
#define CH1_BTN        (CH1 + 0x2C)
#define CH1_DEV        (CH1 + 0xFC)
#define CH1_ERR        (CH1 + 0x104)
#define FRAME          0x80570FF4

#define POOL           0x804863D8     /* 33 ponteiros de entidade */

/* mailbox própria P2 — 0x80408280 (mapa v3). Layout:
 * [0]=flag/estado  [1]=cmd externo  [2]=slot P2  [3]=entidade P2 (preenchida pelo host)
 */
#define MAILBOX_P2     ((volatile u32 *)0x80408280)
#define MB_FLAG        MAILBOX_P2[0]
#define MB_CMD         MAILBOX_P2[1]
#define MB_SLOT        MAILBOX_P2[2]
#define MB_ENTITY      MAILBOX_P2[3]

/* estado do módulo */
static void *g_ctrl2   = 0;
static void *g_entity2 = 0;
static int  *g_reg2    = 0;   /* registro P2 — layout nativo (idx @ +0x3314) */
static u32   g_last_frame = 0;
static u32   g_err = 0;   /* 0=ok 1=no-ctrl 2=spawn-fail 3=assoc-fail */

/* ---------------- util ---------------- */
static int valid_ptr(u32 p) { return p >= 0x80000000 && p < 0x81800000; }

/* ---------------- FASE 2: criar CTRL2 com a cadeia nativa --------------
 * replica FUN_80097EA8 (decomp_003.c:12968):
 *  A3310-like registro é feito por FUN_800A3310 — aqui criamos apenas o
 *  controlador e anexamos à entidade (registro próprio minimalista).
 */
static int create_ctrl2(void)
{
    int *c;
    int *reg;
    int heapA, heapB;

    /* controlador: 0x400 payload + 0x74 header (idêntico ao P1) */
    c = FUN_8009BBBC(2, 0x400, 0, 1, 1, 1);      /* arena 2, flags 1/1/1 */
    if (!c) { g_err = 2; return 0; }

    heapA = FUN_80118BE8(2);                     /* subobj -> +0x18 */
    heapB = FUN_80118C38(2);                     /* subobj -> +0x14 */
    FUN_8009ABD8(c, heapB, heapA);               /* vtable + ponteiros */
    (void)heapA; (void)heapB;

    /* registro P2 com layout NATIVO (idx em +0x3314) — 0x3320 bytes na heap */
    reg = FUN_8009BBBC(2, 0x3320, 0, 1, 1, 1);
    if (!reg) { g_err = 2; return 0; }

    g_ctrl2 = c;
    g_reg2  = reg;
    g_reg2[1] = (u32)c;   /* ctrl[0] do registro P2 = ctrl2 */
    /* g_reg2[0xCD] (== +0x334) ainda não é +0x3314; idx fica em +0x3314 real */
    /* idx = 0 já zerado pelo alocador — ctrl[0] é o nosso ctrl2 */
    return 1;
}

/* ---------------- FASE 3: registro próprio e associação ----------------
 * O registro do herói (0x803D29F8) contém ctrl[0] em +0x04 e idx em +0x3314.
 * Para P2, criamos um registro-mirror de 12 bytes:
 *   +0x00 = entidade  (análogo reg+0x00)
 *   +0x04 = ctrl2     (análogo reg+0x04)
 *   +0x3314-style idx não cabe em registro pequeno; usamos campo próprio
 *   e aplicamos comandos DIRETO no ctrl2 (FUN_8009BF04), sem depender de
 *   FUN_800A2D40 da entidade.
 */
static int register_p2(void *entity2)
{
    if (!g_ctrl2 || !g_reg2) { g_err = 2; return 0; }
    if (!entity2) { g_err = 3; return 0; }
    /* associaão nativa: o registro é consultado por FUN_800A2D40(reg)
       que lê reg+0x3314 (idx) e retorna reg+4+idx*4 (= reg+0x04 = ctrl2). */
    g_entity2 = entity2;
    return 1;
}

/* ---------------- FASE 4: dispatcher CH1 -> comandos ---------------- */
static void apply_p2_commands(void)
{
    float x, y;
    int   bx;

    if (!g_ctrl2 || !g_entity2) return;

    /* ausência de controle: dev=0/err=-1 => zerar eixos e não crashar */
    if (*(volatile u8 *)CH1_DEV == 0 || *(volatile s32 *)CH1_ERR == -1) {
        FUN_8009BF04(g_ctrl2, 1, 0);
        FUN_8009BF04(g_ctrl2, 2, 0);
        FUN_8009BF04(g_ctrl2, 3, 0);
        g_err = 1;
        return;
    }
    g_err = 0;

    x = *(volatile float *)CH1_X;
    y = *(volatile float *)CH1_Y;
    bx = *(volatile u16 *)CH1_BTN;

    /* mapeamento preliminar (validar dinamicamente): cmd1=X cmd2=Y cmd3=estado */
    FUN_8009BF04(g_ctrl2, 1, (int)(x * 100.0f));
    FUN_8009BF04(g_ctrl2, 2, (int)(y * 100.0f));
    FUN_8009BF04(g_ctrl2, 3, bx ? 1 : 0);
}

/* ---------------- FASE 5: hook por entidade ----------------
 * Chamado no lugar de FUN_8006454c (0x800F35E8 patch bl).
 * Convenção: r3 = entidade. Executa original sempre; aplica P2 só se for ela.
 */
void p2_update_hook(void *entity)
{
    u32 fr = *(volatile u32 *)FRAME;

    if (g_entity2 && entity == g_entity2 && MB_FLAG == 1) {
        /* guard 1×/frame efetivo */
        if (fr != g_last_frame) {
            g_last_frame = fr;
            apply_p2_commands();
        }
    }
    FUN_8006454C(entity);   /* instrução original — trampoline */
}

/* entry point do módulo (chamado pelo host quando mailbox flag=2) */
void module_init(void)
{
    u32 ent = MB_ENTITY;

    if (!valid_ptr(ent)) { MB_FLAG = 0xE0 | 3; return; }

    if (!create_ctrl2()) { MB_FLAG = 0xE0 | 2; return; }
    if (!register_p2((void *)ent)) { MB_FLAG = 0xE0 | 3; return; }

    /* devolve ao host: reg2 e ctrl2 para validação read-only */
    MAILBOX_P2[4] = (u32)g_reg2;
    MAILBOX_P2[5] = (u32)g_ctrl2;
    MB_FLAG = 1;   /* pronto: hook passa a aplicar comandos */
}

void module_shutdown(void)
{
    MB_FLAG = 0;
    g_entity2 = 0;
    g_ctrl2 = 0;
}
