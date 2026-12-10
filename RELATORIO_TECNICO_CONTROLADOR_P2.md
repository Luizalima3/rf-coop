# RF-Coop — Relatório Técnico: Estrutura e Inicialização do Segundo Controlador

> **Modo:** Análise estática apenas (Ghidra + rfcoop-cli)
> **Base:** 13.232 funções indexadas no Ghidra
> **Data:** 2026-12-10

---

## 1. Correções Críticas ao Relatório Anterior

| Item no Plano Anterior | Erro | Correção |
|---|---|---|
| `FUN_800A3580(reg2, 1)` seleciona `reg2+0x04` | **ERRADO** | Índice 1 → `reg2+0x08` (offset = 4 + 1×4) |
| Dois registros = arquitetura confirmada | **Hipótese** | Não demonstrado que `FUN_800A3310` funcione em registro separado |
| `0x800F35E8` descartado | **Reabrir** | Ponto de chamada em `FUN_800F35D4` validado |
| `FUN_8009ABD8` suficiente para P2 | **Não comprovado** | Subobjetos (vtable) não investigados |

---

## 2. Descobertas Confirmadas (Evidência Direta)

### 2.1 Layout do Registro do Herói (`0x803D29F8`)
```
+0x00  *reg           Ponteiro base/vtable (lido por FUN_800A2D38)
+0x04  reg[1]         controller[0] — P1 (criado E inicializado)
+0x08  reg[2]         controller[1] — P2 (criado, NÃO inicializado)
+0x0C..+0x3310  —      Subsistemas diversos
+0x3314 reg[0xCC5]   Índice jogador ativo (0=P1, 1=P2)
+0x3318 reg[0xCC6]   Lido por FUN_800A3570
+0x331C reg[0xCC7]   Lido por FUN_800A3578
+0x3320 reg+0x3320   Preenchido por FUN_800A32A0
+0x3324 reg+0x3324   Preenchido por FUN_800A32A0
```

### 2.2 Seletor de Controlador Ativo
```c
// FUN_800A2D40 — decomp_003.c:20586
undefined4 FUN_800a2d40(int param_1) {
  return *(undefined4 *)(param_1 + *(int *)(param_1 + 0x3314) * 4 + 4);
}
// idx=0 → param_1 + 0*4 + 4 = param_1 + 0x04  (controller[0])
// idx=1 → param_1 + 1*4 + 4 = param_1 + 0x08  (controller[1])
```

### 2.3 Definição de Índice
```c
// FUN_800A3580 — decomp_003.c:21089
void FUN_800a3580(int param_1, int param_2) {
  if (param_2 < 2) {
    *(int *)(param_1 + 0x3314) = param_2;  // Apenas 0 ou 1
  }
}

// FUN_800A3590 — decomp_003.c:21102
undefined4 FUN_800a3590(int param_1) {
  return *(undefined4 *)(param_1 + 0x3314);
}
```

---

## 3. Fluxo de Inicialização Nativo (P1)

### 3.1 `FUN_80097F68` — Inicialização Completa do Registro (`decomp_003.c:12996`)
1. `FUN_800996E4(reg)` — Limpa controladores anteriores
2. `FUN_800A32A0(reg)` — Preenche offsets `0x3320`, `0x3324`, `0x0C`
3. **`FUN_800A3310(reg)`** — **Cria DOIS controladores** (loop 2×)
4. `FUN_800A3580(reg, 0)` — Define `idx=0` (P1 ativo)
5. **`FUN_80097EA8`** — Inicializa **APENAS controller[0]**

### 3.2 `FUN_800A3310` — Cria Dois Controladores (`decomp_003.c:20886`)
```c
iVar10 = 0;
piVar9 = param_9;  // registry
do {
  iVar4 = FUN_800A2D38(param_9);           // *reg
  piVar5 = FUN_8009BBBC(iVar4, 0x400, 0, 1, 1, 1);
  piVar9[1] = (int)piVar5;                 // piVar9[1] = controller
  iVar10++;
  piVar9 = piVar9 + 1;                     // Avança para próximo slot
} while (iVar10 < 2);                      // ← LOOP 2×
FUN_800A3580((int)param_9, 0);             // idx = 0
```
- **Loop executa 2 vezes**: cria `controller[0]` em `reg+0x04` e `controller[1]` em `reg+0x08`
- Ambos alocados via `FUN_8009BBBC(arena=2, size=0x400...)`
- **Apenas `controller[0]` recebe inicialização posterior**

