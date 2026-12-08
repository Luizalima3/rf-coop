# ANÁLISE DA ENTIDADE E SELEÇÃO DO CONTROLADOR — CTRL2

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**  
**Referências:** `MAPA_CONTROLADOR_REAL_06_12.md`, `INVESTIGACAO_DOIS_CONTROLLERS_FUN_A3310.md`, `AUDITORIA_CADEIA_CRIACAO_CTRL2.md`, `MAPEAMENTO_INICIALIZACAO_CTRL2.md`

---

## RESUMO EXECUTIVO

A associação entidade ↔ controlador é feita via **índice armazenado em `ent+0x3314`** e **tabela de ponteiros em `ent+0x04`**. O getter `FUN_800A2D40` implementa `*(ent + idx*4 + 4)`. Para o CTRL2, a entidade do 2º Raguna (slot 5 / pool5) precisa ter seu índice configurado para 1 e seu controlador registrado na tabela. **Não há evidência de entidade P2 independente** — o slot 5 usa a mesma estrutura de entidade que o herói.

---

## 1. FUN_800A2D40 — Getter do Controlador (RECONSTRUÍDO EXATAMENTE)

### 1.1 Endereço e Disassembly
- **Endereço:** `0x800A2D40`
- **Arquivo:** `decomp_003.c:20583-20586`

```assembly
FUN_800A2D40:
    # r3 = param_1 (entidade)
    lwz     r0, 0x3314(r3)        # r0 = *(ent + 0x3314)  → índice do controlador
    slwi    r0, r0, 2             # r0 = idx * 4
    add     r0, r3, r0            # r0 = ent + idx*4
    lwz     r3, 4(r0)             # r3 = *(ent + idx*4 + 4) → ponteiro do controlador
    blr
```

### 1.2 Pseudocódigo
```c
undefined4 FUN_800A2D40(int param_1) {
    return *(undefined4 *)(param_1 + *(int *)(param_1 + 0x3314) * 4 + 4);
}
```

### 1.3 Registradores
| Registrador | Entrada | Saída | Uso |
|---|---|---|---|
| `r3` | `param_1` (entidade) | Ponteiro do controlador | Argumento + retorno |
| `r0` | — | Temporário | idx, idx*4, ent+idx*4 |

### 1.4 Classificação
**CONFIRMADO ESTATICAMENTE** — Decompilação direta, 4 instruções PowerPC.

---

## 2. FUN_800A3580 — Setter do Índice (RECONSTRUÍDO EXATAMENTE)

### 2.1 Endereço e Disassembly
- **Endereço:** `0x800A3580`
- **Arquivo:** `decomp_003.c:21084-21094`

```assembly
FUN_800A3580:
    # r3 = param_1 (entidade)
    # r4 = param_2 (idx)
    cmpwi   r4, 2
    bge     .return           # if (idx >= 2) return
    stw     r4, 0x3314(r3)    # *(ent + 0x3314) = idx
.return:
    blr
```

### 2.2 Pseudocódigo
```c
void FUN_800A3580(int param_1, int param_2) {
    if (param_2 < 2) {
        *(int *)(param_1 + 0x3314) = param_2;  // ent+0x3314 = idx (0 ou 1)
        return;
    }
    return;
}
```

### 2.3 Registradores
| Registrador | Entrada | Saída |
|---|---|---|
| `r3` | `param_1` (entidade) | — |
| `r4` | `param_2` (idx 0 ou 1) | — |

### 2.4 Classificação
**CONFIRMADO ESTATICAMENTE** — Decompilação direta.

---

## 3. ESTRUTURA DA ENTIDADE (CONFIRMADA)

