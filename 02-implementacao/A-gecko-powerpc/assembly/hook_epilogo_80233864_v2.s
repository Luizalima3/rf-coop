# ============================================================================
# hook_epilogo_80233864_v2.s — PROPOSTA (NAO INJETADA)
#
# Correcoes sobre a cave original (hook_epilogo_80233864.s):
#   V1 — salvar/restaurar r11/r12 em 24(r1)/28(r1) (parecer R5)
#   V2 — validacao ATOMICA: todos os eixos validados antes de qualquer stfs
#   V3 — rejeitar NaN E Inf (fabs(d) > LIMITE)
#   V4 — aplicacao ABSOLUTA (C[eixo] = target) em vez de delta, para
#        sobreviver a reconstrucao da matriz por FUN_802337A0
#   V5 — sem estado `applied` global (elimina contaminacao entre entidades)
#
# PONTO DE HOOK: 0x80233864 = addi r1,r1,0x40 (blr em 0x80233868 intacto)
# CAVE: 0x80408D00 (proposta; nao gravada)
# MAILBOX: 0x80408280 — target X/Y/Z, valid, counter (sem applied)
#
# STATUS: somente proposta estatica. Nenhum binario gerado, nenhuma injecao.
# ============================================================================

.equ MB,        0x80408280
.equ LIMITE_F,  0x7F000000   # ~1e30 em float32

.globl ModEpilogoV2
ModEpilogoV2:
    # --- salvar r11/r12 (parecer R5: cells 24/28 da frame 0x40 livres) ---
    stw     11, 24(1)
    stw     12, 28(1)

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

    # --- validacao ATOMICA dos 3 eixos antes de qualquer escrita ---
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
    # Inf: |f| > LIMITE -> rejeita
    fabs    0, 0
    lis     12, LIMITE_F@h
    fcmpo   0, 0, 12
    bgt     epilogo
    fabs    0, 13
    fcmpo   0, 0, 12
    bgt     epilogo
    lfs     0, 0x04(11)             # reler Y (foi sobrescrito por fabs)
    lfs     13, 0x08(11)            # reler Z
    fabs    0, 0
    fcmpo   0, 0, 12
    bgt     epilogo
    lfs     0, 0x00(11)             # reler X

    # --- aplicacao ABSOLUTA (sobrevive a reconstrucao) ---
    stfs    0, 0x0C(5)              # C[3] = target X
    lfs     0, 0x04(11)
    stfs    0, 0x1C(5)              # C[7] = target Y
    lfs     0, 0x08(11)
    stfs    0, 0x2C(5)              # C[0xB] = target Z

    # --- counter++
    lwz     12, 0x10(11)
    addi    12, 12, 1
    stw     12, 0x10(11)

epilogo:
    lwz     11, 24(1)
    lwz     12, 28(1)
    addi    1, 1, 0x40              # instrucao original 0x80233864
    blr                             # instrucao original 0x80233868
