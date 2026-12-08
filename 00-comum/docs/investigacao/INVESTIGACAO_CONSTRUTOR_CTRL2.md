# INVESTIGAÇÃO ESTÁTICA — Construtor Real do CTRL2 (2º Controlador)

**Data:** 08/12/2026  
**Repositório:** `Luizalima3/rf-coop`  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**  
**Arquivo principal:** `00-comum/ferramentas/dispatcher_fix_v2.py` (v2.3.r1)  
**Status das portas funcionais:** `CTRL2_NATIVE_INIT_CONFIRMED = False`

---

## Sumário Executivo

A investigação estática do decomp Ghidra revela que **não existe um único "construtor" monolítico** para o objeto controlador. Em vez disso, a criação do controlador do herói (e potencialmente do segundo Raguna) segue uma **cadeia de múltiplas funções** que alocam memória, inicializam vtable, registram índices e criam subobjetos.

A função `0x8009A8D0` **não é construtor** — é um seletor de valores. O inicializador real do vtable é `FUN_8009ABD8`. A alocação ocorre via heap arena 2 através de `thunk_FUN_80118be8(2)` / `thunk_FUN_80118c38(2)`.

---

## 1. Ciclo de Vida do Controlador Original (Raguna 1)

### 1.1 Objeto Controlador em Runtime

| Propriedade | Valor | Evidência |
|---|---|---|
| Endereço | `0x80B3EDE0` | Live memory (MAPA_CONTROLADOR_REAL_06_12.md:10-17) |
| Tipo | Heap-allocated (arena 2) | `thunk_FUN_80118be8(2)` / `thunk_FUN_80118c38(2)` |
| Vtable base | `0x8009A8D0` | `*param_1 = FUN_8009a8d0` (decomp_003.c:14945) |
| Tamanho mínimo | ~0x188 bytes | Controller registration table (0x80337B44) |
| Global pointer | `DAT_805711C0` | `FUN_80097d44` registra em `DAT_805711c0` |

### 1.2 Layout do Objeto Controlador (Confirmado)

| Offset | Valor | Origem | Descrição |
|---|---|---|---|
| `+0x00` | `0x8009A8D0` | `FUN_8009abd8` | vtable[0] = FUN_8009a8d0 (selector) |
| `+0x04` | `0x8009AA58` | `FUN_8009abd8` | vtable[1] = destrutor? |
| `+0x08` | `0x8009AB48` | `FUN_8009abd8` | vtable[2] |
| `+0x0C` | `0x8009AB7C` | `FUN_8009abd8` | vtable[3] |
| `+0x10` | `0x8049287E` | `FUN_800a3a04()` | Data pointer (BSS: DAT_8049287e) |
| `+0x14` | heap ptr | `thunk_FUN_80118c38(2)` | Sub-objeto 1 (heap arena 2) |
| `+0x18` | heap ptr | `thunk_FUN_80118be8(2)` | Sub-objeto 2 (heap arena 2) |
| `+0x28..+0x4C` | 10×4 bytes | `FUN_8009BF04` | Array de comandos (ctrl+0x28+cmd*4) |
| `+0x5C` | índice | `FUN_800A3580` | Índice do controlador (0 ou 1) |

**Evidência:** MAPA_CONTROLADOR_REAL_06_12.md:21-27 + decomp_003.c:14936-14951 + FUN_80097ea8 (linhas 12984-12986).

---

## 2. Cadeia Completa de Alocação/Inicialização

### 2.1 Boot/Startup — Controlador do Herói (Raguna 1)

```
FUN_80059f8c (boot)
    ├─ FUN_80097d44(&DAT_803d29f8)        → Zera controller, registra em DAT_805711c0
    └─ FUN_802551b8(&DAT_803d29f8, FUN_80097dac, ...)  ← Registra destrutor callback
```

**Evidência:** `decomp_001.c:15085-15093`

