# MISSÃO 4 — INICIALIZAÇÃO DOS SUBOBJETOS DO CONTROLADOR P2

## RF-Coop — Rune Factory Frontier NTSC-U

**Data:** 09/12/2026
**Metodologia:** análise estática do dump Ghidra real do projeto (`01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump/decomp_003.c` e `decomp_004.c`). Zero acesso ao Dolphin, zero escrita.

---

## 1. Resumo executivo

**DESCOBERTA PRINCIPAL:** a cadeia de criação **não possui inicializador de conteúdo explícito para os subobjetos dentro de `FUN_80097EA8`**. Após `FUN_8009ABD8`, o código imediatamente **cria e conecta um 3º objeto de trabalho** via `FUN_801A62C4(param_9[6], heap10a, heap10b)` usando arenas **10** — não 2. A init real do controlador acontece no **método vtable `FUN_8009A8D0`** (`+0x00`), que é o **"comando read/write genérico"** — chamado com `param_3` = código de comando (mesma convenção de `FUN_8009BF04`). Os handlers `FUN_8009AA58/AB48/AB7C` **não são construtores** — são wrappers de leitura/escrita de comandos.

**Conclusão:** a estrutura do controlador é inicializada **on-demand** pelo sistema de comandos. Não existe "rotina de init de subobjetos" separada. Isso muda o plano P2: basta replicar a sequência nativa de `FUN_80097EA8` (incluindo a parte que a auditoria anterior omitiu: as chamadas `FUN_80118C88(10)`/`FUN_80118C38(10)` + `FUN_801A62C4`) e o controlador passa a responder comandos sem init adicional.

## 2. Estrutura conhecida (confirmada)

| Offset | Campo | Valor/Origem | Evidência |
| --- | --- | --- | --- |
| +0x00 | handler cmd | `FUN_8009A8D0` | decomp_003.c:14945 |
| +0x04 | handler cmd-w | `FUN_8009AA58` | :14946 |
| +0x08 | handler read-bitfield | `FUN_8009AB48` → `FUN_800A6ADC` | :14947, decomp_004.c:2244 |
| +0x0C | handler write-bitfield | `FUN_8009AB7C` → `FUN_800A6CE0` | :14948, decomp_004.c:2336 |
| +0x10 | data ptr | `FUN_800A3A04()` → BSS | :14949 |
| +0x14 | subobj 1 | `thunk_FUN_80118C38(2)` (arena 2) | :12985 |
| +0x18 | subobj 2 | `thunk_FUN_80118BE8(2)` (arena 2) | :12984 |
| +0x1D.. | área de trabalho interna | escrita por `FUN_8009BBBC` (piVar2+0x1D) | :15633 |
| +0x28+4*code | buffer de comandos | alvo `FUN_8009BF04` | docs anteriores |

## 3. Análise individual das funções (assembly ↔ pseudocódigo)

### 3.1 `FUN_8009A8D0` (handler cmd, +0x00) — ESTÁTICA

Pseudocódigo (decomp_003.c:14776): recebe `(self, out*, code)`; zera `*out`; dispatch por `code`:

- `code==1` → `FUN_800A51F8(1, FUN_800A7460())`
- `code==2` → `FUN_800A51F8(2, ...)`
- `code==3` → `FUN_800A51F8(3, ...)`
- `code==4` → `FUN_800A51F8(4, ...)`
- `code==0x21A` → `FUN_80040B64() % 100`
- `code==0x21D` → `FUN_800A7488()`
- `0x8D ≤ code ≤ 0x218` → `FUN_8009A788(self, out, code)`
- fora da faixa → `FUN_800A4914(..., -1)`
Retorna 1. **Não toca +0x14/+0x18.**

### 3.2 `FUN_8009AA58` (handler cmd-write, +0x04) — ESTÁTICA

