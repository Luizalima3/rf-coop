# TAREFA 68 - FLUXO REAL DE MOVIMENTO DO ATOR PROTAGONISTA

> Data: 22/12/2026. Analise estatica (decomp) + leitura SOMENTE LEITURA (PID 22812 na T67/T68). Nenhum spawn, hook ou escrita.
> Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.

## 1. Correcoes da T67 (aplicadas)

| # | Afirmacao da T67 | Correcao | Estado |
|---|---|---|---|
| 1 | `FUN_8013DD20` "le input" / prova de movimento fisico | NAO e prova de leitor do analogico nem de locomocao. Faz controle de estado/timer em `+0x2C8`, consulta `DAT_8057118C`, chama `FUN_8014D9A4(0x36)` (condicao de efeito/interacao), inicia script por `FUN_8010A6F4` e chama `FUN_80093790` no fim (`decomp_010.c:2008-2089`) | C |
| 2 | `FUN_80093790` descartavel | Participa da atualizacao do no de animacao / relogio HXAB (cadeia registrada na T58 ate `FUN_80064B54`/`FUND_800355AC`) | C (T58) |
| 3 | Pista de selecao de motion | `+0x54` -> `FUN_8013DF88` -> `FUN_800ED518`/`FUN_800ED39C` -> `FUN_800F33F8` | C (chamadas) / P (semantica) |
| 4 | `DAT_80571140 = 0 em gameplay` como regra | E uma observacao de UMA captura (PID 22812, taverna). Pode existir em outros contextos/cenas | D pontual |
| 5 | `DAT_805711C8 = 0` = "um unico canal" | Significa que o canal ATIVO naquela captura era 0; existem blocos KPAD por canal (0x803BF6E8 + canal*0x954) | D / C |
| 6 | Sonda T67: campo `canal1` | `INPUT_INDICE + 4` = `DAT_805711CC` (ponteiro do struct ativo), NAO outro indice. Campo removido; teste `tests/test_sonda_t67_correcao.py` | C |

## 2. Cinco processos separados (nunca confundir)

1. **Estado de interacao/efeito**: `FUN_8013DD20` (`+0x2C8` alvo, `+0x2CB` estado, `+0x2C9` handle, `+0x2CC` timer; `FUN_8014D9A4(0x36)`; `FUN_8010A6F4`).
2. **Atualizacao do relogio de animacao**: `FUN_80093790` -> cadeia T58 (`FUN_80064B54` -> `FUN_800355AC`).
3. **Avaliacao das trilhas**: `FUN_80094864` -> `FUN_800F31D8` -> `FUN_800F3044`/`FUN_800F2E7C` (T66).
4. **Movimento fisico** (deslocamento): **P** (nao localizado).
5. **Transformacao visual**: `FUN_8006454C`/`FUN_800F35D4` compoem TRS -> matriz -> GX (C, T23/T58).

## 3. Cadeia de selecao de motion (estado)

- `FUN_8013DF88` (`decomp_010.c:2098+`, vtable `+0x54`) recebe `(param_1..4)` e usa:
  - `DAT_8049912A`/`DAT_8049912E` (globais de script; valores lidos na T67: `0x21000000`);
  - `FUN_800ED518(*(manager+0xC), slot, uVar5)` -> indice procurado na tabela da classe;
  - `FUN_800ED39C(*(manager+0xC), slot, 0xA3/0xE7)` -> byte da mesma familia;
  - `FUN_800F33F8(ator, ...)` -> `def+0x0C` localiza a tabela de motion, valida o indice, le byte com stride `0x24`, grava `ator+0x138`, compara `ator+0x100`, chama `FUN_80064C6C`.
- **Origem exata do indice** (stick? estado? evento?): **P** - exige conferir os registradores no assembly PPC de `FUN_8013DF88`, o que nao foi feito nesta sessao (limite de contexto).

## 4. Escritores da posicao local (estado)

