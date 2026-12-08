# RESOLUÇÃO DO BLOQUEADOR 2 — FRAME HOOK

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**

---

## RESUMO EXECUTIVO

**Não existe um ponto seguro comprovado estaticamente para atualizar P2.** Três candidatos principais foram identificados (`FUN_8003CE20`, `FUN_800F35E8`, `FUN_8006454C`), mas **nenhum tem sua adequação confirmada estaticamente** para um hook que execute `DispatcherP2()` + `EntityUpdateP2()` sem quebrar P1. Cada um tem riscos distintos de reentrância, preservação de registradores, interferência com P1, ou execução múltipla por frame.

---

## 1. CANDIDATO 1 — `FUN_8003CE20` (endereço `0x8003CE20`)

### 1.1 O que é
**Endereço `0x8003CE20` contém a instrução `blr` (branch to link register).** É o epílogo da função `FUN_8003CDC0`.

### 1.2 Evidência (AUDITORIA_PRE_INJECAO_SEGUNDO_RAGUNA.md linha 324)
```
| `0x8003CE20` é um `blr` | CONFIRMADO | `4e 80 00 20` no disassembly |
| `FUN_8003CDC0` é executado por frame | CONFIRMADO | Chamadores em `while(true)` com `param_9=1` |
| `FUN_8003CE20` é seguro para hook | HIPÓTESE | Requer salvamento de LR e registros |
```

### 1.3 Análise de Risco

| Fator | Análise |
|---|---|
| **Tipo de instrução** | `blr` — substitui o retorno da função |
| **LR no entry** | LR aponta para o chamador (loop principal do jogo) |
| **Registradores vivos** | Desconhecidos — precisa análise de `FUN_8003CDC0` |
| **Reentrância** | Função chamada 1×/frame? Precisa flag anti-reentrância |
| **Preservação ABI** | Precisa salvar r14-r31, LR, CR, CTR antes de chamar cave |
| **Execução P1 2×** | Não afeta P1 diretamente, mas substitui retorno crítico |
| **Risco de crash** | **ALTO** — se LR não restaurado, jogo trava no retorno |

### 1.4 Assembly do Hook Necessário
```assembly
# Em 0x8003CE20 (substitui blr):
mflr    r0                  # Salva LR original
stw     r0, 4(r1)           # Guarda no stack frame do chamador
stwu    r1, -0x80(r1)       # Cria stack frame
stmw    r14, 0x6C(r1)       # Salva r14-r31
mfcr    r0
stw     r0, 0x7C(r1)        # Salva CR
mfctr   r0
stw     r0, 0x78(r1)        # Salva CTR

bl      0x80408400          # Chama cave P2 (DispatcherP2 + EntityUpdateP2)

lwz     r0, 0x78(r1)        # Restaura CTR
mtctr   r0
lwz     r0, 0x7C(r1)        # Restaura CR
mtcrf   0xFF, r0
lmw     r14, 0x6C(r1)       # Restaura r14-r31
addi    r1, r1, 0x80        # Destroi stack frame
lwz     r0, 4(r1)           # Restaura LR
mtlr    r0
blr                         # Retorna ao loop principal
```

### 1.5 Veredito Candidato 1
**NÃO RECOMENDADO sem análise completa de `FUN_8003CDC0`.** Substituir `blr` é intrusivo; qualquer erro na restauração de LR/registradores causa crash imediato. Requer flag anti-reentrância.

---

## 2. CANDIDATO 2 — `FUN_800F35E8` (pós-`FUN_8006454C` em `FUN_800F35D4`)

### 2.1 O que é
Instrução `bl FUN_8006454C` dentro de `FUN_800F35D4` (cadeia de update de entidade). O hook existente do projeto está **neste local** (cave `0x80408000`).

### 2.2 Evidência (LOG.md linha 2293, AUDITORIA_PRE_INJECAO_SEGUNDO_RAGUNA.md)
```
`FUN_800F35D4` chama `FUN_8006454C` e continua em `0x800F35EC`. O wrapper em
`rf_frame_hook.s` agora chama a função original antes de aplicar o override.
```

### 2.3 Contexto da Cadeia (achados_estaticos.md linha 15, 37)
```
FUN_800938DC (vtable+0x10) → FUN_800F35D4 → FUN_8006454C
```

### 2.4 Análise de Risco

| Fator | Análise |
|---|---|
| **Tipo de instrução** | `bl FUN_8006454C` — chamada de função |
| **Frequência** | **Múltiplas por frame** — chamado por entidade (pool7 4×, pool0 4×, pool5 0× antes do hook) |
| **Registradores vivos** | `r3` = entidade; `r14-r31` preservados pelo chamador? |
| **Reentrância** | **CRÍTICO** — executado múltiplas vezes por frame para entidades diferentes |
| **P1 executado 2×** | Se hook chamar `EntityUpdateP2` aqui, P2 seria atualizado **N vezes por frame** (uma por entidade processada) |
| **Interferência P1** | Hook atual já intercepta aqui para spawn; adicionar P2 aqui mistura lógica |
| **Preservação ABI** | Precisa salvar registradores voláteis (r3-r12) se cave os usa |

