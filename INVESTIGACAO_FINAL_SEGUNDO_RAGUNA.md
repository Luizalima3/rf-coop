# Investigação Final: Segundo Raguna Controlável — RF-Coop

> **Data:** 2026-12-10  
> **Status:** Investigação estática completa — **Aguardando validação dinâmica no Dolphin**  
> **Progresso funcional oficial:** 32% (conforme `docs/ESTADO_TESTES.md`)  
> **Gates oficiais:** `FRAME_HOOK_DISPATCHER_LINK_CONFIRMED = False`, `CTRL2_NATIVE_INIT_CONFIRMED = False`, `CHANNEL1_INPUT_CONFIRMED = False`

---

## 1. O que a Investigação Estática Confirmou (Evidência Sólida)

| Componente | Status | Evidência Direta |
|------------|--------|------------------|
| **Dois slots de controlador no registro** | ✅ Comprovado | `FUN_800A3310` loop 2× cria `ctrl[0]` @ `reg+0x04` e `ctrl[1]` @ `reg+0x08` (`decomp_003.c:20950-20959`) |
| **Índice seleciona controlador ativo** | ✅ Comprovado | `FUN_800A2D40`: `reg + 4 + idx*4` → idx 0 = `reg+0x04`, idx 1 = `reg+0x08` |
| **Índice define jogador ativo** | ✅ Comprovado | `FUN_800A3580(reg, idx)` escreve `reg+0x3314 = idx` (0 ou 1) |
| **Primeiro controlador inicializado nativamente** | ✅ Comprovado | `FUN_80097EA8` chama `FUN_8009ABD8(ctrl[0], subB, subA)` |
| **Segundo controlador alocado mas NÃO inicializado** | ✅ Comprovado | `FUN_80097EA8` só inicializa `controller[0]` (`param_9[1]`); `param_9[2]` nunca passado para `FUN_8009ABD8` nem `FUN_800A3580(reg, 1)` |
| `FUN_8009BF04` grava comandos | ✅ Comprovado | `*(ctrl + cmd*4 + 0x28) = value` (cmd 0-9) |
| `FUN_8009BF68` valida controlador | ✅ Comprovado | Checa `ctrl+0x58 == 1` |
| `RefreshPlayerInputPointers` atualiza globais de input | ✅ Comprovado | Atualiza `DAT_805711CC` baseado em `DAT_805711C8` |

---

## 2. O Problema Central da Arquitetura Proposta

### Inconsistência Identificada

O plano anterior propunha:
```c
FUN_800A3310(reg2);           // Cria ctrl2[0] @ reg2+0x04, ctrl2[1] @ reg2+0x08
FUN_800A3580(reg2, 1);        // idx=1 → seleciona reg2+0x08
ctrl2 = *(reg2 + 0x04);       // ERRO: pega ctrl[0], não ctrl[1]!
FUN_8009ABD8(ctrl2, ...);     // Inicializa o controlador ERRADO
```

**Correção:** Se `FUN_800A3580(reg2, 1)` define `reg2+0x3314 = 1`, então `FUN_800A2D40(reg2)` retorna `reg2+0x08` (o segundo controlador).  
Para inicializar o controlador correto:
```c
FUN_800A3580(reg2, 1);                    // idx=1 → seleciona ctrl[1] @ reg2+0x08
ctrl2 = FUN_800A2D40(reg2);               // Retorna ctrl[1] @ reg2+0x08
FUN_8009ABD8(ctrl2, subB, subA);          // Inicializa ctrl2 corretamente
```

---

## 3. O que a Investigação NÃO Resolveu (Riscos Reais)

### A. Subobjetos (Bloqueador Crítico)
| Função | Endereço | Status | O que falta |
|--------|----------|--------|-------------|
| `FUN_80118BE8` | `0x80118BE8` | ❌ **Não decompilado** | Retorna subobjeto B (arena 2, offset `+0x18`) |
| `FUN_80118C38` | `0x80118C38` | ❌ **Não decompilado** | Retorna subobjeto A (arena 2, offset `+0x14`) |

