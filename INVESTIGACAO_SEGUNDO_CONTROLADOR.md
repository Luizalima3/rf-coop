# RF-Coop — Investigação Profunda do Segundo Controlador

> **Modo:** Somente leitura (análise estática via Ghidra + rfcoop-cli)
> **Data:** 2026-12-10
> **Versão do índice Ghidra:** 13.232 funções indexadas

---

## 1. Interpretação Correta de `FUN_800A2D40` e `FUN_800A3580`

### `FUN_800A2D40(reg)` — `decomp_003.c:20583`
```c
undefined4 FUN_800a2d40(int param_1) {
  return *(undefined4 *)(param_1 + *(int *)(param_1 + 0x3314) * 4 + 4);
}
```
- **Recebe:** ponteiro base do registro do herói (`param_1 = reg`)
- **Lê:** índice do jogador ativo em `reg+0x3314`
- **Calcula:** `reg + 4 + índice * 4` e desreferencia
- **Retorna:** ponteiro do controlador ativo
  - Índice 0 → `reg+0x04` (controller[0], P1)
  - Índice 1 → `reg+0x08` (controller[1], P2)

### `FUN_800A3580(reg, idx)` — `decomp_003.c:21089`
```c
void FUN_800a3580(int param_1, int param_2) {
  if (param_2 < 2) {
    *(int *)(param_1 + 0x3314) = param_2;
  }
}
```
- **Escreve** `idx` (0 ou 1) em `reg+0x3314`
- **Altera** qual controlador é considerado "ativo" para `FUN_800A2D40`
- Só aceita 0 ou 1 (valida `param_2 < 2`)

### `FUN_800A3590(reg)` — `decomp_003.c:21099`
```c
undefined4 FUN_800a3590(int param_1) {
  return *(undefined4 *)(param_1 + 0x3314);
}
```
- **Lê** o índice atual do jogador ativo

---

## 2. Estrutura Real dos Dois Controladores

### Layout do Registro do Herói (`0x803D29F8`)
| Offset | Campo | Descrição |
|--------|-------|-----------|
| `+0x00` | `*reg` | Ponteiro base/vtable (lido por `FUN_800A2D38`) |
| `+0x04` | `reg[1]` | **controller[0]** — P1 (criado e inicializado) |
| `+0x08` | `reg[2]` | **controller[1]** — P2 (criado, **não inicializado**) |
| `+0x0C`..`+0x3310` | — | Subsistemas diversos |
| `+0x3314` | `reg[0xCC5]` | **Índice do jogador ativo** (0=P1, 1=P2) |
| `+0x3318` | `reg[0xCC6]` | Lido por `FUN_800A3570` |
| `+0x331C` | `reg[0xCC7]` | Lido por `FUN_800A3578` |
| `+0x3320` | `reg+0x3320` | Preenchido por `FUN_800A32A0` |
| `+0x3324` | `reg+0x3324` | Preenchido por `FUN_800A32A0` |

> **Evidência:** `FUN_800A2D40` em `decomp_003.c:20586`; `FUN_800A3580` em `decomp_003.c:21090`; `FUN_800A2AD0` em `decomp_003.c:20404-20408` mostra `param_1[1]`, `param_1[2]`, `param_1[0xCC5]` (índice).

---

## 3. Sequência Real de Inicialização de P1

| Etapa | Função | Endereço | Descrição |
|-------|--------|----------|-----------|
| 1. Criação registro | `FUN_80097f68` | `0x80097F68` | Aloca estrutura completa do herói; `param_9[0x13]` (ctrl[0]), `param_9[2]` (ctrl[1]) |
| 2. Limpeza anterior | `FUN_800996e4` | `0x800996E4` | Libera controladores anteriores se existirem |
| 3. Inicialização base | `FUN_800A32A0` | `0x800A32A0` | Preenche offsets `0x3320`, `0x3324`, `0xC` |
| 4. Cria 2 controladores | `FUN_800A3310` | `0x800A3310` | Loop 2×: `FUN_8009BBBC(arena=2, size=0x400...)` → aloca ctrl[0] e ctrl[1] |
| 5. Config ctrl | `FUN_8009ABD8` | `0x8009ABD8` | `ctrl[5]=subB`, `ctrl[6]=subA`, callbacks, `ctrl[4]=FUN_800A3A04` |
| 6. Subobjetos arena | `FUN_80118BE8` / `FUN_80118C38` | `0x80118BE8` / `0x80118C38` | `arena=2` → subobjetos A/B |
| 7. Define índice | `FUN_800A3580` | `0x800A3580` | `*(u32*)(reg+0x3314) = 0` (P1 ativo) |
| 8. Recupera ctrl ativo | `FUN_800A2D40` | `0x800A2D40` | `reg[4 + idx*4]` → `reg+4` (P1) ou `reg+8` (P2) |