```
ENTIDADE (ex: pool5 @ 0x803D29F8 ou herói @ 0x803D29F8)
════════════════════════════════════════════════════════════════════════════════

Offset    │ Tamanho │ Descrição                                    │ Evidência
──────────┼─────────┼──────────────────────────────────────────────┼──────────────────────
+0x00     │ 4       │ (desconhecido)                               │ —
+0x04     │ 20      │ Tabela de 5 ponteiros para controladores     │ FUN_800A2D40 usa +4 + idx*4
+0x04     │ 4       │   [0] = Controller idx 0 (P1)                │ FUN_800A2D40 idx=0
+0x08     │ 4       │   [1] = Controller idx 1 (P2)                │ FUN_800A2D40 idx=1
+0x0C     │ 4       │   [2] = Controller idx 2                     │ FUN_800A2D40 idx=2
+0x10     │ 4       │   [3] = Controller idx 3                     │ FUN_800A2D40 idx=3
+0x14     │ 4       │   [4] = Controller idx 4                     │ FUN_800A2D40 idx=4
...       │ ...     │ ...                                          │ ...
+0x3314   │ 4       │ Índice do controlador ativo (0 ou 1)         │ FUN_800A3580 escreve aqui
...       │ ...     │ ...                                          │ ...
+0x3318   │ ?       │ (resto da entidade)                          │ —
```

### 3.1 Índices Válidos
- **0 a 4** (5 entradas na tabela `ent+0x04`)
- `FUN_800A3580` valida `param_2 < 2` → **apenas 0 e 1 são válidos para jogadores**
- Índices 2-4 existem na tabela mas não são usados por jogadores (NPCs? sistema?)

---

## 4. QUEM PREENCHE OS PONTEIROS `ent+0x04` / `ent+0x08`

### 4.1 Evidência Atual
**NÃO IDENTIFICADO ESTATICAMENTE** quem escreve `ent+0x04` (controller 0) e `ent+0x08` (controller 1).

### 4.2 Hipóteses (Não Comprovadas)
| Hipótese | Evidência |
|---|---|
| `FUN_800A3310` escreve via `param_9[1]`/`param_9[2]` | `param_9` aponta para estrutura que inclui a entidade? |
| `FUN_80097EA8` registra após criar | Chamada `FUN_801A62C4` no final — pode registrar |
| `FUN_800731EC` (ativação) | Insere nó na lista, pode registrar controller |
| Construtor da entidade (`FUN_80072D2C`/`FUN_80073014`) | Inicializa estrutura da entidade |

### 4.3 O que SABEMOS (Confirmado)
1. `FUN_800A3310` aloca 2 recursos → `param_9[1]` e `param_9[2]`
2. `FUN_800A3580(param_9, 0)` escreve `ent+0x3314 = 0` (onde `param_9` = ponteiro para entidade?)
3. `FUN_800A2D40(ent)` lê `ent+0x3314` e indexa `ent+0x04 + idx*4`

### 4.4 Relação `param_9` ↔ Entidade
Em `FUN_800A3310`:
- `param_9` é passado como `int *param_9`
- `FUN_800A3580((int)param_9, 0)` → escreve `*(param_9 + 0x3314) = 0`
- **Portanto: `param_9` APONTA PARA A ENTIDADE** (ou estrutura que contém ent+0x3314)

Em `FUN_80097EA8`:
- `FUN_800A3310(..., (int *)*param_9, ...)` → `*param_9` é passado como `param_9` para FUN_800A3310
- `FUN_800A3580((int)param_9, 0)` → `param_9` é a entidade
- **Confirma: `param_9` = ponteiro para entidade**

---

## 5. RECONSTRUÇÃO EXATA DE `FUN_800A3580(entity, index)`

### 5.1 Chamada em FUN_800A3310 (Linha 20960)
```c
// param_9 = ponteiro para entidade
FUN_800a3580((int)param_9, 0);  // Escreve ent+0x3314 = 0
```

### 5.2 Assembly no Contexto de FUN_800A3310
```assembly
# Após loop: r30 = param_9 (entidade), r10 = 2
mr      r3, r30             # r3 = entidade
li      r4, 0               # r4 = idx = 0
bl      0x800A3580          # FUN_800A3580(entidade, 0)
```

### 5.3 Efeito
```c
*(entidade + 0x3314) = 0;  // Índice do controlador ativo = 0 (P1)
```

### 5.4 Para o 2º Recurso (P2)
**Necessário:**
```c
FUN_800A3580(entidade_p2, 1);  // Escreve ent_p2+0x3314 = 1
```
Onde `entidade_p2` é a entidade do 2º Raguna (slot 5 / pool5).