### 2.5 Veredito Candidato 2
**NÃO ADEQUADO para update P2.** Executado múltiplas vezes por frame (uma por entidade visitada pelo laço `FUN_8006454C`). Causaria update de P2 multiplicado e interferência com processamento de entidades. O hook atual aqui serve para **spawn**, não para update por frame.

---

## 3. CANDIDATO 3 — `FUN_8006454C` (entrada da função de update de entidade)

### 3.1 O que é
Função `FUN_8006454C` — laço de update/desenho de atores. Processa cada entidade ativa.

### 3.2 Evidência (decomp_002.c:1615-1809, CAMINHO_DESENHO_DECOMP_06_12.md)
```
FUN_8006454C → ... → laço de update com bctrl em 0x8005A8E4 visitando
```

### 3.3 Análise de Risco

| Fator | Análise |
|---|---|
| **Tipo** | Função completa (prologue/epilogue) |
| **Frequência** | **Múltiplas por frame** — uma chamada por entidade |
| **Argumento** | `r3` = entidade (pool object) |
| **Reentrância** | **CRÍTICO** — mesmo problema do Candidato 2 |
| **P1 executado 2×** | Hook na entrada executaria para cada entidade |
| **Stack frame** | Grande (0x250+ bytes de locals) — complexo para trampoline |
| **Interferência** | Qualquer modificação afeta TODAS as entidades |

### 3.4 Veredito Candidato 3
**NÃO ADEQUADO.** Mesmo problema de multiplicidade por frame. Além disso, stack frame massivo torna trampoline perigoso.

---

## 4. CANDIDATO 4 — `FUN_80097F68` (Frame Hook Principal — Hipótese)

### 4.1 O que é
Função mencionada em `AUDITORIA_PONTOS_INSERCAO_CTRL2.md` linha 399 como "frame hook". **Não confirmada estaticamente** como loop principal 1×/frame.

### 4.2 Análise Necessária
Para ser validada, `FUN_80097F68` deve:
1. Ser chamada **exatamente 1× por frame** (VBlank)
2. Ter stack frame padrão (prologue/epilogue)
3. Preservar r14-r31, LR, CR no prologue
4. Não ser reentrante
5. Estar **após** `FUN_800A86F0` (input P1) na ordem de execução

### 4.3 Veredito Candidato 4
**DESCONHECIDO** — Não há evidência estática confirmando que esta função existe como loop principal 1×/frame. Pode ser inicialização, menu, ou outra coisa.

---

## 5. CANDIDATO 5 — Novo Frame Hook Pós-`FUN_800A86F0` (Recomendado)

### 5.1 Conceito
Encontrar o **loop principal do jogo** (função que roda 1×/frame, chama `RefreshPlayerInputPointers` → `FUN_800A86F0` → entity updates) e inserir hook **após** `FUN_800A86F0` retornar.

### 5.2 Ordem Ideal do Frame
```text
VBLANK / FRAME START
    │
    ▼
RefreshPlayerInputPointers()  → DAT_805711CC = canal 0
    │
    ▼
FUN_800A86F0()                → Input P1 → FUN_800A3220 → FUN_8009BF04(ctrl1)
    │
    ▼  🟢 PONTO DE INSERÇÃO SEGURO
DispatcherP2()                → Lê mailbox 0x80408280 → FUN_8009BF04(ctrl2)
EntityUpdateP2(entity_p2)     → FUN_800F33B4(entity_p2) ou equivalente
    │
    ▼
Entity Updates P1             → FUN_800938DC → FUN_800F35D4 → FUN_8006454C
    │
    ▼
RENDER
```

### 5.3 Vantagens
| Vantagem | Explicação |
|---|---|
| **1×/frame** | Mesmo timing do P1 |
| **Após input P1** | Input P1 já processado; P2 não interfere |
| **Antes de entity update** | Comandos P2 disponíveis para `EntityUpdateP2` |
| **Isolamento total** | Não toca cave existente, não modifica `FUN_8006454C` |
| **Registradores** | Ponto entre chamadas de função — registradores voláteis já salvos pelo caller |

### 5.4 Riscos
| Risco | Mitigação |
|---|---|
| Loop principal não identificado | Buscar caller de `RefreshPlayerInputPointers` / `FUN_800A86F0` |
| Stack frame não padrão | Usar trampoline que salva/restaura tudo (r14-r31, LR, CR, CTR) |
| Reentrância | Flag global `g_frame_hook_active` |

---

## 6. COMPARAÇÃO DE RISCOS