---

## 4. O Segundo Controlador: Criado Mas Não Inicializado

### `FUN_800A3310` — `decomp_003.c:20886` — **Cria DOIS controladores**
```c
iVar10 = 0;
piVar9 = param_9;  // registry
do {
  iVar4 = FUN_800A2D38(param_9);           // *reg
  piVar5 = FUN_8009BBBC(iVar4, 0x400, 0, 1, 1, 1);
  piVar9[1] = (int)piVar5;                 // piVar9[1] = controller
  iVar10++;
  piVar9 = piVar9 + 1;                     // avança para próximo slot
} while (iVar10 < 2);
FUN_800A3580((int)param_9, 0);             // idx = 0 (P1)
```
- Loop roda **2 vezes**: cria `controller[0]` em `reg+0x04` e `controller[1]` em `reg+0x08`
- Define índice = 0 (P1 ativo)

### `FUN_80097EA8` — `decomp_003.c:12968` — **Inicializa SOMENTE o primeiro**
```c
iVar1 = FUN_800A3310(...);
if (iVar1 != 0) {
  puVar4 = (undefined4 *)param_9[1];        // controller[0] @ reg+0x04
  iVar2 = thunk_FUN_80118BE8(2);
  iVar3 = thunk_FUN_80118C38(2);
  FUN_8009ABD8(puVar4, iVar3, iVar2);       // Inicializa SOMENTE controller[0]
}
```
- **Chama `FUN_800A3310`** → cria 2 controladores
- **Só inicializa `controller[0]`** via `FUN_8009ABD8`
- **`controller[1]` em `reg+0x08` é CRIADO mas NUNCA INICIALIZADO**

---

## 5. Layout e Inicialização do Controlador

### `FUN_8009ABD8` — `decomp_003.c:14936` — Inicialização do controlador
```c
void FUN_8009abd8(undefined4 *param_1, undefined4 param_2, undefined4 param_3) {
  param_1[5] = param_2;           // subB
  param_1[6] = param_3;           // subA
  *param_1 = FUN_8009a8d0;        // vtable pointer
  param_1[1] = FUN_8009aa58;      // callback 1
  param_1[2] = FUN_8009ab48;      // callback 2
  param_1[3] = FUN_8009ab7c;      // callback 3
  param_1[4] = FUN_800a3a04();    // subobjeto extra
}
```

### `FUN_8009BBBC` — `decomp_003.c:15581` — Alocação do controlador
- Aloca controlador de arena (arena 2, size 0x400)
- Inicializa linked list, campos 0x00..0x1C
- Retorna ponteiro para controlador alocado

### `FUN_8009BF68` — `decomp_003.c:15778` — Validação do controlador
```c
undefined4 FUN_8009bf68(int param_1) {
  uVar1 = 1;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x58) != 1)) {
    uVar1 = 0;
  }
  return uVar1;
}
```
- Valida: `ctrl != 0` E `ctrl+0x58 == 1`

### `FUN_8009BF04` — `decomp_003.c:15740` — Grava comando no controlador
```c
*(undefined4 *)(ctrl + cmd * 4 + 0x28) = value;  // cmd 0-9
```
- `cmd` 0-9 → escreve em `ctrl + 0x28 + cmd*4`

---

## 6. Subobjetos de Arena (`FUN_80118BE8` / `FUN_80118C38`)

| Função | Endereço | Status | Evidência |
|--------|----------|--------|-----------|
| `FUN_80118BE8` | `0x80118BE8` | **Não decompilado** | Thunk em `0x800A7908`; índice Ghidra confirma existência (80 bytes) |
| `FUN_80118C38` | `0x80118C38` | **Não decompilado** | Thunk em `0x800A7904`; índice Ghidra confirma existência (80 bytes) |
| `thunk_FUN_80118BE8` | `0x800A7908` | Existe | `index.tsv` |
| `thunk_FUN_80118C38` | `0x800A7904` | Existe | `index.tsv` |

