# FRENTE — RE do ciclo de criação e inicialização do Raguna original

**Data:** 19/12/2026 · **Natureza:** abertura de frente (estática + leitura de runtime).
**Regra da frente:** não assumir "trocar 0x1B→0x23"; a classe é só parte da
identidade. O objetivo é reproduzir o **mecanismo nativo de criação do
protagonista** (segundo Raguna com modelo, roupas, esqueleto, animação e
controle próprios).

Legenda: **C** confirmado (código/assembly) · **D** observado em runtime ·
**H** hipótese · **P** pendente.

---

## 0. Correção de premissa (importante)

Nos documentos antigos, "Raguna" era chamado de **vtable `0x80363E80`**
(construtor `FUN_8013DB70`, slots 1–13). Mas no gameplay real (cena 9) que
observei em runtime:

| slot | ponteiro | vtable | posição (viva) | controlado? |
|---|---|---|---|---|
| 0 | `0x929E48E0` | **`0x803500D0`** | muda com o stick (ex. `(-154.9, 0.3, 327.8)`) | **SIM** (D) |
| 5 | `0x929E8CE0` | `0x80363E80` | `(-379.5, 1.3, 405.8)` (segundo corpo vivo) | não |
| 1–4,6–8 | `0x929E5F60`… | `0x80363E80` | `(0,0,0)`, `+0x254=4` (livres) | — |

**Conclusão (D):** o protagonista controlado em gameplay é **`pool[0]`**
(vtable `0x803500D0`), criado pelo construtor **`FUN_80066204`**. A classe
`0x80363E80` (`FUN_8013DB70`) é o **outro** grupo de atores (usado no slot 5,
resultado dos testes anteriores de spawn). Os dois têm estruturas diferentes.

Implicação para a frente: precisamos reproduzir a **inicialização do
`pool[0]` (classe `0x803500D0`)**, não do `0x80363E80`.

### 0.1 As duas vtables são a MESMA classe base + 20 métodos de update (D)

Comparação em runtime de `0x803500D0` (pool[0]) e `0x80363E80` (pool[5]),
50 slots cada (0xC8 bytes): **30 slots iguais**, **20 diferentes** — os
métodos de ciclo de vida/animação (`+0xC`, `+0x10`, `+0x14`, `+0x48` etc.).
Ou seja: `0x803500D0` é a variante **controlada** (o jogador;
`+0xC = FUN_80067984`, que chama `FUN_800C0808` — a máquina de estados do
jogador) e `0x80363E80` é a variante **ator/NPC** (`+0xC = FUN_8013DD20`).

**Consequência:** copiar a classe `0x80363E80` (o que os spawns de slot 5
fizeram) produz um NPC com aparência de Raguna, **não** um Raguna jogável.
A definição do Raguna é a `0x803500D0` (construtor `FUN_80066204`).

### 0.2 Estado corrente do pool (D, 19/12)

| slot | ponteiro | vtable | posição | +0x254 | +0x260 | na lista 0x8046B7E4 |
|---|---|---|---|---|---|---|
| 0 | 0x929E48E0 | 0x803500D0 | (-154.9, 0.3, 327.8) | 0 | 0 | não (controlado via `0x8046AD74`? P) |
| 5 | 0x929E8CE0 | 0x80363E80 | (-379.5, 1.3, 405.8) | 0 | 1 | **sim** (obj da head) |

A lista de atores `0x8046B7E4` (count 1) contém o **pool[5]** (0x80363E80),
não o pool[0]. Isso confirma que o pool[5] é um **ator NPC/segundo corpo**
(ele é do jogo ou do spawn anterior — P confirmar).

**Confirmação (D, 19/12):** com `ch0 stick = (-1.0, 0.0)` o `pool[0]` andou
em X (`13.0 → -201.0`) e parou quando o stick voltou a `(0,0)`; o `pool[5]`
ficou fixo em `(-379.5, 1.3, 405.8)` o tempo todo. **O `pool[0]` é o
personagem controlado; o `pool[5]` não.**

---

## 1. Respostas ao roteiro de 6 perguntas

### 1. Qual função cria o Raguna original?

**C — cadeia fechada:**

```
FUN_800716F4 (fábrica; laço 33 slots; único chamador FUN_80071230)
  ├ tabela de construtores 0x803502D0[0] = 0x8007173C  (bloco do slot 0)
  │    ├ aloca 0x164C B (FUN_80040db8 / FUN_80094e80 / FUN_80040cd8)
  │    ├ chama FUN_80066204 (construtor)
  │    └ stwx pool[0] = ponteiro  (0x804863D8)
  └ demais slots: 0x803502D0[i] → FUN_8013DB70 (1–13), FUN_800934F4 (14–29,32),
                  FUN_802228B0 (30–31)
```

- `FUN_80071230` = init global de cena/atores (único chamador de `FUN_800716F4`);
  zero o pool (33 ptrs), zera a tabela de estado (`0x804866E4 + i*0x34`) e
  chama a fábrica (visto em `00-comum/historico/janela-b-estatica/RELATORIO_ARQUITETURA.md §A1`).
- `FUN_80066204` tem **1 único chamador**: o bloco do slot 0 (C).

### 2. Qual construtor instala sua classe e sua vtable?

**C:** `FUN_80066204` (`0x80066204`):
- prologue `stwu r1,-0x20`; chama `FUN_800F2A1C` (base);
- grava vtable **`0x803500D0`** em `obj+0` (`lis r3,-0x7fcb; addi r3,0xd0;
  stw r3,0(r31)` em `0x80066228–0x80066238`);
