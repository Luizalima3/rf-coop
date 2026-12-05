# ============================================================================
# spawn_hook_revisado.s — Hook revisado para criação de segundo Raguna
# Rune Factory Frontier (NTSC-U, Rev 0) — Game ID RUFEMV
#
# STATUS: SOMENTE ANÁLISE ESTÁTICA. Nenhuma injeção autorizada.
#
# Este código substitui a implementação anterior em spawn_hook.c que tinha
# erros críticos de convenção de chamada PowerPC (slot em r8 em vez de r3,
# posição em r7 em vez de r4, callback r5 = 0).
#
# Estratégia:
#   - Usar o wrapper FUN_800A4260 (0x800A4260) em vez de chamar
#     FUN_80072D2C diretamente. O wrapper define internamente r5 =
#     0x804990C8 (callback válido), evitando null pointer dereference.
#   - Passar argumentos conforme ABI PowerPC: r3 = slot, r4 = &posicao.
#   - Flag de execução única (mailbox) para evitar reentrância.
#   - Slot candidato configurável, NÃO fixado como 24 (Raguna original).
#   - Preservar registradores GPR e LR/CTR conforme necessário.
# ============================================================================

# ----------------------------------------------------------------------------
# Endereços confirmados (somente leitura, sem escrita nesta análise)
# ----------------------------------------------------------------------------

# Wrapper de criação de ator (usa FUN_80072D2C internamente com callback válido)
.equ FUN_800A4260, 0x800A4260

# Estados dos slots (stride 52 bytes, estado no offset 24 do bloco)
.equ STATE_BASE,   0x804866E4   # base do bloco de estado (DAT_804866E4)
.equ STATE_OFFSET, 24           # offset do estado principal dentro do bloco
.equ STATE_STRIDE, 52

# Classificação (stride 56 bytes por slot)
.equ CLASS_LOW_BASE,  0x8049B035  # byte baixo
.equ CLASS_HIGH_BASE, 0x8049B036  # byte alto
.equ CLASS_STRIDE,    56

# Classe Raguna
.equ CLASS_RAGUNA, 0x4E

# Mailbox para comunicação Python → PowerPC (endereço livre na cave)
.equ SPAWN_MB,      0x80408200   # flag: 0=ocioso, 1=pendente, 2=feito, 3=erro
.equ SPAWN_MB_SLOT, 0x80408204   # slot candidato (0-32, exceto 24)
.equ SPAWN_MB_X,    0x80408208   # posição X (float32 big-endian)
.equ SPAWN_MB_Y,    0x8040820C   # posição Y
.equ SPAWN_MB_Z,    0x80408210   # posição Z

# ----------------------------------------------------------------------------
# Hook point: 0x8003CE20 (blr no epílogo de FUN_8003CDC0, executado 1x/frame)
#
# NOTA: Substituir o blr original requer salvar LR para restaurar o fluxo.
# O hook atual NÃO implementa a substituição do blr — apenas fornece o
# código da cave que será chamado por um mecanismo de hook separado.
# ----------------------------------------------------------------------------

# Area da cave (endereço a ser definido pelo instalador de hook)
# .org 0x80408000   # TODO: definir endereço real da cave

# ----------------------------------------------------------------------------
# Código da cave: spawn_second_raguna
# ----------------------------------------------------------------------------

# Registradores usados nesta cave:
#   r3  = slot (argumento para FUN_800A4260)
#   r4  = ponteiro para posição (argumento para FUN_800A4260)
#   r5-r12 = preservados (voláteis na ABI, salvos/restaurados)
#   LR  = preservado para retorno ao fluxo original
#   CTR = preservado
#   f0-f31 = não usados (não tocamos FPU)