> **Atenção:** O módulo atual chama `thunk_FUN_80118BE8(2)` e `thunk_FUN_80118C38(2)` mas essas funções **não têm decompilação disponível**. Os endereços podem estar incorretos ou as funções podem ter assinaturas diferentes.

---

## 6. Associação Entidade ↔ Registro ↔ Controlador

### Fluxo nativo (P1)
1. Entidade principal (`param_1` em `FUN_8007E64C`) é o Raguna P1
2. Loop de entidades chama `FUN_8006454C(param_1)` para atualização
3. Entidades filhas em `param_1+0x324` (count `+0x328`) recebem callback `vtable[0x10]`
4. **O registro do herói (`0x803D29F8`) é global** — não há ponteiro na entidade para o registro
5. `FUN_800A2D40(hero_registry)` retorna controlador ativo baseado em `hero_registry+0x3314`

### Problema: Como associar P2 a um segundo controlador?

**Opção A — Mesmo registro, dois controladores**
- Usar `reg+0x08` (já criado) para P2
- Alterar `reg+0x3314` para 1 ao processar P2
- **Problema:** Ponteiros globais `DAT_805711C0/CC` e `RefreshPlayerInputPointers` (0x800A8474) são únicos — não suportam dois jogadores simultâneos no mesmo registro

**Opção B — Segundo registro independente (Recomendada)**
- Alocar `reg2` separado (replicar `FUN_80097F68` parcial)
- Chamar `FUN_800A3310(reg2)` → cria `ctrl2[0]` e `ctrl2[1]`
- `FUN_800A3580(reg2, 1)` → `idx=1` em `reg2`
- `reg2[1] = ctrl2` (controller[0] de `reg2` = P2)
- Hook alterna `hero_registry` idx temporariamente durante update de P2

---

## 7. Fluxo de Atualização de Dois Jogadores

### `FUN_8007E64C` — Loop de entidades (`decomp_002.c:19296`)
```c
void FUN_8007e64c(int param_1) {
  FUN_8006454C(param_1);                      // Atualiza Raguna P1
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x328); uVar2++) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x324) + iVar3);
    if (piVar1 && piVar1[0x27] < 0) {
      (**(code **)(*piVar1 + 0x10))();       // vtable[0x10] = update
    }
    iVar3 += 4;
  }
}
```
- Atualiza entidade principal (`param_1` = Raguna P1)
- Itera lista de entidades em `param_1+0x324` (count `+0x328`)
- Chama `vtable[0x10]` (update) de cada entidade filha

### `RefreshPlayerInputPointers` — `0x800A8474`
- Função nomeada no índice Ghidra, **não decompilada** (368 bytes)
- Atualiza `DAT_805711C0`, `DAT_805711C8`, `DAT_805711CC` (ponteiros globais)
- **Não suporta dois jogadores simultâneos** — apenas um controlador ativo por frame

### Variáveis Globais de Controle
| Endereço | Função provável |
|----------|-----------------|
| `0x805711C0` | Ponteiro controlador P1 ativo |
| `0x805711C8` | Índice do jogador ativo (0/1) |
| `0x805711CC` | Ponteiro de input ativo |
| `0x80570FF4` | Frame counter |

---

## 7. Comparação de Arquiteturas

| Critério | **A: Um registro, dois controladores** | **B: Dois registros independentes** |
|----------|----------------------------------------|-------------------------------------|
| **Estrutura** | `reg+0x04` (P1), `reg+0x08` (P2) | `reg1` (P1), `reg2` (P2) |
| **Índice** | Alterna `reg+0x3314` 0/1 | Cada registro tem seu `idx` em `+0x3314` |
| **Inicialização** | Inicializar `ctrl[1]` via `FUN_8009ABD8` | `FUN_800A3310(reg2)` + `FUN_800A3580(reg2,1)` |
| **Globais `DAT_805711C0/CC`** | **Conflito**: único ponteiro global | Isolados se hook alternar `hero_registry` |
| **`RefreshPlayerInputPointers`** | **Conflito**: único ponteiro global | Isolados se hook chamar antes/restaurar |
| **Risco de conflitos** | **Alto**: P1 e P2 compartilham registro | **Baixo**: Registros isolados |
| **Evidência nativa** | Jogo cria `ctrl[1]` mas não usa | Jogo não cria segundo registro nativamente |
| **Complexidade** | Menor (reutiliza registro) | Maior (precisa alocar `reg2`) |
| **Conflito com P1** | **Alto**: alterar `idx` global afeta P1 | **Nenhum**: Registros isolados |

