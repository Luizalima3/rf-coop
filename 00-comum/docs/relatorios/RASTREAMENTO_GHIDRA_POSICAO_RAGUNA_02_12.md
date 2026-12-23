# Rastreamento Ghidra — Posicao Real do Raguna

**Data:** 02/12/2026 · **Ghidra:** projeto `RFF.gpr`, `/main.dol` conectado  
`PowerPC:BE:32:Gekko_Broadway`, image base `0x80000000`, 13.232 funcoes.  
**Modo:** somente leitura; nenhuma alteracao salva no Ghidra.

> **NOTA DE CORRECAO (T83, 23/12/2026 - historico preservado):** as conclusoes
> "CONFIRMADO" deste documento sobre a **identidade do objeto** em
> `FUN_800F2C58 <- FUN_80067984` devem ser lidas em quatro niveis:
> (a) a **existencia da chamada** e C (xref verificado);
> (b) a **semantica do integrador** (`FUN_800625B8` soma `+0x90..98` em
> `+0x84..8C`) e C (T82, com instrucoes PPC);
> (c) a **identidade do objeto recebido** por esse caminho e **P**;
> (d) a **confirmacao de que e o corpo controlado pelo jogador** e **P**
> (a T67 foi inconclusiva entre `0x80363E80` e `0x803500D0`).
> A T82 nao provou (c)/(d). Ver
> `investigacao/TAREFA_82_ESCRITOR_REAL_DO_MOVIMENTO.md`.

---

## 1. Funcoes verificadas no executavel (CONFIRMADO)

| Endereco | Nome Ghidra | Assinatura | Chamadores |
|---|---|---|---|
| `0x800625B8` | `FUN_800625b8` | `void(int *param_1)` | **3**: `FUN_8007E314`, `FUN_8007E5D0`, `FUN_800F2C58` |
| `0x800629E8` | `FUN_800629e8` | `void(int *param_1, float *param_2)` | **1**: `FUN_800625B8` @ `0x80062888` |
| `0x80234380` | `FUN_80234380` | `void(float *a, float *b, float *c)` | **158** (inclui `FUN_800625B8`) |
| `0x802337A0` | `FUN_802337a0` | `void(float *A, float *B, float *C)` | multiplos (inclui `FUN_80031620`, `FUN_800310EC`) |
| `0x80031520` | `FUN_80031520` | copia 12 floats | via `FUN_800315C0` (12 chamadores) |
| `0x800315C0` | `FUN_800315c0` | `void(float*,float*)` | 12, inclui `FUN_8006454C` |
| `0x8007C164` | `FUN_8007c164` | `void(int param_1,int param_2)` | **1**: `FUN_8007C218` |
| `0x8004CC20` | `FUN_8004cc20` | `void(int,float*)` | via `FUN_80031620` |
| `0x80031620` | `FUN_80031620` | `void(int,int,int)` | chamado por `FUN_8007C164` |

---

## 2. Cadeia de dados demonstrada (CONFIRMADO)

### 2.1 `FUN_800625B8(int *param_1)` — ponto de partida

Pseudocodigo Ghidra (trechos):
```c
local_34 = (float)param_1[0x21];   // +0x84
local_30 = param_1[0x22];          // +0x88
local_2c = param_1[0x23];          // +0x8C
...
FUN_80234380(&local_34, (float *)(param_1+0x24), &local_34);  // +0x90/+94/+98
FUN_800629e8(param_1, &local_34);
param_1[0x21] = (int)local_34;     // grava de volta em +0x84
param_1[1]    = (int)local_34;     // espelho em +0x04
param_1[2]    = local_30;          // +0x08
param_1[3]    = local_2c;          // +0x0C
```
`FUN_80234380(a,b,c)` e **soma de vetores** (`c = a + b`, CONFIRMADO).  
`param_1` e o **ator logico** (mesma estrutura usada por `FUN_800A4260`, `FUN_80072D2C`).

### 2.2 `FUN_800629E8(int *param_1, float *param_2)` — ajuste por colisao

```c
local_18 = *param_2; local_14 = param_2[1]; local_10 = param_2[2];
FUN_80063d50(param_1,&local_18);          // colisao com otros atores
FUN_80062af4();                            // ajuste por terreno/animacao
... vtable+0x64 -> ajusta local_14 ...
*param_2 = local_18; param_2[1] = local_14; param_2[2] = local_10;
```
`param_2` e **entrada/saida**: vetor de 3 floats (posicao candidata ajustada).  
`FUN_80063D50` percorre `DAT_804863D8` (pool[0]) e `DAT_8046B7E4` (lista ligada) — CONFIRMADO.

