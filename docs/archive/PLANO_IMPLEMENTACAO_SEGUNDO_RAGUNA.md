# RF-Coop — Plano de Implementação do Segundo Raguna

> **Base:** Relatório INVESTIGACAO_SEGUNDO_CONTROLADOR.md
> **Modo:** Somente leitura e análise
> **Índice Ghidra:** 13.232 funções indexadas

---

## 1. Fluxograma de Inicialização P1/P2

### P1 (Jogador Principal) — Fluxo Nativo
```mermaid
FUN_80097F68(hero_registry)
    ├── FUN_800996E4()          // Limpa controladores anteriores
    ├── FUN_800EFB40()
    ├── FUN_800A32A0()          // Preenche offsets 0x3320, 0x3324, 0x0C
    ├── FUN_800A3310()          // Loop 2× cria controller[0] e controller[1]
    │   ├── i=0: FUN_8009BBBC() → controller[0] @ reg+0x04
    │   └── i=1: FUN_8009BBBC() → controller[1] @ reg+0x08
    ├── FUN_800A3580(reg, 0)    // idx = 0 (P1)
    ├── FUN_80097EA8()          // Inicializa APENAS controller[0]
    │   ├── ctrl0 = reg[1]
    │   ├── subB = FUN_80118C38(2)
    │   ├── subA = FUN_80118BE8(2)
    │   └── FUN_8009ABD8(ctrl0, subB, subA)  // Inicializa P1
    └── FUN_800A3580(reg, 0)    // Confirma idx=0
```

### P2 (Segundo Jogador) — Sequência Necessária
```mermaid
allocate_reg2()                      // Alocar registro separado (replicar FUN_80097F68 parcial)
    ↓
FUN_800A3310(reg2)                  // Cria ctrl2[0] e ctrl2[1] em reg2+0x04/+0x08
    ↓
FUN_800A3580(reg2, 1)               // idx = 1 em reg2
    ↓
ctrl2 = *(reg2 + 0x04)              // Pega controller[0] de reg2
subB = FUN_80118C38(2)              // Subobjeto B (arena 2)
subA = FUN_80118BE8(2)              // Subobjeto A (arena 2)
FUN_8009ABD8(ctrl2, subB, subA)     // Inicializa ctrl2 nativamente
    ↓
Hook em FUN_8007E64C:
    if entity == g_entity2:
        old_idx = FUN_800A3590(hero_registry)
        FUN_800A3580(hero_registry, 1)   // Troca hero_registry para P2
        apply_p2_commands()              // Lê CH1 → FUN_8009BF04(ctrl2, ...)
        FUN_800A3580(hero_registry, old_idx)  // Restaura
        RefreshPlayerInputPointers()   // Atualiza DAT_805711CC
```

---

## 2. Layout das Estruturas Confirmado

### Registro do Herói (`0x803D29F8`)
| Offset | Campo | Descrição |
|--------|-------|-----------|
| `+0x00` | `*reg` | Ponteiro base/vtable |
| `+0x04` | `reg[1]` | **controller[0]** — P1 (inicializado) |
| `+0x08` | `reg[2]` | **controller[1]** — P2 (criado, **não inicializado**) |
| `+0x0C`..`+0x3310` | — | Subsistemas |
| `+0x3314` | `reg[0xCC5]` | **Índice jogador ativo** (0/1) |
| `+0x3318` | `reg[0xCC6]` | Lido por `FUN_800A3570` |
| `+0x331C` | `reg[0xCC7]` | Lido por `FUN_800A3578` |
| `+0x3320` | `reg+0x3320` | Preenchido por `FUN_800A32A0` |
| `+0x3324` | `reg+0x3324` | Preenchido por `FUN_800A32A0` |

### Controlador
| Offset | Campo | Descrição |
|--------|-------|-----------|
| `+0x00` | vtable | Ponteiro para `FUN_8009A8D0` |
| `+0x04`..`+0x24` | Callbacks | `FUN_8009AA58`, `FUN_8009AB48`, `FUN_8009AB7C`, `FUN_800A3A04` |
| `+0x28` | **Cmd Array** | 10 slots × 4 bytes = comandos 0-9 |
| `+0x58` | **Validação** | Deve ser `1` para controlador válido |
| `+0x70` | Tabela ações | Usado por `FUN_80031CF8` |