| Critério | Candidato 1 (0x8003CE20) | Candidato 2 (FUN_800F35E8) | Candidato 3 (FUN_8006454C) | Candidato 5 (Novo pós-FUN_800A86F0) |
|---|---|---|---|---|
| **Frequência/frame** | 1× (hipótese) | Múltiplas (por entidade) | Múltiplas (por entidade) | **1× (ideal)** |
| **Substitui blr?** | **SIM (ALTO RISCO)** | Não (substitui BL) | Não (entry) | Não (insere entre calls) |
| **Executa P1 2×?** | Não diretamente | **SIM (múltiplas)** | **SIM (múltiplas)** | **NÃO** |
| **Interferência P1** | Crítica (retorno loop) | Média (spawn hook) | Crítica (todas entidades) | **Baixa (isolado)** |
| **Preservação regs** | Complexa (LR crítico) | Padrão caller-saved | Complexa (stack grande) | **Padrão (entre calls)** |
| **Reentrância** | Precisa flag | **Inerente (múltiplas)** | **Inerente (múltiplas)** | Precisa flag |
| **Evidência estática** | `blr` confirmado | Hook atual aqui | Função confirmada | **NÃO CONFIRMADA** |

---

## 7. INSTRUÇÕES POWERPC PARA TRAMPOLINE SEGURO (Candidato 5)

```assembly
# Trampoline em cave 0x80408400 (após cave dispatcher 0x804083F0)
# Chamado via BL do frame hook principal

frame_hook_p2_entry:
    # Prologue - salva tudo
    mflr    r0
    stw     r0, 4(r1)
    stwu    r1, -0x80(r1)
    stmw    r14, 0x6C(r1)
    mfcr    r0
    stw     r0, 0x7C(r1)
    mfctr   r0
    stw     r0, 0x78(r1)
    
    # Salva r3-r12 (voláteis que caller não garante)
    stw     r3, 0x10(r1)
    stw     r4, 0x14(r1)
    stw     r5, 0x18(r1)
    stw     r6, 0x1C(r1)
    stw     r7, 0x20(r1)
    stw     r8, 0x24(r1)
    stw     r9, 0x28(r1)
    stw     r10, 0x2C(r1)
    stw     r11, 0x30(r1)
    stw     r12, 0x34(r1)
    
    # Flag anti-reentrância
    lis     r3, g_frame_hook_active@ha
    lwz     r3, g_frame_hook_active@l(r3)
    cmpwi   r3, 1
    beq     .skip_p2
    li      r4, 1
    stw     r4, g_frame_hook_active@l(r3)
    
    # Chama DispatcherP2()
    bl      DispatcherP2
    
    # Chama EntityUpdateP2(entity_p2)
    lis     r3, g_pEntityP2@ha
    lwz     r3, g_pEntityP2@l(r3)
    cmpwi   r3, 0
    beq     .skip_entity_update
    bl      FUN_800F33B4          # ou EntityUpdateP2 wrapper
    
.skip_entity_update:
    li      r4, 0
    stw     r4, g_frame_hook_active@l(r3)
    
.skip_p2:
    # Epilogue - restaura tudo
    lwz     r12, 0x34(r1)
    lwz     r11, 0x30(r1)
    lwz     r10, 0x2C(r1)
    lwz     r9, 0x28(r1)
    lwz     r8, 0x24(r1)
    lwz     r7, 0x20(r1)
    lwz     r6, 0x1C(r1)
    lwz     r5, 0x18(r1)
    lwz     r4, 0x14(r1)
    lwz     r3, 0x10(r1)
    
    lwz     r0, 0x78(r1)
    mtctr   r0
    lwz     r0, 0x7C(r1)
    mtcrf   0xFF, r0
    lmw     r14, 0x6C(r1)
    addi    r1, r1, 0x80
    lwz     r0, 4(r1)
    mtlr    r0
    blr
```

---

## 8. RESPOSTA AO BLOQUEADOR

**Não existe um ponto seguro comprovado estaticamente para atualizar P2.**

| Candidato | Status | Bloqueador Principal |
|---|---|---|
| `FUN_8003CE20` (blr) | **HIPÓTESE** | Substitui `blr`; LR crítico; precisa análise de `FUN_8003CDC0` |
| `FUN_800F35E8` (pós-FUN_8006454C) | **REJEITADO** | Executado múltiplas×/frame (por entidade) |
| `FUN_8006454C` (entry) | **REJEITADO** | Executado múltiplas×/frame; stack frame massivo |
| `FUN_80097F68` | **DESCONHECIDO** | Não confirmado como loop principal 1×/frame |
| **Novo hook pós-FUN_800A86F0** | **RECOMENDADO** | Loop principal não identificado estaticamente |

**Para resolver:** Identificar o caller de `RefreshPlayerInputPointers` / `FUN_800A86F0` que roda 1×/frame (VBlank handler ou main loop). Inserir hook **após** `FUN_800A86F0` com trampoline que salva/restaura todos registradores (incluindo voláteis r3-r12) e usa flag anti-reentrância.

---

**Arquivo:** `RESOLUCAO_BLOQUEADOR_FRAME_HOOK.md`  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — zero acesso ao Dolphin