(decomp_003.c:14850) Mesma tabela de `code`, mas chama **`FUN_800A4914`** (escrita) em vez de `FUN_800A51F8` (leitura). Caso especial `code ∉ [1,4]∪[0x8D,0x218]` → `FUN_800A4914(..., -1)` (erro). **Não toca subobjetos.**

### 3.3 `FUN_8009AB48` (handler read-bitfield, +0x08) — ESTÁTICA

Wrapper fino: `FUN_800A6ADC(self, code, nbits, sign)`. `FUN_800A6ADC` (decomp_004.c:2244): busca bitfield via `FUN_800A6A24`, aplica máscara `1<<(code-1)` e sinal, escreve em `*param_1`. **Leitura — sem init.**

### 3.4 `FUN_8009AB7C` (handler write-bitfield, +0x0C) — ESTÁTICA

Wrapper: `FUN_800A6CE0(value, self, code, flag)` (decomp_004.c:2336): escreve bit(s) via máscara `1<<(code-1)` no campo `self` com OR/AND-NOT; continua para `FUN_8010C69C(... *(int**)(FUN_80097DA4()+0x54) ...)` — usa **global do herói**. **Escrita de comando — sem init de subobjeto.**

### 3.5 `FUN_8009ABD8` (setup vtable, +0x00–0x18) — ESTÁTICA

Confirmado byte a byte (decomp_003.c:14938): grava 4 handlers + data ptr + os 2 ponteiros de subobjeto. **Não inicializa conteúdo.**

### 3.6 `FUN_8009BBBC` (alocação 0x474) — ESTÁTICA

(decomp_003.c:15583) Recebe `(arena, size, param_3, flag4, flag5, flag6)`; ajusta size mínimo por flags (offsets +0x68/+0x78/+0x88 da arena); chama `FUN_8009C050(arena, (size&~3)+0x74)`; insere em **lista ligada dupla** da arena (`+0x4C`); inicializa **header completo** (`piVar2[0..0x1C]`: prev/next, size, arena ptr, `+0x14=0` (=+0x50 do payload), `+0x1D=payload`, `+0x19=-1`, flags). **A alocação zera a região de trabalho interna** — é a única "inicialização de conteúdo" que acontece na criação.

### 3.7 `FUN_800996E4` (destrutor) — ESTÁTICA

Libera `[0]` via `FUN_800A2A1C`, `[1..5]` via `vtable+0x18` (chamada indireta), `[6]` via `FUN_801A6234` — **corresponde exatamente** à estrutura criada por `FUN_8009ABD8` + `FUN_801A62C4` (o par subobjeto/trabalho em `[6]`). Coerente.

### 3.8 `FUN_80097D44` / `FUN_8009C050`

`FUN_80097D44`: zera ~0x70 words e registra em `DAT_805711C0` (contexto do herói) — **não é o init dos subobjetos**. `FUN_8009C050`: alocador bruto da arena (chamado por `FUN_8009BBBC`).

## 4. Grafo de chamadas (real, do dump)

```mermaid
flowchart TD
    Caller[FUN_80097EA8 caller] --> A[FUN_80097EA8]
    A --> B[FUN_800A3310 + callbacks FUN_80096BC0/C00/C40/C94]
    A --> C[thunk_FUN_80118BE8 2 → +0x18]
    A --> D[thunk_FUN_80118C38 2 → +0x14]
    A --> E[FUN_8009ABD8 ctrl sub1 sub2]
    A --> F[FUN_80118C88 10 → trabalho A]
    A --> G[FUN_80118C38 10 → trabalho B]
    A --> H[FUN_801A62C4 param_9 6 → lista trabalho]
    E -.primeiro uso.-> I[FUN_8009A8D0 / AA58 / AB48 / AB7C<br/>via FUN_800A3220 / FUN_8009BF04]
```

## 5. Identificação do inicializador dos subobjetos

**RESPONDA: não existe inicializador de conteúdo separado.** Caminhos investigados:

