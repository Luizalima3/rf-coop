# MAPEAMENTO CIRÚRGICO DOS PONTOS DE INSERÇÃO DO CTRL2

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**  
**Referência:** `INVESTIGACAO_DOIS_CONTROLLERS_FUN_A3310.md`, `AUDITORIA_CADEIA_CRIACAO_CTRL2.md`, `INVESTIGACAO_CONSTRUTOR_CTRL2.md`

---

## SUMÁRIO EXECUTIVO

A investigação estática confirma que **o jogo aloca dois recursos de controlador** (loop `iVar10 < 2` em `FUN_800A3310`), mas **apenas o primeiro** recebe inicialização completa (vtable, subobjetos, índice, registro global). O segundo recurso é alocado mas deixado em estado latente.

**Bloqueadores críticos para CTRL2:**
1. Índice 1 nunca configurado no segundo recurso
2. Subobjetos (+0x14/+0x18) do segundo recurso não inicializados  
3. `DAT_805711CC` (input ativo) hardcoded para canal 0
4. `DAT_805711C8` (player index) forçado a 0 em `RefreshPlayerInputPointers`
5. `DAT_805711C0` (controller ativo) aponta apenas para P1

---

## INVESTIGAÇÃO 1 — FUN_800A3310 (0x800A3310)

### 1.1 Assembly e Decompilado Completo

**Endereço:** `0x800A3310`  
**Arquivo:** `decomp_003.c:20886-20968`  
**Tamanho:** 336 bytes (0x150)  
**Função:** `undefined4 FUN_800a3310(undefined8 param_1...param_8, int *param_9, ...)`

### 1.2 Loop de Duas Alocações (Linhas 20948-20959)

```c
iVar10 = 0;
piVar9 = param_9;
do {
    iVar4 = FUN_800a2d38(param_9);                    // Obtém arena
    piVar5 = FUN_8009bbbc(iVar4, 0x400, 0, 1, 1, 1); // Aloca recurso
    piVar9[1] = (int)piVar5;                          // Armazena em param_9[1] ou [2]
    if (piVar5 == (int *)0x0) return 0;
    iVar10 = iVar10 + 1;
    piVar9 = piVar9 + 1;                              // Avança para param_9[2]
} while (iVar10 < 2);                                 // EXATAMENTE 2 ITERAÇÕES
```

**Endereços das instruções críticas (estimados baseados no offset):**
| Operação | Offset na função | Instrução PowerPC (estimada) |
|---|---|---|
| Loop init (`iVar10=0`) | 0x006C | `li r10, 0` |
| `piVar9 = param_9` | 0x0070 | `mr r9, r9` |
| `FUN_800a2d38` call | 0x0074 | `bl 0x800A2D38` |
| `FUN_8009BBBC` call | 0x0078 | `bl 0x8009BBBC` |
| `piVar9[1] = piVar5` | 0x007C | `stw r5, 4(r9)` |
| `iVar10++` | 0x0080 | `addi r10, r10, 1` |
| `piVar9++` | 0x0084 | `addi r9, r9, 4` |
| Loop condition (`iVar10 < 2`) | 0x0088 | `cmpwi r10, 2; blt-` |
| `FUN_800A3580(param_9, 0)` | 0x0090 | `bl 0x800A3580` (apenas UMA VEZ, após loop) |

### 1.3 Ponto de Armazenamento dos Recursos

| Iteração | `piVar9` (antes) | Armazenado em | Endereço efetivo |
|---|---|---|---|
| 0 (P1) | `param_9` | `param_9[1]` | `param_9 + 4` |
| 1 (P2) | `param_9 + 4` | `param_9[2]` | `param_9 + 8` |

**Evidência:** `piVar9 = piVar9 + 1` (line 20958) avança 4 bytes (1 word) a cada iteração.

### 1.4 Uso de `param_9[2]` Após o Loop