### Entidade
| Offset | Campo | Descrição |
|--------|-------|-----------|
| `+0xE0` | **Controller Ptr** | Ponteiro para controlador (0 = nenhum) |
| `+0xE4` | Parâmetro | Usado com `FUN_80031CF8` |
| `+0xE8`..`+0xF0` | Params extras | Valores extras do controlador |
| `+0x324` | Entities List | Ponteiro para lista de entidades filhas |
| `+0x328` | Entities Count | Contador de entidades filhas |

---

## 3. Sequência de Chamadas Confirmada

### Inicialização P1 (Nativa)
```
FUN_80097F68(hero_registry)
    → FUN_800996E4()           // Limpa anteriores
    → FUN_800A32A0(hero_reg)   // Offsets 0x3320, 0x3324, 0x0C
    → FUN_800A3310(hero_reg)   // Loop 2×:
    │   i=0: FUN_8009BBBC(arena=2, 0x400...) → controller[0] @ +0x04
    │   i=1: FUN_8009BBBC(arena=2, 0x400...) → controller[1] @ +0x08
    → FUN_800A3580(hero_reg, 0)  // idx=0
    → FUN_80097EA8()           // Inicializa SÓ controller[0]
    │   ctrl0 = hero_reg[1]
    │   subB = FUN_80118C38(2)
    │   subA = FUN_80118BE8(2)
    │   FUN_8009ABD8(ctrl0, subB, subA)
    → FUN_800A3580(hero_reg, 0)
```

### Inicialização P2 (Necessária)
```
allocate_reg2()                          // Replicar FUN_80097F68 parcial
FUN_800A3310(reg2)                       // Cria ctrl2[0] e ctrl2[1]
FUN_800A3580(reg2, 1)                    // idx=1 em reg2
ctrl2 = *(reg2 + 0x04)
subB = FUN_80118C38(2)
subA = FUN_80118BE8(2)
FUN_8009ABD8(ctrl2, subB, subA)          // Inicializa ctrl2
FUN_800A3580(hero_registry, 1)           // Apenas durante update de P2
```

---

## 4. Relação Entidade ↔ Registro ↔ Controlador

### Descoberta Crítica
**Entidades NÃO têm ponteiro para o registro.** O registro do herói (`0x803D29F8`) é **global**.

| Componente | Referência |
|------------|------------|
| Entidade P1 | `param_1` em `FUN_8007E64C` |
| Controller P1 | `hero_registry[1]` (em `+0x04`) |
| Controller P2 | `hero_registry[2]` (em `+0x08`, **criado mas não inicializado**) |
| Índice ativo | `hero_registry+0x3314` (0=P1, 1=P2) |
| Controlador ativo | `FUN_800A2D40(hero_registry)` → `hero_reg[4 + idx*4]` |

### Associação Entidade → Controlador
```c
// FUN_800651D4 (0x800651D4) - Associa controlador à entidade
entity + 0xE0 = controller_ptr      // entity+0xE0 = controller
entity + 0xE4 = param_3             // Parâmetro extra
entity + 0xE8 = param_4[0]
entity + 0xEC = param_4[1]
entity + 0xF0 = param_4[2]

// FUN_80065210 - Remove controlador
entity + 0xE0 = 0
entity + 0xE4 = 0
```

### Como a Entidade Usa o Controlador
```c
// Em FUN_8006454C (update entidade)
if (*(int *)(entity + 0xE0) != 0) {
    ctrl = *(int *)(entity + 0xE0);
    table_ptr = *(int *)(ctrl + 0x70);
    param = *(uint *)(entity + 0xE4);
    result = FUN_80031CF8(table_ptr, param);
    // ... usa resultado para movimento
}
```

---

## 5. Fluxo de Atualização dos Jogadores

### Loop Principal (`FUN_8007E64C` — `0x8007E64C`)
```c
void FUN_8007e64c(int param_1) {    // param_1 = Raguna P1
    FUN_8006454C(param_1);          // Update entidade principal
    for (i = 0; i < *(uint *)(param_1 + 0x328); i++) {
        entity = *(int **)(*(int *)(param_1 + 0x324) + i*4);
        if (entity && entity[0x27] < 0) {
            (**(code **)(*entity + 0x10))();   // vtable[0x10] = update
        }
    }
}
```