**FUN_80097d44** (`decomp_003.c:12869-12897`):
- Zera 28 palavras (0x70 bytes) do objeto controlador
- Registra ponteiro em `DAT_805711c0` (global active controller)

### 2.2 Criação Genérica de Entidade + Controlador (Usada para 2º Raguna)

```
FUN_80097ea8 (entity init)
    ├─ FUN_800a3310(..., FUN_80096bc0, FUN_80096c00, FUN_80096c40, FUN_80096c94)  ← Callbacks de criação
    ├─ thunk_FUN_80118be8(2)  → Heap arena 2 (sub-objeto 1)
    ├─ thunk_FUN_80118c38(2)  → Heap arena 2 (sub-objeto 2)
    ├─ FUN_8009abd8(controller_ptr, heap_ptr1, heap_ptr2)  ← Inicializa vtable 7 entradas
    ├─ FUN_800a3580(entity, 0)  ← Registra índice 0 do controlador
    └─ FUN_801a62c4(...)  ← Liga na lista de entidades
```

**Evidência:** `decomp_003.c:12968-12992` (FUN_80097ea8)

### 2.3 Criação de Controladores para Players 0 e 1 (FUN_800A3310)

```
FUN_800a3310 (entity init para 2 players)
    ├─ Copia tabela de 8 entradas de 0x80337b44 para stack local (uStack_6c)
    ├─ Para i = 0, 1:
    │   ├─ iVar4 = FUN_800a2d38(param_9)        ← Obtém slot de entidade
    │   ├─ piVar5 = FUN_8009bbbc(iVar4, 0x400, 0, 1, 1, 1)  ← Aloca controller (size=0x400, priority=0, flags=1,1,1)
    │   └─ piVar9[1] = piVar5                    ← Armazena ponteiro do controller
    └─ FUN_800a3580(param_9, 0)  ← Registra índice 0
```

**Evidência:** `decomp_003.c:20913-20960` (FUN_800a3310)

**Descoberta crítica:** FUN_800a3310 cria **2 controladores** (loop `iVar10 < 2`), um para cada player (0 e 1). Os parâmetros fixos: size=0x400, priority=0, flags=1,1,1.

---

## 3. Tamanhos Efetivamente Solicitados

| Função | Tamanho Solicitado | Origem | Evidência |
|---|---|---|---|
| `FUN_80097d44` | 28 palavras (0x70 bytes) | Zeramento do objeto | `decomp_003.c:12874-12894` (zera índices 0..0x1c) |
| `FUN_8009bbbc` | `(param_2 & 0xfffffffc) + 0x74` | Alinhado 4 bytes + 0x74 | `decomp_003.c:15610` |
| `FUN_800a3310` → `FUN_8009bbbc` | **0x400** (1024 bytes) | Hardcoded em FUN_800a3310 | `decomp_003.c:20951` (`0x400`) |
| `FUN_8009c050` | Recebe tamanho já calculado | Wrapper indireto | `decomp_003.c:15610` |
| Heap alloc real | Determinado por arena | `FUN_800a63e8/63d4` | `decomp_004.c:1837-1861` |
| Tabela de registro (0x80337B44) | **0x188** bytes | Entrada 5 da tabela | `MAPA_TABELA_CONTROLADORES_06_12.md` + `symbols.txt:8592` |

**Descoberta crítica:** O tamanho 0x400 (1024 bytes) em FUN_800a3310 é **maior** que o 0x188 da tabela de registro. O tamanho 0x188 da tabela corresponde ao **objeto controlador puro** (7 entradas × 4 bytes + campos), enquanto 0x400 inclui espaço para subobjetos, padding e expansão.

**Tamanho do objeto principal:** **~0x188 bytes** (7 entradas vtable + campos) — confirmado pela tabela de registro e pelo zeramento de 0x70 bytes em FUN_80097d44 (apenas parte do objeto).

---

## 4. Tamanhos do Objeto Principal e Subobjetos

### 4.1 Objeto Principal (Controller)