**Evidência:** Índice Ghidra confirma existência (thunks em `0x800A7908` e `0x800A7904`), mas **não há decompilação** nos 27 arquivos `.c`.  
**Impacto:** Sem saber parâmetros, tamanho e ciclo de vida dos subobjetos, não dá para inicializar `ctrl2` corretamente via `FUN_8009ABD8(ctrl2, subB, subA)`.

### B. Dispatcher de Comandos (Qual função o jogo usa?)
| Função | Endereço | Ação | Status |
|--------|----------|------|--------|
| `FUN_8009BF04` | `0x8009BF04` | **Escreve** `ctrl+cmd*4+0x28 = val` (cmd 0-9) | ✅ Existe, mas **não há XREFs** no decompilado |
| `FUN_8009B9E4` | `0x8009B9E4` | **Valida** comando (lê `ctrl+cmd*4+0xC0`) | ✅ Existe, usada internamente |

**Dúvida:** O dispatcher real do jogo usa `FUN_8009BF04` (escrita) ou `FUN_8009B9E4` (validação)?  
Sem testar no Dolphin com controle físico, não sabemos quais códigos 1/2/3 correspondem a X/Y/Estado.

### C. Atualização Independente — Hook Point Correto
| Ponto | Endereço | Vantagem | Risco |
|-------|----------|----------|-------|
| `FUN_8007E64C` | `0x8007E64C` | Loop principal de entidades, já itera `g_entity2` se na lista | ✅ Seguro, já itera entidades |
| `0x800F35E8` | `0x800F35E8` | `r3` = entidade, chamada direta a `FUN_8006454C` | ⚠️ Endereço de assembly, não função C |

**Descoberta tardia:** `FUN_800F35D4` chama `FUN_8006454C` em `0x800F35E8` (`bl FUN_8006454C`).  
`FUN_800F35D4` verifica `param_1+0x1B8` e chama vtable `+0x10` em `param_1+0x148`.  
**Pode ser melhor ponto de hook** — mais granular, `r3` identifica a entidade.

---

## 4. O que a Investigação NÃO Prova (Requer Dolphin)

| Hipótese | Status | Como Validar |
|----------|--------|--------------|
| Cave `0x80408A00` executável/livre | ❌ Desconhecido | `rfcoop memory read 0x80408A00 --size 64` |
| Mailbox `0x80408280` acessível | ❌ Desconhecido | `rfcoop memory watch 0x80408280 --duration 5` |
| `FUN_80118BE8`/`FUN_80118C38` existem | ❌ Não decompilados | Buscar no Ghidra ou testar chamada no Dolphin |
| Códigos `BF04` 1=X, 2=Y, 3=estado | ❌ Hipótese | `rfcoop test input --channel 1` c/ Wiimote 2 |
| `FUN_8009BF04` vs `FUN_8009B9E4` | ❌ Desconhecido | Hook dinâmico + controle físico |
| Hook em `FUN_8007E64C` funciona | ❌ Não testado | Testar no Dolphin |
| `RefreshPlayerInputPointers()` no hook | ❌ Não testado | Verificar `DAT_805711CC` swap |

---

## 5. Arquitetura Recomendada (Hipótese B — Dois Registros Independentes)

### Por que não Hipótese A (Um registro, dois controladores)
- `hero_registry` tem **um** índice global (`+0x3314`)
- Globais `DAT_805711C0`/`CC` apontam para **um** controlador/input
- `RefreshPlayerInputPointers` atualiza globals baseados em **um** índice
- Alternar `idx` no hook quebraria P1 enquanto P2 processa