### Ponto de Integração Ideal: `FUN_8007E64C`
```c
void p2_update_hook(void *entity) {
    u32 fr = *(u32 *)0x80570FF4;
    if (entity == g_entity2 && g_mailbox_flag == 1) {
        if (fr != g_last_frame) {
            g_last_frame = fr;
            // Salva contexto P1
            u32 old_idx = FUN_800A3590(hero_registry);
            // Troca para contexto P2
            FUN_800A3580(hero_registry, 1);
            RefreshPlayerInputPointers();   // Atualiza DAT_805711CC
            // Lê CH1 → aplica em ctrl2
            float x = *(float *)0x803C08D8;
            float y = *(float *)0x803C08DC;
            u16 btn = *(u16 *)0x803C08AC;  // Hipótese
            FUN_8009BF04(g_ctrl2, 1, (int)(x * 100.0f));
            FUN_8009BF04(g_ctrl2, 2, (int)(y * 100.0f));
            FUN_8009BF04(g_ctrl2, 3, btn ? 1 : 0);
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

### `RefreshPlayerInputPointers` (0x800A8474)
```c
void RefreshPlayerInputPointers(void) {
    FUN_8007942C();
    DAT_805711CC = GetPlayerInputStruct(DAT_805711C8);
    // Atualiza DAT_80354198..DAT_803541BC baseado em DAT_805711CC[0x3F]
    // 1=nunchuk, 2=classic
}
```
- `DAT_805711C8` = índice jogador ativo (0/1)
- `DAT_805711CC` = ponteiro struct input ativo
- **Chamada obrigatória** após trocar `hero_registry+0x3314`

---

## 6. Estratégia de Isolamento das Entradas

| Componente | Solução |
|------------|---------|
| **Registro** | Dois registros independentes (`hero_registry` para P1, `reg2` para P2) |
| **Índice** | Cada registro tem seu `+0x3314` (0 em reg1, 1 em reg2) |
| **Controlador** | Cada registro tem seu `controller[0]` (P1 em reg1, P2 em reg2) |
| **Entrada CH1** | Lida apenas durante update de P2, escrita em `ctrl2` via `FUN_8009BF04` |
| **Globais `DAT_805711C8/CC`** | Trocados temporariamente via `RefreshPlayerInputPointers()` durante update P2 |

### Sequência de Troca de Contexto
```c
// Entrada no update de P2
u32 old_idx = FUN_800A3590(hero_registry);  // Salva idx P1 (0)
FUN_800A3580(hero_registry, 1);             // Troca para P2
RefreshPlayerInputPointers();               // Atualiza DAT_805711C8/CC

// ... processa input CH1 em ctrl2 ...

