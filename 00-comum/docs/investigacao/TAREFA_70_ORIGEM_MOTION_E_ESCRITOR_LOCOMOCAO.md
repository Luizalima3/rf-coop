# TAREFA 70 - ORIGEM DO MOTION E ESCRITOR DA LOCOMOCAO
> **CORRECAO (T71):** `ator+0x10` e ROTACAO X, nao posicao. O alvo correto para o watchpoint de translacao e `ator+0x84` (com a ressalva de que FUN_8006454C tambem o escreve na composicao).

> Data: 22/12/2026. Analise estatica + correcao de ferramenta + testes offline. Nenhum spawn, hook, patch ou escrita no jogo. Nenhum input sintetico.
> Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.

## 1. Estado
- HEAD inicial da sessao: `33f7c24d` (T69). Sem alteracoes locais preexistentes.
- Dolphin do operador: **PID 22812**, preservado (nao fechado/reiniciado).
- **Stub GDB**: verificado de novo - nenhuma porta 2159 escutando (`netstat` vazio) => captura dinamica **P** nesta sessao, sem simular hits.

## 2. Ghidra - FUN_8013DF88
Leitura de assembly completo **nao executada** nesta sessao (limite de contexto). O que continua valendo da T69 (decomp, C):
- chama `FUN_800ED518`/`FUN_800ED39C` com `DAT_8049912A`/`DAT_8049912E`;
- chama `FUN_800F33F8` no ator;
- `FUN_80255A08` e helper EABI (salva r26-r31) - o "retorno de 64 bits" do decompilado e artefato do decompilador (H forte; ja registrado no projeto).

| Pergunta | Resposta | Estado |
|---|---|---|
| 1. Registrador do ator na entrada de FUN_8013DF88 | ABI padrao indica r3 (`this`), NAO verificado no assembly | P |
| 2. Origem de `uVar5` | P | P |
| 3. Registrador do indice para FUN_800ED518 | P | P |
| 4. De onde vem o valor | P | P |
| 5. Relacao com DAT_8049912A/2E | usados como argumentos (decomp) | C |
| 6. Como os argumentos chegam a ED39C/F33F8 | encadeados pelo decomp | C (fluxo) / P (registradores) |
| 7. Relacao comprovada com stick | Nenhuma comprovada | P (nao R: ausencia de prova != prova de ausencia) |

## 3. Ghidra - FUN_80064C6C
- Chamadores citados: `FUN_800F33F8`, `FUN_800B50CC`, `FUN_801C3098` (docs anteriores).
- `FUN_800F33F8` chama com o **ator humanoide** (C, `decomp_006.c:18219-18224`).
- Assembly completo de `FUN_80064C6C`, campos `+0xFC/+0x100/+0x104/+0x114/+0x70`, chamada virtual `+0x50` e as duas vtables: **P** (limite de contexto desta sessao).
- Classificacao antiga ("exclusiva do Player Object") **nao e mantida como fato**: permanece em conflito (**P**).

## 4. Escritores da posicao (estado consolidado)
| Campo | Escritor conhecido | Estado |
|---|---|---|
| `ator+0x10/+0x14/+0x18` | `FUN_800ED694` (script/evento) | C (script) |
| `ator+0x10/+0x14/+0x18` | locomocao normal | **P** |
| `+0x04/+0x08/+0x0C` | mailbox2 (dispatcher) | D |
| `+0x70` | raiz visual (consumidor) | C |
| `+0xE0/+0xE4` (attachment) | nenhum observado | P |
- `FUN_8006454C` compoe a transformacao mundial - **nao e escritor fisico** (C, T58/T66).

## 5. Ferramenta corrigida (T70) - `debugger_dolphin/capturar_watchpoint.py`
- Defeito: `armar()` escolhia 8 bytes automaticamente para enderecos alinhados a 8 (um campo float de 4 B era alargado).
- Correcao: funcao pura `calcular_tamanho(endereco, forcado)`; `armar(enderecos, tamanho_forcado=None)` alinha a base pelo tamanho; novo CLI `--tamanho-watchpoint {1,2,4,8}`.
- Continua sendo **Z2** (escrita de hardware); nenhum `Z0`.
- Testes offline: `tests/test_capturar_watchpoint_tamanho.py` (**7 passed**) cobrem `+0x10/+0x14/+0x18` com 4 B, o nao-alargamento, tamanho invalido, e a verificacao de que `armar` chama `add_breakpoint(endereco, 2, 4)`.

## 6. As oito perguntas do resultado
1. Registrador do ator em FUN_8013DF88 - **P** (ABI indica r3).
2. Origem do indice de motion - **P** (delimitada: `DAT_8049912A/2E` -> ED518/ED39C).
3. FUN_80064C6C compartilhada entre classes - **P** (chamada com ator humanoide C; conflito documental aberto).
4. Metodo virtual `+0x50` em cada contexto - **P**.
5. Quem escreve a posicao local na caminhada - **P**.
6. Movimento vem de input/IA/script/fisica/root motion - **P** (combinacao nao descartada).
7. Caminho nativo reproduzivel para um segundo ator - **P**.
8. O que impede um segundo personagem controlavel - comprovados: tabela de animacao global por grupo; canal ativo unico no DOL; caminho de movimento nao isolado. Hipoteticos: separacao IA/animacao; associacao Player x ator.

## 7. Proximo passo (unico)
Sessao GDB dedicada (Dolphin reiniciado com `GDBPort=2159`, savestate preservado pelo operador) para rodar `capturar_watchpoint.py --enderecos <ator+0x10> --tamanho-watchpoint 4` durante caminhada natural do operador. Criterio: PC/LR e instrucao PPC da escrita.

## 8. Limitacoes
- Sem stub GDB nesta sessao (porta 2159 sem listener) -> nenhuma captura de PC/LR.
- Sem leitura de assembly nesta sessao (limite de contexto) -> perguntas 1-4 e 6 em P.
- Nenhuma evidencia dinamica foi afirmada.