### 2.3 Quem chama `FUN_800625B8` (CONFIRMADO)

| Chamador | Endereco | Relacao |
|---|---|---|
| `FUN_8007E314` | `0x8007E548` | maquina de estados de entidade (chama virtual +0x170, +0x15C, +0x140) |
| `FUN_8007E5D0` | `0x8007E5EC` | recursivo sobre filhos (`param_1[0xC9]`) |
| **`FUN_800F2C58`** | `0x800F2CA4` | **chamado por `FUN_80067984` (maquina de estados do jogador, `0x804B9DA0`)** |

**CONFIRMADO:** a atualizacao de posicao do Raguna passa por `FUN_800F2C58 ← FUN_80067984`, ligando o ator logico do jogador ao vetor `+0x84/+88/+8C`.

> **CORRECAO (T83):** o "CONFIRMADO" acima vale para a **existencia da chamada** e para a semantica do integrador. A **identidade do ator** recebido e a ligacao ao **corpo controlado pelo jogador** seguem **P** (T67/T82). Nao ler esta linha como prova de que o objeto e o Raguna jogavel.

### 2.4 Composicao da matriz final de desenho (CONFIRMADO)

```c
// FUN_8007C164 -> FUN_80031620
FUN_802337a0(*(filho+0x50), *(filho+0x3C+0x70), &DAT_8039de80[idx*0xc]);
FUN_80233964(&DAT_8039de80[...], &DAT_803a0e80[...]);
FUN_8004cc20(0, &DAT_803c6378);   // envia matriz ao GX
```
- matriz A = `ent+0x50` (matriz mundo da entidade)
- matriz B = `*(ent+0x3C)+0x70` (matriz do esqueleto/container)
- destino C = `DAT_8039DE80 + idx*0xC` (buffer de matrices temporario)
- `FUN_8004CC20` submete ao GX.

**CONFIRMADO:** `FUN_802337A0` e chamada **dentro do desenho** (`FUN_80031620`), nao somente na atualizacao logica (`FUN_800310EC`). O hook no epilogo `0x80233864` atua apos os stores de C.

---

## 3. Diagrama do fluxo

```
Ator logico (ex.: 0x804B9DA0 / pool[slot])
  +0x84/+88/+8C  -- posicao candidata
  +0x90/+94/+98  -- delta (soma por FUN_80234380)
        |
        v
FUN_800625B8  (via FUN_800F2C58 <- FUN_80067984)
        |
        v
FUN_800629E8(param_1, &local_34)   -- ajuste por colisao
  FUN_80063D50 -> pool[0], DAT_8046B7E4
  FUN_80062AF4
        |
        v
param_1[+0x84] ... atualizado
        |
        v (outro caminho: FUN_800310EC -> FUN_802337A0)
matriz do esqueleto / entidade (ent+0x50)
        |
        v
FUN_8007C164 -> FUN_80031620
  FUN_802337A0(A=ent+0x50, B=esqueleto, C=buffer)
  FUN_8004CC20 -> GX
```

---

## 4. Duvidas restantes

| Item | Classificacao |
|---|---|
| Como `ator+0x84` chega a `ent+0x50` (qual funcao copia) | DESCONHECIDO |
| Se `ent+0x50` e a matriz do Raguna ou de outra entidade | DESCONHECIDO |
| Se a raiz `ator+0x70` e usada em `FUN_80031520` antes do desenho | PROVÁVEL |
| Referencial de `+0x84` (mundo vs local) | DESCONHECIDO |
| Comportamento em casa/igreja/taverna | PARCIAL (documentado) |

---

## 5. Classificacao

| Descoberta | Classificacao |
|---|---|
| Assinaturas e chamadores via Ghidra xrefs | CONFIRMADO |
| `FUN_80234380` = soma de vetores | CONFIRMADO |
| `FUN_800629E8` param_2 entrada/saida | CONFIRMADO |
| `FUN_800625B8` usa `+0x84/+0x90` | CONFIRMADO |
| `FUN_800F2C58 ← FUN_80067984` | CONFIRMADO |
| `FUN_80031620` monta matriz final e chama GX | CONFIRMADO |
| Ligacao exata `+0x84 → ent+0x50` | DESCONHECIDO |
| Entidade do Raguna identificada dinamicamente | NAO EXECUTADO (Dolphin parado) |
