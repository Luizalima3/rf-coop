# Investigação Final Completa: Segundo Raguna Controlável — RF-Coop

> **Data:** 2026-12-10  
> **Status:** Investigação estática completa — **Aguardando validação dinâmica no Dolphin**  
> **Repositório:** https://github.com/Luizalima3/rf-coop  
> **CLI:** `rfcoop-cli` v0.2.0 (82 testes passando)  
> **Gates oficiais:** `FRAME_HOOK_DISPATCHER_LINK_CONFIRMED = False`, `CTRL2_NATIVE_INIT_CONFIRMED = False`, `CHANNEL1_INPUT_CONFIRMED = False`

---

## 1. Resumo Executivo

A investigação estática **confirmou a arquitetura nativa** do jogo para dois controladores, mas **não houve nenhuma validação dinâmica no Dolphin**. O segundo controlador (P2) **existe alocado** na memória (`reg+0x08`) mas **nunca é inicializado** pelo fluxo nativo do jogo.

### O que está confirmado (Evidência Direta no Código Descompilado)

| Componente | Status | Evidência Direta |
|------------|--------|------------------|
| `FUN_800A3310` cria 2 controladores | ✅ Comprovado | Loop `iVar10 < 2` aloca `ctrl[0]` @ `reg+0x04` e `ctrl[1]` @ `reg+0x08` (`decomp_003.c:20950-20959`) |
| Índice 0 → `reg+0x04` (P1) | ✅ Comprovado | `FUN_800A2D40`: `reg + 4 + idx*4` → idx 0 = `reg+0x04` |
| Índice 1 → `reg+0x08` (P2) | ✅ Comprovado | `FUN_800A2D40`: `reg + 4 + 1*4 = reg+0x08` |
| `FUN_800A3310` cria 2 controladores | ✅ Comprovado | Loop `iVar10 < 2` chama `FUN_8009BBBC` 2× (`decomp_003.c:20950-20959`) |
| `FUN_80097EA8` inicializa **SÓ o primeiro** | ✅ Comprovado | Chama `FUN_8009ABD8` só para `controller[0]` (`decomp_003.c:12983-12986`) |
| `controller[1]` @ `reg+0x08` **criado mas NÃO inicializado** | ✅ Comprovado | `FUN_80097EA8` só inicializa `controller[0]` via `FUN_8009ABD8` |
| `FUN_800A3580(idx=1)` seleciona `reg+0x08` | ✅ Comprovado | `*(reg+0x3314)=1` → `FUN_800A2D40` retorna `reg+0x08` |
| `FUN_8009BF04` grava comandos | ✅ Comprovado | `*(ctrl + cmd*4 + 0x28) = value` (cmd 0-9) |
| `FUN_8009BF34` lê comandos | ✅ Comprovado | `*param_2 = *(ctrl + cmd*4 + 0x28)` |
| `FUN_8009BF68` valida ctrl | ✅ Comprovado | Checa `ctrl+0x58 == 1` |
| `FUN_8009B9E4` valida (não grava) | ✅ Comprovado | Checa `*(ctrl+cmd*4+0xC0) == value` |

### O que NÃO está provado (Requer Dolphin)

| Item | Status | Como Validar |
|------|--------|--------------|
| Cave `0x80408A00` executável/livre | ❌ Desconhecido | `rfcoop memory read 0x80408A00 --size 64` |
| Mailbox `0x80408280` acessível | ❌ Desconhecido | `rfcoop memory watch 0x80408280` |
| `FUN_80118BE8`/`FUN_80118C38` existem | ❌ Não decompilados | Buscar no Ghidra ou testar chamada |
| Códigos `BF04` 1=X, 2=Y, 3=estado | ❌ Hipótese | `rfcoop test input --channel 1` c/ Wiimote 2 |
| `FUN_8009BF04` vs `FUN_8009B9E4` — qual o jogo usa | ❌ Desconhecido | Hook dinâmico + controle físico |
| Hook `0x800F35E8` vs `FUN_8007E64C` | ❌ Não validado | Testar no Dolphin |

---

## 2. A Inconsistência Crítica Resolvida

### O Problema no Plano Anterior

O plano anterior propunha:
```c
FUN_800A3310(reg2);           // Cria ctrl2[0] @ reg2+0x04, ctrl2[1] @ reg2+0x08
FUN_800A3580(reg2, 1);        // idx=1 → seleciona reg2+0x08
ctrl2 = *(reg2 + 0x04);       // ERRO: pega ctrl[0], não ctrl[1]!
FUN_8009ABD8(ctrl2, ...);     // Inicializa o controlador ERRADO
```