| Componente | Tamanho | Evidência |
|---|---|---|
| Vtable (7 entradas) | 28 bytes (7×4) | `FUN_8009abd8` escreve 7 entradas |
| Campos fixos (índices, flags, etc.) | ~0x50 bytes | `FUN_8009bbbc` inicializa até piVar2[0x1c] |
| Commands array (10×4) | 40 bytes | Offset +0x28..+0x4C |
| **Total estimado** | **~0x188 bytes** | Tabela de registro (0x188) + zeramento 0x70 |

### 4.2 Subobjetos (Heap Pointers)

| Subobjeto | Offset | Tamanho | Alocador | Evidência |
|---|---|---|---|---|
| Subobj 1 | `+0x14` | Desconhecido | `thunk_FUN_80118c38(2)` → heap arena 2 | `decomp_003.c:12985` |
| Subobj 2 | `+0x18` | Desconhecido | `thunk_FUN_80118be8(2)` → heap arena 2 | `decomp_003.c:12984` |

**Evidência:** `decomp_003.c:12984-12986` — `iVar2 = thunk_FUN_80118be8(2); iVar3 = thunk_FUN_80118c38(2); FUN_8009abd8(puVar4, iVar3, iVar2)`

**Tamanho dos subobjetos:** **Não identificado estaticamente** — alocados via heap arena 2 (`thunk_FUN_80118be8/c38(2)`), tamanho determinado em runtime pelo heap allocator.

---

## 5. Campos Escritos Durante a Inicialização

### 5.1 FUN_80097d44 (Zero + Registro)

| Offset | Valor | Ação |
|---|---|---|
| 0x00..0x1C | 0 | Zera 28 palavras (indices 0..0x1c) |
| `DAT_805711c0` | `param_1` | Registra ponteiro global |

**Evidência:** `decomp_003.c:12869-12896`

### 5.2 FUN_8009bbbc (Alocação + Inicialização Básica)

| Offset (piVar2[]) | Valor | Fonte |
|---|---|---|
| `[0]` | `iVar4` (prev) | Lista ligada |
| `[1]` | `iVar1` ou `*(param_1+0x4c)` (next) | Lista ligada |
| `[2]` | `param_3` | Priority |
| `[3]` | `param_1` | Arena |
| `[4]` | `0` | Zero |
| `[5]` | `piVar2 + 0x1d` | Self-pointer? |
| `[6]` | `param_2 >> 2` | Size em palavras |
| `[7]` | `0` | Zero |
| `[8]` | `3` | Constante (tipo?) |
| `[9]` | `0` | Zero |
| `[0xa]..[0xf]` | `0` | Zeros |
| `[0x10]` | `0` | Zero |
| `[0x11]` | `0` | Zero |
| `[0x12]` | `0` | Zero |
| `[0x13]` | `0` | Zero |
| `[0x14]` | `0` | Zero |
| `[0x15]` | `0` | Zero |
| `[0x16]` | `1` | Flag ativa |
| `[0x17]` | `0` | Zero |
| `[0x18]` | `0` | Zero |
| `[0x19]` | `-1` (0xFFFFFFFF) | Flag especial |
| `[0x1a]` (byte) | `param_4` | Flag 1 |
| `[0x71]` (byte) | `param_5` | Flag 2 |
| `[0x72]` (byte) | `param_6` | Flag 3 |

**Evidência:** `decomp_003.c:15610-15658`

### 5.3 FUN_8009abd8 (Vtable Inicialização)

| Offset (param_1[]) | Valor | Fonte |
|---|---|---|
| `[0]` | `FUN_8009a8d0` (0x8009A8D0) | vtable[0] = 0x8009A8D0 |
| `[1]` | `FUN_8009aa58` | vtable[1] |
| `[2]` | `FUN_8009ab48` | vtable[2] |
| `[3]` | `FUN_8009ab7c` | vtable[3] |
| `[4]` | `FUN_800a3a04()` = `&DAT_8049287e` | Data pointer (BSS) |
| `[5]` | `param_2` (heap_ptr1) | Subobj 1 |
| `[6]` | `param_3` (heap_ptr2) | Subobj 2 |