### Arquitetura B — Dois Registros Independentes
```c
// P1: hero_registry (0x803D29F8) — nativo, idx=0, ctrl[0] @ +0x04
// P2: reg2 (novo) — idx=1, ctrl2[0] @ reg2+0x04

// Inicialização P2 (uma vez, no module_init)
reg2 = allocate_registry_like_FUN_80097F68_parcial();
FUN_800A3310(reg2);           // Cria ctrl2[0] @ reg2+0x04, ctrl2[1] @ reg2+0x08
FUN_800A3580(reg2, 1);        // idx=1 → FUN_800A2D40(reg2) retorna ctrl2[0] @ reg2+0x04
ctrl2 = FUN_800A2D40(reg2);   // Retorna ctrl[1] @ reg2+0x08? NÃO! Retorna ctrl[idx] = ctrl[1] @ reg2+0x08
// CORREÇÃO: FUN_800A3310 cria ctrl[0] em +0x04 e ctrl[1] em +0x08
// Se idx=1, FUN_800A2D40 retorna reg+0x08 (ctrl[1])
// Mas FUN_8009ABD8 espera ctrl ptr — passar *(reg2+0x08)
ctrl2 = *(u32*)(reg2 + 0x08);  // ctrl[1] do reg2
subB = FUN_80118C38(2);       // Subobjeto B (arena 2)
subA = FUN_80118BE8(2);       // Subobjeto A (arena 2)
FUN_8009ABD8(ctrl2, subB, subA);  // Inicializa ctrl2 nativamente
FUN_800A3580(reg2, 1);        // idx=1 no reg2 (embora não usado diretamente)
```

### Hook em `FUN_8007E64C` (Loop de Entidades)
```c
void p2_update_hook(void *entity) {
    u32 fr = *(u32 *)0x80570FF4;
    if (entity == g_entity2 && g_mailbox_flag == 1) {
        if (fr != g_last_frame) {
            g_last_frame = fr;
            // Salva contexto P1
            u32 old_idx = FUN_800A3590(hero_registry);  // Salva idx P1 (0)
            // Troca contexto para P2
            FUN_800A3580(hero_registry, 1);     // hero_registry idx = 1 (temporário)
            RefreshPlayerInputPointers();        // Atualiza DAT_805711CC para P2
            apply_p2_commands();                 // Lê CH1 → FUN_8009BF04(ctrl2, ...)
            // Update entidade P2
            FUN_8006454C(g_entity2);
            // Restaura P1
            FUN_800A3580(hero_registry, old_idx);
            RefreshPlayerInputPointers();        // Restaura DAT_805711CC/CC
        }
    }
    // Original
    FUN_8006454C(entity);
}
```

---

## 5. Checklist de Validação (O que precisa acontecer no Dolphin)

| Fase | Teste | Comando | Critério de Sucesso |
|------|-------|---------|---------------------|
| **P0** | Cave `0x80408A00` livre | `rfcoop memory read 0x80408A00 --size 64` | Endereço executável, não usado |
| **P0** | Mailbox `0x80408280` | `rfcoop memory watch 0x80408280 --duration 5` | Acessível, não usada |
| **P0** | Subobjetos existem | `rfcoop ghidra function 0x80118BE8` / `0x80118C38` | Funções existem no índice |
| **P0** | Input CH1 funcional | `rfcoop test input --channel 1` (Wiimote 2 na Porta 2) | CH1 X/Y/botões respondem |
| **P0** | Dispatcher real | Hook dinâmico `FUN_8009BF04` vs `FUN_8009B9E4` + controle físico | Identifica qual grava |
| **P1** | `FUN_800A3310(reg2)` cria ctrl2 | `rfcoop build` + `rfcoop memory read` | `ctrl2` válido, vtable ok |
| **P1** | `FUN_800A3580(reg2, 1)` | `rfcoop memory read reg2+0x3314` | Retorna 1 |
| **P1** | Hook em `FUN_8007E64C` | `rfcoop test hook --dry-run` | Hook instala, não crasha |
| **P1** | `RefreshPlayerInputPointers()` no hook | `rfcoop test hook --dry-run` | `DAT_805711CC` alterna corretamente |
| **P1** | Spawn `g_entity2` via mailbox | `rfcoop test hook --no-dry-run` | Entidade P2 aparece |
| **P1** | Movimento independente P2 | `rfcoop test input --channel 1` + movimento | P2 move, P1 parado |
| **P1** | Animações/estados independentes | Observação visual + memory watch | Animações/estados independentes |
| **P1** | Estabilidade >30min | Sessão longa | Sem crash/corrupção |

