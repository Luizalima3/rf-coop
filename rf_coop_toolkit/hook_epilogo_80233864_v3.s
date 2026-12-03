# ============================================================================
# hook_epilogo_80233864_v3 — PROPOSTA CORRIGIDA (NAO INJETADA)
#
# Correcoes sobre a cave v2:
#   - f13 morto na entrada (antes de ser usado)
#   - CR nao alterado (usado pelo chamador)
#   - LIMITE_F carregado como float32 (big-endian)
#   - Validação ATOMICA completa (NaN+Inf nos 3 eixos)
#   - Aplicação absoluta (sobrevive a reconstrucao)
#   - Sem estado `applied` global
#
# PONTO DE HOOK: 0x80233864 = addi r1,r1,0x40 (blr em 0x80233868 intacto)
# CAVE: 0x80408D00 (proposta; nao gravada)
# MAILBOX: 0x80408280 — target X/Y/Z, valid, counter (sem applied)
#
# STATUS: proposta estatica. Nenhum binario gerado, nenhuma injecao.
# ============================================================================

.equ MB,        0x80408280
.equ LIMITE_F,  0x7F800000   # +Inf em float32 (big-endian)

.globl ModEpilogoV3
ModEpilogoV3:
    # --- salvar r11/r12 (stack livre na entrada) ---
    stw     11, 24(1)
    stw     12, 28(1)

    # --- carregar mailbox e validar ---
    lis     11, MB@h
    ori     11, 11, MB@l
    lwz     12, 0x0C(11)            # valid
    cmpwi   12, 1
    bne     epilogo                 # valid != 1 -> epilogo

    # --- filtro entidade: r4-r5==0x68 e r3==*(r5+0x30) ---
    subf    12, 5, 4
    cmpwi   12, 0x68
    bne     epilogo
    lwz     12, 0x30(5)
    cmpw    3, 12
    bne     epilogo

    # --- VALIDACAO ATOMICA dos 3 eixos (NaN+Inf) ---
    # f0, f12, f13 sao usados aqui; sao mortos antes de usados
    lfs     0, 0x00(11)             # target X
    lfs     12, 0x04(11)            # target Y
    lfs     13, 0x08(11)            # target Z
    
    # NaN: fcmpu f,f -> bne se NaN
    fcmpu   0, 0, 0
    bne     epilogo
    fcmpu   0, 12, 12
    bne     epilogo
    fcmpu   0, 13, 13
    bne     epilogo
    
    # Inf: |f| >= LIMITE_F -> rejeita  (bge, nao bgt, porque |f|==+Inf deve pegar)
    # Carregar LIMITE_F como float32 (big-endian)
    lis     12, LIMITE_F@h
    ori     12, 12, LIMITE_F@l      # r12 = 0x7F800000 (inteiro)
    stw     12, -4(1)               # salvar na stack como float
    lfs     12, -4(1)               # f12 = +Inf
    
    fabs    0, 0                     # |X|
    fcmpo   0, 0, 12                # |X| vs +Inf
    bge     epilogo                 # |X| >= +Inf -> rejeita
    fabs    0, 13                   # |Z|
    fcmpo   0, 0, 12                # |Z| vs +Inf
    bge     epilogo                 # |Z| >= +Inf -> rejeita
    lfs     0, 0x04(11)             # reler Y (foi sobrescrito)
    fabs    0, 0                     # |Y|
    fcmpo   0, 0, 12                # |Y| vs +Inf
    bge     epilogo                 # |Y| >= +Inf -> rejeita
    lfs     0, 0x00(11)             # reler X

    # --- APLICACAO ABSOLUTA (sobrevive a reconstrucao) ---
    stfs    0, 0x0C(5)              # C[3] = target X
    lfs     0, 0x04(11)
    stfs    0, 0x1C(5)              # C[7] = target Y
    lfs     0, 0x08(11)
    stfs    0, 0x2C(5)              # C[0xB] = target Z

    # --- counter++ ---
    lwz     12, 0x10(11)
    addi    12, 12, 1
    stw     12, 0x10(11)

epilogo:
    lwz     11, 24(1)
    lwz     12, 28(1)
    addi    1, 1, 0x40              # instrucao original 0x80233864
    blr                             # instrucao original 0x80233868