| Campo | Escritores conhecidos | Estado |
|---|---|---|
| `ator+0x10/+0x14/+0x18` | `FUN_800ED694` (comando de script) e PENDENTE para locomocao normal | C (script) / P (normal) |
| `ator+0x1C..+0x24` | `FUN_800F31D8` grava escala (`comp[7..9]` = `+0x1C..0x24` do componente); do ator: P | C/P |
| `+0x84/+0x88/+0x8C` | mailbox2 do dispatcher (T58 D) | D |
| `+0xE0/+0xE4` | nenhum nas capturas; pai/anexo | P |
| `+0x100/+0x138` | `FUN_800F33F8` | C |

## 5. Captura dinamica

- PID real na hora: **22812** (Dolphin 2609b). Nenhum PID historico reutilizado.
- **Watchpoints de escrita (Z2) nao executados**: o stub GDB exige reinicio do Dolphin com `GDBPort` (a sessao anterior foi consumida) e as ferramentas MCP nao estao expostas a esta sessao do agente. Registrado como impedimento, **sem simular PC**.
- Nenhuma captura de PC/LR de escritor nesta tarefa - **P**.

## 6. Respostas as perguntas decisivas

**A. Quem escreve a posicao local durante a caminhada normal?**
**PENDENTE.** Nao ha captura de PC/LR. Estaticamente, so o comando de script `FUN_800ED694` esta confirmado para `+0x10/+0x14/+0x18`; a locomocao normal pode escrever por outro caminho nao identificado.

**B. O movimento vem do stick, de uma tabela de motion, de script ou de root motion?**
**PENDENTE, com separacao estabelecida:** a **selecao de motion** e feita por `FUN_800F33F8` (indice -> `ator+0x138`); a **aplicacao do deslocamento** nao foi localizada. Nao presumir que a tabela de motion desloca o ator.

**C. Qual a origem do indice usado por `FUN_800F33F8`?**
**PENDENTE (delimitado):** o valor passa por `FUN_8013DF88` -> `FUN_800ED518`/`FUN_800ED39C` usando `DAT_8049912A/2E`. A prova exige a leitura do assembly de `FUN_8013DF88` (registradores r3-r7).

**D. `FUN_80064C6C` opera sobre atores humanoides, Player Object ou ambos?**
**PENDENTE.** A chamada em `FUN_800F33F8` passa o ator humanoide (C); `RASTREAMENTO_TRILHAS_ATE_POSE_ESQUELETICA.md` a classifica como controlador do Player Object. O conflito NAO foi resolvido nesta sessao (exige assembly de `FUN_80064C6C` e das vtables `+0x50` dos dois contextos).

**E. Existe cadeia nativa de controle do ator reproduzivel em outro ator?**
**Parcial (C):** o pipeline de animacao do ator existe e e por instancia (`FUN_80094864`/`FUN_800F31D8`/`FUN_800F2E7C`); a cadeia de CONTROLE/movimento ainda nao esta identificada.

**F. O que ainda impede um segundo jogador independente?**
Comprovados: (1) tabela de animacao global por grupo (cada grupo = um controlador; grupos diferentes sao necessarios); (2) um unico canal de input ativo no DOL (`DAT_805711C8` so recebe 0); (3) o caminho de movimento do ator nao esta isolado. Hipoteticos: separacao IA/animacao sem desligar update; associacao Player Object x ator visivel nos contextos em que o singleton existe.

## 7. Proximo marco (unico)
Capturar o **primeiro escritor da posicao local** do ator humanoide durante movimento natural usando **Z2** (escrita) em `ator+0x10` (4 B) numa sessao GDB dedicada - corrigindo a T61/T67 que podiam sugerir Z3 para escritores. Criterio: PC/LR reais + instrucao PPC no endereco do hit.

## 8. Limitacoes
- Sem watchpoints nesta sessao (stub nao disponivel + MCP nao exposto).
- Sem leitura do assembly de `FUN_8013DF88`/`FUN_80064C6C` por limite de contexto desta sessao.
- Nenhuma conclusao dinamica foi afirmada sem captura.