// Saída do update de P2
FUN_800A3580(hero_registry, old_idx);       // Restaura idx P1 (0)
RefreshPlayerInputPointers();               // Restaura globais
```

---

## 7. Pontos de Integração Candidatos

| Ponto | Endereço | Riscos | Avaliação |
|-------|----------|--------|-----------|
| **`FUN_8007E64C`** | `0x8007E64C` | **Baixo** — Loop principal de entidades, já itera `g_entity2` | ✅ **Recomendado** |
| `FUN_8006454C` | `0x8006454C` | Médio — Chamado por entidade, requer identificação de `g_entity2` | Alternativa |
| `0x800F35E8` | `0x800F35E8` | **Alto** — Endereço não aparece em decompilados, não validado | ❌ Evitar |
| `RefreshPlayerInputPointers` | `0x800A8474` | Baixo — Necessário após troca de índice | Necessário |

### Por que `FUN_8007E64C`?
- É o loop principal de atualização de entidades
- Já itera sobre `g_entity2` (se adicionada à lista em `param_1+0x324`)
- Chama `FUN_8006454C` para cada entidade
- Permite alternar contexto **antes** de `FUN_8006454C(g_entity2)`

---

## 8. Funções e Endereços Confirmados

| Função | Endereço | Status | Uso |
|--------|----------|--------|-----|
| `FUN_8009BBBC` | `0x8009BBBC` | ✅ | Alocação ctrl (arena 2, 0x400) |
| `FUN_8009ABD8` | `0x8009ABD8` | ✅ | Config ctrl + subobjetos |
| `FUN_8009BF04` | `0x8009BF04` | ✅ | Grava `ctrl+cmd*4+0x28 = val` (cmd 0-9) |
| `FUN_8009BF34` | `0x8009BF34` | ✅ | Lê comando do ctrl |
| `FUN_8009BF68` | `0x8009BF68` | ✅ | Valida ctrl (`ctrl+0x58==1`) |
| `FUN_8009B9E4` | `0x8009B9E4` | ✅ | Valida comando no ctrl |
| `FUN_800A2D40` | `0x800A2D40` | ✅ | `reg[4 + idx*4]` — recupera ctrl ativo |
| `FUN_800A3580` | `0x800A3580` | ✅ | Escreve `reg+0x3314 = idx` |
| `FUN_800A3590` | `0x800A3590` | ✅ | Lê `reg+0x3314` |
| `FUN_800A3310` | `0x800A3310` | ✅ | Cria registro + 2 ctrl (loop 2×) |
| `FUN_80097F68` | `0x80097F68` | ✅ | Inicializa registro herói completo |
| `FUN_80097EA8` | `0x80097EA8` | ✅ | Cria 2 ctrl, inicializa só o 1º |
| `FUN_8009ABD8` | `0x8009ABD8` | ✅ | Config ctrl + subobjetos |
| `FUN_8009BF68` | `0x8009BF68` | ✅ | Valida ctrl (`ctrl+0x58==1`) |
| `FUN_8009BF04` | `0x8009BF04` | ✅ | Grava `ctrl+cmd*4+0x28 = val` (cmd 0-9) |
| `FUN_8009BF34` | `0x8009BF34` | ✅ | Lê comando do ctrl |
| `FUN_8009B9E4` | `0x8009B9E4` | ✅ | Valida comando (não grava) |
| `FUN_800A2D40` | `0x800A2D40` | ✅ | `reg[4 + idx*4]` — recupera ctrl ativo |
| `FUN_800A3580` | `0x800A3580` | ✅ | Escreve `reg+0x3314 = idx` |
| `FUN_800A3590` | `0x800A3590` | ✅ | Lê `reg+0x3314` |
| `FUN_800A3310` | `0x800A3310` | ✅ | Loop 2× cria `ctrl[0]` e `ctrl[1]` |
| `FUN_80097F68` | `0x80097F68` | ✅ | Inicializa registro herói completo |
| `FUN_80097EA8` | `0x80097EA8` | ✅ | Cria 2 ctrl, inicializa só o 1º |
| `FUN_8009ABD8` | `0x8009ABD8` | ✅ | Config ctrl + subobjetos |
| `FUN_8009BF68` | `0x8009BF68` | ✅ | Valida ctrl (`ctrl+0x58==1`) |
| `FUN_8009BF04` | `0x8009BF04` | ✅ | Grava `ctrl+cmd*4+0x28 = val` (cmd 0-9) |
| `FUN_8009BF34` | `0x8009BF34` | ✅ | Lê comando do ctrl |
| `FUN_8009B9E4` | `0x8009B9E4` | ✅ | Valida comando (não grava) |
| `FUN_800A2D40` | `0x800A2D40` | ✅ | `reg[4 + idx*4]` — recupera ctrl ativo |
| `FUN_800A3580` | `0x800A3580` | ✅ | Escreve `reg+0x3314 = idx` |
| `FUN_800A3590` | `0x800A3590` | ✅ | Lê `reg+0x3314` |
| `FUN_800A3310` | `0x800A3310` | ✅ | Loop 2× cria `ctrl[0]` e `ctrl[1]` |
| `FUN_80097F68` | `0x80097F68` | ✅ | Inicializa registro herói completo |
| `FUN_80097EA8` | `0x80097EA8` | ✅ | Cria 2 ctrl, inicializa só o 1º |
| `FUN_8009ABD8` | `0x8009ABD8` | ✅ | Config ctrl + subobjetos |
| `FUN_8009BF68` | `0x8009BF68` | ✅ | Valida ctrl (`ctrl+0x58==1`) |
| `FUN_8009BF04` | `0x8009BF04` | ✅ | Grava `ctrl+cmd*4+0x28 = val` (cmd 0-9) |
| `FUN_8009BF34` | `0x8009BF34` | ✅ | Lê comando do ctrl |
| `FUN_8009B9E4` | `0x8009B9E4` | ✅ | Valida comando (não grava) |
| `RefreshPlayerInputPointers` | `0x800A8474` | ⚠️ Nome apenas | Atualiza globais `DAT_805711C0/CC` — não decompilada |

---

## 9. Hipóteses Pendentes (Precisam Teste no Dolphin)

| # | Hipótese | Prioridade | Método |
|---|----------|------------|--------|
| 1 | Cave `0x80408A00` executável e livre | **P0** | `rfcoop memory read/watch` |
| 2 | Mailbox `0x80408280` acessível | **P0** | `rfcoop memory read/watch` |
| 3 | `FUN_80118BE8` / `FUN_80118C38` existem | **P0** | Buscar no Ghidra ou testar chamada |
| 4 | `FUN_8009BF04` códigos 1=X, 2=Y, 3=estado | **P0** | `rfcoop test input --channel 1` c/ controle físico |
| 5 | `FUN_8009BF04` vs `FUN_8009B9E4` — qual o jogo usa | **P0** | Hook dinâmico + controle físico |
| 6 | `FUN_800A3310(reg2)` cria ctrl2 corretamente | **P1** | Testar no Dolphin |
| 7 | `FUN_800A3580(reg2, 1)` define idx=1 | **P1** | Ler `reg2+0x3314` após chamada |
| 8 | Hook em `FUN_8007E64C` funciona | **P1** | Melhor que `0x800F35E8` cego |
| 9 | `FUN_80118BE8`/`FUN_80118C38` retornam subobjetos arena | **P2** | Verificar no Ghidra/Dolphin |

---

## 10. Plano de Implementação (Etapas Pequenas)

### Fase 0 — Validação no Dolphin (P0)
- [ ] `rfcoop memory read 0x80408A00` — validar cave
- [ ] `rfcoop memory watch 0x80408280` — validar mailbox
- [ ] Buscar `FUN_80118BE8`/`FUN_80118C38` no Ghidra
- [ ] `rfcoop test input --channel 1` com Wiimote 2 na Porta 2

### Fase 1 — Módulo Mínimo (P1)
- [ ] Remover `FUN_80118BE8`/`FUN_80118C38` do módulo
- [ ] Implementar `create_ctrl2()` via `FUN_800A3310(reg2)`
- [ ] Adicionar `FUN_800A3580(reg2, 1)` no `module_init`
- [ ] Hook em `FUN_8007E64C` (não `0x800F35E8`)
- [ ] Validar `RefreshPlayerInputPointers()` no hook

### Fase 2 — Teste de Integração (P1)
- [ ] `rfcoop build --verify` → `rfcoop build`
- [ ] `rfcoop dolphin status` → validar ambiente
- [ ] Testar `rfcoop test hook --dry-run`
- [ ] Com Dolphin rodando + Wiimote 2: `rfcoop test input --channel 1`

### Fase 3 — Validação Completa (P2)
- [ ] Spawn `g_entity2` via mailbox
- [ ] Validar movimento independente P2
- [ ] Confirmar isolamento de input (P1 não afetado)
- [ ] Testar `RefreshPlayerInputPointers()` no hook

---

## 8. Arquivos do Módulo Atual (Para Referência)

```
02-implementacao/D-modulo-powerpc/
├── src/module.c          # Implementação atual (tem problemas)
├── linker/p2.ld          # Cave 0x80408A00
└── scripts/build.py      # Build script
```

---

## 9. Checklist de Segurança (Antes de Qualquer Injeção)

- [ ] Cave `0x80408A00` validada como executável e livre
- [ ] Mailbox `0x80408280` validada como acessível
- [ ] `FUN_80118BE8`/`FUN_80118C38` confirmadas ou substituídas
- [ ] Hook point `0x8007E64C` validado como seguro
- [ ] `RefreshPlayerInputPointers()` testada no hook
- [ ] Wiimote 2 na Porta 2 funcionando
- [ ] Backup de savestate antes de qualquer injeção

---

*Plano baseado em análise estática completa (13.232 funções Ghidra). Nenhuma operação invasiva realizada. Aguardando autorização para implementação.*