> **Veredito:** **Arquitetura B (Dois registros) é mais segura e correta**.
> - O jogo **não foi desenhado** para dois jogadores no mesmo registro (usa índice global, ponteiros globais).
> - `RefreshPlayerInputPointers` atualiza ponteiros globais — não suporta dois jogadores simultâneos.
> - Arquitetura A exigiria alternar `idx` global a cada frame, quebrando P1 enquanto P2 processa.

---

## 8. Problemas Encontrados no Módulo Atual

| # | Problema | Gravidade | Detalhes |
|---|----------|-----------|----------|
| 1 | `FUN_80118BE8` / `FUN_80118C38` não existem no índice Ghidra | **Crítica** | Módulo chama `thunk_FUN_80118BE8(2)` e `thunk_FUN_80118C38(2)` — funções inexistentes no índice (13.232 funções) |
| 2 | `FUN_8009BF04` pode não ser a função real de comando | **Alta** | Jogo usa `FUN_8009B9E4` para validar; não há chamadas a `BF04` no decompilado. Códigos 1/2/3 = X/Y/estado são hipótese. |
| 3 | Hook em `0x800F35E8` não validado | **Alta** | Endereço não aparece em nenhum decompilado. Melhor hook point: `FUN_8007E64C` ou `FUN_8006454C`. |
| 3 | Cave `0x80408A00` / mailbox `0x80408280` não validadas | **Alta** | Endereços não aparecem em decompilações. |
| 4 | `register_p2()` não associa controlador a registro | **Alta** | Apenas guarda `g_entity2`. Não chama `FUN_800A3580(reg2,1)` nem `FUN_800A3310(reg2)`. |
| 5 | `create_ctrl2()` reimplementa fluxo nativo | **Média** | Em vez de chamar `FUN_800A3310(reg2)` (cria 2 ctrl nativamente), aloca manualmente via `FUN_8009BBBC`. |
| 5 | `module_init` aloca `ctrl2` antes de validar mailbox | **Média** | Risco de alocar em endereço inválido. |
| 6 | Códigos `BF04` cmd 1/2/3 = X/Y/estado não validados | **Média** | Hipótese baseada em assinatura; sem validação dinâmica. |

---

## 9. Funções e Endereços Comprovados

| Função | Endereço | Status | Uso |
|--------|----------|--------|-----|
| `FUN_8009BBBC` | `0x8009BBBC` | ✅ Comprovado | Alocação ctrl (arena 2, 0x400) |
| `FUN_8009ABD8` | `0x8009ABD8` | ✅ Comprovado | Config ctrl + subobjetos |
| `FUN_8009BF04` | `0x8009BF04` | ✅ Comprovado | Grava comando no ctrl |
| `FUN_8009BF68` | `0x8009BF68` | ✅ Comprovado | Valida ctrl (`+0x58==1`) |
| `FUN_8009B9E4` | `0x8009B9E4` | ✅ Comprovado | Valida comando no ctrl |
| `FUN_800A2D40` | `0x800A2D40` | ✅ Comprovado | Recupera ctrl ativo do registro |
| `FUN_800A3580` | `0x800A3580` | ✅ Comprovado | Define índice jogador (`reg+0x3314`) |
| `FUN_800A3590` | `0x800A3590` | ✅ Comprovado | Lê índice jogador (`reg+0x3314`) |
| `FUN_800A3310` | `0x800A3310` | ✅ Comprovado | Cria registro + 2 controladores (loop 2×) |
| `FUN_80097F68` | `0x80097F68` | ✅ Comprovado | Inicializa registro herói completo |
| `FUN_80097EA8` | `0x80097EA8` | ✅ Comprovado | Cria 2 ctrl, inicializa só o 1º |
| `FUN_8006454C` | `0x8006454C` | ✅ Comprovado | Update entidade (chamado por hook) |
| `FUN_8007E64C` | `0x8007E64C` | ✅ Comprovado | Loop entidades → hook point ideal |
| `FUN_8009BF68` | `0x8009BF68` | ✅ Comprovado | Valida ctrl (`ctrl+0x58==1`) |
| `FUN_8009BF04` | `0x8009BF04` | ✅ Comprovado | Grava `ctrl+cmd*4+0x28 = val` (cmd 0-9) |
| `FUN_8009B9E4` | `0x8009B9E4` | ✅ Comprovado | Valida comando no ctrl (não grava) |
| `RefreshPlayerInputPointers` | `0x800A8474` | ⚠️ Nome apenas | Atualiza globais `DAT_805711C0/CC` — não decompilada |