- inicializa subobjetos (`FUN_80255624` em `+0x29C` — 4×0xAC; em `+0x54C` —
  2×0x1A0; `FUN_8007021C` em `+0x890`; `FUN_800949D0` em `+0x93C`);
- **NÃO** grava `0x80350198`? — o relatório antigo dizia `0x80350198` em subobjeto:
  verificar (P). O dump da vtable `0x803500D0` foi salvo em
  `00-comum/evidencias/re_raguna/80066204_*.json` (64 primeiras entradas).

### 3. Como o jogo associa modelo, roupas e esqueleto?

A fazer (P): o construtor usa `FUN_800F2A1C` (base) que instala `+0x148`
(subobjeto de animação, vtable `0x803501E8`, `FUN_8007021C`) e
`FUN_800DBB20(obj+0x210)`. O modelo (mesh/skeleton) vem do **resource loader**
por ID — no arquivo de recursos: `FUN_8005854C`, `FUN_80057FD8` (L1),
`FUN_80058314` (L2), `FUN_80058D20` (L3); o ID de modelo por slot está em
`0x803509A0` (16 bits). **Falta ligar o ID do `pool[0]` ao handler de modelo/roupa.**

### 4. Como são inicializados os componentes de animação?

**C (parcial):** o construtor chama `FUN_800F2A1C` que chama `FUN_8007021C(obj+0x148)` —
o subobjeto de animação (vtable `0x803501E8`). Os **12 subobjetos** em `+0x26C`
são da classe `0x80363E80` (é o construtor `FUN_800934F4`), **não** do `pool[0]`
(pool[0] tem `+0x29C` com 4×0xAC e `+0x54C` com 2×0x1A0 — `FUN_80255624`).
**P:** quem lê os `0xAC`/`0x1A0` e como animam.

### 5. O que diferencia o protagonista de um NPC humanoide?

**C/D:**
- vtable: `0x803500D0` (protagonista) vs `0x80363E80` (NPCs/outros);
- **só o `pool[0]`** é atualizado por `FUN_8005A4F0/A814` com bit 1 (fase 1 do
  update: `pool[0] != 0 → virtual +0x10`), além do laço `DAT_8046B7E4`;
- o **input** é lido por `pool[0]` (via `FUN_800C0B1C` → `FUN_800C677C` lê
  `DAT_805711CC+0x58`; no `pool[0]` a máquina de estado é `FUN_80067984` →
  `FUN_800C0808`);
- `FUN_800A4260` **rejeita slot 0**; `FUN_80097798` descarrega slots 1..32
  (slot 0 nunca é descarregado);
- `DAT_80571140` (Player Object) é o objeto do jogador (classe `0x80366250`),
  **≠** do ator `pool[0]`.

### 6. Podemos executar essa inicialização uma segunda vez?

**P — é o objeto da frente.** Isto é o que falta provar:
- o construtor `FUN_80066204` aloca `0x164C` B e usa `FUN_80040db8/FUN_80094e80/FUN_80040cd8`
  (heap); se chamado de novo com um objeto novo, cria um **segundo** `0x803500D0`;
- a fábrica `FUN_800716F4` só o chama no boot (slot 0); **não há caminho para um
  segundo `pool[0]`** — precisaria chamar o construtor diretamente ou criar um
  slot novo;
- riscos: os globais que o `pool[0]` usa (input `DAT_805711CC`, câmera, etc.),
  e o `+0x70` (transform/node) — ver abaixo.

---

## 2. O que já está provado / pendente por ponto

| # | Pergunta | Status |
|---|---|---|
| 1 | função que cria o Raguna original | **C** (`FUN_800716F4` → bloco 0 → `FUN_80066204`) |
| 2 | construtor que instala classe/vtable | **C** (`FUN_80066204` → vtable `0x803500D0`) |
| 3 | modelo/roupas/esqueleto | **P** (falta ligar ID do pool[0] ao loader) |
| 4 | componentes de animação | **P** (só `+0x148` vtable `0x803501E8` confirmado) |
| 5 | diferenças protagonista × NPC | **C/D** (vtable, update fase 1, input, nunca descarregado) |
| 6 | repetir a inicialização | **P** (a frente) |

---

## 3. Marcos (definidos pelo usuário)

| Marco | Critério |
|---|---|
| 1 | Segundo ator usa a definição do Raguna (classe/vtable `0x803500D0`) |
| 2 | Modelo, roupas e esqueleto corretos |
| 3 | Animações de parado, caminhada e corrida |
| 4 | Animações de ataque e ferramentas |
| 5 | Controle independente do segundo protagonista |
| 6 | Integração com a sincronização entre Dolphins |

Só após o marco 4 se consideraria a base visual/comportamental suficiente.

## 4. Próxima ação única

**Ler a cadeia de inicialização do `pool[0]` em runtime** (objeto `0x929E48E0`,
classe `0x803500D0`) — listar os subobjetos instalados pelo construtor
(`+0x29C`, `+0x54C`, `+0x890`, `+0x93C`, `+0x148`, `+0x210` e `+0x70`) e a que
vtable cada um pertence; comparar com `pool[5]` (vtable `0x80363E80`) para
identificar o que é **identidade visual do Raguna** (modelo, roupas, esqueleto).
Depois, **localizar o ID de modelo do `pool[0]`** (tabela `0x803509A0`) e o
caminho `resource loader` correspondente.