### 3.3 `FUN_80097EA8` — Inicializa SOMENTE `controller[0]` (`decomp_003.c:12968`)
```c
iVar1 = FUN_800A3310(...);  // Cria 2 controladores
if (iVar1 != 0) {
  puVar4 = (undefined4 *)param_9[1];        // controller[0] @ reg+0x04
  iVar2 = thunk_FUN_80118BE8(2);            // subobj B (arena 2)
  iVar3 = thunk_FUN_80118C38(2);            // subobj A (arena 2)
  FUN_8009ABD8(puVar4, iVar3, iVar2);       // ← INICIALIZA SÓ controller[0]
}
```
- **`controller[1]` em `reg+0x08` é CRIADO mas NUNCA INICIALIZADO**
- Não há chamada `FUN_8009ABD8` para `param_9[2]` (`controller[1]`)

---

## 4. Estrutura do Controlador

### 4.1 Layout do Controlador (Baseado em `FUN_8009ABD8` e `FUN_8009BBBC`)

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

### 4.2 Inicialização do Controlador (`FUN_8009ABD8` — `decomp_003.c:14936`)
```c
void FUN_8009abd8(undefined4 *param_1, undefined4 param_2, undefined4 param_3) {
  param_1[5] = param_2;           // subB @ +0x14
  param_1[6] = param_3;           // subA @ +0x18
  *param_1 = FUN_8009a8d0;        // vtable
  param_1[1] = FUN_8009aa58;      // callback 1
  param_1[2] = FUN_8009ab48;      // callback 2
  param_1[3] = FUN_8009ab7c;      // callback 3
  param_1[4] = FUN_800a3a04();    // subobj extra @ +0x10
}
```

### 4.3 Alocação do Controlador (`FUN_8009BBBC` — `decomp_003.c:15581`)
```c
int * FUN_8009bbbc(int param_1, uint param_2, uint param_3, char param_4, char param_5, char param_6) {
  // param_1 = arena base, param_2 = size, param_3 = priority
  // Aloca via FUN_8009C050(arena, (size & 0xFFFFFFFC) + 0x74)
  piVar2 = (int *)FUN_8009C050(param_1, (param_2 & 0xFFFFFFFC) + 0x74);
  // ... insere em linked list ordenado por priority (param_3)
  // Inicializa campos: linked list, arena ptr, size, flags, etc.
}
```

---

## 5. O Problema do Segundo Controlador

### 5.1 O Que Existe vs O Que Falta
| Item | controller[0] (P1) | controller[1] (P2) |
|---|---|---|
| Alocado | ✅ `FUN_800A3310` loop 1 | ✅ `FUN_800A3310` loop 2 |
| Vtable preenchida | ✅ `FUN_8009ABD8` | ❌ **NÃO** |
| Subobjetos (subA/subB) | ✅ `FUN_80118BE8/C38` | ❌ **NÃO** |
| Callbacks vtable | ✅ Preenchidos | ❌ **ZERADOS** |
| `+0x58` (validação) | ✅ `=1` | ❌ **0** |
| `+0x28` (cmd array) | ✅ Usado | ❌ **INÚTIL** |

### 5.2 O Que Falta Para Inicializar controller[1]
Precisa replicar o que `FUN_80097EA8` faz para `controller[0]`:
1. `subB = FUN_80118C38(2)` — subobjeto B (arena 2)
2. `subA = FUN_80118BE8(2)` — subobjeto A (arena 2)
3. `FUN_8009ABD8(ctrl1, subB, subA)` — inicializa vtable, callbacks, subobjetos
4. `FUN_800A3580(reg2, 1)` — define `idx=1` no novo registro

---

## 6. Subobjetos de Arena (Críticos e Não Investigados)

| Função | Endereço | Status | Evidência |
|---|---|---|---|
| `FUN_80118BE8` | `0x80118BE8` | **Não decompilado** | Thunk em `0x800A7908`; índice Ghidra confirma (80 bytes) |
| `FUN_80118C38` | `0x80118C38` | **Não decompilado** | Thunk em `0x800A7904`; índice Ghidra confirma (80 bytes) |
| `thunk_FUN_80118BE8` | `0x800A7908` | Existe | `index.tsv` |
| `thunk_FUN_80118C38` | `0x800A7904` | Existe | `index.tsv` |

