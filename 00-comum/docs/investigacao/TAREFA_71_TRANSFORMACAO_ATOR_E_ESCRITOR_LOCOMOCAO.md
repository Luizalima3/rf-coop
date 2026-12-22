# TAREFA 71 - TRANSFORMACAO DO ATOR E ESCRITOR DA LOCOMOCAO

> Data: 22/12/2026. Analise estatica (decomp) + correcao da ferramenta de watchpoint + testes offline. Nenhum spawn, hook, patch, escrita no jogo ou input sintetico.
> Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.

## 1. Offsets do ator (semantica corrigida)

| Offset | Semantica | Estado |
|---|---|---|
| `+0x10/+0x14/+0x18` | **rotacao X / Y (yaw) / Z** (consumidas por `FUN_8006454C`) | C (auditorias anteriores; corpo nao reverificado inteiro nesta sessao) |
| `+0x1C/+0x20/+0x24` | fator/vetor de transformacao (historico `(1,1,1)`) | C (T23) |
| `+0x84/+0x88/+0x8C` | **vetor de translacao** usado na composicao da matriz (lido E sobrescrito por `FUN_8006454C`) | C (auditorias) |
| `+0x04/+0x08/+0x0C` | **translocao mundial resultante** (cache) | C + D (mailbox2 escreve aqui, T58) |

**Correcao obrigatoria:** o watchpoint principal NAO deve ir em `ator+0x10` (e rotacao, nao posicao). O alvo justificado e `ator+0x84` (translacao), e mesmo assim com a ressalva abaixo.

## 2. Entrada de posicao x resultado da matriz
- Fonte da translacao: **P** (nao identificada).
- Transformacao composta: `FUN_8006454C` (C) - compoe e tambem escreve `+0x84`.
- Cache de posicao mundial: `+0x04/+0x08/+0x0C` (C).
- Posicao enviada pela mailbox2: `+0x04/+0x84` (D, T58).
Distinguir esses quatro papeis evita a confusao que gerou o alvo errado da T70.

## 3. FUN_800ED694 (reclassificada)
O comando `0x3C` escreve `+0x10/+0x14/+0x18`, que `FUN_8006454C` consome como **rotacoes**. Portanto `FUN_800ED694` e escritor de **estado angular/transformacao por script** - NAO escritor comprovado de posicao. **C (semantica) / P (contexto de chamada no gameplay)**. A frase da T69 ("escreve a posicao local") esta corrigida no topo daquele documento.

## 4. FUN_8013DF88 (assembly)
- Registradores `r3-r10`, `f1-f8`, prologo/epilogo: **P** (nao lido nesta sessao - limite de contexto).
- Hipotese registrada em `INVESTIGACAO_FUN_80074EB8_DISPATCHER_ATORES.md`: `piVar1 = r4`, `uVar5 = r3`. **Nao aceita nem descartada** - P.
- `DAT_8049912A` = global de 1 byte (setter ID 0x48, candidato a mapa/area) e `DAT_8049912E` = global de 1 byte (setter ID 0x4B, usado como slot por `FUN_800A4340`) - manter os tres conceitos separados (slot, mapa, indice de motion). C (setters) / P (uso no motion).

## 5. FUN_80064C6C e vtable +0x50
- `FUN_800F33F8` chama `FUN_80064C6C` com o **ator humanoide** (C, `decomp_006.c:18224`).
- `FUN_800B50CC` chama `FUN_80064C6C` com um objeto de contexto de **Player** (C, `decomp_004.c:14115`).
- `+0x50` do Player Object = `FUN_800B5018` (C - lida nesta sessao, `decomp_004.c:14082-14105`): usa `param_2+0x10C` (float de velocidade/estado), escreve em `*(+0x70)+0x54/+0x58/+0x60` (no visual) e em `+0x1668` (handle visual do Player). E um aplicador de motion/velocidade do Player Object.
- `+0x50` do ator humanoide = `FUN_80062998` (evidencia versionada) - corpo **P** (nao localizado neste dump nesta sessao).
- Veredito: `FUN_80064C6C` e uma funcao **compartilhada que despacha polimorficamente** (`vtable+0x50`) - resposta **B** (generica), com **P** para a semantica do metodo do ator. A classificacao "exclusiva do Player Object" **nao se sustenta como fato**.

## 6. Ferramenta `capturar_watchpoint.py` corrigida (T71)
- **`--enderecos` tem precedencia** sobre a descoberta (funcao pura `decidir_enderecos`); `--descobrir` e explicito; `--sem-descoberta` legado preservado.
- **Remocao garantida no `finally`** (`sessao.remover(instalados)` mesmo em excecao/timeout/queda).
- **Caminhos resolvidos pelo checkout atual** (`RAIZ_PROJETO = parents[3]`), com override por env (`RFCOOP_MCP_DIR`, `RFCOOP_SYMBOLS`, `RFCOOP_TRIGGER`); saida em `00-comum/evidencias/`, scan temporario em `.tmp5/`.
- Tamanho explicito de 4 B preservado (T70); continua **Z2**.
- Testes offline: `test_capturar_watchpoint_cli.py` (4) + `test_capturar_watchpoint_tamanho.py` (7) = **11 passed**.

## 7. Captura dinamica
- **NAO REALIZADA**: `netstat` mostra a porta 2159 sem listener (stub GDB indisponivel). O Dolphin do operador nao foi fechado/reiniciado.
- Nenhum PC/LR foi capturado; nenhum hit foi inventado.

## 8. As dez perguntas

| # | Resposta | Estado |
|---|---|---|
| 1 | `+0x10/+0x14/+0x18` rotacao; `+0x1C..0x24` fator; `+0x84..8C` translacao; `+0x04..0C` mundo | C |
| 2 | Entrada de posicao = P; `+0x84` e usado e sobrescrito por FUN_8006454C; `+0x04` e cache mundial | C/P |
| 3 | Quem escreve a translacao na caminhada | **P** |
| 4 | FUN_800ED694 altera **angulos** (rotacao), nao posicao | C |
| 5 | Origem dos argumentos de FUN_8013DF88 | **P** |
| 6 | FUN_80062998 | **P** (nao localizada nesta sessao) |
| 7 | FUN_80064C6C x ator x Player | Compartilhada/polimorfica (H forte); Player +0x50 = FUN_800B5018 (C); ator +0x50 = P |
| 8 | Movimento vem de input/IA/script/fisica/attachment/root motion | **P** |
| 9 | Pode ser alimentado independentemente para P2 | **P** |
| 10 | O que continua pendente | separacao IA/animacao; escritor da translacao; semantica do indice de motion; isolamento do canal de input; prova de associacao Player x ator |

## 9. Proximo passo (unico)
Sessao GDB dedicada: `capturar_watchpoint.py --enderecos <ator+0x84> --tamanho-watchpoint 4` durante caminhada natural; classificar hits em `FUN_8006454C` (composicao) x escritores externos; se so houver composicao, rastrear a entrada anterior.

## 10. Limitacoes
- Sem stub GDB (porta 2159 sem listener) -> sem hit real.
- Sem leitura de assembly nesta sessao (limite de contexto) -> itens 5 e 6 P.
- Nenhuma evidencia dinamica foi afirmada.
