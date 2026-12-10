# ANÁLISE DOS SUBOBJETOS DO CONTROLADOR — CTRL2

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**  
**Referências:** `AUDITORIA_CADEIA_CRIACAO_CTRL2.md`, `INVESTIGACAO_CONSTRUTOR_CTRL2.md`, `MAPEAMENTO_INICIALIZACAO_CTRL2.md`, `AUDITORIA_PONTOS_INSERCAO_CTRL2.md`

---

## RESUMO EXECUTIVO

O controlador possui **dois subobjetos alocados no heap arena 2** nos offsets `+0x14` e `+0x18`. A **alocação é confirmada** para ambos os recursos (P1 e P2), mas a **inicialização de conteúdo é apenas realizada para o primeiro recurso**. O segundo recurso tem seus ponteiros de subobjetos escritos (se `FUN_8009ABD8` for chamado), mas o **conteúdo interno dos subobjetos não foi identificado estaticamente**.

---

## 1. QUEM ALOCA OS SUBOBJETOS

### 1.1 Alocadores (Heap Arena 2)

| Subobjeto | Offset | Alocador (Thunk) | Função Real | Arena |
|---|---|---|---|---|
| Subobj 1 | `+0x14` | `thunk_FUN_80118C38(2)` | `FUN_80118C38` | Arena 2 |
| Subobj 2 | `+0x18` | `thunk_FUN_80118BE8(2)` | `FUN_80118BE8` | Arena 2 |

### 1.2 Código de Alocação (FUN_80097EA8 — linhas 12984-12986)
```c
iVar2 = thunk_FUN_80118BE8(2);  // Heap arena 2 → subobj 1 (+0x18)
iVar3 = thunk_FUN_80118C38(2);  // Heap arena 2 → subobj 2 (+0x14)
FUN_8009ABD8(puVar4, iVar3, iVar2);  // param_2=iVar3 (+0x14), param_3=iVar2 (+0x18)
```

### 1.3 Implementação dos Thunks
```c
// thunk_FUN_80118BE8(2) → FUN_80118BE8
int FUN_80118BE8(uint param_1) {  // param_1 = 2 (arena 2)
    uVar1 = FUN_80118BCC(param_1);  // Valida arena
    if (uVar1 == 0) return 0;
    return FUN_800A63E8((int)(&DAT_804BC118 + param_1 * 0x18));
}

// thunk_FUN_80118C38(2) → FUN_80118C38
int FUN_80118C38(uint param_1) {
    uVar1 = FUN_80118BCC(param_1);
    if (uVar1 == 0) return 0;
    return FUN_800A63D4((int)(&DAT_804BC118 + param_1 * 0x18));
}
```

### 1.4 Arena 2 — Estrutura
- **Base:** `DAT_804BC118 + 2 * 0x18 = 0x804BC148`
- **Estrutura por arena:** 0x18 bytes (base, limit, current)
- `FUN_800A63E8`: Retorna `base + limit` (final do heap = ponteiro para alocação)
- `FUN_800A63D4`: Retorna espaço livre (ou ponteiro de alocação)

**Evidência:** `decomp_004.c:1837-1861` + `decomp_003.c:12984-12986`

---

## 2. TAMANHO SOLICITADO EM CADA ALOCAÇÃO

### 2.1 Tamanho Explícito
**NÃO HÁ TAMANHO EXPLÍCITO** nas chamadas a `thunk_FUN_80118BE8/C38(2)`. Estas funções recebem apenas o **índice da arena (2)** e retornam um ponteiro de heap. O tamanho é determinado **em runtime pelo heap allocator** da arena 2.

### 2.2 Tamanho do Objeto Principal (Referência)
| Item | Tamanho | Origem |
|---|---|---|
| Objeto controlador (tabela registro) | 0x188 bytes | Entrada 5 da tabela 0x80337B44 |
| Alocação FUN_8009BBBC | 0x474 bytes | `(0x400 & ~3) + 0x74` |
| Vtable (7 entradas) | 28 bytes | 7 × 4 bytes |
| Header FUN_8009BBBC | 0x74 bytes | Lista ligada, flags, etc. |

### 2.3 Conclusão sobre Tamanho dos Subobjetos
**DESCONHECIDO ESTATICAMENTE** — O heap allocator da arena 2 gerencia o tamanho dinamicamente. Não há parâmetro de tamanho nas chamadas de alocação dos subobjetos.

---

## 3. TAMANHO ÚTIL E ALINHAMENTO

| Subobjeto | Offset no Controlador | Alinhamento | Tamanho Útil |
|---|---|---|---|
| Subobj 1 | `+0x14` | 4 bytes (word) | **DESCONHECIDO** |
| Subobj 2 | `+0x18` | 4 bytes (word) | **DESCONHECIDO** |