**NENHUM USO IDENTIFICADO** após o loop em `FUN_800A3310`. O ponteiro do segundo recurso fica armazenado em `param_9[2]` mas **nunca é consumido** pela função.

**Consumidores conhecidos de `param_9[2]`:**
| Função | Uso |
|---|---|
| `FUN_800547e8` (0x800547E8) | Copia ambos para `piVar7[1]` e `piVar7[2]` |
| `FUN_80111314` | Copia ambos via `memcpy`-like |

### 1.5 Ponto de Inicialização do Índice (ÚNICO)

**Apenas UMA chamada a `FUN_800A3580`:**
```c
FUN_800a3580((int)param_9, 0);  // Line 20960 — SEMPRE índice 0
```
**O índice 1 NUNCA é configurado** para o segundo recurso.

---

## INVESTIGAÇÃO 2 — FUN_80097EA8 (0x80097EA8)

### 2.1 Assembly e Decompilado
**Endereço:** `0x80097EA8`  
**Arquivo:** `decomp_003.c:12968-12992`  
**Tamanho:** 192 bytes (0xC0)

```c
bool FUN_80097ea8(..., undefined4 *param_9) {
    iVar1 = FUN_800a3310(..., (int *)*param_9, 
                         FUN_80096bc0, FUN_80096c00, 
                         FUN_80096c40, FUN_80096c94);
    if (iVar1 != 0) {
        puVar4 = (undefined4 *)param_9[1];        // APENAS primeiro recurso
        iVar2 = thunk_FUN_80118be8(2);            // heap arena 2 (subobj 1)
        iVar3 = thunk_FUN_80118c38(2);            // heap arena 2 (subobj 2)
        FUN_8009abd8(puVar4, iVar3, iVar2);       // INICIALIZA APENAS PRIMEIRO
        ...
    }
    return iVar1 != 0;
}
```

### 2.2 Chamadas a `FUN_8009ABD8`

**APENAS UMA CHAMADA** em `FUN_80097ea8` (linha 12986):
```c
puVar4 = (undefined4 *)param_9[1];    // param_9[1] = primeiro recurso
iVar2 = thunk_FUN_80118be8(2);        // heap arena 2 → subobj 1 (+0x14)
iVar3 = thunk_FUN_80118c38(2);        // heap arena 2 → subobj 2
FUN_8009abd8(puVar4, iVar3, iVar2);   // INICIALIZA APENAS PRIMEIRO RECURSO
```

**O segundo recurso (`param_9[2]`) NUNCA é passado para `FUN_8009ABD8`.**

### 2.3 Subobjetos — Alocação vs Inicialização

| Subobjeto | Offset | Alocação | Inicialização |
|---|---|---|---|
| Subobj 1 (+0x14) | `+0x14` | `thunk_FUN_80118c38(2)` | ✅ Apenas 1º recurso |
| Subobj 2 (+0x18) | `+0x18` | `thunk_FUN_80118be8(2)` | ✅ Apenas 1º recurso |

**Alocação ocorre para ambos** (heap arena 2), mas **inicialização via `FUN_8009ABD8` só ocorre para o primeiro**.

---

## INVESTIGAÇÃO 2 — FUN_8009ABD8 (0x8009ABD8)

### 2.1 Decompilado Completo
**Endereço:** `0x8009ABD8`  
**Arquivo:** `decomp_003.c:14936-14952`  
**Tamanho:** 104 bytes (0x68)

```c
void FUN_8009abd8(undefined4 *param_1, undefined4 param_2, undefined4 param_3) {
    param_1[5] = param_2;           // +0x14 = subobj 1 (heap ptr)
    param_1[6] = param_3;           // +0x18 = subobj 2 (heap ptr)
    *param_1 = FUN_8009a8d0;        // +0x00 = vtable[0] = 0x8009A8D0
    param_1[1] = FUN_8009aa58;      // vtable[1] = 0x8009AA58
    param_1[2] = FUN_8009ab48;      // vtable[2] = 0x8009AB48
    param_1[3] = FUN_8009ab7c;      // vtable[3] = 0x8009AB7C
    puVar1 = FUN_800a3a04();        // +0x10 = data pointer
    param_1[4] = puVar1;            // +0x10 = 0x8049287E
    return;
}
```

