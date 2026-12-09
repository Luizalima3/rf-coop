# RESOLUÇÃO DO BLOQUEADOR 1 — SUBOBJETOS DO CONTROLADOR

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**

---

## RESUMO EXECUTIVO

**Os subobjetos NÃO podem ser inicializados corretamente com evidência estática atual.** A alocação dos ponteiros em `controller+0x14` e `controller+0x18` é totalmente compreendida e reproduzível. Porém, a **inicialização do conteúdo interno** dos subobjetos (o que está *dentro* da memória apontada por esses ponteiros) **não foi identificada estaticamente**. A hipótese de que callbacks de vtable fazem essa inicialização automaticamente permanece **não comprovada**.

---

## 1. O QUE SABEMOS (CONFIRMADO ESTATICAMENTE)

### 1.1 Alocação dos Subobjetos

| Subobjeto | Offset | Alocador (Thunk) | Função Real | Arena | Endereço Arena |
|---|---|---|---|---|---|
| Subobj 1 | `+0x14` | `thunk_FUN_80118C38(2)` | `FUN_80118C38` | Arena 2 | `0x804BC148` |
| Subobj 2 | `+0x18` | `thunk_FUN_80118BE8(2)` | `FUN_80118BE8` | Arena 2 | `0x804BC148` |

**Código de alocação (FUN_80097EA8 — decomp_003.c:12984-12986):**
```c
iVar2 = thunk_FUN_80118BE8(2);  // Heap arena 2 → subobj 1 (+0x18)
iVar3 = thunk_FUN_80118C38(2);  // Heap arena 2 → subobj 2 (+0x14)
FUN_8009ABD8(puVar4, iVar3, iVar2);  // param_2=iVar3→+0x14, param_3=iVar2→+0x18
```

### 1.2 Escrita dos Ponteiros no Controlador (FUN_8009ABD8)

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

**Assembly PowerPC (trecho):**
```assembly
stw     r4, 0x14(r3)        # param_1[5] = param_2  (+0x14)
stw     r5, 0x18(r3)        # param_1[6] = param_3  (+0x18)
```

### 1.3 Tamanho dos Subobjetos

**DESCONHECIDO ESTATICAMENTE** — Não há parâmetro de tamanho nas chamadas a `thunk_FUN_80118BE8/C38(2)`. O heap allocator da arena 2 gerencia dinamicamente.

- `FUN_80118BE8`: Retorna `base + limit` (final do heap = ponteiro para alocação)
- `FUN_80118C38`: Retorna espaço livre ou ponteiro de alocação
- Estrutura da arena: 0x18 bytes (base, limit, current) por entrada

### 1.4 Destruição dos Subobjetos (FUN_800996E4)