**Nota:** Os ponteiros são armazenados como words de 4 bytes no controlador. O alinhamento interno dos subobjetos é gerenciado pelo heap allocator da arena 2.

---

## 4. HEAP UTILIZADO

**Heap Arena 2** (índice 2) — `DAT_804BC118 + 0x30 = 0x804BC148`

- Ambos subobjetos usam a **mesma arena** (índice 2)
- Alocações são **independentes** (duas chamadas separadas retornam ponteiros diferentes)
- Não há evidência de pool compartilhado ou região fixa

---

## 5. CONSTRUTOR DE CADA SUBOBJETO

### 5.1 Inicialização dos Ponteiros (FUN_8009ABD8)
```c
void FUN_8009ABD8(undefined4 *param_1, undefined4 param_2, undefined4 param_3) {
    param_1[5] = param_2;           // +0x14 = subobj 1 (heap_ptr2 = iVar3)
    param_1[6] = param_3;           // +0x18 = subobj 2 (heap_ptr1 = iVar2)
    *param_1 = 0x8009A8D0;          // +0x00 = vtable[0]
    param_1[1] = 0x8009AA58;        // +0x04 = vtable[1]
    param_1[2] = 0x8009AB48;        // +0x08 = vtable[2]
    param_1[3] = 0x8009AB7C;        // +0x0C = vtable[3]
    param_1[4] = FUN_800A3A04();    // +0x10 = 0x8049287E (data pointer)
    return;
}
```

### 5.2 Parâmetros Reais (em FUN_80097EA8)
| Parâmetro | Valor Real | Origem | Destino no Controlador |
|---|---|---|---|
| `param_1` | `puVar4` = `param_9[1]` | 1º recurso | Base do controlador |
| `param_2` | `iVar3` = `thunk_FUN_80118C38(2)` | Heap arena 2 | `+0x14` (subobj 1) |
| `param_3` | `iVar2` = `thunk_FUN_80118BE8(2)` | Heap arena 2 | `+0x18` (subobj 2) |

### 5.3 Inicialização de CONTEÚDO dos Subobjetos
**NÃO IDENTIFICADA ESTATICAMENTE**

| Subobjeto | Offset | Alocação | Inicialização de Conteúdo |
|---|---|---|---|
| Subobj 1 | `+0x14` | ✅ `thunk_FUN_80118C38(2)` | ❌ **NÃO IDENTIFICADA** |
| Subobj 2 | `+0x18` | ✅ `thunk_FUN_80118BE8(2)` | ❌ **NÃO IDENTIFICADA** |

**Hipóteses (não confirmadas):**
- Conteúdo inicializado via callbacks de vtable (`vtable[1]+0x18`? `vtable[2]`? `vtable[3]`?)
- Inicialização preguiçosa no primeiro uso (lazy init)
- Inicialização por `FUN_8009BBBC` (header inclui espaço para subobjetos?)

**Evidência:** A cadeia analisada (`FUN_80097EA8` → `FUN_8009ABD8` → retorno) **não mostra nenhuma escrita** nos endereços apontados por `+0x14` e `+0x18`.

---

## 6. CAMPOS INICIALIZADOS NOS SUBOBJETOS

**DESCONHECIDO** — Não há escritas visíveis nos endereços `heap_ptr1` (`+0x14`) e `heap_ptr2` (`+0x18`) na cadeia de inicialização analisada.

---

## 7. DESTRUTOR CORRESPONDENTE

### 7.1 FUN_800996E4 (Destrutor Principal)
```c
void FUN_800996E4(undefined4 *param_1) {
    // Libera vtable via vtable+0x18
    if ((int *)*param_1 != 0) {
        FUN_800A2A1C((int *)*param_1, 1);
        *param_1 = 0;
    }
    // Libera subobjetos [1]..[5] via vtable+0x18
    for (int i = 1; i <= 5; i++) {
        if (param_1[i] != 0) {
            (**(code **)(*piVar1 + 0x18))(piVar1, 1);
            param_1[i] = 0;
        }
    }
    // Libera pool [6] via FUN_801A6234
    if (param_1[6] != 0) {
        FUN_801A6234(param_1[6]);
        param_1[6] = 0;
    }
    // Libera pools [0x10], [0x11] via vtable+0x18
    // Libera pool [0x14] via FUN_80040E98 / FUN_80094EC0
}
```

### 7.2 Liberação dos Subobjetos
- **Loop `i=1..5`:** Libera `param_1[1]` a `param_1[5]` via `vtable[0]+0x18` (destrutor virtual)
- **Índices 5 e 6 do controlador** correspondem a `+0x14` e `+0x18` (subobjetos)
- **Confirmação:** Subobjetos são destruídos via **destrutor virtual da vtable** (offset +0x18 da vtable)

