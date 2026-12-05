# ============================================================================
# spawn_hook_revisado_v3.s — Hook revisado v3 para criação de segundo Raguna
# Rune Factory Frontier (NTSC-U, Rev 0) — Game ID RUFEMV
#
# STATUS: SOMENTE ANÁLISE ESTÁTICA. Nenhuma injeção autorizada.
#
# Correções aplicadas na v3:
#   1. MÁQUINA DE ESTADOS DO MAILBOX: estados inequívocos (IDLE, PENDING,
#      RUNNING, DONE, ERROR). Nenhum valor é compartilhado.
#   2. CAMINHOS DE ERRO: todos os desvios para hook_error gravam ERROR no
#      mailbox antes de retornar.
#   3. PRESERVAÇÃO DE REGISTRADORES: LR, CTR, CR são salvos e restaurados.
#   4. PILHA: frame de 48 bytes (32 para dados + 16 para área de salvamento
#      do contexto original que será interrompido).
#   5. ANÁLISE DO HOOK: 0x800F35E8 não aprovado (bl substitui chamada
#      original de atualização de entidade). Nenhum ponto de hook aprovado.
#
# REGRAS:
#   - Nenhuma escrita na memória do jogo fora do mailbox da cave.
#   - Nenhuma injeção. Este arquivo é somente análise estática.
# ============================================================================

# ----------------------------------------------------------------------------
# Endereços confirmados (somente leitura)
# ----------------------------------------------------------------------------

# Wrapper de criação de ator
.equ FUN_800A4260, 0x800A4260

# Estados dos slots (base do bloco de estado, stride 52 bytes, offset 24)
.equ STATE_BASE,   0x804866E4   # base do bloco de estado (DAT_804866E4)
.equ STATE_OFFSET, 24           # offset do estado principal dentro do bloco
.equ STATE_STRIDE, 52

# Classificação (stride 56 bytes por slot)
.equ CLASS_LOW_BASE,  0x8049B035  # byte baixo
.equ CLASS_HIGH_BASE, 0x8049B036  # byte alto
.equ CLASS_STRIDE,    56

# Classe Raguna
.equ CLASS_RAGUNA, 0x4E

# ----------------------------------------------------------------------------
# Mailbox para comunicação Python → PowerPC
# NOTA: endereço NÃO validado como região livre. Verificar no binário antes
# de qualquer uso.
# ----------------------------------------------------------------------------
.equ SPAWN_MB,      0x80408200   # flag do mailbox
.equ SPAWN_MB_SLOT, 0x80408204   # slot candidato (0-32, exceto 24)
.equ SPAWN_MB_X,    0x80408208   # posição X (float32 big-endian)
.equ SPAWN_MB_Y,    0x8040820C   # posição Y
.equ SPAWN_MB_Z,    0x80408210   # posição Z

# ----------------------------------------------------------------------------
# Máquina de estados do mailbox
#
# IDLE   = 0 — ocioso, aguardando solicitação externa
# PENDING= 1 — solicitação recebida, aguardando processamento
# RUNNING= 2 — operação em andamento (bloqueia reentrância)
# DONE   = 3 — operação concluída (sucesso ou falha)
# ERROR  = 4 — operação falhou
#
# Regras:
#   - Somente PENDING inicia uma operação.
#   - RUNNING impede reentrância.
#   - DONE e ERROR não iniciam nova criação automaticamente.
#   - Uma nova tentativa exige transição explícita para PENDING.
# ----------------------------------------------------------------------------
.equ MB_IDLE    0
.equ MB_PENDING 1
.equ MB_RUNNING 2
.equ MB_DONE    3
.equ MB_ERROR   4

# ----------------------------------------------------------------------------
# Slot proibido
# ----------------------------------------------------------------------------
.equ SLOT_PROIBIDO, 24   # slot candidato não permitido

# ----------------------------------------------------------------------------
# Hook point: nenhum aprovado até validação completa do contexto.
#   0x8003CE20: blr no epílogo de FUN_8003CDC0 (executado 1x/frame).
#   0x800F35E8: bl 0x8006454c (substitui chamada de atualização de entidade).
# Nenhum ponto foi aprovado para uso em hook.
# ----------------------------------------------------------------------------

# ----------------------------------------------------------------------------
# Código da cave: spawn_second_raguna_v3
# ----------------------------------------------------------------------------