---

## 5. O que NÃO Devemos Fazer

| Ação | Por que não |
|------|-------------|
| Usar `0x800F35E8` como hook | Endereço assembly não validado, preservação de registradores incerta |
| Copiar dados de P1 para P2 | Estruturas diferentes, subobjetos independentes necessários |
| Assumir `FUN_8009BF04` é o dispatcher | Pode ser `FUN_8009B9E4` ou outro — precisa validar |
| Copiar `ctrl1` para `ctrl2` | Subobjetos, vtable, ciclo de vida independentes |
| Usar `--force` ou `--no-report` para bypassar segurança | Viola política de read-only do projeto |
| Fazer commit/push sem autorização | Regra explícita da missão |

---

## 6. Conclusão e Próximo Passo Imediato

### Status Atual
| Métrica | Valor |
|---------|-------|
| Investigação estática | ✅ Completa (13.232 funções Ghidra analisadas) |
| Documentação | ✅ 5 relatórios técnicos gerados |
| Testes CLI (mock) | ✅ 82/82 PASS |
| Validação dinâmica (Dolphin) | ❌ **ZERO** — ZERO testes com jogo rodando |
| Gates oficiais | `FRAME_HOOK_DISPATCHER_LINK_CONFIRMED = False` |

### Próximo Passo Imediato (P0 — Hoje)
```bash
# 1. Validar cave e mailbox (read-only)
rfcoop memory read 0x80408A00 --size 64
rfcoop memory watch 0x80408280 --duration 5 --format hex

# 2. Verificar se subobjetos existem no Ghidra
rfcoop ghidra function 0x80118BE8
rfcoop ghidra function 0x80118C38

# 3. Testar input CH1 com Wiimote 2 físico na Porta 2
rfcoop test input --channel 1

# 4. Verificar hook point FUN_8007E64C vs 0x800F35E8
rfcoop ghidra function 0x8007E64C
rfcoop ghidra references 0x800F35E8
```

**Nenhuma implementação, nenhum hook, nenhuma escrita na RAM antes desses 4 passos validados.**  
A arquitetura está desenhada, os riscos mapeados. Agora é validar no hardware real.

---

> **Última atualização:** 2026-12-10  
> **Arquivos gerados nesta investigação:**  
> - `DOCUMENTACAO_TECNICA_CONTROLADOR_P2.md`  
> - `RELATORIO_TECNICO_CONTROLADOR_P2.md`  
> - `INVESTIGACAO_SEGUNDO_CONTROLADOR.md`  
> - `PLANO_IMPLEMENTACAO_SEGUNDO_RAGUNA.md`  
> - `RELATORIO_TECNICO_CONTROLADOR_P2.md` (versão inicial)  
> - `DOCUMENTACAO_TECNICA_CONTROLADOR_P2.md` (versão final)  
> - `INVESTIGACAO_FINAL_SEGUNDO_RAGUNA.md` (este arquivo)  

> **Repositório:** `https://github.com/Luizalima3/rf-coop`  
> **CLI:** `rfcoop-cli` v0.2.0 (82 testes passando)  
> **Gates oficiais:** `FRAME_HOOK_DISPATCHER_LINK_CONFIRMED = False`, `CTRL2_NATIVE_INIT_CONFIRMED = False`, `CHANNEL1_INPUT_CONFIRMED = False`