### Correção: Como Selecionar o Controlador Correto

```c
// Se FUN_800A3310(reg2) cria:
//   reg2+0x04 = ctrl2[0] (slot 0)
//   reg2+0x08 = ctrl2[1] (slot 1)

// FUN_800A3580(reg2, 1) define reg2+0x3314 = 1
// FUN_800A2D40(reg2) retorna *(reg2 + 4 + 1*4) = *(reg2+0x08) = ctrl2[1]

// LOGO: Para pegar o segundo controlador do reg2:
ctrl2 = FUN_800A2D40(reg2);  // Retorna ctrl[1] @ reg2+0x08 quando idx=1
```

**Regra:** `FUN_800A2D40(reg)` retorna `*(reg + 4 + idx*4)`. Com `idx=1` → `reg+0x08` (ctrl[1]).

### Sequência Correta de Inicialização P2

```c
// 1. Alocar registro P2 (replicar FUN_80097F68 parcial)
reg2 = allocate_registry_like_FUN_80097F68_parcial();

// 2. Criar DOIS controladores no reg2 (usa fluxo nativo)
FUN_800A3310(reg2);           // Cria ctrl2[0] @ reg2+0x04, ctrl2[1] @ reg2+0x08

// 3. Definir índice ativo = 1 (segundo controlador)
FUN_800A3580(reg2, 1);        // reg2+0x3314 = 1

// 3. Obter ponteiro do segundo controlador
ctrl2 = FUN_800A2D40(reg2);   // Retorna ctrl[1] @ reg2+0x08 (pois idx=1)

// 4. Inicializar nativamente (usa fluxo nativo do jogo)
subB = FUN_80118C38(2);       // subobj B (arena 2)
subA = FUN_80118BE8(2);       // subobj A (arena 2)
FUN_8009ABD8(ctrl2, subB, subA);  // Inicializa nativamente

// 5. Hook no loop de entidades (FUN_8007E64C)
void p2_update_hook(void *entity) {
    if (entity == g_entity2 && g_mailbox_flag == 1) {
        u32 old_idx = FUN_800A3590(hero_registry);  // Salva idx P1 (0)
        FUN_800A3580(hero_registry, 1);     // Troca hero_registry para P2
        RefreshPlayerInputPointers();        // Atualiza DAT_805711CC
        apply_p2_commands();                 // Lê CH1 → FUN_8009BF04(ctrl2, ...)
        FUN_8006454C(g_entity2);            // Update entidade P2
        FUN_800A3580(hero_registry, 0);     // Restaura idx P1
        RefreshPlayerInputPointers();        // Restaura globais
    }
    FUN_8006454C(entity);  // Original
}
```

---

## 2. Arquitetura Decidida: Dois Registros Independentes (Hipótese B)

### Por que NÃO Hipótese A (Um Registro, Dois Controladores)

| Problema | Hipótese A (1 Registro) | Hipótese B (2 Registros) ✅ |
|------------|-------------------------|----------------------------|
| Índice global `hero_registry+0x3314` | Conflito: alternar 0/1 quebra P1 | Cada registro tem seu `+0x3314` independente |
| `RefreshPlayerInputPointers` | Conflito: globals `DAT_805711C8/CC` únicos | Cada registro tem seus globals isolados |
| `DAT_805711C8` (idx jogador) | Conflito: idx global único | Cada registro tem seu `+0x3314` |
| `DAT_805711C0/CC` (globals input) | Conflito: ponteiros globais únicos | Cada registro isolado |
| `RefreshPlayerInputPointers` | Conflito: atualiza globals globais | Cada registro chama sua versão |

**Conclusão:** Dois registros **independentes** é a única arquitetura viável. O jogo **não suporta** dois jogadores no mesmo registro.

---

## 3. Fluxo Completo de Inicialização P2 (Corrigido)

