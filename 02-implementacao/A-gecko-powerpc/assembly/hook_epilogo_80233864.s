# Cave do epilogo de FUN_802337A0 (0x80233864) — implementacao nova
# (separada da antiga hook_80233834.s, que continua no repositorio como
#  registro do teste invalidado).
#
# Ponto de hook: 0x80233864 (addi r1,r1,0x40) + 0x80233868 (blr)
# Substituicao: 1 branch b cave (4 bytes) em 0x80233864; 0x80233868
# NAO e tocado (o epilogo da cave termina em blr com o LR original).
#
# Cave: 0x80408D00 (area livre confirmada; resto inerte do teste antigo).
#
# Mailbox 0x80408280 (layout):
#   +0x00  target_dx  (f32)   alvo absoluto do deslocamento X
#   +0x04  target_dy  (f32)
#   +0x08  target_dz  (f32)
#   +0x0C  valid      (u32)   0=desligado, 1=ligado (outro valor=ignora)
#   +0x10  applied_dx (f32)   ESTADO: ultimo delta efetivamente aplicado
#   +0x14  applied_dy (f32)
#   +0x18  applied_dz (f32)
#   +0x1C  counter    (u32)   chamadas com aplicacao (debug)
#
# Mecanismo R2 (delta absoluto, nao acumulativo):
#   delta = target - applied ; soma delta na matriz; applied = target.
#   Assim, recomposicoes repetidas no mesmo frame aplicam apenas a
#   diferenca. Mudar o alvo aplica so a diferenca nova.
#
# Filtro R1 (entidade do Raguna, sem endereço hardcoded):
#   r4 - r5 == 0x68   E   r3 == *(r5+0x30)  (back-pointer container)
#   (r3/r4/r5 da chamada; r4 = ent+0x68 capturado em 30/11;
#    r5+0x30 = back-pointer para o container — comprovado no log de
#    30/11: filho+0x30 aponta para o pai.)
#
# Registradores usados: r11 (mailbox ptr), r12 (aux), r0 (aux),
# f0 (aux), fr1? NAO — fr1 pode ser usado pelo chamador? f1 e volatil
# (caller-saved) e morto aqui; usar f0/f1? Por conservadorismo usar
# apenas f0 (morto confirmado) e evitar fr1.
#
# Salvaguardas: sem bl (LR intacto), sem psq_* (GQR0 intacto), sem
# mtctr/bctr (CTR intacto), sem tocar r3..r5, r1, f13..f16, f27..f31.
#
# Estrutura da cave:
#  1. se valid != 1 -> epilogo original
#  2. filtro da entidade -> se nao Raguna -> epilogo original
#  3. calcular deltas (target - applied) -> se NaN -> epilogo
#  4. somar em r5+0x0C/0x1C/0x2C com f0
#  5. gravar applied = target, counter++
#  6. epilogo original: addi r1,r1,0x40 ; blr

.globl ModEpilogo
ModEpilogo:
    # mailbox
    lis     11, 0x8040
    ori     11, 11, 0x8280
    lwz     12, 0x0C(11)            # valid
    cmpwi   12, 1
    bne     epilogo                 # valid != 1 -> epilogo puro

    # --- filtro: r4 - r5 == 0x68 e r3 == *(r5+0x30) ---
    subf    12, 5, 4                # r12 = r4 - r5
    cmpwi   12, 0x68
    bne     epilogo
    lwz     12, 0x30(5)             # back-pointer container
    cmpw    3, 12
    bne     epilogo

    # --- delta X = target_dx - applied_dx ---
    lfs     0, 0x00(11)             # target_dx
    lfs     12, 0x10(11)            # applied_dx
    fsubs   0, 0, 12                # f0 = delta_x
    # NaN check: delta != delta? (fcmpu cr0,f0,f0)
    fcmpu   0, 0, 0
    bne     epilogo                 # NaN -> epilogo sem aplicar
    lfs     12, 0x0C(5)             # X atual da matriz
    fadds   0, 0, 12
    stfs    0, 0x0C(5)              # X += delta_x

    # --- delta Y ---
    lfs     0, 0x04(11)
    lfs     12, 0x14(11)
    fsubs   0, 0, 12
    fcmpu   0, 0, 0
    bne     epilogo
    lfs     12, 0x1C(5)
    fadds   0, 0, 12
    stfs    0, 0x1C(5)

    # --- delta Z ---
    lfs     0, 0x08(11)
    lfs     12, 0x18(11)
    fsubs   0, 0, 12
    fcmpu   0, 0, 0
    bne     epilogo
    lfs     12, 0x2C(5)
    fadds   0, 0, 12
    stfs    0, 0x2C(5)

    # --- estado: applied = target; counter++ ---
    lwz     0, 0x00(11)
    stw     0, 0x10(11)
    lwz     0, 0x04(11)
    stw     0, 0x14(11)
    lwz     0, 0x08(11)
    stw     0, 0x18(11)
    lwz     12, 0x1C(11)
    addi    12, 12, 1
    stw     12, 0x1C(11)

epilogo:
    addi    1, 1, 0x40              # instrucao original de 0x80233864
    blr                             # instrucao original de 0x80233868
