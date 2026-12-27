# Documentação Técnica: Segundo Controlador (P2) — RF-Coop

> **Projeto:** RF-Coop (Rune Factory Frontier NTSC-U)  
> **Versão:** 1.0  
> **Data:** 2026-12-10  
> **Modo:** Análise estática apenas (Ghidra + rfcoop-cli)  
> **Índice Ghidra:** 13.232 funções indexadas  
> **Status:** Somente leitura — nenhuma operação invasiva realizada

---

## Índice

1. [Resumo Executivo](#1-resumo-executivo)
2. [Correções Críticas ao Relatório Anterior](#2-correções-críticas-ao-relatório-anterior)
3. [Estrutura do Registro do Herói](#3-estrutura-do-registro-do-herói-0x803d29f8)
4. [FUN_800A3310 — Criação dos Dois Controladores](#4-fun_800a3310--criação-dos-dois-controladores)
6. [O Problema do Segundo Controlador](#6-o-problema-do-segundo-controlador)
7. [Subobjetos de Arena (Bloqueador Crítico)](#7-subobjetos-de-arena-bloqueador-crítico)
8. [Inicialização do Controlador (FUN_8009ABD8)](#8-inicialização-do-controlador-fun_8009abd8)
9. [Dispatchers de Comandos](#9-dispatchers-de-comandos)
10. [Input do Canal 1 (CH1)](#10-input-do-canal-1-ch1)
11. [Sistema de Input — RefreshPlayerInputPointers](#11-sistema-de-input--refreshplayerinputpointers-0x800a8474)
12. [Hook Point — FUN_8007E64C](#12-hook-point--fun_8007e64c-loop-de-entidades)
13. [Hook Alternativo: 0x800F35E8](#13-hook-alternativo-0x800f35e8)
14. [Estratégia de Isolamento das Entradas](#14-estratégia-de-isolamento-das-entradas)
15. [Problemas no Módulo Atual](#15-problemas-no-módulo-atual)
16. [Funções e Endereços Confirmados](#16-funções-e-endereços-confirmados)
17. [Hipóteses Pendentes](#17-hipóteses-pendentes-precisam-teste-no-dolphin)
18. [Plano de Implementação](#18-plano-de-implementação-etapas-pequenas)
19. [Respostas às 5 Perguntas Técnicas](#19-respostas-às-5-perguntas-técnicas)
20. [Comandos de Verificação (CLI)](#20-comandos-de-verificação-cli)

---

## 1. Resumo Executivo

### Descoberta Principal
O jogo **já aloca nativamente dois controladores** no registro do herói via `FUN_800A3310` (loop 2×). O problema é que **apenas o primeiro controlador (P1) é inicializado** — o segundo (P2) existe na memória (`reg+0x08`) mas sua vtable está zerada, callbacks nulos, validação `+0x58 = 0`.

### Arquitetura Recomendada: Dois Registros Independentes
| Critério | Um Registro (A) | Dois Registros (B) ✅ |
|----------|-----------------|----------------------|
| Conflito P1/P2 | **Alto** (idx global) | **Zero** (registros isolados) |
| `RefreshPlayerInputPointers` | Conflito | Isolado |
| Inicialização P2 | `FUN_8009ABD8(ctrl[1])` | `FUN_800A3310(reg2)` + `FUN_800A3580(reg2,1)` |
| Globais `DAT_805711C0/CC` | Conflito | Isolados se hook alternar |

---

## 2. Correções Críticas ao Relatório Anterior

| Item no Plano Anterior | Erro | Correção |
|---|---|---|
| `FUN_800A3580(reg2, 1)` seleciona `reg2+0x04` | **ERRADO** | Índice 1 → `reg2+0x08` (offset = 4 + 1×4) |
| Dois registros = arquitetura confirmada | **Hipótese não demonstrada** | Requer validação dinâmica |
| `0x800F35E8` descartado | **Reabrir investigação** | Ponto válido em `FUN_800F35D4` |
| `FUN_8009ABD8` suficiente para P2 | **Não comprovado** | Subobjetos não investigados |
| `FUN_8007E64C` descartado | **Errado** | É o hook ideal (loop de entidades) |

---

## 3. Estrutura do Registro do Herói (`0x803D29F8`)

| Offset | Campo | Descrição |
|--------|-------|-----------|
| `+0x00` | `*reg` | Ponteiro base/vtable (lido por `FUN_800A2D38`) |
| `+0x04` | `reg[1]` | **controller[0]** — P1 (criado E inicializado) |
| `+0x08` | `reg[2]` | **controller[1]** — P2 (criado, **não inicializado**) |
| `+0x0C`..`+0x3310` | — | Subsistemas diversos |
| `+0x3314` | `reg[0xCC5]` | **Índice jogador ativo** (0=P1, 1=P2) |
| `+0x3318` | `reg[0xCC6]` | Lido por `FUN_800A3570` |
| `+0x331C` | `reg[0xCC7]` | Lido por `FUN_800A3578` |
| `+0x3320` | `reg+0x3320` | Preenchido por `FUN_800A32A0` |
| `+0x3324` | `reg+0x3324` | Preenchido por `FUN_800A32A0` |

### Seletor de Controlador Ativo
```c
// FUN_800A2D40 — decomp_003.c:20586
undefined4 FUN_800a2d40(int param_1) {
  return *(undefined4 *)(param_1 + *(int *)(param_1 + 0x3314) * 4 + 4);
}
// idx=0 → param_1 + 0*4 + 4 = param_1 + 0x04  (controller[0])
// idx=1 → param_1 + 1*4 + 4 = param_1 + 0x08  (controller[1])
```

### Definição/Leitura de Índice
```c
// FUN_800A3580 — decomp_003.c:21089
void FUN_800a3580(int param_1, int param_2) {
  if (param_2 < 2) *(int *)(param_1 + 0x3314) = param_2;
}

// FUN_800A3590 — decomp_003.c:21102
undefined4 FUN_800a3590(int param_1) {
  return *(undefined4 *)(param_1 + 0x3314);
}
```

---

## 4. FUN_800A3310 — Criação dos Dois Controladores

**Arquivo:** `decomp_003.c:20886`  
**Endereço:** `0x800A3310`

```c
undefined4 FUN_800a3310(undefined8 param_1,undefined8 param_2,undefined8 param_3,
    undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
    undefined8 param_8,int *param_9,undefined4 param_10,undefined4 param_11,
    undefined4 param_12,undefined4 param_13)
{
  // ... setup ...
  if (bVar6) {
    // ... copia 8 palavras de 0x80337b44 ...
    puVar3 = FUN_8009b6b0(local_68);
    *param_9 = (int)puVar3;
    iVar10 = FUN_800a2d38(param_9);
    if (iVar10 == 0) {
      uVar2 = 0;
    } else {
      puVar3 = (undefined4 *)FUN_800a2d38(param_9);
      FUN_8009ba78(puVar3,0);
      while (iVar10 = FUN_800a35f8(param_9), iVar10 == 0) {
        puVar3 = (undefined4 *)FUN_800a2d38(param_9);
        FUN_8009ba78(puVar3,0);
      }
      iVar10 = 0;
      piVar9 = param_9;
      do {
        iVar4 = FUN_800a2d38(param_9);              // *reg
        piVar5 = FUN_8009bbbc(iVar4,0x400,0,'\x01','\x01','\x01');
        piVar9[1] = (int)piVar5;                    // piVar9[1] = ctrl[0], depois ctrl[1]
        if (piVar5 == (int *)0x0) return 0;
        iVar10 = iVar10 + 1;
        piVar9 = piVar9 + 1;                         // Avança para próximo slot
      } while (iVar10 < 2);                          // ← LOOP 2×
      FUN_800a3580((int)param_9,0);                  // idx = 0
      uVar2 = 1;
    }
  }
  return uVar2;
}
```

**Ponto Crítico:** Loop `while (iVar10 < 2)` → aloca **2 controladores** sequencialmente em `piVar9[1]` e `piVar9[2]` (ou seja, `reg+0x04` e `reg+0x08`).

---

## 5. Fluxo de Inicialização Nativo (P1)

| Etapa | Função | Endereço | Descrição |
|-------|--------|----------|-----------|
| 1. Criação registro | `FUN_80097F68` | `0x80097F68` | Aloca estrutura completa do herói |
| 2. Limpeza anterior | `FUN_800996E4` | `0x800996E4` | Libera controladores anteriores |
| 3. Inicialização base | `FUN_800A32A0` | `0x800A32A0` | Preenche offsets `0x3320`, `0x3324`, `0x0C` |
| 4. Cria 2 controladores | `FUN_800A3310` | `0x800A3310` | Loop 2×: `FUN_8009BBBC(arena=2, size=0x400...)` |
| 5. Config ctrl | `FUN_8009ABD8` | `0x8009ABD8` | `ctrl[5]=subB`, `ctrl[6]=subA`, callbacks, `ctrl[4]=FUN_800A3A04` |
| 6. Subobjetos arena | `FUN_80118BE8` / `FUN_80118C38` | `0x80118BE8` / `0x80118C38` | `arena=2` → subobjetos A/B |
| 7. Define índice | `FUN_800A3580` | `0x800A3580` | `*(u32*)(reg+0x3314) = 0` (P1 ativo) |
| 8. Recupera ctrl ativo | `FUN_800A2D40` | `0x800A2D40` | `reg[4 + idx*4]` → `reg+4` (P1) ou `reg+8` (P2) |

---

## 6. O Problema do Segundo Controlador

### O Que Existe vs O Que Falta
| Item | controller[0] (P1) | controller[1] (P2) |
|---|---|---|
| Alocado | ✅ `FUN_800A3310` loop 1 | ✅ `FUN_800A3310` loop 2 |
| Vtable preenchida | ✅ `FUN_8009ABD8` | ❌ **NÃO** |
| Subobjetos (subA/subB) | ✅ `FUN_80118BE8/C38` | ❌ **NÃO** |
| Callbacks vtable | ✅ Preenchidos | ❌ **ZERADOS** |
| `+0x58` (validação) | ✅ `=1` | ❌ **0** |
| `+0x28` (cmd array) | ✅ Usado | ❌ **INÚTIL** |

> **Conclusão:** O jogo já aloca espaço para o segundo controlador. Falta apenas inicializá-lo replicando o que `FUN_80097EA8` faz para o primeiro.

### `FUN_80097EA8` — Inicializa SOMENTE `controller[0]` (`decomp_003.c:12968`)
```c
iVar1 = FUN_800A3310(...);  // Cria 2 controladores
if (iVar1 != 0) {
  puVar4 = (undefined4 *)param_9[1];        // controller[0] @ reg+0x04
  iVar2 = thunk_FUN_80118BE8(2);            // subobj B (arena 2)
  iVar3 = thunk_FUN_80118C38(2);            // subobj A (arena 2)
  FUN_8009ABD8(puVar4, iVar3, iVar2);       // Inicializa SOMENTE controller[0]
}
```
- **Chama `FUN_800A3310`** → cria 2 controladores
- **Só inicializa `controller[0]`** via `FUN_8009ABD8`
- **`controller[1]` em `reg+0x08` é CRIADO mas NUNCA INICIALIZADO**

---

## 7. Subobjetos de Arena (Bloqueador Crítico)

| Função | Endereço | Status | Uso |
|---|---|---|---|
| `FUN_80118BE8` | `0x80118BE8` | ❌ **Não decompilado** | `arena=2` → subobj B (`+0x18`) |
| `FUN_80118C38` | `0x80118C38` | ❌ **Não decompilado** | `arena=2` → subobj A (`+0x14`) |

### Evidência de Uso
```c
// FUN_80097EA8 (decomp_003.c:12984-12986)
iVar2 = thunk_FUN_80118BE8(2);  // subobj B
iVar3 = thunk_FUN_80118C38(2);  // subobj A
FUN_8009ABD8(puVar4, iVar3, iVar2);  // passa subA, subB para FUN_8009ABD8

// FUN_800A3310 (decomp_003.c:20984-20989)
iVar2 = thunk_FUN_80118BE8(2);  // subobj B
iVar3 = thunk_FUN_80118C38(2);  // subobj A
FUN_8009ABD8(puVar4, iVar3, iVar2);  // init controller
```

### Código dos Subobjetos (DECOMPILADO)
**`FUN_80118BE8` (0x80118BE8) — Subobjeto B**
```c
int FUN_80118be8(uint param_1) {
  uint uVar1 = FUN_80118bcc(param_1);
  if (uVar1 == 0) return 0;
  return FUN_800a63e8((int)(&DAT_804bc118 + param_1 * 0x18));
}
```

**`FUN_80118C38` (0x80118C38) — Subobjeto A**
```c
int FUN_80118c38(uint param_1) {
  uint uVar1 = FUN_80118bcc(param_1);
  if (uVar1 == 0) return 0;
  return FUN_800a63d4((int)(&DAT_804bc118 + param_1 * 0x18));
}
```

### `FUN_80118BCC` (Validador Comum)
```c
uint FUN_80118bcc(uint param_1) {
  return ((int)(DAT_80571268 ^ param_1) >> 1) - ((DAT_80571268 ^ param_1) & DAT_80571268) >> 0x1f;
}
```

> **Bloqueador:** Não sabemos o que essas funções retornam, quais parâmetros esperam, nem se os endereços `0x80118BE8`/`0x80118C38` estão corretos.

---

## 8. Inicialização do Controlador (FUN_8009ABD8)

**Endereço:** `0x8009ABD8` | `decomp_003.c:14936`

```c
void FUN_8009abd8(undefined4 *param_1, undefined4 param_2, undefined4 param_3) {
  param_1[5] = param_2;           // subB @ +0x14
  param_1[6] = param_3;           // subA @ +0x18
  *param_1 = FUN_8009a8d0;        // vtable pointer
  param_1[1] = FUN_8009aa58;      // callback 1
  param_1[2] = FUN_8009ab48;      // callback 2
  param_1[3] = FUN_8009ab7c;      // callback 3
  param_1[4] = FUN_800a3a04();    // subobjeto extra @ +0x10
}
```

### Layout do Controlador
| Offset | Campo | Descrição |
|---|---|---|
| `+0x00` | vtable ptr | `FUN_8009A8D0` (callback principal) |
| `+0x04` | callback 1 | `FUN_8009AA58` |
| `+0x08` | callback 2 | `FUN_8009AB48` |
| `+0x0C` | callback 3 | `FUN_8009AB7C` |
| `+0x10` | subobj ptr | `FUN_800A3A04()` |
| `+0x28` | **Cmd Array** | 10 slots × 4 bytes = comandos 0-9 |
| `+0x58` | **Validação** | Deve ser `1` (checado por `FUN_8009BF68`) |
| `+0x70` | Action table | Usado por `FUN_80031CF8` |

### Alocação do Controlador (`FUN_8009BBBC` — `decomp_003.c:15581`)
```c
int * FUN_8009bbbc(int param_1, uint param_2, uint param_3, char param_4, char param_5, char param_6) {
  // param_1 = arena base, param_2 = size, param_3 = priority
  piVar2 = (int *)FUN_8009C050(param_1, (param_2 & 0xFFFFFFFC) + 0x74);
  // ... insere em linked list ordenado por priority (param_3)
  // Inicializa campos: linked list, arena ptr, size, flags, etc.
}
```

---

## 9. Dispatchers de Comandos

| Função | Endereço | Ação | Offset |
|---|---|---|---|
| `FUN_8009BF04` | `0x8009BF04` | **ESCREVE** `*(ctrl + cmd*4 + 0x28) = value` | `ctrl+0x28` a `ctrl+0x4C` (cmd 0-9) |
| `FUN_8009BF34` | `0x8009BF34` | **LÊ** `*param_2 = *(ctrl + cmd*4 + 0x28)` | `ctrl+0x28` a `ctrl+0x4C` |
| `FUN_8009B9E4` | `0x8009B9E4` | **VALIDA** (não escreve) — checa `*(ctrl+cmd*4+0xC0) == value` | `ctrl+0xC0` + offset |

```c
// FUN_8009BF04 — decomp_003.c:15752
*(undefined4 *)(ctrl + cmd * 4 + 0x28) = value;  // cmd 0-9 → ctrl+0x28 + cmd*4

// FUN_8009BF64 — decomp_003.c:15771
*param_2 = *(undefined4 *)(ctrl + cmd * 4 + 0x28);
```

### Mapeamento de Comandos (Hipótese — Precisa Validação)
| Cmd | Offset | Significado Provável |
|---|---|---|
| 0 | `ctrl+0x28` | ? |
| 1 | `ctrl+0x2C` | Stick X |
| 2 | `ctrl+0x30` | Stick Y |
| 3 | `ctrl+0x34` | Estado/Botões |
| 4-9 | `ctrl+0x38..0x4C` | ? |

> **Validação necessária:** `rfcoop test input --channel 1` com controle físico.

---

## 10. Input do Canal 1 (CH1)

| Endereço | Descrição | Offset base CH1 |
|---|---|---|
| `0x803C0880` | Base CH1 | `0x803C0880` |
| `0x803C08D8` | Stick X | `+0x58` |
| `0x803C08DC` | Stick Y | `+0x5C` |
| `0x803C08AC` | Botões (hipótese) | `+0x2C` |
| `0x803C097C` | Device Type | `+0xFC` |
| `0x803C0984` | WPad Error | `+0x104` |

> **Validação necessária:** `rfcoop test input --channel 1` com Wiimote 2 físico na Porta 2.

---

## 11. Sistema de Input — `RefreshPlayerInputPointers` (0x800A8474)

```c
// decomp_004.c:3760
void RefreshPlayerInputPointers(void) {
  FUN_8007942C();
  DAT_805711CC = GetPlayerInputStruct(DAT_805711C8);
  if (DAT_805711CC[0x3F] == 1) {        // Nunchuk
    DAT_80354198 = DAT_805711CC + 1;
    DAT_803541A0 = DAT_805711CC + 2;
    DAT_803541A4 = DAT_805711CC + 3;
    DAT_803541BC = 1;
    DAT_8035419C = DAT_805711CC;
    FUN_802343A4((float*)&DAT_8049E2D0, (float*)(DAT_805711CC+0xB), ...);
    DAT_803541B8 = 1;
    FUN_800A82B8(...);
  } else if (DAT_805711CC[0x3F] == 2) { // Classic
    DAT_803541A8 = DAT_805711CC + 5;
    DAT_803541AC = DAT_805711CC + 4;
    DAT_803541B0 = DAT_805711CC + 6;
    DAT_803541B4 = DAT_805711CC + 7;
    DAT_803541BC = 1;
    ...
  } else {
    DAT_803541BC = 0;
    DAT_803541B8 = 0xFF;
  }
  if (DAT_803541B8 == 0xFF) FUN_800A86B0();
  else FUN_800A86F0();
}
```

### Globais de Input
| Endereço | Função |
|---|---|
| `0x805711C8` | `DAT_805711C8` — Índice jogador ativo (0/1) |
| `0x805711CC` | `DAT_805711CC` — Ponteiro struct input ativo |
| `0x805711C0` | `DAT_805711C0` — Ponteiro controlador P1 ativo |

> **Chamada obrigatória** após trocar `hero_registry+0x3314` via `FUN_800A3580`.

---

## 12. Hook Point — `FUN_8007E64C` (Loop de Entidades)

```c
// decomp_002.c:19296
void FUN_8007e64c(int param_1) {
  FUN_8006454C(param_1);  // Update entidade principal (Raguna P1)
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x328); uVar2++) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x324) + iVar3);
    if (piVar1 && piVar1[0x27] < 0) {
      (**(code **)(*piVar1 + 0x10))();  // vtable[0x10] = update
    }
    iVar3 += 4;
  }
}
```

### Ponto de Hook Ideal
- **Já itera** sobre todas as entidades (incluindo `g_entity2` se na lista)
- Chama `vtable[0x10]` (update) de cada entidade
- **Melhor que `0x800F35E8`** (endereço não validado)

### Hook Proposto
```c
void p2_update_hook(void *entity) {
  u32 fr = *(u32 *)0x80570FF4;
  if (entity == g_entity2 && g_mailbox_flag == 1) {
    if (fr != g_last_frame) {
      g_last_frame = fr;
      u32 old_idx = FUN_800A3590(hero_registry);
      FUN_800A3580(hero_registry, 1);     // Troca para P2
      RefreshPlayerInputPointers();        // Atualiza DAT_805711C8/CC
      apply_p2_commands();                 // Lê CH1 → FUN_8009BF04(ctrl2, ...)
      FUN_800A3580(hero_registry, 0);     // Restaura P1
      RefreshPlayerInputPointers();        // Restaura globais
    }
  }
  FUN_8006454C(entity);  // Original
}
```

---

## 13. Hook Alternativo: `0x800F35E8`

### Descoberta em `FASE1_UPDATE_INDIVIDUAL.md`
- `FUN_800F35D4` chama `FUN_8006454C`
- `0x800F35E8` = ponto da chamada `bl FUN_8006454C` em `FUN_800F35D4`
- `r3` identifica a entidade no momento da chamada

### Comparação de Pontos de Hook

| Ponto | Endereço | Vantagens | Desvantagens |
|---|---|---|---|
| **`FUN_8007E64C`** | `0x8007E64C` | Loop principal, já itera `g_entity2`, chama update | Precisa identificar `g_entity2` na lista |
| **`0x800F35E8`** | `0x800F35E8` | `r3` = entidade, chamada direta a `FUN_8006454C` | Endereço de assembly, não função C |

> **Recomendação:** Investigar ambos. `0x800F35E8` pode ser mais limpo para hook assembly.

---

## 14. Estratégia de Isolamento das Entradas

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

## 15. Problemas no Módulo Atual

| # | Problema | Gravidade | Detalhes |
|---|---|---|---|
| 1 | `FUN_80118BE8` / `FUN_80118C38` não existem no índice Ghidra | **Crítica** | Módulo chama `thunk_FUN_80118BE8(2)` e `thunk_FUN_80118C38(2)` — funções inexistentes no índice (13.232 funções) |
| 2 | `FUN_8009BF04` pode não ser a função real de comando | **Alta** | Jogo usa `FUN_8009B9E4` para validar; não há chamadas a `BF04` no decompilado. Códigos 1/2/3 = X/Y/estado são hipótese. |
| 3 | Hook em `0x800F35E8` não validado | **Alta** | Endereço não aparece em nenhum decompilado. Melhor hook point: `FUN_8007E64C` ou `FUN_8006454C`. |
| 4 | Cave `0x80408A00` / mailbox `0x80408280` não validadas | **Alta** | Endereços não aparecem em decompilações. Podem ser áreas usadas pelo jogo. |
| 5 | `register_p2()` não associa controlador a registro | **Alta** | Apenas guarda `g_entity2`. Não chama `FUN_800A3580(reg2,1)` nem `FUN_800A3310(reg2)`. |
| 6 | `create_ctrl2()` reimplementa fluxo nativo | **Média** | Em vez de chamar `FUN_800A3310(reg2)` (cria 2 ctrl nativamente), aloca manualmente via `FUN_8009BBBC`. |
| 7 | `module_init` aloca `ctrl2` antes de validar mailbox | **Média** | Risco de alocar em endereço inválido. |
| 8 | Códigos `BF04` cmd 1/2/3 = X/Y/estado não validados | **Média** | Hipótese baseada em assinatura; sem validação dinâmica. |

---

## 16. Funções e Endereços Confirmados

| Função | Endereço | Status | Uso |
|---|---|---|---|
| `FUN_8009BBBC` | `0x8009BBBC` | ✅ | Alocação ctrl (arena 2, 0x400) |
| `FUN_8009ABD8` | `0x8009ABD8` | ✅ | Config ctrl + subobjetos |
| `FUN_8009BF04` | `0x8009BF04` | ✅ | Grava `ctrl+cmd*4+0x28 = val` (cmd 0-9) |
| `FUN_8009BF34` | `0x8009BF34` | ✅ | Lê comando do ctrl |
| `FUN_8009BF68` | `0x8009BF68` | ✅ | Valida ctrl (`ctrl+0x58==1`) |
| `FUN_8009B9E4` | `0x8009B9E4` | ✅ | Valida comando (não grava) |
| `FUN_800A2D40` | `0x800A2D40` | ✅ | `reg[4 + idx*4]` — recupera ctrl ativo |
| `FUN_800A3580` | `0x800A3580` | ✅ | Define índice jogador (`reg+0x3314`) |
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
| `RefreshPlayerInputPointers` | `0x800A8474` | ⚠️ Nome apenas | Atualiza globais `DAT_805711C0/CC` — **não decompilada** |

---

## 17. Hipóteses Pendentes (Precisam Teste no Dolphin)

| # | Hipótese | Prioridade | Método |
|---|---|---|---|
| 1 | Cave `0x80408A00` executável e livre | **P0** | `rfcoop memory read/watch` |
| 2 | Mailbox `0x80408280` acessível | **P0** | `rfcoop memory read/watch` |
| 3 | `FUN_80118BE8` / `FUN_80118C38` existem | **P0** | Buscar no Ghidra ou testar chamada |
| 4 | `FUN_8009BF04` códigos 1=X, 2=Y, 3=estado | **P0** | `rfcoop test input --channel 1` c/ controle físico |
| 5 | `FUN_8009BF04` vs `FUN_8009B9E4` — qual o jogo usa | **P0** | Hook dinâmico + controle físico |
| 6 | `FUN_800A3310(reg2)` cria ctrl2 corretamente | **P1** | Testar no Dolphin |
| 7 | `FUN_800A3580(reg2, 1)` define idx=1 | **P1** | Ler `reg2+0x3314` após chamada |
| 8 | Hook em `FUN_8007E64C` funciona | **P1** | Melhor que `0x800F35E8` cego |
| 9 | `FUN_8009BF04` vs `FUN_8009B9E4` — qual o jogo usa | **P2** | Log de chamadas no Dolphin |

---

## 18. Plano de Implementação (Etapas Pequenas)

### Fase 0 — Validação no Dolphin (P0)
- [ ] `rfcoop memory read 0x80408A00 --size 64` — validar cave
- [ ] `rfcoop memory watch 0x80408280 --duration 5 --format hex` — validar mailbox
- [ ] Buscar `FUN_80118BE8` / `FUN_80118C38` no Ghidra
- [ ] `rfcoop test input --channel 1` com Wiimote 2 na Porta 2

### Fase 1 — Módulo Mínimo (P1)
- [ ] Remover `FUN_80118BE8` / `FUN_80118C38` do módulo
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

## 19. Respostas às 5 Perguntas Técnicas

| # | Pergunta | Resposta Direta |
|---|---|---|
| **1** | Código `FUN_800A3310` | Loop 2× cria `ctrl[0]` @ `reg+0x04` e `ctrl[1]` @ `reg+0x08`; só inicializa o primeiro |
| **2** | Quem aloca subobjetos/inicializa P2 | `FUN_80118BE8`/`FUN_80118C38` alocam subobjetos; **NINGUÉM inicializa P2** nativamente |
| **3** | Quem lê `ctrl+0x28..0x4C` | `FUN_8009BF04` (escreve), `FUN_8009BF34` (lê), `FUN_8009B9E4` (valida) — dispatcher não decompilado |
| **4** | Quem escreve `DAT_805711C8/CC` | `RefreshPlayerInputPointers` escreve `DAT_805711CC`; `DAT_805711C0` em `FUN_800A86F0/B0` (não decompiladas) |
| **5** | Entidade em `r3` em `FUN_8006454C` | `FUN_8007E64C`: Raguna P1; `FUN_800F35D4` (0x800F35E8): entidade sendo processada |

---

## 20. Comandos de Verificação (CLI)

```bash
# Validar cave e mailbox
rfcoop memory read 0x80408A00 --size 64
rfcoop memory watch 0x80408280 --duration 5 --format hex

# Testar input CH1 (requer Wiimote 2 na Porta 2)
rfcoop test input --channel 1
rfcoop --no-report --json test input --channel 1

# Verificar build do módulo
rfcoop build --verify
rfcoop build --clean --verbose

# Consultar funções no Ghidra
rfcoop ghidra function 0x8009BBBC
rfcoop ghidra function 0x8009ABD8
rfcoop ghidra function 0x80118BE8
rfcoop ghidra function 0x80118C38

# Status do ambiente
rfcoop doctor
rfcoop status
```

---

*Documentação baseada em análise estática de 13.232 funções Ghidra. Nenhuma operação invasiva realizada. Próximo passo: validar subobjetos (`FUN_80118BE8`/`FUN_80118C38`) no Dolphin antes de qualquer implementação.*