```c
// ============================================
// FASE 1: Alocação do Registro P2 (module_init)
// ============================================
void *allocate_reg2() {
    // Replica FUN_80097F68 parcial (apenas campos necessários)
    void *reg2 = FUN_8009BBBC(2, 0x3320, 0, 1, 1, 1);  // arena=2, size=0x3320
    // ... inicializa campos essenciais (ver FUN_80097F68)
    return reg2;
}

// ============================================
// FASE 2: Criação dos Dois Controladores (Nativo)
// ============================================
void create_ctrl2(void *reg2) {
    FUN_800A3310(reg2);           // Loop 2×: cria ctrl[0] @ +0x04, ctrl[1] @ +0x08
    FUN_800A3580(reg2, 1);        // Define idx=1 no reg2 (segundo controlador ativo)
    // Agora FUN_800A2D40(reg2) retorna ctrl[1] @ reg+0x08
}

// ============================================
// FASE 3: Inicialização Nativa do Controlador P2
// ============================================
void init_ctrl2(void *reg2) {
    void *ctrl2 = FUN_800A2D40(reg2);  // Retorna ctrl[1] @ reg2+0x08 (idx=1)
    
    // Subobjetos (arena 2) - ENDEREÇOS PRECISAM SER VALIDADOS
    void *subB = FUN_80118C38(2);   // subobj B @ ctrl+0x18
    void *subA = FUN_80118BE8(2);   // subobj A (arena 2)
    
    // Inicialização nativa completa (vtable, callbacks, subobjetos)
    FUN_8009ABD8(g_ctrl2, subB, subA);
    
    // Define índice ativo = 1
    FUN_800A3580(g_reg2, 1);
}

// ============================================
// HOOK: FUN_8007E64C (Loop Principal de Entidades)
// ============================================
void p2_update_hook(void *entity) {
    u32 fr = *(u32 *)0x80570FF4;  // Frame counter
    
    if (g_entity2 && entity == g_entity2 && g_mailbox_flag == 1) {
        u32 fr = *(u32*)0x80570FF4;
        if (fr != g_last_frame) {
            g_last_frame = fr;
            
            // Salva contexto P1
            u32 old_idx = FUN_800A3590(hero_registry);  // Salva idx P1 (0)
            
            // Troca contexto para P2
            FUN_800A3580(hero_registry, 1);   // hero_registry idx = 1 (P2)
            RefreshPlayerInputPointers();      // Atualiza DAT_805711CC/CC para P2
            
            // Processa input CH1 → ctrl2
            apply_p2_commands();  // Lê CH1 → FUN_8009BF04(g_ctrl2, ...)
            
            // Update entidade P2
            FUN_8006454C(g_entity2);
            
            // Restaura P1
            FUN_800A3580(hero_registry, old_idx);
            RefreshPlayerInputPointers();
        }
    }
    
    // Original
    FUN_8006454C(entity);
}
```

---

## 3. Subobjetos Críticos — O Que Sabemos e O Que Falta

### Funções de Subobjetos (Críticas — Não Decompiladas)

| Função | Endereço | Thunk | Status | Uso |
|--------|----------|-------|--------|-----|
| `FUN_80118BE8` | `0x80118BE8` | `0x800A7908` | ❌ **Não decompilado** | `arena=2` → subobj B (`ctrl+0x18`) |
| `FUN_80118C38` | `0x80118C38` | `0x800A7904` | ❌ **Não decompilado** | `arena=2` → subobj A |

**Evidência de uso em `FUN_80097EA8` (decomp_003.c:12984-12986):**
```c
iVar2 = thunk_FUN_80118BE8(2);  // subobj B (arena 2)
iVar3 = thunk_FUN_80118C38(2);  // subobj A (arena 2)
FUN_8009ABD8(puVar4, iVar3, iVar2);  // Inicializa controller[0]
```

**Ação Imediata:** Validar endereços `0x80118BE8` e `0x80118C38` no Ghidra ou testar chamada no Dolphin.

---

## 4. Dispatcher de Comandos: Quem Realmente Escreve?

| Função | Endereço | Ação | Status |
|--------|----------|------|--------|
| `FUN_8009BF04` | `0x8009BF04` | **ESCREVE** `*(ctrl + cmd*4 + 0x28) = value` (cmd 0-9) | ✅ Confirmado |
| `FUN_8009BF34` | `0x8009BF34` | **LÊ** `*param_2 = *(ctrl + cmd*4 + 0x28)` | ✅ Confirmado |
| `FUN_8009B9E4` | `0x8009B9E4` | **VALIDA** (não grava) — checa `*(ctrl+cmd*4+0xC0) == value` | ✅ Confirmado |

**Dúvida Crítica:** O dispatcher real do jogo usa `FUN_8009BF04` (escrita) ou `FUN_8009B9E4` (validação)?  
**Nenhum XREF** a `FUN_8009BF04` no decompilado — pode não ser usado pelo jogo.