.globl spawn_second_raguna_v3
spawn_second_raguna_v3:

    # ------------------------------------------------------------------------
    # 1. Verificar flag de execução única (mailbox)
    #    Somente prossegue se flag == PENDING (1).
    # ------------------------------------------------------------------------
    lis     11, SPAWN_MB@h
    ori     11, 11, SPAWN_MB@l
    lwz     12, 0(11)           # r12 = flag do mailbox
    cmpwi   12, MB_PENDING      # flag == PENDING?
    bne     hook_exit           # se não, sair sem fazer nada

    # ------------------------------------------------------------------------
    # 2. Marcar como RUNNING para evitar reentrância
    # ------------------------------------------------------------------------
    li      12, MB_RUNNING      # 2 = em andamento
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
    li      12, SLOT_PROIBIDO
    cmpw    3, 12               # slot == 24?
    beq     hook_error          # slot 24 proibido

    # ------------------------------------------------------------------------
    # 5. Verificar estado do slot (offset 24 dentro do bloco de 52 bytes)
    #    estado = *(uint32*)(STATE_BASE + slot * STATE_STRIDE + STATE_OFFSET)
    #    Calculado com STATE_BASE = 0x804866E4, STATE_STRIDE = 52, STATE_OFFSET = 24
    # ------------------------------------------------------------------------
    lis     11, STATE_BASE@h    # r11 = STATE_BASE (0x804866E4)
    ori     11, 11, STATE_BASE@l
    li      12, STATE_STRIDE    # r12 = 52
    mullw   4, 3, 12            # r4 = slot * 52
    add     11, 11, 4           # r11 = STATE_BASE + slot * 52
    addi    11, 11, STATE_OFFSET # r11 = STATE_BASE + slot*52 + 24 (estado)
    lwz     5, 0(11)            # r5 = estado do slot
    cmpwi   5, 0                # estado == 0 (vazio)?
    bne     hook_error          # se não vazio, erro

    # ------------------------------------------------------------------------
    # 6. Ler posição do mailbox (3 floats big-endian)
    # ------------------------------------------------------------------------
    lis     11, SPAWN_MB_X@h
    ori     11, 11, SPAWN_MB_X@l

    # Criar frame temporário para posição + salvamento de contexto
    # Frame total: 48 bytes (0x30)
    stwu    1, -48(1)           # criar frame de 48 bytes

    # Salvar registradores voláteis que podem conter contexto da função
    # interrompida (neste ponto, r11 e r12 já são usados como base pointers)
    stw     0, 16(1)            # salvar r0 (scratch)
    stw     11, 20(1)           # salvar r11 (base pointer do mailbox)
    stw     12, 24(1)           # salvar r12 (scratch)

    # Salvar LR antes da chamada (bctrl modifica LR)
    mflr    0
    stw     0, 28(1)            # salvar LR na pilha

    # Salvar CTR antes de mtctr (bctrl modifica CTR)
    mfctr   0
    stw     0, 32(1)            # salvar CTR na pilha

    # Salvar CR (Condition Register) antes de qualquer comparação condicional
    mfcr    0
    stw     0, 36(1)            # salvar CR na pilha

    # Ler posição do mailbox (3 floats big-endian)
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
    # 7. Chamar FUN_800A4260(slot, &posicao)
    #    r3 = slot (já carregado)
    #    r4 = &posicao (já carregado)
    #    O wrapper define internamente r5 = 0x804990C8 (callback válido)
    # ------------------------------------------------------------------------
    lis     12, FUN_800A4260@h
    ori     12, 12, FUN_800A4260@l
    mtctr   12                  # CTR = endereço de FUN_800A4260
    bctrl                         # chamar FUN_800A4260

    # r3 = valor de retorno de FUN_800A4260 (semântica DESCONHECIDA)
    # NÃO usar o retorno para afirmar sucesso ou falha sem evidência do assembly.

    # ------------------------------------------------------------------------
    # 8. Restaurar registradores salvos na ordem inversa
    # ------------------------------------------------------------------------
    # Restaurar CR
    lwz     0, 36(1)            # restaurar CR da pilha
    mtcr    0

    # Restaurar CTR
    lwz     0, 32(1)            # restaurar CTR da pilha
    mtctr   0

    # Restaurar LR
    lwz     0, 28(1)            # restaurar LR da pilha
    mtlr    0

    # Restaurar outros registradores
    lwz     0, 16(1)            # restaurar r0
    lwz     11, 20(1)           # restaurar r11
    lwz     12, 24(1)           # restaurar r12

    # Desempilhar frame temporário
    addi    1, 1, 48

    # ------------------------------------------------------------------------
    # 9. Atualizar mailbox com resultado
    #    Retorno de FUN_800A4260 é ambíguo: não usar para decisão.
    #    Se chegamos aqui sem erro, marcamos como DONE.
    # ------------------------------------------------------------------------
    lis     11, SPAWN_MB@h
    ori     11, 11, SPAWN_MB@l
    li      12, MB_DONE         # 3 = concluído
    stw     12, 0(11)
    b       hook_exit

hook_error:
    # Gravar estado de erro no mailbox antes de retornar
    lis     11, SPAWN_MB@h
    ori     11, 11, SPAWN_MB@l
    li      12, MB_ERROR        # 4 = erro
    stw     12, 0(11)
    b       hook_exit

hook_exit:
    # ------------------------------------------------------------------------
    # 10. Retornar ao fluxo original
    #     Neste ponto, LR, CTR e CR já foram restaurados.
    #     O hook externo deve ter salvado/resturado o contexto do ponto de corte.
    # ------------------------------------------------------------------------
    blr

# ============================================================================
# FIM DO ARQUIVO
# ============================================================================