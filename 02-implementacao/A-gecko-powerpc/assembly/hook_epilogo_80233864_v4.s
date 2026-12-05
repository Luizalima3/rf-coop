# ============================================================================
# hook_epilogo_80233864_v4 — PROPOSTA CORRIGIDA (NAO INJETADA)
#
# Correcoes sobre a cave v3:
#   - CR0 preservado com mfcr/mtcrf (salvo antes de fcmpu/fcmpo, restaurado no epilogo)
#   - Uso de stack seguro: apenas offsets dentro do frame 0x40 da funcao original
#     (24/28 para r11/r12, 32 para CR0, 36 para LIMITE_F float) — nenhum acesso
#     abaixo de r1 (ex.: -4(r1) foi eliminado)
#   - LIMITE_F carregado como float32 valido via stack dentro do frame
#   - Validacao ATOMICA completa (NaN+Inf nos 3 eixos antes de qualquer stfs)
#   - Aplicacao absoluta (hipotese: C[eixo] = target)
#   - Sem estado applied global
#
# PONTO DE HOOK: 0x80233864 = addi r1,r1,0x40 (substituido por b cave)
#                 0x80233868 = blr (intacto)
# CAVE: 0x80408D00 (proposta; nao gravada)
# MAILBOX: 0x80408280 — target X/Y/Z, valid, counter (sem applied)
#
# Frame da funcao original FUN_802337A0: stwu r1,-0x40(r1)
#   Offsets validos: 0x00..0x3C (0..60)
#   Usados pela funcao: 0x08(f14), 0x10(f15), 0x28(f31)
#   Livres para a cave: 0x00-0x07, 0x0C-0x0F, 0x14-0x27, 0x2C-0x3B
#   Uso da v4: 24(0x18)=r11, 28(0x1C)=r12, 32(0x20)=CR0, 36(0x24)=LIMITE_F float
#
# STATUS: proposta estatica. Nenhum binario gerado, nenhuma injecao.
# ============================================================================

.equ MB,        0x80408280
.equ LIMITE_F,  0x7F800000   # +Inf em float32 (big-endian)

# Offsets de stack dentro do frame 0x40 da funcao original
.equ STK_R11,   24   # salvar r11
.equ STK_R12,   28   # salvar r12
.equ STK_CR,    32   # salvar CR0
.equ STK_INF,   36   # armazenar bits de +Inf como float

.globl ModEpilogoV4
ModEpilogoV4:
    # --- salvar CR0 (antes de qualquer fcmpu/fcmpo que o modifique) ---
    mfcr    0                   # r0 = CR completo
    stw     0, STK_CR(1)        # armazenar CR no frame

    # --- salvar r11/r12 ---
    stw     11, STK_R11(1)
    stw     12, STK_R12(1)

    # --- carregar mailbox e validar ---
    lis     11, MB@h
    ori     11, 11, MB@l
    lwz     12, 0x0C(11)            # valid
    cmpwi   12, 1
    bne     epilogo                 # valid != 1 -> epilogo (restaura registradores)

    # --- filtro entidade: r4-r5==0x68 e r3==*(r5+0x30) ---
    subf    12, 5, 4
    cmpwi   12, 0x68
    bne     epilogo
    lwz     12, 0x30(5)
    cmpw    3, 12
    bne     epilogo

    # --- VALIDACAO ATOMICA dos 3 eixos (NaN+Inf) ---
    lfs     0, 0x00(11)             # f0 = target X
    lfs     12, 0x04(11)            # f12 = target Y
    lfs     13, 0x08(11)            # f13 = target Z

    # NaN: fcmpu f,f -> CR0 != EQ se NaN
    fcmpu   0, 0, 0                 # CR0 = EQ se X nao e NaN
    bne     epilogo
    fcmpu   0, 12, 12               # CR0 = EQ se Y nao e NaN
    bne     epilogo
    fcmpu   0, 13, 13               # CR0 = EQ se Z nao e NaN
    bne     epilogo

    # Inf: carregar +Inf como float32 dentro do frame (stack segura)
    lis     12, LIMITE_F@h          # r12 = 0x7F800000 (bits de +Inf)
    ori     12, 12, LIMITE_F@l
    stw     12, STK_INF(1)          # gravar bits na stack (dentro do frame)
    lfs     12, STK_INF(1)          # f12 = +Inf (como float)

    # Comparar |eixo| >= +Inf para cada eixo
    fabs    0, 0                     # f0 = |X|
    fcmpo   0, 0, 12                # CR0: |X| vs +Inf
    bge     epilogo                 # |X| >= +Inf -> rejeita
    fabs    0, 13                    # f0 = |Z|
    fcmpo   0, 0, 12                # CR0: |Z| vs +Inf
    bge     epilogo                 # |Z| >= +Inf -> rejeita
    lfs     0, 0x04(11)             # reler Y (f0 foi sobrescrito por fabs)
    fabs    0, 0                     # f0 = |Y|
    fcmpo   0, 0, 12                # CR0: |Y| vs +Inf
    bge     epilogo                 # |Y| >= +Inf -> rejeita
    lfs     0, 0x00(11)             # reler X (para aplicacao abaixo)

    # --- APLICACAO ABSOLUTA (hipotese: C[eixo] = target) ---
    stfs    0, 0x0C(5)              # C[3] = target X
    lfs     0, 0x04(11)
    stfs    0, 0x1C(5)              # C[7] = target Y
    lfs     0, 0x08(11)
    stfs    0, 0x2C(5)              # C[0xB] = target Z

    # --- counter++ (sem estado applied global) ---
    lwz     12, 0x10(11)
    addi    12, 12, 1
    stw     12, 0x10(11)

epilogo:
    # --- restaurar CR0 (apenas o campo CR0, nao tocar nos outros campos CR) ---
    lwz     0, STK_CR(1)            # r0 = CR original salvo
    mtcrf   0x80, 0                 # escrever apenas CR0 (FXM bit 0 = CR0)

    # --- restaurar r11/r12 ---
    lwz     11, STK_R11(1)
    lwz     12, STK_R12(1)

    # --- instrucoes originais do epilogo (0x80233864 e 0x80233868) ---
    addi    1, 1, 0x40              # instrucao original de 0x80233864
    blr                             # instrucao original de 0x80233868