| Caminho | Resultado |
| --- | --- |
| Escritas em `FUN_80097EA8` pós-`FUN_8009ABD8` | **NENHUMA** nos heap pointers; há criação de 3º objeto trabalho (arena 10) anexado a `param_9[6]` |
| `FUN_8009AA58/AB48/AB7C` | Wrappers de comando (read/write/bitfield) — não constroem |
| `FUN_8009BBBC` | Zera header + área de trabalho interna no ato da alocação (única init que existe) |
| Lazy-init | **CONFIRMADO POR DESIGN:** os handlers só operam sobre campos do próprio controlador (+0x28+, +0x1D+) — subobjetos nunca dereferenciados nos 4 handlers |

**Classificação:** ESTÁTICA CONFIRMADA (código do dump real).

## 6. Comparação com o controlador original

O herói usa exatamente a mesma cadeia: `FUN_80097EA8` → alocações → `FUN_8009ABD8` → comandos via `FUN_800A3220`/`FUN_800A2D40` → `DAT_805711C0`. Não há caminho de init alternativo para P1. Logo, **reproduzir a cadeia completa de `FUN_80097EA8` (incluindo a parte da arena 10 omitida nos docs anteriores) produz um controlador equivalente ao nativo**.

## 7. Sequência de inicialização reconstruída (para CTRL2)

```text
1. FUN_800A3310(ctx, ..., FUN_80096BC0, FUN_80096C00, FUN_80096C40, FUN_80096C94) → cria registro
2. thunk_FUN_80118BE8(2) → heapA  (subobj +0x18)
3. thunk_FUN_80118C38(2) → heapB  (subobj +0x14)
4. FUN_8009ABD8(registro, heapB, heapA)
5. FUN_80118C88(10) → workA ; FUN_80118C38(10) → workB
6. FUN_801A62C4(param_9[6], workB, workA)   ← ELTO OMITIDO NOS DOCS ANTERIORES
7. FUN_800A3580(entity2, 1)  → entity2+0x3314 = 1
8. Comandos via FUN_800A2D40/FUN_800A3220/FUN_8009BF04
```

## 8. Campos ainda desconhecidos

| Campo | Status |
| --- | --- |
| Tamanho exato dos subobjetos arena 2 | DESCONHECIDO (gerenciado pelo heap) |
| Papel funcional de subobj1 vs subobj2 | HIPÓTESE (par de trabalho da arena 10 sugere par análogo) |
| Lista completa de códigos de comando (1–4, 0x8D–0x218, 0x21A, 0x21D...) | PARCIAL (FUN_8009A788 não desmontado) |

## 9. Riscos de reproduzir a sequência

1. **Callbacks `FUN_80096BC0/C00/C40/C94`** podem registrar o controlador em listas globais além de `DAT_805711C0` — não auditados.
2. **Arena 10** pode ter estado compartilhado com P1 — verificar antes de alocar 2ª vez.
3. `FUN_800A2D40` pode validar índice contra tabela limitada.
4. Consumers de `+0x3314` não enumerados.

## 10. Conclusão objetiva

**A.** Sim — a cadeia nativa completa (com a etapa da arena 10) é suficiente; não existe init de conteúdo separado.
**B.** Subobjetos = alocações brutas da arena 2, **zeradas pelo alocador** (`FUN_8009BBBC`/arena), sem construtor.
**C.** Ordem: A3310 → thunks arena 2 → ABD8 → thunks arena 10 → 801A62C4 → A3580 → comandos.
**D.** ESTÁTICA CONFIRMADA no dump Ghidra real (endereços de linha citados).
**E.** Papel funcional de cada subobjeto; lista completa de comandos; consumers de `+0x3314`; callbacks `FUN_80096BCx`.
**F.** Próxima missão: **desmontar `FUN_80096BC0/C00/C40/C94`** (registros globais do controlador) + enumerar leitores de `+0x3314` — fecha os dois últimos elos antes de qualquer proposta de instalação.