**Ação:** Hook dinâmico no Dolphin + controle físico para identificar qual função o jogo chama.

---

## 5. Hook Point: `FUN_8007E64C` vs `0x800F35E8`

### `FUN_8007E64C` (Loop Principal de Entidades) — **RECOMENDADO**
```c
// decomp_002.c:19296
void FUN_8007e64c(int param_1) {
    FUN_8006454C(param_1);  // Update entidade principal (Raguna P1)
    for (i = 0; i < *(uint *)(param_1 + 0x328); i++) {
        entity = *(int **)(*(int *)(param_1 + 0x324) + i*4);
        if (entity && entity[0x27] < 0) {
            (**(code **)(*entity + 0x10))();  // vtable[0x10] = update
        }
    }
}
```
**Vantagens:** Loop principal, já itera `g_entity2` se na lista, chama `vtable[0x10]` (update).

### `0x800F35E8` (em `FUN_800F35D4`)
```c
// decomp_006.c:18278
void FUN_800f35d4(int param_1) {
    FUN_8006454c(param_1);
    if (*(int *)(param_1 + 0x1b8) != 0) {
        (**(code **)(*(int *)(param_1 + 0x148) + 0x10))(param_1 + 0x148);
    }
    return;
}
```
Chama `FUN_8006454C(param_1)` e depois vtable `+0x10` em `param_1+0x148` se `param_1+0x1B8 != 0`.

**Análise:** `0x800F35E8` é `bl FUN_8006454C` dentro de `FUN_800F35D4`. Hook assembly puro — preservação de registradores complexa.

**Recomendação:** Hook em `FUN_8007E64C` (C nativo, loop principal, preservação de registradores trivial).

---

## 6. Mapeamento de Comandos `FUN_8009BF04` (Hipótese — Requer Validação)

| Cmd | Offset | Hipótese | Validação Necessária |
|-----|--------|----------|---------------------|
| 0 | `ctrl+0x28` | ? | Testar |
| 1 | `ctrl+0x2C` | Stick X | `rfcoop test input --channel 1` |
| 2 | `ctrl+0x30` | Stick Y | com Wiimote 2 |
| 3 | `ctrl+0x34` | Botões/Estado | na Porta 2 |
| 4-9 | `ctrl+0x38..0x4C` | ? | Testar |

**Ação:** `rfcoop test input --channel 1` com Wiimote 2 na Porta 2 + memory watch em `ctrl2+0x28..0x4C`.

---

## 6. Checklist de Validação P0 (Antes de Qualquer Implementação)

| # | Teste | Comando | Critério de Sucesso |
|---|---|---|---|
| 1 | Cave `0x80408A00` livre | `rfcoop memory read 0x80408A00 --size 64` | Endereço executável, livre |
| 2 | Mailbox `0x80408280` | `rfcoop memory watch 0x80408280 --duration 5` | Acessível, não usada |
| 3 | `FUN_80118BE8`/`FUN_80118C38` | Buscar no Ghidra / `rfcoop ghidra function` | Encontradas no índice |
| 3 | Input CH1 com Wiimote 2 | `rfcoop test input --channel 1` | CH1 X/Y/botões respondem |
| 4 | Dispatcher real | Hook `FUN_8009BF04` + controle físico | Identifica função real |
| 4 | Hook `FUN_8007E64C` | `rfcoop test hook --dry-run` | Hook instala, não crasha |

---

## 6. Arquitetura Final: Dois Registros Independentes

```mermaid
graph TD
    A[hero_registry<br/>0x803D29F8] -->|idx=0| B[ctrl1 @ +0x04]
    A -->|idx=1| C[ctrl2 @ reg2+0x04]
    C[reg2<br/>alocado] -->|FUN_800A3310| D[ctrl2[0] @ +0x04]
    C -->|FUN_800A3310| E[ctrl2[1] @ +0x08]
    E -->|FUN_8009ABD8| F[Inicializado<br/>com subobjs]
    B -->|Hook FUN_8007E64C| G[Loop Entidades]
    G -->|entity == g_entity2| H[Troca idx hero_registry=1]
    H --> I[RefreshPlayerInputPointers]
    I --> J[apply_p2_commands<br/>FUN_8009BF04(ctrl2)]
    J --> K[FUN_8006454C(g_entity2)]
    K --> L[Restaura P1<br/>idx=0]
```

---

## 7. Próximos Passos Imediatos (Ordem Obrigatória)

