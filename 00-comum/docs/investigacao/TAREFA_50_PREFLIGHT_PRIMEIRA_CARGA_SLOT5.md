# TAREFA 50 - PREFLIGHT REAL DA PRIMEIRA CARGA DO SLOT 5

> HEAD inicial e final: `b84b2ff7da427ab22c5ff084b6b084a1f3f29743` (sem commit).
> Somente leitura: nenhum Dolphin aberto/fechado, nenhum savestate carregado, nenhum hook
> instalado, nenhuma escrita na RAM, nenhum `--apply`, nenhum endpoint, nenhum spawn/despawn.
> `REUTILIZACAO_SLOT5_COMPROVADA = False`.
> Legenda: C = confirmado · F = forte · H = hipotese · P = pendente · D = dinamico.

## 1. Resumo

**Classificacao: C - BLOQUEADO.**

Existe savestate de recuperacao pre-carga (`RUFEMV.s07`, sha256 `250075d4...`), o PID e
correto e o slot 5 esta impecavel (estado 0, sem container, sem raiz, fora da lista).
O bloqueio e outro: **o hook Gecko nao esta instalado nesta sessao** - a instrucao em
`0x800F35E8` e a original (`0x4BF70F65`, `bl 0x8006454C`), nao o desvio para
`0x80408000`. Sem o hook, o dispatcher (`0x80408264`) fica em **zero** e a mailbox de
spawn nao tem quem a consuma.

## 2. HEAD e arvore

- HEAD local: `b84b2ff7` (contem as alteracoes documentais posteriores a `adadf4a8`).
- Arvore de trabalho limpa antes das alteracoes desta tarefa.
- Nada de `reset`/`checkout` destrutivo.

## 3. Savestates encontrados

| Perfil | Arquivo | Tamanho | Modificado | SHA-256 | Finalidade documentada |
|---|---|---:|---|---|---|
| dolphin1 | RUFEMV.s07 | 28.891.580 | 2026-12-21 02:09:40 | `250075d4f155be0c46fe1df913e88d14bc810f97af5dc968b62791155e817a52` | recuperacao pre-carga citada na T37 (hash confere com o prefixo documentado) |
| dolphin1 | RUFEMV.s05 | 29.345.039 | 2026-11-30 03:36:36 | `0f7cc756c022f3e805ed06d46ca42a4a67c4f96d8da793f49867653a43177be4` | historico; `PROCEDIMENTO_ABERTURA_DOLPHIN.md` diz que NAO contem hook nem slot 5 spawnado, enquanto outro texto o cita como "com o segundo ator no slot 5" - **contraditorio (P)** |
| dolphin1 | RUFEMV.s01..s04 | 28-33 MB | 28-29/11 | ver LOG/historico | nao relacionados |
| dolphin2 | RUFEMV.s01..s03 | 30-32 MB | 28-30/11 | - | nao ha `.s05` nem `.s07` no perfil dolphin2 |

Nenhum savestate foi carregado, copiado, substituido ou modificado.

Distincao: **estado com puppet ja criado** (categoria A) nao esta estabelecido - o unico
candidato (`s05`) tem conteudo contraditorio na documentacao e nao pode ser verificado
sem carregar. `s07` e um estado **pre-carga** de recuperacao, e nao serve como recuperacao
de um estado com puppet ativo (nem o contrario).

## 4. Diagnostico read-only da instancia atual (PID 24664, reconfirmado)

| Campo | Endereco | Antes | Depois (1,5 s) | Incremento |
|---|---|---:|---:|---:|
| Frame counter | `0x80570FF4` | 205.821 | 205.911 | **+90** |
| Dispatcher | `0x80408264` | 0 | 0 | **0** |
| Hook | `0x800F35E8` | `0x4BF70F65` | `0x4BF70F65` | - |
| Mailbox de spawn | `0x80408220` | zeros | zeros | - |
| Pool[5] | `0x804863D8+20` | `0x929E8CE0` | `0x929E8CE0` | - |
| Cena | `0x805706E8` | 12 | 12 | - |
| Mapa | `0x8049912A` | 33 | 33 | - |

- **Palavra do hook:** `0x4BF70F65` = instrucao ORIGINAL (`bl 0x8006454C`).
- **Destino calculado do branch:** `0x8006454C` (`--check` confirma:
  "hook 0x800F35E8 aponta para 0x8006454C (esperado 0x80408000)").