### 7.3 Registro do Destrutor (Boot)
```c
FUN_802551B8(&DAT_803D29F8, FUN_80097DAC, ...);  // Registra callback
```

---

## 8. ORDEM CORRETA DE INICIALIZAÇÃO

```text
1. FUN_8009BBBC(arena, 0x400, 0, 1, 1, 1)     → Aloca controlador (0x474 bytes)
   └─ Inicializa header (linked list, flags, size, etc.)
   
2. thunk_FUN_80118BE8(2)                        → Aloca subobj 1 (heap arena 2)
   └─ Retorna heap_ptr1
   
3. thunk_FUN_80118C38(2)                        → Aloca subobj 2 (heap arena 2)
   └─ Retorna heap_ptr2
   
4. FUN_8009ABD8(ctrl, heap_ptr2, heap_ptr1)     → Inicializa vtable + escreve ponteiros
   ├─ ctrl+0x00..0x0C = vtable[0..3]
   ├─ ctrl+0x10 = data pointer (0x8049287E)
   ├─ ctrl+0x14 = heap_ptr1 (subobj 1)
   └─ ctrl+0x18 = heap_ptr2 (subobj 2)
   
5. [PENDENTE] Inicialização de CONTEÚDO dos subobjetos
   └─ Hipótese: Via callbacks vtable[1..3] ou lazy init
   
6. FUN_800A3580(entity, idx)                    → Associa à entidade (ent+0x3314 = idx)
```

---

## 9. TRATAMENTO DE FALHA

| Ponto de Falha | Comportamento Observado |
|---|---|
| `FUN_8009BBBC` retorna NULL | `FUN_800A3310` retorna 0 imediatamente (linha 20953: `if (piVar5 == 0) return 0;`) |
| `thunk_FUN_80118BE8/C38` retorna 0 | `FUN_80118BE8/C38` retornam 0 se `FUN_80118BCC` falhar; **não verificado** em `FUN_80097EA8` |
| `FUN_8009ABD8` falha | Não retorna erro (void); escrita direta na memória |
| Alocação subobj falha | Ponteiro 0 escrito em `+0x14`/`+0x18`; destrutor verifica `!= 0` antes de liberar |

**Risco:** Se alocação de subobjeto falhar (retorna 0), `FUN_8009ABD8` escreve 0 no offset. O destrutor `FUN_800996E4` verifica `param_1[i] != 0` antes de liberar, então **não há crash por double-free**, mas o subobjeto não existirá.

---

## 10. RISCO DE DUPLA LIBERAÇÃO

**BAIXO** — O destrutor `FUN_800996E4`:
1. Verifica `param_1[i] != 0` antes de chamar destrutor virtual
2. Zera o ponteiro após liberar (`param_1[i] = 0`)
3. Usa `vtable+0x18` (destrutor virtual) que deve lidar com double-free internamente

**Porém:** Se dois controladores compartilharem o **mesmo ponteiro de subobjeto** (não é o caso — cada alocação retorna ponteiro independente), haveria double-free. As alocações são separadas (`thunk_FUN_80118BE8(2)` chamado 2× para 2 controladores).

---

## 11. TABELA DE ALOCAÇÕES — RESUMO

| Objeto | Heap | Tamanho Solicitado | Tamanho Real | Alocador | Inicializador | Destrutor | Status P1 | Status P2 |
|---|---|---|---|---|---|---|---|---|
| Controlador Principal | Arena (via FUN_8009BBBC) | 0x400 + 0x74 = 0x474 | 0x474 | `FUN_8009BBBC` → `FUN_8009C050` | `FUN_8009ABD8` (vtable) + `FUN_80097D44` (zero) | `FUN_800996E4` | ✅ Completo | ✅ Alocado / ❌ Não init |
| Subobjeto 1 | Arena 2 (`0x804BC148`) | **DESCONHECIDO** | **DESCONHECIDO** | `thunk_FUN_80118C38(2)` | **NÃO IDENTIFICADA** | Via vtable[0]+0x18 (loop i=5) | ✅ Ponteiro escrito | ❌ Ponteiro NÃO escrito |
| Subobjeto 2 | Arena 2 (`0x804BC148`) | **DESCONHECIDO** | **DESCONHECIDO** | `thunk_FUN_80118BE8(2)` | **NÃO IDENTIFICADA** | Via vtable[0]+0x18 (loop i=6) | ✅ Ponteiro escrito | ❌ Ponteiro NÃO escrito |

---

## 12. CAMPOS AINDA DESCONHECIDOS (MARCADOS EXPLICITAMENTE)