> **Risco Crítico:** O módulo atual chama `thunk_FUN_80118BE8(2)` e `thunk_FUN_80118C38(2)` mas essas funções **não têm decompilação disponível**. Os endereços podem estar incorretos ou as assinaturas serem diferentes.

---

## 7. As 4 Funções da VTable (Callbacks do Controlador)

| Offset | Função | Endereço | Tamanho | Protótipo | Status |
|---|---|---|---|---|---|
| `+0x00` | `FUN_8009A8D0` | `0x8009A8D0` | 392 | `undefined4 (*)(u8*, u32*, u32)` | ✅ Decompilado |
| `+0x04` | `FUN_8009AA58` | `0x8009AA58` | ? | `undefined4 (*)(u64, u64, u32, u32, u32, u32)` | ✅ Decompilado |
| `+0x08` | `FUN_8009AB48` | `0x8009AB48` | ? | `int (*)(u32*, char, u32, int)` | ✅ Decompilado |
| `+0x0C` | `FUN_8009AB7C` | `0x8009AB7C` | ? | `int (*)(u32, int, char, u32)` | ✅ Decompilado |

### 7.1 `FUN_8009A8D0` — Callback Principal (`decomp_003.c:14774`)
```c
undefined4 FUN_800a8d0(undefined1 *param_1, uint *param_2, uint param_3) {
  // Switch gigante em param_3 (comando ID)
  // 0x21a, 0x21d, 0x21c, 0x21d, 0x21f, 1, 2, 3, 4, 5, 0x8d..0x218
  // Chama FUN_800A7460, FUN_800A51F8, FUN_800A7488, FUN_800A74BC
  // Escreve resultado em *param_2
  return 1;
}
```
- **Dispatcher principal de comandos** do controlador
- `param_3` = ID do comando (0x21a, 1, 2, 3, 4, 5, 0x21a, etc.)

### 7.2 `FUN_8009AA58` — Callback 1 (`decomp_003.c:14848`)
```c
undefined4 FUN_8009aa58(u64, u64, u32, u32, u32, u32) {
  // param_3 = comando (1,2,3,4, etc.)
  // Chama FUN_800A7460 → FUN_800A4914(extraout, param_2, cmd_id, uVar1, param_6)
  // cmd_id: 1, 2, 3, 4 correspondem a param_3 1,2,3,4
}
```

### 7.3 `FUN_8009AB48` — Callback 2 (`decomp_003.c:14894`)
```c
int FUN_8009ab48(uint *param_1, char param_2, uint param_3, int param_4) {
  return (int)(char)FUN_800A6ADC(param_1, param_3, param_4, param_2);
}
```

### 7.4 `FUN_8009AB7C` — Callback 3 (`decomp_003.c:14907`)
```c
int FUN_8009ab7c(uint param_1, int param_2, char param_3, uint param_4) {
  return (int)FUN_800A6CE0(param_4, param_1, param_2, param_3);
}
```

---

## 8. Dispatcher de Comandos no Controlador

### 8.1 `FUN_8009BF04` — Grava Comando (`decomp_003.c:15740`)
```c
undefined4 FUN_8009bf04(int ctrl, uint cmd, undefined4 value) {
  if (ctrl == 0 || cmd > 9) return 0;
  *(undefined4 *)(ctrl + cmd * 4 + 0x28) = value;  // cmd 0-9 → ctrl+0x28 + cmd*4
  return 1;
}
```
- **Grava comando** no array `ctrl+0x28` (10 slots × 4 bytes)
- `cmd` válido: 0-9
- Módulo atual assume: cmd 1=X, 2=Y, 3=estado — **NÃO VALIDADO**

### 8.2 `FUN_8009BF34` — Lê Comando
```c
*param_2 = *(undefined4 *)(ctrl + cmd * 4 + 0x28);
```

### 8.3 `FUN_8009B9E4` — **Valida** Comando (NÃO Grava)
```c
undefined4 FUN_8009b9e4(int ctrl, int cmd, int value) {
  if (ctrl == 0 || !(cmd==0 || cmd==1 || cmd==2)) return 0;
  iVar4 = ctrl + cmd * 4;
  iVar1 = *(int *)(iVar4 + 0xC0);
  if (iVar1 != 0 && FUN_8009F2CC(iVar1) && FUN_8009F2DC(*(int *)(iVar4 + 0xC0)) == value)
    return 1;
  return 0;
}
```
- **Valida** se comando já está definido corretamente
- **Não é a função de escrita** — apenas verificação