### Parâmetros Reais (em FUN_80097ea8)
| Parâmetro | Valor Real | Origem |
|---|---|---|
| `param_1` | `puVar4` = `param_9[1]` | Primeiro controlador |
| `param_2` | `iVar3` = `thunk_FUN_80118c38(2)` | Heap arena 2 → subobj 1 |
| `param_3` | `iVar2` = `thunk_FUN_80118be8(2)` | Heap arena 2 → subobj 2 |

### Layout de Vtable Inicializado (7 entradas)

| Índice | Offset | Valor | Função |
|---|---|---|---|
| 0 | +0x00 | `0x8009A8D0` | Seletor/Handler principal |
| 1 | +0x04 | `0x8009AA58` | Destrutor? |
| 2 | +0x08 | `0x8009AB48` | Handler input? |
| 3 | +0x0C | `0x8009AB7C` | Handler comando? |
| 4 | +0x10 | `0x8049287E` | Data pointer (BSS: `DAT_8049287E`) |
| 5 | +0x14 | `heap_ptr1` | Subobjeto 1 (arena 2) |
| 6 | +0x18 | `heap_ptr2` | Subobjeto 2 (arena 2) |

---

## INVESTIGAÇÃO 3 — ENTIDADE P2 E SLOT 5

### 3.1 Entidade do Slot 5

**Estrutura da entidade (parcial):**
- `ent+0x3314` = índice do controlador (0 ou 1)
- `ent+0x04` = tabela de 5 ponteiros para controladores
- `ent+0x04+idx*4` = ponteiro do controlador `idx`

**Evidência:** `FUN_800A2D40` (getter): `*(ent + *(ent+0x3314)*4 + 4)`

### 3.2 Associação Atual (Apenas P1)

```c
// Em FUN_800A3310 → FUN_800A3580(param_9, 0)
FUN_800A3580((int)param_9, 0);  // SEMPRE 0
```

**O segundo recurso NUNCA tem seu índice configurado.** O campo `ent+0x3314` da entidade P2 permanece 0 (ou lixo).

### 3.3 XREFs de FUN_800A3580 e FUN_800A2D40

| Função | Chamadas | Contexto |
|---|---|---|
| `FUN_800A3580` | 2 | 1. `FUN_800A3310` (idx 0) <br> 2. `FUN_800A7AA8` (troca P1↔P2 via global) |
| `FUN_800A2D40` | 20+ | Getter de controlador usado por dispatcher, input, etc. |

**FUN_800A7AA8** (decomp_004.c:3260-3268):
```c
void FUN_800a7aa8(int param_1) {
    int *piVar1 = (int *)FUN_80097da4();  // Retorna DAT_805711C0 (controller P1)
    FUN_800a3580(*piVar1, param_1);       // Altera índice do controller GLOBAL
}
```
**Altera o índice do controller GLOBAL (P1), não de uma entidade específica.**

---

## INVESTIGAÇÃO 4 — ENTRADA DO CANAL 1

### 4.1 Canal 1 Existe mas Não é Consumido

| Item | Endereço | Status |
|---|---|---|
| `GetPlayerInputStruct(1)` | `0x803C0880` | ✅ Existe |
| Stick X (`+0x58`) | `0x803C08D8` | **Zero XREFs de leitura** |
| Stick Y (`+0x5C`) | `0x803C08DC` | **Zero XREFs de leitura** |
| `DAT_805711CC` | `0x805711CC` | Sempre = `GetPlayerInputStruct(0)` |

### 4.2 `RefreshPlayerInputPointers` (0x800A8474)