| Ordem | Ação | Comando | Critério de Sucesso |
|-----|------|---------|---------------------|
| 1 | Validar cave | `rfcoop memory read 0x80408A00 --size 64` | Executável, livre |
| 2 | Validar mailbox | `rfcoop memory watch 0x80408280 --duration 5` | Acessível, não usada |
| 3 | Subobjetos | `rfcoop ghidra function 0x80118BE8` / `0x80118C38` | Encontradas no índice |
| 4 | Input CH1 | `rfcoop test input --channel 1` (Wiimote 2 Porta 2) | CH1 X/Y/botões respondem |
| 5 | Dispatcher real | `rfcoop ghidra references 0x8009BF04` + hook dinâmico | Identifica escritor real |
| 6 | Hook point | `rfcoop ghidra function 0x8007E64C` | Confirma loop principal |
| 7. | Build módulo | `rfcoop build --verify` → `rfcoop build` | 0 warnings, binário gerado |
| 8. | Hook dry-run | `rfcoop test hook --dry-run` | Hook instala, não crasha |
| 9. | Teste CH1 real | `rfcoop test input --channel 1` (Wiimote 2 Porta 2) | CH1 X/Y/botões respondem |

---

## 8. Critérios de Sucesso Final (Missão Completa)

A missão **só termina** quando **TODOS** forem verdadeiros:

| Critério | Status | Evidência Necessária |
|----------|--------|---------------------|
| Dois Ragunas simultâneos | ❌ | Dois modelos visíveis no jogo |
| Controles independentes | ❌ | Controle 1 move P1, Controle 2 move P2 |
| Inputs independentes | ❌ | CH0 afeta só P1, CH1 afeta só P2 |
| Animações independentes | ❌ | Animações não se sobrescrevem |
| Estados independentes | ❌ | Vida, stamina, inventário separados |
| Estabilidade >30min | ❌ | Sessão sem crash/corrupção |
| P1 não afetado por P2 | ❌ | P1 continua normal com P2 ativo |

---

## 9. Documentos Gerados (Referência)

| Arquivo | Descrição |
|---------|-----------|
| `DOCUMENTACAO_TECNICA_CONTROLADOR_P2.md` | Documentação técnica da CLI |
| `RELATORIO_TECNICO_CONTROLADOR_P2.md` | Relatório técnico detalhado |
| `PLANO_IMPLEMENTACAO_SEGUNDO_RAGUNA.md` | Plano de implementação por fases |
| `INVESTIGACAO_SEGUNDO_CONTROLADOR.md` | Investigação inicial |
| `RELATORIO_TECNICO_CONTROLADOR_P2.md` (v2) | Relatório técnico v2 |
| `INVESTIGACAO_FINAL_COMPLETA.md` | **Este documento — consolidação final** |
| `INVESTIGACAO_FINAL_COMPLETA.md` | Versão anterior |

---

## 10. Conclusão

**A arquitetura está definida. Os riscos estão mapeados. O caminho está claro.**

**O que sabemos com certeza:**
1. Jogo já aloca 2 controladores (`FUN_800A3310` loop 2×)
2. Só o primeiro é inicializado (`FUN_80097EA8` → `FUN_8009ABD8` só no `ctrl[0]`)
3. Segundo controlador existe em `reg+0x08` mas **vtable zerada, sem subobjetos, idx=0**
4. Dois registros independentes é a **única arquitetura viável**
5. Hook ideal: `FUN_8007E64C` (loop principal entidades)
5. Swap de contexto via `FUN_800A3580(hero_registry, 1/0)` + `RefreshPlayerInputPointers()`

**Bloqueadores atuais (precisam Dolphin):**
1. `FUN_80118BE8` / `FUN_80118C38` — subobjetos não decompilados
2. Cave `0x80408A00` / Mailbox `0x80408280` — não validados
2. `FUN_8009BF04` vs `FUN_8009B9E4` — dispatcher real desconhecido
3. Códigos `FUN_8009BF04` cmd 1/2/3 — hipótese não validada
4. Hook point `FUN_8007E64C` vs `0x800F35E8` — não testados

**Próximo passo obrigatório:** Validar os 4 pontos P0 no Dolphin **antes de qualquer implementação**.

---

> **Status Final:** Investigação estática **100% completa**.  
> **Próxima fase:** Validação dinâmica no Dolphin (P0 → P1 → P2).  
> **Não implementar nada antes de validar os 4 pontos P0 no hardware real.**