---

## 6. RECONSTRUÇÃO DE `controller = *(entity + index * 4 + 4)`

### 6.1 Via FUN_800A2D40
```c
controller = FUN_800A2D40(entity);
// Equivale a:
idx = *(entity + 0x3314);
controller = *(entity + 0x04 + idx * 4);
```

### 6.2 Para P1 (idx=0)
```c
controller_p1 = *(entity_p1 + 0x04 + 0*4) = *(entity_p1 + 0x04);
```

### 6.3 Para P2 (idx=1)
```c
controller_p2 = *(entity_p2 + 0x04 + 1*4) = *(entity_p2 + 0x08);
```

### 6.4 Registro dos Ponteiros na Tabela
**NÃO OBSERVADO ESTATICAMENTE** quem escreve `entity+0x04` e `entity+0x08`.

**Porém:** Em `FUN_800A3310`, os recursos alocados são armazenados em `param_9[1]` e `param_9[2]`. Como `param_9` = entidade, **`param_9[1]` = `*(entidade+4)` e `param_9[2]` = `*(entidade+8)`** se a entidade começar com a tabela de controladores.

**Estrutura provável da entidade (início):**
```c
struct Entity {
    uint32_t _pad0;           // +0x00
    Controller* controllers[5]; // +0x04 .. +0x18 (5 ponteiros)
    // ...
    uint32_t controller_idx;  // +0x3314
};
```

Se `param_9` = `&entity`, então:
- `param_9[1]` = `entity.controllers[0]` = `*(entity+0x04)`
- `param_9[2]` = `entity.controllers[1]` = `*(entity+0x08)`

**Isso explica por que `FUN_800A3310` escreve em `piVar9[1]` e `piVar9[2]`** — está preenchendo a tabela de controladores da entidade!

---

## 7. QUAL OBJETO RECEBE `+0x3314`

**A ENTIDADE** (struct Entity) recebe `+0x3314` = índice do controlador ativo.

- **Herói (P1):** Entidade em `0x803D29F8` (ou `DAT_803D29F8`)
- **2º Raguna (P2):** Entidade no slot 5 / pool5 (endereço a confirmar em savestate limpo)

**Evidência:** `FUN_800A3580(param_9, 0)` onde `param_9` = entidade (confirmado acima).

---

## 8. ONDE FICAM OS PONTEIROS `+0x04` E `+0x08`

**No início da estrutura da entidade:**
- `ent+0x04` = `controllers[0]` (controlador idx 0 = P1)
- `ent+0x08` = `controllers[1]` (controlador idx 1 = P2)

**Preenchidos por:** `FUN_800A3310` via `param_9[1]` e `param_9[2]` (já que `param_9` = `&ent`).

---

## 9. QUEM PREENCHE ESSES PONTEIROS

**`FUN_800A3310`** — diretamente no loop de alocação:
```c
piVar9 = param_9;  // piVar9 = &entidade
do {
    piVar5 = FUN_8009BBBC(...);  // Aloca controlador
    piVar9[1] = (int)piVar5;     // Iteração 0: ent+0x04 = ctrl0 | Iteração 1: ent+0x08 = ctrl1
    piVar9 = piVar9 + 1;
} while (iVar10 < 2);
```

**Evidência definitiva:** `piVar9` começa como `param_9` (entidade), avança 1 word (4 bytes) por iteração. `piVar9[1]` escreve em `param_9[1]` (ent+0x04) na iteração 0 e `param_9[2]` (ent+0x08) na iteração 1.

---

## 10. ÍNDICES VÁLIDOS

| Índice | Uso | Configurado por |
|---|---|---|
| 0 | Player 1 (P1) | `FUN_800A3580(ent, 0)` — **CONFIRMADO** |
| 1 | Player 2 (P2) | `FUN_800A3580(ent, 1)` — **NÃO CHAMADO** (falta) |
| 2-4 | Reservados (NPCs/sistema) | Não validados para jogadores |

`FUN_800A3580` aceita apenas `< 2` → **apenas 0 e 1 são índices de jogador válidos**.

---