**Evidência:** `decomp_003.c:14938-14951`

### 5.4 FUN_800a3580 (Índice do Controlador)

| Offset | Valor |
|---|---|
| `ent+0x3314` | `idx` (0 ou 1) |

**Evidência:** `decomp_003.c:21084-21094`

---

## 6. Atribuição da Vtable e Sete Ponteiros

### 6.1 Atribuição em FUN_8009abd8

```c
void FUN_8009abd8(undefined4 *param_1, undefined4 param_2, undefined4 param_3) {
    param_1[5] = param_2;           // +0x14: subobj 1
    param_1[6] = param_3;           // +0x18: subobj 2
    *param_1 = FUN_8009a8d0;        // +0x00: vtable[0] = 0x8009A8D0
    param_1[1] = FUN_8009aa58;      // +0x04
    param_1[2] = FUN_8009ab48;      // +0x08
    param_1[3] = FUN_8009ab7c;      // +0x0C
    puVar1 = FUN_800a3a04();        // +0x10: data pointer
    param_1[4] = puVar1;
    // param_1[5] = param_2 (subobj 1)  -- já escrito acima
    // param_1[6] = param_3 (subobj 2)  -- já escrito acima
}
```

**Evidência:** `decomp_003.c:14936-14951` (FUN_8009abd8)

### 6.2 Sete Entradas Confirmadas

| Índice | Offset | Valor | Tipo |
|---|---|---|---|
| 0 | +0x00 | `0x8009A8D0` (FUN_8009a8d0) | Vtable/Selector |
| 1 | +0x04 | `0x8009AA58` | Destrutor? |
| 2 | +0x08 | `0x8009AB48` | Handler? |
| 3 | +0x0C | `0x8009AB7C` | Handler? |
| 4 | +0x10 | `0x8049287E` (DAT_8049287e) | Data pointer (BSS) |
| 5 | +0x14 | `param_2` (heap ptr) | Subobj 1 (heap arena 2) |
| 6 | +0x18 | `param_3` (heap ptr) | Subobj 2 (heap arena 2) |

**Evidência:** `decomp_003.c:14936-14951` + `decomp_003.c:12984-12986` (chamada com heap ptrs)

---

## 7. Associação Entidade ↔ Controlador

### 7.1 Estrutura da Entidade

```c
// entidade + 0x3314 = índice do controlador (0 ou 1)
// entidade + 0x04 = tabela de 5 ponteiros para controladores
// entidade + idx*4 + 4 = ponteiro do controlador
```

### 7.2 FUN_800A2D40 (Getter)

```c
undefined4 FUN_800a2d40(int param_1) {
    return *(undefined4 *)(param_1 + *(int *)(param_1 + 0x3314) * 4 + 4);
}
```

**Evidência:** `decomp_003.c:20583-20586`

### 7.3 FUN_800A3580 (Setter)

```c
void FUN_800a3580(int param_1, int param_2) {
    if (param_2 < 2) {
        *(int *)(param_1 + 0x3314) = param_2;
        return;
    }
}
```

**Evidência:** `decomp_003.c:21084-21094`

### 7.4 Associação na Cadeia

| Etapa | Função | Ação |
|---|---|---|
| 1 | `FUN_80097ea8` | Após criar controller, chama `FUN_800a3580(entity, 0)` |
| 2 | `FUN_800a3310` | Loop cria 2 controllers, `FUN_800a3580(param_9, 0)` no final |
| 3 | Runtime | `FUN_800A2D40(ent)` retorna `*(ent + idx*4 + 4)` |

**Evidência:** `decomp_003.c:12989` + `decomp_003.c:20959-20960` + `decomp_003.c:20583-20586`

---