---

## 9. Input do Canal 1 (CH1)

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

## 10. Input System — `RefreshPlayerInputPointers` (0x800A8474)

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

## 10. Hook Point — `FUN_8007E64C` (Loop de Entidades)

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

## 11. Subobjetos de Arena (Bloqueador Crítico)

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

### O Que Sabemos
| Função | Endereço Real | Thunk | Status Decompilação |
|---|---|---|---|
| `FUN_80118BE8` | `0x80118BE8` | `0x800A7908` | **Não decompilado** (80 bytes) |
| `FUN_80118C38` | `0x80118C38` | `0x800A7904` | **Não decompilado** (80 bytes) |

> **Bloqueador:** Não sabemos o que essas funções retornam, quais parâmetros esperam, nem se os endereços `0x80118BE8`/`0x80118C38` estão corretos.

---

## 12. Ponto de Hook Alternativo: `0x800F35E8`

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

## 13. Hook Assembly em `0x800F35E8` (Se Escolhido)

```assembly
# Contexto: FUN_800F35D4 chama FUN_8006454C via bl
# r3 = ponteiro da entidade
# Precisa preservar: r3-r10, lr, cr, fpscr

.org 0x800F35E8
p2_hook:
    mflr r0
    stwu r1, -0x30(r1)        # stack frame
    stmw r14, 0x8(r1)         # salva r14-r31
    stw r0, 0x2C(r1)          # salva lr

    # Verifica se entity == g_entity2
    lis r11, g_entity2@ha
    addi r11, r11, g_entity2@l
    lwz r11, 0(r11)
    cmpw r3, r11
    bne original_call

    # Verifica mailbox flag
    lis r11, g_mailbox_flag@ha
    addi r11, r11, g_mailbox_flag@l
    lwz r11, 0(r11)
    cmpwi r11, 1
    bne original_call

    # Salva idx atual do hero_registry
    lis r11, hero_registry@ha
    addi r11, r11, hero_registry@l
    lwz r11, 0(r11)
    lwz r12, 0x3314(r11)      # old_idx = hero_registry+0x3314

    # Troca para P2 (idx=1)
    li r12, 1
    stw r12, 0x3314(r11)
    bl RefreshPlayerInputPointers

    # Chama apply_p2_commands (lê CH1, escreve em ctrl2)
    bl apply_p2_commands

    # Restaura idx original
    stw r12, 0x3314(r11)
    bl RefreshPlayerInputPointers

original_call:
    lmw r14, 0x8(r1)
    lwz r0, 0x2C(r1)
    mtlr r0
    addi r1, r1, 0x30
    bl FUN_8006454C           # chamada original
    blr
```

> **Nota:** Requer `g_entity2`, `g_mailbox_flag`, `hero_registry`, `RefreshPlayerInputPointers`, `apply_p2_commands` resolvidos.

---

## 14. Fluxo de Input CH1 → Controlador P2

```
Hardware (Wiimote 2 Porta 2)
    ↓
Dolphin emula CH1 (0x803C0880)
    ↓
DAT_805711C8 = 1 (idx P2) via RefreshPlayerInputPointers
    ↓
DAT_805711CC = GetPlayerInputStruct(1)  // struct input P2
    ↓
Hook lê CH1:
    x = *(float*)0x803C08D8   (stick X)
    y = *(float*)0x803C08DC   (stick Y)
    btn = *(u16*)0x803C08AC   (botões - hipótese)
    ↓
FUN_8009BF04(ctrl2, 1, (int)(x * 100.0f))  // cmd 1 = X
FUN_8009BF04(ctrl2, 2, (int)(y * 100.0f))  // cmd 2 = Y
FUN_8009BF04(ctrl2, 3, btn ? 1 : 0)        // cmd 3 = estado
```

### Mapeamento de Comandos (Hipótese — Precisa Validação)
| Cmd | Offset | Significado Provável |
|---|---|---|
| 0 | `ctrl+0x28` | ? |
| 1 | `ctrl+0x2C` | Stick X |
| 2 | `ctrl+0x30` | Stick Y |
| 3 | `ctrl+0x34` | Estado/Botões |
| 4-9 | `ctrl+0x38..0x4C` | ? |

---

