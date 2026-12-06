# ============================================================================
# cave_update_slot5_v3.s — Cave que roda o update COMPLETO do Raguna 2
# por frame, chamando FUN_800938DC(pool5) a partir do hook 0x800F35E8.
#
# Contexto: o hook 0x800F35E8 (bl 0x80408000) executa no update do herói
# (pool7). A cave original (rf_hook.bin) lê a mailbox 0x80408220 e cria o
# spawn. Esta v3 ADICIONA: após processar a mailbox, se pool5 existir
# (estados != 0), chama FUN_800938DC(0x929E8CE0) para atualizar/desenhar
# o Raguna 2 no mesmo frame.
#
# IMPORTANTE: FUN_800938DC também chama FUN_800f35d4 → FUN_8006454C — o
# mesmo caminho do herói. Como estamos DENTRO do update do herói (o hook
# substitui o bl 0x8006454C original de FUN_800F35D4), chamar
# FUN_800938DC(pool5) aqui é REENTRÂNCIA no caminho de update. O trampolim
# da cave rf_hook já faz bl 0x8006454C no fim (preservando o fluxo do
# herói). A chamada de FUN_800938DC(pool5) deve ser feita DEPOIS do
# trampolim, não antes — para não perturbar o frame do herói.
#
# Compilação: powerpc-eabi-as / powerpc-eabi-objcopy -O binary
# ============================================================================

# Estratégia sem recompilação: a cave rf_hook.bin já roda por frame e
# termina com o trampolim bl 0x8006454C + blr. Em vez de reescrevê-la,
# instalamos um SEGUNDO hook: no fim da cave (após o trampolim), damos
# um branch para o código novo abaixo, que:
#   1. salva registradores voláteis (r0-r12, LR) e CR
#   2. lê pool5 = *(0x804863D8 + 5*4)
#   3. se pool5 != 0 e *(int*)(pool5+0x254) != 3:
#        li r3, pool5; bl FUN_800938DC
#   4. restaura registradores; blr (volta ao fluxo do herói)
#
# Endereços:
#   pool tabela    = 0x804863D8
#   FUN_800938DC   = 0x800938DC
#   cave           = 0x80408000 (código novo a partir de 0x80408100)
#
# O patch em 0x800F35E8 (bl 0x80408000) permanece o mesmo — a cave
# rf_hook.bin + o bloco novo são executados em sequência pelo mesmo
# branch, pois o fim do rf_hook (0x804080d0) recebe um branch extra
# para 0x80408100 antes do blr.