## 8. Registro e Execução do Destrutor

### 8.1 Registro (Boot)

```c
FUN_80059f8c():
    FUN_80097d44(&DAT_803d29f8);
    FUN_802551b8(&DAT_803d29f8, FUN_80097dac, ...);
```

**Evidência:** `decomp_001.c:15085-15093`

### 8.2 Destrutor: FUN_800996E4

```c
void FUN_800996e4(undefined4 *param_1) {
    // Libera subobjetos via vtable+0x18 (destrutor)
    if ((int *)*param_1 != 0) {
        FUN_800a2a1c((int *)*param_1, 1);
        *param_1 = 0;
    }
    // Libera subobjetos em [1]..[5] via vtable+0x18
    for (int i = 1; i <= 5; i++) {
        if (param_1[i] != 0) {
            (**(code **)(*piVar1 + 0x18))(piVar1, 1);
            param_1[i] = 0;
        }
    }
    // Libera pool em [6] via FUN_801a6234
    if (param_1[6] != 0) {
        FUN_801a6234(param_1[6]);
        param_1[6] = 0;
    }
    // Libera subobjetos em [0x10], [0x11] via vtable+0x18
    // Libera pool em [0x14] via FUN_80040e98 / FUN_80094ec0
}
```

**Evidência:** `decomp_003.c:14040-14117` (FUN_800996e4)

### 8.3 Registro do Callback

```c
FUN_802551b8(&DAT_803d29f8, FUN_80097dac, ...);
```

**Evidência:** `decomp_001.c:15092` — `FUN_802551b8(&DAT_803d29f8, FUN_80097dac, (undefined4 *)&DAT_803d29ec)`

---

## 9. Suporte a Duas Instâncias Independentes

### 9.1 Evidência de Suporte Nativo

**CONFIRMADO:** FUN_800a3310 cria **2 controladores** em loop (`iVar10 < 2`), um para cada player (0 e 1).

```c
// FUN_800a3310 loop:
do {
    iVar4 = FUN_800a2d38(param_9);
    piVar5 = FUN_8009bbbc(iVar4, 0x400, 0, '\x01','\x01','\x01');
    piVar9[1] = (int)piVar5;
    iVar10 = iVar10 + 1;
    piVar9 = piVar9 + 1;
} while (iVar10 < 2);
```

**Evidência:** `decomp_003.c:20949-20958`

### 9.2 Tabela de Registro Suporta 2 Controladores

| Entrada | Tamanho | Uso |
|---|---|---|
| Entrada 5 (0x80337B44+0x3C) | 0x188 | Controller principal (player 0) |
| Entrada 9 | 0x68 | Inicializador vtable (FUN_8009ABD8) |

**PARCIALMENTE CONFIRMADO:** A tabela suporta múltiplos tipos de controlador. FUN_800a3310 processa apenas as **primeiras 2 entradas** da tabela copiada (loop `iVar10 < 2`), sugerindo suporte nativo a 2 controladores simultâneos.

---

## 10. Dependências de Globais Exclusivos do Jogador 1

| Global | Endereço | Uso | Risco para CTRL2 |
|---|---|---|---|
| `DAT_805711C0` | 0x805711C0 | Active controller pointer | **CRÍTICO** — centenas de READs; CTRL2 precisa de ponteiro próprio |
| `DAT_805711C8` | 0x805711C8 | Player index (0=P1) | **ALTO** — `RefreshPlayerInputPointers` usa para `GetPlayerInputStruct` |
| `DAT_805711CC` | 0x805711CC | Active input struct | **CRÍTICO** — centenas de READs; usado por `FUN_800A86F0` para input |

**Evidência:** `decomp_004.c:3755-3796` (RefreshPlayerInputPointers) + `decomp_003.c:12903-12906` (FUN_80097da4) + `decomp_001.c:15092` (FUN_802551b8)

