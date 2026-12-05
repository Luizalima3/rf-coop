# Mapa de Estruturas Visuais

**Data:** 02/12/2026 · Classificações: CONFIRMADO / PROVÁVEL / HIPÓTESE / DESCONHECIDO / REFUTADO.

---

## 1. Ator lógico (pool)

| Campo | Significado | Evidência | Classificação |
|---|---|---|---|
| `+0x00` | vtable | `0x804B9DA0` = `0x803C66C4` (`00-comum/docs/AGENTS.md`) | CONFIRMADO (dinâmico prévio) |
| `+0x70` | **container visual / raiz da árvore de cena** | `0x800623B4: stw r3,0x70(r31)` | CONFIRMADO (estático) |
| `+0x74` | parâmetro de renderização | `FUN_8007B194` lê `*(no+0x70), *(no+0x74)` | CONFIRMADO |
| `+0x84/88/8C` | posição espelho (X/Y/Z) | `0x800647B4..C8`, `0x80062890..A0` | CONFIRMADO |
| `+0x4C/5C/6C` | posição lógica | `0x800645C0/C4/C8` | CONFIRMADO |
| `+0x0E0/0E4` | ponteiro de registro / classe | `0x80064564/74` | CONFIRMADO |
| `+0x260` | flag de inicialização do container | `0x80093AE8: lwz r0,0x260(r3)` | CONFIRMADO |
| `+0x268` | ponteiro usado em `FUN_800CF718/800CF688` | `0x800732B4/C8` | CONFIRMADO |

**Índice do ator:** o wrapper `FUN_800A4260` recebe um **slot**, não um ponteiro. O pool fica em `0x804863D8` e é indexado por `slot*4`.

---

## 2. Container visual (em `ator+0x70`) — raiz da árvore

| Campo | Significado | Evidência | Classificação |
|---|---|---|---|
| `+0x00` | tag/base do recurso (ex.: `0x50433037`) | `LOG.md` TESTE 3 | CONFIRMADO (dinâmico) |
| `+0x18` | flag de controle usada por `FUN_800317E0` | `0x800317FC: lwz r0,0x18(r5)` onde `r5=raiz+0x50` | CONFIRMADO |
| `+0x50` | nó interno | `0x800317F8: lwz r5,0x50(r3)` | CONFIRMADO |
| `+0x78` | **lista camada 0** `{count(+0), array(+4)}` | `0x800318D0/D4` | CONFIRMADO |
| `+0x80` | lista camada 1 | `0x80031900/04` | CONFIRMADO |
| `+0x88` | lista camada 2 | `0x80031930/34` | CONFIRMADO |
| `+0xA4/+A8` | IDs de recurso | `0x8006235C/68` | CONFIRMADO |

Formato das listas (CONFIRMADO em `LOG.md` FATO 3): `count` em `+0`, `array` em `+4`, entradas de **4 bytes** (ponteiros para entidades).

---

## 3. Entidade (elemento das listas)

| Campo | Significado | Evidência | Classificação |
|---|---|---|---|
| `+0x34` (half) | flags; filtro `& 0x3010 == 0x3010` | `0x8003181C..28` | CONFIRMADO |
| `+0x34` bit 1 | controle extra de desenho | `0x80031844: rlwinm. r0,r0,0,0x1e,0x1e` | CONFIRMADO |
| `+0x38` | ponteiro para modelo | `0x8007C180: lwz r5,0x38(r4)` | CONFIRMADO |
| `+0x38 → +0x1C` | matriz do modelo | `0x8007C188: lwz r31,0x1c(r5)` | CONFIRMADO |
| `+0x3C` | nó esqueleto (compartilhado) | `LOG.md` TESTE 3/5 | CONFIRMADO (dinâmico) |
| `+0x44` | flag de cena | `0x8007C1C0: lwz r4,0x44(r28)` | CONFIRMADO |
| `+0x50` | matriz mundo / própria entidade | `LOG.md` TESTE 5 | CONFIRMADO (dinâmico) |
| `+0x58` | ponteiro `0x8007B158` | `LOG.md` TESTE 3 | CONFIRMADO (dinâmico) |
| `+0x5C` | **callback de desenho** (Raguna = `0x8007C164`) | `0x80031868`, `LOG.md` TESTE 2 | CONFIRMADO |
| `+0x5C` de outros | `0x8007BF90` | `LOG.md` TESTE 2 | CONFIRMADO |
| `+0xAC` | classe (no da lista de atores) | `0x80072DA4: lwz r0,0xac(r3)` | CONFIRMADO |

**Modelo +0x28 ≠ 0** faz `FUN_80031620` tomar o ramo ELSE, chamando `FUN_8004CC20(0, NULL)` — a matriz da entidade **não** define diretamente a posição final; as matrizes do esqueleto fazem isso (`LOG.md` TESTE 5).

---

## 4. Lista ligada de atores

| Endereço | Significado | Evidência |
|---|---|---|
| `0x804B7E4` | cabeça da lista | `0x800732A8: addi r3,r26,-0x481c` (r26 = `0x80470000`) |
| `0x804B7EC` | contador da lista | `0x80072DCC: lwz r4,8(r3)` |
| nó `+0` | próximo | `0x8007B0F4: lwz r3,0(r3)` |
| nó `+8` | ponteiro do ator | `0x8007B064: stw r31,8(r3)` |

`FUN_8007B03C` aloca e insere; `FUN_8007B0F4` verifica existência.

---

## 5. Entrada do pool para atualização de esqueleto (passo 0x8C)

De `LOG.md` (CONFIRMADO estaticamente):

| Campo | Significado |
|---|---|
| `+0x7A4` | nó passo a `FUN_8007B194`/`FUN_8007B1A8` |
| `+0x7A8` | nó com flag `+0x34` e callback `+0x5C` |
| `+0x7AC` | máscara |
| `+0x7B0` | limiar float |
| `+0x7B4` | flag |
| `+0x7B8` | flags de horário |

Percorrida por `FUN_80089454`, chamada por `FUN_8008BF14`. Contagem em `+0x2288`.

**Relação não comprovada:** se `FUN_800731EC` cria também essa entrada quando ativa um slot secundário.

---

## 6. Globais compartilhados

| Endereço | Uso | Classificação |
|---|---|---|
| `DAT_803BE670/674/67C/680` | matrizes/escala escritas por `FUN_80040144` | CONFIRMADO |
| `DAT_803BE690/691/692/693/696/697` | flags de renderização | CONFIRMADO |
| `DAT_805706F8` = `0x1010100` | flag de fase GX | CONFIRMADO (dinâmico) |
| `0x805711CC` | ponteiro global da struct de input ativa | CONFIRMADO |

**Risco:** dois esqueletos atualizando os mesmos globais podem interferir entre si — DESCONHECIDO sem teste.
