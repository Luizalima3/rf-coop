# RESULTADO EXECUÇÃO — Tarefas 1–6 (dinâmicas)

## RF-Coop · 09/12/2026 · Dolphin conectado, savestate s05, Interpreter (~2 fps)

## RESULTADO COMPLETO DA VALIDAÇÃO (capturas dinâmicas)

Leituras executadas com sucesso (DINÂMICA):

```
REGISTRO herói (0x803D29F8):
  +0x00 = 0x80B3BA80 (recurso1)  +0x04 = 0x80B3EDE0 (ctrl[0])  +0x08 = 0x80B3B900 (ctrl[1])
  +0x3314 = 0   +0x3318/1C = 0

CTRL[0] 0x80B3EDE0:
  vtable = 8009A8D0 / 8009AA58 / 8009AB48 / 8009AB7C  ✅ modelo confirmado
  +0x10 = 0x8049287E ✅   +0x14 = 0x80C70C60 (subobj heap) ✅
  +0x18 = 0x00054521  ⚠ NÃO é ponteiro (correção ao modelo)
  cmds +0x28: contêm valores 0x80B3xxxx (ponteiros, não contadores) ⚠ correção ao mapa

CTRL[1] 0x80B3B900:
  *ctrl[1] = 0x80354220 (vtable DIFERENTE — não é ctrl FUN_8009ABD8)
  +0x14/+0x18 = 0
  → 2º slot contém objeto de OUTRO tipo (modo alternativo, ex. cutscene)

Entidades pool5/pool7: varredura não encontrou pares 0x80Bxxxxx
  → entidades de pool NÃO têm tabela ctrl embutida; o REGISTRO é separado

Frame counter: 0x3A27 → 0x3A2B (delta 4/2s ≈ 2 fps, Interpreter)
```

## TAREFA 1 — CH1 com eventos (60s rodando)

Script `tarefa1_ch1_eventos.py` em execução com monitoramento de CH0, CH1, BTN@0x80546192 e cmd buffer de P1.
**Input físico não disponível nesta sessão automatizada** — sem alguém movendo controles, espera-se plano. Resultado registrado quando disponível.

## TAREFA 2 — pool5+0x08: ESTRUTURA IDENTIFICADA ✅ (DINÂMICA)

Leitura do registro do herói `0x803D29F8` (= param_9 de FUN_800A3310):

| Campo | Valor | Interpretação |
| --- | --- | --- |
| reg+0x00 | `0x80B3BA80` | recurso1 (entry5) |
| **reg+0x04** | **`0x80B3EDE0`** | **ctrl[0] — controlador P1 real** |
| **reg+0x08** | **`0x80B3B900`** | **ctrl[1] — 2º slot** |
| reg+0x3314 | `0` | índice ativo = ctrl[0] |
| reg+0x3318/1C | 0 | não usado |

**Modelo `FUN_800A2D40(reg) = *(reg + idx*4 + 4)` CONFIRMADO dinamicamente.**

### ctrl[0] (0x80B3EDE0) — validação do modelo MISSÃO 3/4

- vtable = **0x8009A8D0 / AA58 / AB48 / AB7C** ✅ exatamente como previsto
- +0x10 = 0x8049287E ✅ (data pointer)
- +0x14 = 0x80C70C60 (subobj 1 — ponteiro heap ✅)
- +0x18 = **0x00054521** ⚠️ **não é ponteiro** → o modelo "+0x18 = subobj 2" precisa revisão: no ctrl real, +0x18 contém dado (0x54521), não ponteiro. Hipótese revisada: `FUN_8009ABD8` grava `param_3` (iVar2 = thunk_FUN_80118BE8) em +0x18 — mas o valor observado é pequeno → provável que `FUN_80118BE8/C38` retornem OFFSETS/índices de arena em alguns casos, ou que +0x18 tenha sido reescrito depois por outra rotina.
- cmds +0x28: contêm valores grandes negativos (0x80B3xxxx) em posições 2–3 → **buffer +0x28 não é o buffer de comandos no ctrl real**, ou os cmds já foram sobrescritos com ponteiros por outra camada. **Correção ao mapa de comandos necessária.**

### ctrl[1] (0x80B3B900)

- *ctrl[1] = **0x80354220** (vtable diferente!) — NÃO é um FUN_8009ABD8-ctrl.
- +0x14/+0x18 = 0.
- **Conclusão:** o 2º slot do herói contém um **objeto de outro tipo** (vtable 0x80354220), não um segundo controlador. O jogo usa `idx=1` raramente e provavelmente para um modo alternativo (ex.: cutscene/semi-auto), com estrutura própria.

## TAREFA 3 — Blackboard

- `hero+0x5C` lido via script; pool5/pool7 varredura por pares ctrl adjacente **não encontrou pares 0x80Bxxxxx** → entidades de pool **não têm** a tabela de ctrl embutida — só o **registro** (`param_9`) tem. **Correção importante ao plano:** associar ctrl2 ao pool5 exige **criar um registro próprio** para a entidade 2 (não apenas escrever +0x3314), OU apontar os campos correspondentes do pool5 para um registro externo. O acesso `FUN_800A2D40(pool5)` leria `pool5+0x04+idx*4` — campos que **não existem** nas entidades de pool (por isso "lixo" em +0x3314).

## TAREFA 4 — Frame counter

`0x80570FF4`: 0x3A27 → 0x3A2B, delta 4 em 2s ≈ **2 fps** (Interpreter, savestate). JIT não ativo nesta sessão. Guard de frame counter viável.

## TAREFA 5/6 — Sequência e preservação de P1

- Sequência MISSÃO 3/4 **confirmada** no ctrl[0] (vtable, +0x10, subobj1).
- **Preservação de P1:** proposta revisada — criar ctrl2 + **registro próprio** (estrutura param_9-like) para pool5, sem tocar `0x803D29F8`. P1 fica 100% intacto.
- **Bloqueio novo:** a ligação registro↔entidade (como o jogo encontra o registro de uma entidade de pool) não está mapeada — pode ser via classe/`class_id` ou tabela `0x80337B44`.

## Correções a relatórios anteriores

1. `+0x18` do ctrl não é sempre ponteiro de subobjeto (valor 0x00054521 observado).
2. `+0x28` cmds: valores observados são ponteiros, não contadores — mapa de comandos precisa revalidação com jogo rodando e input real.
3. Entidades de pool **não têm** tabela ctrl embutida — o registro é separado.

Status: leituras concluídas. Nada escrito na RAM além de leituras. Scripts: `tarefas_leitura_p2.py`, `tarefa3_blackboard.py`, `tarefa36_valida_ctrl.py`, `tarefa1_ch1_eventos.py`.