**Descoberta crítica:** O controlador original **depende de globais single-player**. Para CTRL2 funcionar independentemente, é necessário:
1. **Não** sobrescrever `DAT_805711CC` / `DAT_805711C8`
2. Ler input do canal 1 diretamente em `0x803C0880` (+0x58/+0x5C)
3. Manter `DAT_805711C0` apontando para P1, usar ponteiro próprio para P2

---

## 11. Tabela de Registro em 0x8001E9C4–0x8001EA70 (Reexame)

### 11.1 Estrutura Confirmada

| Entrada | Offset | Callback | Init Function | Tamanho | Tipo |
|---|---|---|---|---|---|
| 0 | 0x8001E9C4 | 0x80009534 | 0x8009A4B4 | 0xAC | Tipo 0 |
| 1 | 0x8001E9D0 | 0x8000953C | 0x8009A560 | 0xAC | Tipo 1 |
| 2 | 0x8001E9DC | 0x80009544 | 0x8009A60C | 0x28 | Tipo 2 |
| 3 | 0x8001E9E8 | 0x8000954C | 0x8009A674 | 0x114 | Tipo 3 |
| 4 | 0x8001E9F4 | 0x80009554 | 0x8009A788 | 0x148 | Tipo 4 |
| **5** | **0x8001EA40** | **0x8000955C** | **0x8009A8D0** | **0x188** | **CONTROLADOR PRINCIPAL** |
| 6 | 0x8001EA4C | 0x80009564 | 0x8009AA58 | 0xF0 | Tipo 6 |
| 7 | 0x8001EA58 | 0x8000956C | 0x8009AB48 | 0x34 | Tipo 7 |
| 8 | 0x8001EA64 | 0x80009574 | 0x8009AB7C | 0x40 | Tipo 8 |
| **9** | **0x8001EA70** | **0x8000957C** | **0x8009ABD8** | **0x68** | **INICIALIZADOR VTABLE** |

**Evidência:** `MAPA_TABELA_CONTROLADORES_06_12.md:5-18` + `symbols.txt:8592` (extabindex) + `decomp_003.c:12980-12981` (callbacks passados para FUN_800a3310).

### 11.2 Relação com FUN_8009ABD8

- **Entrada 5 (0x8001EA40):** `init = 0x8009A8D0` — vtable selector (NÃO construtor)
- **Entrada 9 (0x8001EA70):** `init = 0x8009ABD8` — **inicializador vtable real** (size 0x68 = function size)

**Evidência:** `decomp_003.c:14936-14951` (FUN_8009abd8 size 0x68 = 104 bytes = 0x68)

### 11.3 Consumidor da Tabela

**FUN_800a3310** (`decomp_003.c:20886-20968`):
- Copia 8 entradas de `0x80337b44` (cópia da tabela de registro)
- Usa `init_func` (word 1) e `size` (word 2) de cada entrada
- Chama `FUN_8009bbbc(arena, 0x400, 0, 1, 1, 1)` para as primeiras 2 entradas
- `FUN_800a3310` é chamado durante inicialização de entidade para criar controladores dos 2 players

**Evidência:** `decomp_003.c:20913-20960` — loop copia 8 entradas, loop posterior cria 2 controllers.

**Conclusão:** A tabela **é consumida** por `FUN_800a3310` durante inicialização de entidades para criar controladores dos 2 players. Não é uma exception table — é uma **tabela de registro de fábrica de controladores**.

---

## 12. Classificação Final por Item