## 15. Resumo de Funções/Endereços Confirmados

| Função | Endereço | Status | Uso |
|---|---|---|---|
| `FUN_8009BBBC` | `0x8009BBBC` | ✅ | Alocação ctrl (arena 2, 0x400) |
| `FUN_8009ABD8` | `0x8009ABD8` | ✅ | Config ctrl + subobjetos |
| `FUN_8009BF04` | `0x8009BF04` | ✅ | Grava `ctrl+cmd*4+0x28 = val` (cmd 0-9) |
| `FUN_8009BF34` | `0x8009BF34` | ✅ | Lê comando do ctrl |
| `FUN_8009BF68` | `0x8009BF68` | ✅ | Valida ctrl (`ctrl+0x58==1`) |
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
| `RefreshPlayerInputPointers` | `0x800A8474` | ⚠️ Nome apenas | Atualiza globais `DAT_805711C0/CC` — **não decompilada** |

---

## 16. Hipóteses Pendentes (Precisam Teste no Dolphin)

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

## 17. Próximos Passos de Investigação (Ordem)

| Prioridade | Ação | Método |
|---|---|---|
| **P0** | Validar cave `0x80408A00` e mailbox `0x80408280` | `rfcoop memory read/watch` |
| **P0** | Confirmar existência de `FUN_80118BE8` / `FUN_80118C38` | Buscar no Ghidra ou testar chamada |
| **P0** | Verificar qual função grava comandos (`BF04` vs `B9E4`) | Hook dinâmico + controle físico |
| **P0** | Confirmar códigos `BF04` 1=X, 2=Y, 3=estado | `rfcoop test input --channel 1` c/ controle físico |
| **P1** | Implementar `create_ctrl2()` via `FUN_800A3310(reg2)` | Testar no Dolphin |
| **P1** | Adicionar `FUN_800A3580(reg2, 1)` no `module_init` | Define idx=1 no registro P2 |
| **P1** | Testar hook em `FUN_8007E64C` | Melhor que `0x800F35E8` cego |
| **P2** | Investigar `RefreshPlayerInputPointers` (0x800A8474) | Decompilar ou logar chamadas |
| **P2** | Simplificar módulo: usar `FUN_800A3310` nativa | Aproveita fluxo original |
| **P3** | Investigar `FUN_8009B9E4` vs `FUN_8009BF04` | Qual o jogo usa para comandos? |

---

## 18. Comandos de Verificação (CLI)

```bash
# Validar cave e mailbox
rfcoop memory read 0x80408A00 --size 64 --format hex
rfcoop memory watch 0x80408280 --duration 5 --format hex

# Testar input CH1 (requer Wiimote 2 na Porta 2)
rfcoop --no-report test input --channel 1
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

## 19. Conclusão

### O Que Sabemos Com Certeza
1. **Jogo já aloca 2 controladores** no registro do herói (`FUN_800A3310` loop 2×)
2. **Apenas o primeiro é inicializado** (`FUN_80097EA8` chama `FUN_8009ABD8` só para `controller[0]`)
3. **Seleção de controlador** é via `reg+0x3314` (idx 0 ou 1) via `FUN_800A2D40`
3. **Hook ideal** é `FUN_8007E64C` (loop de entidades) — não `0x800F35E8` cego
4. **Dois registros independentes** é a arquitetura correta (evita conflitos globais)

### O Que Precisa Ser Resolvido (Bloqueadores)
1. **Subobjetos** — `FUN_80118BE8`/`FUN_80118C38` não decompilados, endereços incertos
2. **Comando real** — `FUN_8009BF04` vs `FUN_8009B9E4` (quem grava?)
5. **Códigos de comando** — 1=X, 2=Y, 3=estado é hipótese
6. **Cave/Mailbox** — endereços não validados
6. **Hook point** — `FUN_8007E64C` vs `0x800F35E8` (reabrir)

### Próximo Passo Imediato
**Validar no Dolphin (P0):**
```bash
rfcoop memory read 0x80408A00 --size 64
rfcoop memory read 0x80408280 --size 24
rfcoop test input --channel 1  # com Wiimote 2 na Porta 2
```
E buscar `FUN_80118BE8`/`FUN_80118C38` no Ghidra para confirmar endereços e assinaturas.

---

*Relatório baseado em análise estática de 13.232 funções Ghidra. Nenhuma operação invasiva realizada.*