- O frame avanca, mas o dispatcher nao: **a causa observada e a ausencia do hook**, e nao
  uma pausa do loop de atores. Nao se pode concluir nada sobre o loop de atores a partir
  deste contador quando a cave nem esta no caminho de execucao.

## 5. Execucao do `--check`

```
py -3 "...\primeira_carga_slot5.py" --pid 24664 --savestate "...\dolphin1\StateSaves\RUFEMV.s07" --check
ERRO: hook 0x800F35E8 aponta para 0x8006454C (esperado 0x80408000)
Exit code: 1
```

Sem `--apply` e sem `--confirm PRIMEIRA_CARGA`, como exigido.

## 6. Estado completo do slot 5 (PID 24664, frame 208.409)

| Campo | Valor |
|---|---|
| estado do slot (`0x804866FC+5*0x34`) | 0 |
| pool[5] | `0x929E8CE0` |
| vtable | `0x80363E80` |
| `+0x260` | 0 |
| `+0x70` | `0x00000000` |
| na lista de atores | nao |
| mailbox | zerada |
| cena / mapa | 12 / 33 |

## 7. Identificacao do jogador

NAO executada: o preflight aborta na falha do hook antes de `posicao_spawn`. Quando a
lista tem um unico candidato humanoide valido, `identificar_jogador()` o seleciona sem
correlacao; com o bloqueio atual nao ha o que registrar. Nenhum slot foi escolhido por
suposicao.

## 8. Classificacao e bloqueio exato

**C - BLOQUEADO.**

| Categoria | Situacao |
|---|---|
| A - estado existente com puppet | **NAO ESTABELECIDO** (s05 contraditorio, P) |
| B - primeira carga preparada | **NAO** - o `--check` falha no hook |
| C - bloqueado | **SIM** |

**Bloqueio exato:** o hook Gecko nao esta instalado nesta sessao
(`0x800F35E8 = 0x4BF70F65`). Pre-condicoes que JA estao OK: PID correto, frame
avancando, slot 5 livre e limpo, mailbox zerada, def original, savestate de recuperacao
presente. **O que falta:** iniciar o Dolphin com o codigo Gecko habilitado (o hook e
reaplicado no boot) - acao do operador, nao desta tarefa.

## 9. Correcao conceitual

`REUTILIZACAO_SLOT5_COMPROVADA = False` bloqueia apenas a **reutilizacao** no caminho de
producao (`--apply` de `puppet_modelo_pc00n.py`). A **primeira carga isolada**
(`primeira_carga_slot5.py`) tem ferramenta e precondicoes proprias e nao depende dessa
flag.

---

## ADENDO DA TAREFA 51 (21/12/2026) - resultado real da primeira tentativa de carga

- Instancia: PID **1456**, perfil **dolphin1**, hook Gecko confirmado (`0x800F35E8 = 0x48314A18` -> `b 0x80408000`).
- Savestate de recuperacao: `RUFEMV.s07` (28.891.580 B,
  sha256 `250075d4f155be0c46fe1df913e88d14bc810f97af5dc968b62791155e817a52`).
- **Preflight passou** (na 5a tentativa: a lista de atores oscila durante transicoes).
- **Uma unica tentativa** pela ferramenta `primeira_carga_slot5.py` (`--apply --confirm PRIMEIRA_CARGA`).
- Escritas verificadas: def idx `0x19 -> 0`, def L3 `0xC -> 2`, mailbox `{1, 5, x+30, y, z}`.
- **Mailbox consumida, mas SEM construcao visual.**
- Estado final do slot 5: **estado 2**, classe **0xB7**, `+0x260 = 0`, raiz nula, fora da lista.
- Def restaurado (`0x19` / `0xC`).
- Backup: `00-comum/evidencias/puppet_pc00n/backup_pc00n_20261221_201729.json`
  (sha256 `104e9656d6e730238bb700c2b63fad157c82690df5a2cc1beaa797a62cffb692`).
- Recuperacao: `00-comum/evidencias/puppet_pc00n/backup_pc00n_20261221_201729_recuperacao.json`.
- A mailbox apresentou **conflito** no rollback porque a engine ja consumiu o payload
  (`00000000 00000005 ...`): nao foi sobrescrita. **Nao sobrescrever manualmente.**

**Classificacao: a tentativa NAO foi uma construcao bem-sucedida.** Causa demonstrada:
os recursos PC00N ja estavam residentes, entao `FUN_80072D2C:69` gravou estado 2 sem
adquirir L1/L3, sem chamar `+0x48` e sem lista.