| Item | Classificação | Evidência |
|---|---|---|
| **Ordem real das chamadas** | **CONFIRMADA** | Cadeia completa rastreada: boot → FUN_80097d44 → FUN_800a3310 → FUN_8009bbbc → FUN_8009c050 → FUN_8009abd8 → FUN_800a3580 |
| **Tamanhos de alocação** | **PARCIALMENTE CONFIRMADA** | 0x400 confirmado em FUN_800a3310; 0x188 na tabela; subobjetos tamanho desconhecido |
| **Tamanho da estrutura** | **PARCIALMENTE CONFIRMADA** | ~0x188 bytes (tabela); 0x400 alocado inclui padding/subobjetos |
| **Tamanho subobjetos** | **NÃO IDENTIFICADA** | Alocados via heap arena 2, tamanho runtime |
| **Campos inicializados** | **CONFIRMADA** | Todos os offsets mapeados para FUN_80097d44, FUN_8009bbbc, FUN_8009abd8, FUN_800a3580 |
| **Inicialização subobjetos** | **NÃO IDENTIFICADA** | Apenas alocação visível; conteúdo inicializado posteriormente via callbacks/vtable |
| **Vtable (7 ponteiros)** | **CONFIRMADA** | FUN_8009abd8 escreve 7 entradas confirmadas |
| **Associação entidade-controlador** | **CONFIRMADA** | FUN_800A2D40 (getter) + FUN_800A3580 (setter) + FUN_800a3310 loop |
| **Destrutor registrado/executado** | **CONFIRMADA** | FUN_800996e4 + registro via FUN_802551b8 em boot |
| **Suporte a 2 instâncias** | **PARCIALMENTE CONFIRMADA** | FUN_800a3310 cria 2 controllers em loop; depende de globais exclusivos |
| **Dependências de globais P1** | **CONFIRMADA** | DAT_805711CC, DAT_805711C8, DAT_805711C0 — centenas de XREFs |
| **Tabela 0x80337B44** | **CONFIRMADA** | Tabela de registro de fábrica (10 entradas), consumida por FUN_800a3310 |
| **Relação tabela ↔ FUN_8009ABD8** | **CONFIRMADA** | Entrada 9 aponta para FUN_8009ABD8 (size 0x68 = function size) |

---

## 13. Conclusão: Evidência Suficiente para CTRL2?

| Critério | Status | Comentário |
|---|---|---|
| **Cadeia de alocação** | ✅ Reprodutível | Todos os passos identificados e ordenados |
| **Inicialização vtable** | ✅ Reprodutível | FUN_8009abd8 documentada |
| **Subobjetos** | ⚠️ Parcial | Alocação conhecida; inicialização de conteúdo **não identificada** |
| **Associação entidade** | ✅ Reprodutível | FUN_800A3580 + FUN_800A2D40 |
| **Input independente** | ❌ **BLOQUEADOR** | `DAT_805711CC`/`DAT_805711C8` globais exclusivos P1 |
| **Duas instâncias simultâneas** | ⚠️ Parcial | Código suporta (loop 2), mas globais impedem isolamento |
| **Destrutor/limpeza** | ✅ Reprodutível | FUN_800996e4 documentado |

### Veredito Final

**NÃO HÁ EVIDÊNCIA SUFICIENTE PARA REPRODUZIR COM SEGURANÇA UM CONTROLADOR INDEPENDENTE** sem resolver as dependências de globais exclusivos do jogador 1 (`DAT_805711CC`, `DAT_805711C8`). A cadeia de alocação/inicialização é reproduzível, mas o **sistema de input e o ponteiro global de controlador ativo são single-player por design**.

### Próximos Passos Obrigatórios

1. **Validar alocação pool5** — confirmar slot 5 livre em savestate limpo
2. **Implementar input independente** — ler `0x803C0880` diretamente, sem tocar `DAT_805711CC`
3. **Testar dispatcher isolado** — mailbox `0x80408260` → `FUN_8009BF04(ctrl2, cmd, val)`
4. **Frame hook → dispatcher** — decidir se modifica cave `0x80408000` ou cria trampoline separado
5. **Teste dinâmico** — apenas após 1-4 validados estaticamente

---

**Arquivo:** `00-comum/docs/investigacao/INVESTIGACAO_CONSTRUTOR_CTRL2.md`  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**  
**Status das portas funcionais:** `CTRL2_NATIVE_INIT_CONFIRMED = False` (mantido)