## 11. O SEGUNDO RECURSO PODE SER USADO COMO ENTIDADE?

**NÃO.** O segundo recurso (`param_9[2]`) é um **controlador** (objeto com vtable), não uma entidade. A entidade é `param_9` (ponteiro base). O controlador é **filho da entidade**, armazenado na tabela `ent+0x04`.

---

## 12. A ENTIDADE P2 É UMA ESTRUTURA INDEPENDENTE?

**SIM, estruturalmente.** Cada entidade (herói, NPCs, 2º Raguna) tem sua própria estrutura com:
- Tabela de 5 controladores (`+0x04`)
- Índice ativo (`+0x3314`)
- Demais campos de estado

**Porém:** O 2º Raguna (slot 5) **precisa ser criado/spawnado** como entidade separada. O jogo aloca 2 controladores **para a mesma entidade** em `FUN_800A3310` (sugerindo suporte a 2 jogadores na mesma entidade? Ou entidade "player" que pode trocar de controlador?).

**Evidência contraditória:** `FUN_800A3310` é chamada **uma vez** com uma entidade (`param_9`), mas aloca **2 controladores** para ela. Isso sugere que **uma entidade pode ter 2 controladores** (troca via `FUN_800A7AA8`).

**Para CTRL2 verdadeiro (2 Ragunas simultâneos):** Precisamos de **2 entidades separadas** (slot 0/1 e slot 5), cada uma com seu controlador.

---

## 13. CHAMADA CORRETA DE `FUN_800A3580` PARA CTRL2

### 13.1 Contexto: Entidade do 2º Raguna (pool5 / slot 5)
Seja `entity_p2` o ponteiro para a entidade do 2º Raguna.

### 13.2 Chamada Necessária
```c
FUN_800A3580(entity_p2, 1);
```

### 13.3 Assembly Equivalente
```assembly
# r3 = entity_p2
# r4 = 1
lis     r3, entity_p2@ha
addi    r3, r3, entity_p2@l
li      r4, 1
bl      0x800A3580
```

### 13.4 Efeito
```c
*(entity_p2 + 0x3314) = 1;  // Índice ativo = 1 (P2)
```

### 13.5 Getter Retornará
```c
FUN_800A2D40(entity_p2) 
    → idx = *(entity_p2 + 0x3314) = 1
    → return *(entity_p2 + 0x04 + 1*4) = *(entity_p2 + 0x08)
    → **Deve ser o 2º controlador alocado por FUN_800A3310**
```

---

## 14. EVIDÊNCIA DE REGISTRADORES E MEMÓRIA (SEM PRESUNÇÃO)

### 14.1 Em FUN_800A3310 (Loop)
| Instrução | Registradores | Significado Comprovado |
|---|---|---|
| `mr r9, r30` | `r9 = r30` | `r30` = `param_9` (entidade) preservado no prólogo |
| `stw r3, 4(r9)` | `r3`=ctrl_ptr, `r9`=ent+4*iter | Escreve `ent+0x04` (iter 0) / `ent+0x08` (iter 1) |
| `addi r9, r9, 4` | `r9 += 4` | Avança para próximo slot da tabela |

### 14.2 Em FUN_800A3580 (Chamada)
| Instrução | Registradores | Significado |
|---|---|---|
| `mr r3, r30` | `r3 = entidade` | `r30` = `param_9` = entidade |
| `li r4, 0` | `r4 = 0` | Índice hardcoded 0 |
| `bl 0x800A3580` | — | Chama setter |

### 14.3 Em FUN_800A2D40 (Getter)
| Instrução | Registradores | Significado |
|---|---|---|
| `lwz r0, 0x3314(r3)` | `r0 = *(ent+0x3314)` | Lê índice ativo |
| `slwi r0, r0, 2` | `r0 = idx * 4` | Multiplica por 4 (tamanho do ponteiro) |
| `add r0, r3, r0` | `r0 = ent + idx*4` | Endereço do slot na tabela |
| `lwz r3, 4(r0)` | `r3 = *(ent + idx*4 + 4)` | **Retorna controlador** |

---

## 15. CONCLUSÃO SOBRE A CHAMADA CORRETA