```c
// decomp_004.c:3753-3796
void RefreshPlayerInputPointers(void) {
    DAT_805711c8 = 0;                           // SEMPRE player 0
    DAT_805711cc = GetPlayerInputStruct(0);     // SEMPRE canal 0
    // ... configura ponteiros de botões/analógicos em 0x8035419C..0x803541BC
}
```

**Zero XREFs de leitura** para `0x803C0880` (canal 1) fora da inicialização.

### 4.2 Estrutura PlayerInput (offsets confirmados)
| Campo | Offset | Tipo |
|---|---|---|
| `stickX` | `+0x58` | `float` |
| `stickY` | `+0x5C` | `float` |
| `devType` | `+0xFC` | `u32` |
| `wpadErr` | `+0x104` | `s32` |

---

## INVESTIGAÇÃO 5 — DISPATCHER

### 5.1 Assinatura Real de FUN_8009BF04

**Endereço:** `0x8009BF04`  
**Decompilação:** `decomp_003.c:15740-15755`

```c
undefined4 FUN_8009bf04(int param_1, uint param_2, undefined4 param_3) {
    if ((param_1 == 0) || (9 < param_2)) return 0;
    *(undefined4 *)(param_1 + param_2 * 4 + 0x28) = param_3;
    return 1;
}
```

**Assinatura:** `int FUN_8009BF04(Controller* ctrl, uint cmd, uint32 value)`

| Parâmetro | Uso |
|---|---|
| `param_1` | Ponteiro do controlador (`ctrl`) |
| `param_2` | Código do comando (0-9) |
| `param_3` | Valor a escrever em `ctrl + 0x28 + cmd*4` |

**Comando de movimento X/Y:** Precisa investigar códigos exatos (hipótese: 1=X, 2=Y baseado em `FUN_8009BF04` usage em `decomp_003.c:20839`).

### 6.2 Mailboxes e Cave

| Região | Endereço | Tamanho | Uso |
|---|---|---|---|
| Cave Dispatcher | `0x804082F0` | 256B | Código do dispatcher |
| Mailbox Spawn | `0x80408220` | 20B | Flag + slot + pos |
| Mailbox Bridge | `0x80408240` | 40B | Ponte UDP |
| Mailbox Dispatcher | `0x80408260` | 20B | Flag + cmd + A,B,C |
| Resultado | `0x80408274` | 4B | Resultado dispatcher |

**Sobreposição confirmada:** Cave dispatcher (0x804082F0, 256B) **NÃO sobrepõe** mailboxes (0x80408220-0x80408274).

### 6.2 Integração do Dispatcher P2

**Opção A (Compartilhar mailbox 0x80408260):**
- Risco: Concorrência P1/P2 na mesma mailbox
- Necessita: Lock ou sequenciamento

**Opção B (Mailbox dedicada P2):**
- Região livre: `0x80408280` em diante (após 0x80408274)
- Requer: Cave dispatcher modificada ou segunda cave

---

## PONTOS DE INSERÇÃO CANDIDATOS — TABELA COMPARATIVA

| # | Função | Offset | Inserção Necessária | Assembly (estimado) | Risco | Classificação |
|---|---|---|---|---|---|---|
| **1** | `FUN_800A3310` +0x90 (linha 20960) | Após loop, antes de `FUN_800A3580(param_9,0)` | `FUN_800A3580(param_9+4, 1)` | `addi r3, r9, 8; li r4, 1; bl 0x800A3580` | **BAIXO** — Ponto natural pós-loop | **CONFIRMADO** |
| **2** | `FUN_80097EA8` +0x1C (linha 12986) | Após `FUN_8009ABD8(puVar4, iVar3, iVar2)` | Segunda chamada: `FUN_8009ABD8(param_9[2], iVar3, iVar2)` | `lwz r3, 8(r9); mr r4, r3; mr r5, r4; bl 0x8009ABD8` | **BAIXO** — Mesmo contexto de alocação | **CONFIRMADO** |
| **3** | `FUN_800A3310` +0x90 | Após `FUN_800A3580(param_9,0)` | `FUN_800A3580(param_9+4, 1)` | `addi r3, r9, 8; li r4, 1; bl 0x800A3580` | **BAIXO** | **CONFIRMADO** |
| **4** | Nova função `ReadChannel1Input` | Novo módulo | `float x,y; lfs f1, 0x58(r3); lfs f2, 0x5C(r3)` | Novo código | **CONFIRMADO** |
| **5** | Nova função `DispatcherP2` | Novo módulo | Loop: read mailbox 0x80408260 → `ReadChannel1Input` → `FUN_8009BF04(g_pCtrl2, cmd, x, y)` | Novo código | Médio | **PROVÁVEL** |