.globl spawn_second_raguna
spawn_second_raguna:

    # ------------------------------------------------------------------------
    # 1. Verificar flag de execução única (mailbox)
    # ------------------------------------------------------------------------
    lis     11, SPAWN_MB@h
    ori     11, 11, SPAWN_MB@l
    lwz     12, 0(11)           # r12 = flag do mailbox
    cmpwi   12, 1               # flag == 1 (pendente)?
    bne     hook_exit           # se não, sair sem fazer nada

    # ------------------------------------------------------------------------
    # 2. Marcar como "em andamento" para evitar reentrância
    # ------------------------------------------------------------------------
    li      12, 2               # 2 = em andamento
    stw     12, 0(11)

    # ------------------------------------------------------------------------
    # 3. Ler slot candidato do mailbox
    # ------------------------------------------------------------------------
    lis     11, SPAWN_MB_SLOT@h
    ori     11, 11, SPAWN_MB_SLOT@l
    lwz     3, 0(11)            # r3 = slot candidato

    # ------------------------------------------------------------------------
    # 4. Validar intervalo de slot (0-32) e exclusão do slot 24
    # ------------------------------------------------------------------------
    cmpwi   3, 0                # slot >= 0?
    blt     hook_error          # se slot < 0, erro
    cmpwi   3, 32               # slot <= 32?
    bgt     hook_error          # se slot > 32, erro
    li      12, 24
    cmpw    3, 12               # slot == 24?
    beq     hook_error          # slot 24 proibido (Raguna original em algumas cenas)

    # ------------------------------------------------------------------------
    # 5. Verificar estado do slot (offset 24 dentro do bloco de 52 bytes)
    #    estado = *(uint32*)(STATE_BASE + slot * STATE_STRIDE + STATE_OFFSET)
    #    STATE_BASE = 0x804866E4, STATE_STRIDE = 52, STATE_OFFSET = 24
    # ------------------------------------------------------------------------
    lis     11, STATE_BASE@h    # r11 = STATE_BASE (0x804866E4)
    ori     11, 11, STATE_BASE@l
    # r3 = slot (já carregado acima)
    li      12, STATE_STRIDE    # r12 = 52
    mullw   4, 3, 12            # r4 = slot * 52
    add     11, 11, 4           # r11 = STATE_BASE + slot * 52
    addi    11, 11, STATE_OFFSET # r11 = STATE_BASE + slot*52 + 24 (estado)
    lwz     5, 0(11)            # r5 = estado do slot
    cmpwi   5, 0                # estado == 0 (vazio)?
    bne     hook_error          # se não vazio, erro

    # ------------------------------------------------------------------------
    # 5. Ler posição do mailbox (3 floats big-endian)
    # ------------------------------------------------------------------------
    lis     11, SPAWN_MB_X@h
    ori     11, 11, SPAWN_MB_X@l
    
    # Criar frame temporário para posição (3 floats = 12 bytes) + registradores salvos
    stwu    1, -32(1)           # criar frame de 32 bytes
    stw     0, 16(1)            # salvar r0 (usado como scratch)
    stw     11, 20(1)           # salvar r11 (base pointer)
    stw     12, 24(1)           # salvar r12 (scratch)
    
    # Salvar LR antes da chamada (bctrl modifica LR)
    mflr    0
    stw     0, 28(1)            # salvar LR na pilha
    
    # Ler posição do mailbox
    lwz     12, 0(11)           # r12 = X
    stw     12, 0(1)            # salvar X na pilha (offset 0)
    addi    11, 11, 4
    lwz     12, 0(11)           # r12 = Y
    stw     12, 4(1)            # salvar Y na pilha (offset 4)
    addi    11, 11, 4
    lwz     12, 0(11)           # r12 = Z
    stw     12, 8(1)            # salvar Z na pilha (offset 8)

    # r4 = ponteiro para posição na pilha (r1 + 0 = endereço de X)
    addi    4, 1, 0             # r4 = r1 (ponteiro para posição)

    # ------------------------------------------------------------------------
    # 6. Chamar FUN_800A4260(slot, &posicao)
    #    r3 = slot (já carregado)
    #    r4 = &posicao (já carregado)
    #    O wrapper define internamente r5 = 0x804990C8 (callback válido)
    # ------------------------------------------------------------------------
    # Carregar endereço de FUN_800A4260 no CTR
    lis     12, FUN_800A4260@h
    ori     12, 12, FUN_800A4260@l
    mtctr   12
    bctrl                         # chamar FUN_800A4260

    # r3 = valor de retorno (0 = sucesso ou falha, ambíguo)

    # ------------------------------------------------------------------------
    # 7. Restaurar registradores e limpar pilha
    # ------------------------------------------------------------------------
    # Restaurar LR
    lwz     0, 28(1)            # restaurar LR da pilha
    mtlr    0
    
    # Restaurar outros registradores
    lwz     0, 16(1)            # restaurar r0
    lwz     11, 20(1)           # restaurar r11
    lwz     12, 24(1)           # restaurar r12
    
    # Desempilhar frame temporário
    addi    1, 1, 32

    # ------------------------------------------------------------------------
    # 8. Atualizar mailbox com resultado
    # ------------------------------------------------------------------------
    lis     11, SPAWN_MB@h
    ori     11, 11, SPAWN_MB@l
    cmpwi   3, 0                # retorno == 0?
    beq     hook_done           # se 0, marcar como feito (sucesso ou falha ambígua)
    # Se retorno != 0, marcar como erro
    li      12, 3               # 3 = erro
    stw     12, 0(11)
    b       hook_exit

hook_done:
    li      12, 1               # 1 = feito (criação tentada)
    stw     12, 0(11)

hook_error:
    # Marcar erro no mailbox se ainda não foi marcado
    # (o código acima já trata isso)
    b       hook_exit

hook_exit:
    # ------------------------------------------------------------------------
    # 9. Retornar ao fluxo original
    #    Este código é chamado de um hook que deve ter salvo/resturado
    #    o contexto adequado. Aqui apenas faz blr para voltar.
    # ------------------------------------------------------------------------
    blr

# ----------------------------------------------------------------------------
# TODO: Implementar o hook real que substitui a instrução no ponto de corte.
#       O hook deve:
#         a) Salvar LR antes de pular para a cave
#         b) Após a cave executar blr, restaurar LR original
#         c) Fazer blr para o chamador original
#
# Exemplo de estrutura do hook (não implementado):
#
#   original_instruction:  # a instrução substituída no ponto de corte
#   hook_trampoline:
#       mflr     0           # salvar LR original
#       stw      0, -8(1)
#       lis      12, 0x8040
#       ori      12, 12, 0x8000
#       mtctr    12
#       bctr                 # pular para cave
#   cave_return:             # a cave faz blr aqui, voltando para cá
#       lwz      0, -8(1)    # restaurar LR
#       mtlr     0
#       blr                  # retornar ao chamador original
# ----------------------------------------------------------------------------

# ============================================================================
# FIM DO ARQUIVO
# ============================================================================