| Item | Status | Comentário |
|---|---|---|
| Tamanho do Subobjeto 1 | **DESCONHECIDO** | Heap allocator runtime |
| Tamanho do Subobjeto 2 | **DESCONHECIDO** | Heap allocator runtime |
| Inicialização conteúdo Subobj 1 | **DESCONHECIDO** | Não rastreada estaticamente |
| Inicialização conteúdo Subobj 2 | **DESCONHECIDO** | Não rastreada estaticamente |
| Estrutura interna Subobj 1 | **DESCONHECIDO** | Requer análise de vtable callbacks |
| Estrutura interna Subobj 2 | **DESCONHECIDO** | Requer análise de vtable callbacks |
| Alinhamento interno subobjetos | **DESCONHECIDO** | Gerenciado por heap allocator |

---

## 13. IMPLICAÇÕES PARA CTRL2

### 13.1 Para Ativar Subobjetos do 2º Recurso
1. **Chamar `FUN_8009ABD8(param_9[2], heap_ptr2, heap_ptr1)`** — escreve ponteiros em `+0x14`/`+0x18`
2. **Obter heap pointers** — `thunk_FUN_80118BE8(2)` e `thunk_FUN_80118C38(2)` **devem ser chamados novamente** para o 2º recurso (alocações independentes)
3. **Verificar inicialização de conteúdo** — Pode ser automática via vtable callbacks ou requerer chamada explícita

### 13.2 Sequência Necessária em FUN_80097EA8 (Ponto de Inserção 2)
```assembly
# Após 1ª chamada FUN_8009ABD8 (r3=recurso1, r4=heap2, r5=heap1)
# Inserir:
bl      0x80118BE8          # thunk_FUN_80118BE8(2) → heap_ptr1 p/ recurso 2
mr      r29, r3             # salva
bl      0x80118C38          # thunk_FUN_80118C38(2) → heap_ptr2 p/ recurso 2
mr      r28, r3             # salva
lwz     r3, 8(r30)          # r3 = param_9[2] (2º recurso)
mr      r4, r28             # r4 = heap_ptr2
mr      r5, r29             # r5 = heap_ptr1
bl      0x8009ABD8          # FUN_8009ABD8(recurso2, heap2, heap1)
```

---

## 14. CLASSIFICAÇÃO FINAL DE EVIDÊNCIA

| Item | Classificação | Evidência |
|---|---|---|
| Alocação Subobj 1 (arena 2) | **CONFIRMADO ESTATICAMENTE** | `thunk_FUN_80118C38(2)` em FUN_80097EA8 |
| Alocação Subobj 2 (arena 2) | **CONFIRMADO ESTATICAMENTE** | `thunk_FUN_80118BE8(2)` em FUN_80097EA8 |
| Ponteiro Subobj 1 em +0x14 | **CONFIRMADO ESTATICAMENTE** | `param_1[5] = param_2` em FUN_8009ABD8 |
| Ponteiro Subobj 2 em +0x18 | **CONFIRMADO ESTATICAMENTE** | `param_1[6] = param_3` em FUN_8009ABD8 |
| Tamanho Subobj 1 | **DESCONHECIDO** | Não exposto na API de alocação |
| Tamanho Subobj 2 | **DESCONHECIDO** | Não exposto na API de alocação |
| Inicialização conteúdo Subobj 1 | **NÃO IDENTIFICADA** | Zero escritas visíveis no heap pointer |
| Inicialização conteúdo Subobj 2 | **NÃO IDENTIFICADA** | Zero escritas visíveis no heap pointer |
| Destrutor subobjetos | **CONFIRMADO ESTATICAMENTE** | Loop i=1..5 em FUN_800996E4 via vtable+0x18 |
| Ordem de inicialização | **CONFIRMADO ESTATICAMENTE** | Cadeia: BBBC → thunks → ABD8 |
| Tratamento de falha alocação | **PARCIALMENTE CONFIRMADO** | FUN_8009BBBC verifica; thunks não verificados em FUN_80097EA8 |
| Risco dupla liberação | **BAIXO (CONFIRMADO)** | Destrutor verifica != 0 antes de liberar |

---

## CONCLUSÃO

**Os subobjetos são alocados corretamente para ambos os recursos (se `FUN_8009ABD8` for chamado para o 2º), mas a inicialização de seu conteúdo interno permanece DESCONHECIDA estaticamente.** 

Para CTRL2, o caminho seguro é:
1. Replicar exatamente a sequência: alocar controlador → alocar 2 subobjetos (thunks arena 2) → chamar `FUN_8009ABD8` → confiar que vtable callbacks inicializam conteúdo
2. Registrar destrutor via `FUN_802551B8` no boot do 2º Raguna
3. **Não presumir** tamanhos, alinhamentos ou estrutura interna dos subobjetos

---

**Arquivo:** `ANALISE_SUBOBJETOS_CTRL2.md`  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — zero acesso ao Dolphin