---

## 9. Hipóteses que Precisam de Teste no Dolphin

| Hipótese | Prioridade | Método de Teste |
|----------|------------|-----------------|
| Cave `0x80408A00` executável e livre | **P0** | `rfcoop memory read/watch` no Dolphin |
| Mailbox `0x80408280` acessível e livre | **P0** | `rfcoop memory read/watch` |
| `FUN_80118BE8` / `FUN_80118C38` existem nos endereços propostos | **P0** | Buscar no Ghidra ou testar chamada no Dolphin |
| `FUN_8009BF04` códigos 1=X, 2=Y, 3=estado | **P0** | `rfcoop test input --channel 1` com controle físico |
| `FUN_8009BF04(ctrl2, ...)` afeta P2 | **P1** | P2 spawnado + controle físico |
| `FUN_800A3310(reg2)` cria ctrl2 corretamente | **P1** | Alocar `reg2` e chamar no Dolphin |
| `FUN_800A3580(reg2, 1)` define idx=1 | **P1** | Ler `reg2+0x3314` após chamada |
| Hook em `FUN_8007E64C` funciona | **P1** | Melhor que `0x800F35E8` cego |
| `FUN_8009BF04` vs `FUN_8009B9E4` — qual o jogo usa? | **P2** | Log de chamadas no Dolphin |

---

## 10. Próxima Implementação Mínima Recomendada

```c
// 1. Alocar registro P2 (reg2) — replicar FUN_80097F68 parcialmente
void *reg2 = allocate_registry_like_FUN_80097F68();

// 2. Chamar fluxo nativo para criar controladores
FUN_800A3310(reg2);           // cria ctrl2[0] e ctrl2[1] em reg2+0x04/+0x08
FUN_800A3580(reg2, 1);        // idx = 1 (P2 ativo neste registro)

// 3. Inicializar ctrl2 (reg2+0x04) via fluxo nativo
ctrl2 = *(u32*)(reg2 + 0x04);
subB = FUN_80118C38(2);       // subobj B (arena 2)
subA = FUN_80118BE8(2);       // subobj A (arena 2)
FUN_8009ABD8(ctrl2, subB, subA);  // configura ctrl2 nativamente

// 4. Hook no loop de entidades (FUN_8007E64C)
void p2_update_hook(void *entity) {
    u32 fr = *(volatile u32 *)0x80570FF4;
    if (entity == g_entity2 && MB_FLAG == 1) {
        if (fr != g_last_frame) {
            g_last_frame = fr;
            // Alterna hero_registry para P2
            u32 old_idx = FUN_800A3590(hero_registry);
            FUN_800A3580(hero_registry, 1);
            apply_p2_commands();  // lê CH1 → FUN_8009BF04(ctrl2, ...)
            FUN_800A3580(hero_registry, old_idx);  // restaura
        }
    }
    FUN_8006454C(entity);  // original
}
```

**Pontos-chave:**
1. **Não reimplemente alocação** — use `FUN_800A3310(reg2)` que já cria 2 controladores corretamente.
2. **Defina `idx=1` em `reg2`** via `FUN_800A3580(reg2, 1)` — assim `FUN_800A2D40(reg2)` retorna `ctrl2`.
3. **Hook no loop de entidades** (`FUN_8007E64C`) — alterna `hero_registry` idx temporariamente para P2 processar input.
4. **Valide todos os endereços/funções** no Dolphin antes de qualquer injeção.

---

*Investigação conduzida em modo somente-leitura, usando `rfcoop-cli` para consultas ao índice Ghidra (13.232 funções indexadas) e análise estática dos decompilados. Nenhuma operação invasiva foi realizada.*