```c
void FUN_800996E4(undefined4 *param_1) {
    // Libera vtable via vtable+0x18
    if ((int *)*param_1 != 0) {
        FUN_800A2A1C((int *)*param_1, 1);
        *param_1 = 0;
    }
    // Libera subobjetos [1]..[5] via vtable+0x18 (destrutor virtual)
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

**Índices do loop `i=1..5` correspondem a:**
- `param_1[1]` = vtable[1] = `0x8009AA58` (destrutor?)
- `param_1[2]` = vtable[2] = `0x8009AB48`
- `param_1[3]` = vtable[3] = `0x8009AB7C`
- `param_1[4]` = data pointer = `0x8049287E`
- **`param_1[5]` = +0x14 = subobj 1**
- **`param_1[6]` = +0x18 = subobj 2** (liberado separadamente via `FUN_801A6234`)

---

## 2. O QUE NÃO SABEMOS (BLOQUEADOR REAL)

### 2.1 Inicialização de Conteúdo dos Subobjetos

**NENHUMA ESCRITA VISÍVEL** nos endereços apontados por `controller+0x14` e `controller+0x18` na cadeia:
`FUN_80097EA8` → `thunk_FUN_80118BE8/C38` → `FUN_8009ABD8` → retorno

| Subobjeto | Ponteiro Escrito | Conteúdo Inicializado? | Onde? |
|---|---|---|---|
| Subobj 1 (+0x14) | ✅ Sim (`param_1[5] = param_2`) | ❌ **NÃO IDENTIFICADO** | — |
| Subobj 2 (+0x18) | ✅ Sim (`param_1[6] = param_3`) | ❌ **NÃO IDENTIFICADO** | — |

### 2.2 Hipóteses Não Comprovadas

| Hipótese | Evidência | Classificação |
|---|---|---|
| Callbacks vtable[1..3] inicializam conteúdo | vtable tem 4 entradas de handler; destrutor em vtable[1]? | **HIPÓTESE** |
| Lazy init no primeiro uso | Comum em C++; primeiro acesso chama init | **HIPÓTESE** |
| `FUN_8009BBBC` aloca espaço incluído no 0x474 | Header 0x74 + objeto 0x188 = 0x1FC; sobra 0x278 para subobjetos? | **HIPÓTESE** |
| `FUN_8009C050` / alocador heap faz init | Alocador pode zerar memória | **HIPÓTESE** |

### 2.3 Funções de Vtable do Controlador (Não Analisadas Internamente)

| Entrada | Endereço | Nome | Hipótese de Função |
|---|---|---|---|
| vtable[0] | `0x8009A8D0` | `FUN_8009A8D0` | Seletor/Handler principal |
| vtable[1] | `0x8009AA58` | `FUN_8009AA58` | **Destrutor virtual** (+0x18 usado em FUN_800996E4) |
| vtable[2] | `0x8009AB48` | `FUN_8009AB48` | Handler input/comando? |
| vtable[3] | `0x8009AB7C` | `FUN_8009AB7C` | Handler atualização? |

**Nenhuma dessas funções foi desmontada internamente** para confirmar se inicializam subobjetos.

---

## 3. O SEGUNDO RECURSO PODE SER APROVEITADO?

### 3.1 Estado Atual do Recurso 2 (`param_9[2]`)

| Item | Status | Evidência |
|---|---|---|
| Alocado (0x474 bytes) | ✅ | `FUN_800A3310` loop i=1 |
| Ponteiros +0x14/+0x18 escritos | ❌ | `FUN_8009ABD8` **não chamado** para param_9[2] |
| vtable inicializada | ❌ | `FUN_8009ABD8` não chamado |
| Índice configurado | ❌ | `FUN_800A3580` só chamado com idx=0 |
| Subobjetos alocados | ❌ | thunks não chamados para recurso 2 |

### 3.2 Para Aproveitar o Recurso 2 (P2)

**Necessário replicar EXATAMENTE a sequência do P1:**

```assembly
# Em FUN_80097EA8, após 1ª chamada FUN_8009ABD8:
bl      0x80118BE8          # thunk_FUN_80118BE8(2) → heap_ptr1 p/ recurso 2
mr      r29, r3
bl      0x80118C38          # thunk_FUN_80118C38(2) → heap_ptr2 p/ recurso 2
mr      r28, r3
lwz     r3, 8(r30)          # r3 = param_9[2] (2º recurso)
mr      r4, r28             # r4 = heap_ptr2
mr      r5, r29             # r5 = heap_ptr1
bl      0x8009ABD8          # FUN_8009ABD8(recurso2, heap2, heap1)
```

**Porém:** Mesmo com isso, **o conteúdo dos subobjetos permanece não inicializado** até que se prove que vtable callbacks fazem isso automaticamente.

---

## 4. FUNÇÕES AINDA NÃO INVESTIGADAS (LACUNAS PRECISAS)

| Função | Endereço | Por que Importa | Status |
|---|---|---|---|
| `FUN_8009A8D0` | `0x8009A8D0` | vtable[0] — seletor principal | **NÃO DESMONTADA** |
| `FUN_8009AA58` | `0x8009AA58` | vtable[1] — **destrutor virtual** (+0x18) | **NÃO DESMONTADA** |
| `FUN_8009AB48` | `0x8009AB48` | vtable[2] — handler? | **NÃO DESMONTADA** |
| `FUN_8009AB7C` | `0x8009AB7C` | vtable[3] — handler? | **NÃO DESMONTADA** |
| `FUN_800996E4` | `0x800996E4` | Destrutor principal — loop libera subobjetos | **PARCIAL** (pseudocódigo só) |
| `FUN_80118BE8` | `0x80118BE8` | Alocador subobj 1 (arena 2) | **PARCIAL** (thunk só) |
| `FUN_80118C38` | `0x80118C38` | Alocador subobj 2 (arena 2) | **PARCIAL** (thunk só) |
| `FUN_800A63E8` | `0x800A63E8` | Retorna `base + limit` da arena | **NÃO DESMONTADA** |
| `FUN_800A63D4` | `0x800A63D4` | Retorna espaço livre da arena | **NÃO DESMONTADA** |

---

## 5. CLASSIFICAÇÃO FINAL DE EVIDÊNCIA

| Item | Classificação | Evidência |
|---|---|---|
| Alocação subobj 1 (+0x14) | **CONFIRMADO ESTATICAMENTE** | `thunk_FUN_80118C38(2)` em FUN_80097EA8 |
| Alocação subobj 2 (+0x18) | **CONFIRMADO ESTATICAMENTE** | `thunk_FUN_80118BE8(2)` em FUN_80097EA8 |
| Escrita ponteiro +0x14 | **CONFIRMADO ESTATICAMENTE** | `param_1[5] = param_2` em FUN_8009ABD8 |
| Escrita ponteiro +0x18 | **CONFIRMADO ESTATICAMENTE** | `param_1[6] = param_3` em FUN_8009ABD8 |
| Tamanho subobj 1 | **DESCONHECIDO** | Heap allocator runtime |
| Tamanho subobj 2 | **DESCONHECIDO** | Heap allocator runtime |
| Init conteúdo subobj 1 | **NÃO IDENTIFICADA** | Zero escritas visíveis |
| Init conteúdo subobj 2 | **NÃO IDENTIFICADA** | Zero escritas visíveis |
| Destrutor subobjetos | **CONFIRMADO ESTATICAMENTE** | Loop i=1..5 via vtable[0]+0x18 |
| vtable[1] = destrutor virtual | **PROVÁVEL** | Offset +0x18 usado em FUN_800996E4 |
| Recurso 2 aproveitável | **CONFIRMADO ESTATICAMENTE** (ponteiros) | Sequência replicável; **init conteúdo = DESCONHECIDO** |

---

## 6. RESPOSTA AO BLOQUEADOR

**Os subobjetos NÃO podem ser inicializados corretamente com evidência estática atual.**

- ✅ **Alocação:** Totalmente compreendida e reproduzível para P2
- ✅ **Escrita dos ponteiros no controlador:** Totalmente compreendida (`FUN_8009ABD8`)
- ❌ **Inicialização do conteúdo interno:** **NÃO IDENTIFICADA** — zero escritas visíveis nos heap pointers
- ❌ **Mecanismo de init automática:** **HIPÓTESE NÃO COMPROVADA** (vtable callbacks?)

**Para resolver:** Desmontar `FUN_8009AA58` (vtable[1], destrutor virtual), `FUN_8009AB48`, `FUN_8009AB7C`, e `FUN_8009A8D0` para verificar se algum inicializa os subobjetos. Alternativamente, validar dinamicamente em Dolphin se a simples replicação da sequência (alocar → FUN_8009ABD8) produz subobjetos funcionais.

---

**Arquivo:** `RESOLUCAO_BLOQUEADOR_SUBOBJETOS.md`  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — zero acesso ao Dolphin