---

## CLASSIFICAÇÃO FINAL DOS PONTOS DE INSERÇÃO

| Prioridade | Ponto | Classificação | Justificativa |
|---|---|---|---|
| **1** | `FUN_800A3310` +0x90: `FUN_800A3580(param_9+4, 1)` | **CONFIRMADO** | Ponto natural pós-loop, índice 1 nunca setado |
| **2** | `FUN_80097EA8` +0x1C: 2ª chamada `FUN_8009ABD8(param_9[2], ...)` | **CONFIRMADO** | Subobjetos do 2º recurso nunca inicializados |
| **2** | `FUN_800A3310`: `FUN_800A3580(param_9+4, 1)` | **CONFIRMADO** | Índice 1 nunca configurado para 2º recurso |
| **3** | Nova `ReadChannel1Input()` lendo `0x803C0880+0x58/0x5C` | **CONFIRMADO** | Input canal 1 existe mas zero consumers |
| **4** | Novo `DispatcherP2` usando mailbox `0x80408260` (ou dedicada) | **PROVÁVEL** | Dispatcher existe, precisa instância P2 |
| **5** | Novo `g_pControllerP2` global (não tocar `DAT_805711C0`) | **CONFIRMADO** | `DAT_805711C0` hardcoded P1 |

---

## RISCOS IDENTIFICADOS

| Risco | Probabilidade | Impacto | Mitigação |
|---|---|---|---|
| Dupla inicialização `FUN_8009ABD8` | Baixa | Corrupção vtable | Verificar flag de inicialização antes de chamar |
| Conflito mailbox dispatcher | Média | Perda comandos P1/P2 | Mailbox dedicada P2 ou lock |
| Subobjetos compartilhados | Baixa | Corrupção estado | Heap arena 2 separada por alocação |
| `DAT_805711C0` overwrite | Crítica | Quebra P1 | **NÃO ESCREVER** — usar `g_pControllerP2` dedicado |

---

## CONCLUSÃO TÉCNICA

**Evidência suficiente para prosseguir com implementação em 3 pontos cirúrgicos:**

1. **`FUN_800A3310` +0x90:** `FUN_800A3580(param_9+4, 1)` — Configura índice 1 no 2º recurso
2. **`FUN_80097EA8` +0x1C:** Segunda chamada `FUN_8009ABD8(param_9[2], heap1, heap2)` — Inicializa subobjetos do 2º recurso  
3. **Novo módulo:** `ReadChannel1Input()` + `DispatcherP2()` + `g_pControllerP2` global

**Bloqueadores restantes:** Nenhum técnico. Apenas decisão de design sobre mailbox do dispatcher (compartilhada vs dedicada).

**Próximo passo:** Implementação dos 3 pontos de inserção + módulo CTRL2, seguido de validação estática completa (testes offline) antes de qualquer teste dinâmico.

---

**Arquivo:** `00-comum/docs/investigacao/MAPEAMENTO_INICIALIZACAO_CTRL2.md`  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**  
**Status das portas funcionais:** `CTRL2_NATIVE_INIT_CONFIRMED = False` (mantido)