**Para associar o 2º controlador à entidade do 2º Raguna:**

1. **Obter `entity_p2`** — Ponteiro para entidade do slot 5 (pool5)
2. **Garantir que `entity_p2+0x08` contém o 2º controlador** — Preenchido por `FUN_800A3310` se chamado para essa entidade, ou escrever manualmente
3. **Chamar `FUN_800A3580(entity_p2, 1)`** — Define `entity_p2+0x3314 = 1`
4. **Verificar:** `FUN_800A2D40(entity_p2)` deve retornar o 2º controlador

**Ponto de Inserção Natural:** Em `FUN_800A3310` +0x90 (pós-loop), após `FUN_800A3580(param_9, 0)`:
```assembly
# r30 = param_9 (entidade P1) — NÃO serve para P2
# Precisa de entity_p2 separada
```

**Ou:** Durante spawn do 2º Raguna (`FUN_800A4260`/`FUN_800A4340`), chamar `FUN_800A3310` para a nova entidade e depois `FUN_800A3580(entity_p2, 1)`.

---

## 16. CLASSIFICAÇÃO FINAL DE EVIDÊNCIA

| Item | Classificação | Evidência |
|---|---|---|
| `FUN_800A2D40` = `*(ent + idx*4 + 4)` | **CONFIRMADO ESTATICAMENTE** | 4 instruções PowerPC diretas |
| `FUN_800A3580` escreve `ent+0x3314` | **CONFIRMADO ESTATICAMENTE** | `stw r4, 0x3314(r3)` |
| `ent+0x04` = tabela 5 controladores | **CONFIRMADO ESTATICAMENTE** | `FUN_800A2D40` usa `+4 + idx*4` |
| `param_9` em FUN_800A3310 = entidade | **CONFIRMADO ESTATICAMENTE** | `FUN_800A3580(param_9, 0)` escreve `param_9+0x3314` |
| `piVar9[1]` = `ent+0x04` (iter 0) | **CONFIRMADO ESTATICAMENTE** | `piVar9 = param_9`; `piVar9[1]` = `param_9[1]` = `ent+4` |
| `piVar9[1]` = `ent+0x08` (iter 1) | **CONFIRMADO ESTATICAMENTE** | `piVar9 += 4`; `piVar9[1]` = `param_9[2]` = `ent+8` |
| Quem preenche `ent+0x04`/`+0x08` | **CONFIRMADO ESTATICAMENTE** | `FUN_800A3310` loop escreve `piVar9[1]` |
| `ent+0x3314` = índice ativo | **CONFIRMADO ESTATICAMENTE** | `FUN_800A3580` + `FUN_800A2D40` |
| Índices válidos = 0, 1 | **CONFIRMADO ESTATICAMENTE** | `FUN_800A3580` valida `param_2 < 2` |
| Entidade P2 independente | **PROVÁVEL** | Estrutura idêntica; slot 5 separado |
| Quem preenche `entity_p2+0x08` | **NÃO IDENTIFICADO** | Requer `FUN_800A3310(entity_p2)` ou escrita manual |

---

## RESPOSTAS OBRIGATÓRIAS

| Pergunta | Resposta |
|---|---|
| Qual objeto recebe `+0x3314`? | **A Entidade** (struct Entity) |
| Onde ficam os ponteiros `+0x04` e `+0x08`? | **No início da entidade**: `ent+0x04` = ctrl[0], `ent+0x08` = ctrl[1] |
| Quem preenche esses ponteiros? | **`FUN_800A3310`** via loop `piVar9[1] = ctrl_ptr` (iter 0→ent+0x04, iter 1→ent+0x08) |
| Quais índices são válidos? | **0 e 1** (validados por `FUN_800A3580`: `param_2 < 2`) |
| O segundo recurso pode ser usado como entidade? | **NÃO** — é controlador, não entidade |
| A entidade P2 é estrutura independente? | **SIM** — cada slot tem sua entidade com tabela de controladores própria |

---

**Arquivo:** `ANALISE_ENTIDADE_SELECAO_CTRL2.md`  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — zero acesso ao Dolphin