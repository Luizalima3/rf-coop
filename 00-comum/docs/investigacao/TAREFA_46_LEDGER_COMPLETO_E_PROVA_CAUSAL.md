# TAREFA 46 - LEDGER COMPLETO E PROVA CAUSAL DE OWNERSHIP

> HEAD inicial e final: `3443c5dfb1432887c536c89e60b8fd8f4d8878ba` (sem commit).
> ESTATICA/OFFLINE: nenhum Dolphin, nenhuma captura, nenhum spawn/despawn, nenhuma escrita.
> `REUTILIZACAO_SLOT5_COMPROVADA = False`; `--apply` de producao bloqueado.
> Legenda: C = confirmado (codigo) · F = forte · H = hipotese · P = pendente.

## 1. Problemas encontrados na T45

1. `_comprovar_aquisicoes` ignorava `raiz_mudou`/`reconstrucao_possivel` de OUTROS atores.
2. Capturas parciais podiam gerar prova positiva.
3. `_resultado_recurso` aceitava pelo menos uma aquisicao comprovada sem exigir que TODAS tivessem destruicao correspondente.
4. Nao havia ledger de eventos: incrementos e decrementos nao explicados podiam desaparecer.
5. Baseline aceitava classe/vtable ausentes.
6. A janela de perda contava frames repetidos.
7. Multiplos ciclos podiam esconder um ciclo aberto.

## 2. Reconstrucao visual concorrente - C

Uma aquisicao so e atribuida se nenhum OUTRO ator vivo, no mesmo intervalo, tiver raiz
alterada, reconstrucao possivel, classe alterada ou IDs alterados. A comparacao e por
identidade de instancia. A raiz do proprio candidato nao bloqueia quando ele e novo
(seu primeiro visual faz parte da construcao); se ele ja existia e a raiz mudou, entra
`reconstrucao_no_candidato` e a aquisicao fica ambigua (testes 1-3).

## 3. Captura parcial x prova causal - C

- **Modo diagnostico**: amostras parciais. Registra eventos, mudancas e campos
  desconhecidos, mas nenhum registro recebe `prova: True`.
- **Modo prova**: exige 33 slots em TODAS as amostras (`captura_completa`). Cada
  registro de aquisicao/destruicao carrega `prova` do par. Registros sem `prova` nao
  sustentam aquisicao, destruicao balanceada, liberacao forcada ou sobrevivente
  (testes 4-8, 32).

Nao se presume que ausencia de slot em captura parcial signifique inexistencia de ator.

## 4. Ledger por recurso e por instancia - C

Para cada recurso:
`aquisicoes` (instancia, frame, delta, handle, estabilidade, status, motivos),
`destruicoes` (instancia, frame, delta, handle, status, motivos),
`nao_atribuidos` (residual != 0 ou casamento impossivel),
`casamentos` (aquisicao <-> destruicao), `abertas` (aquisicao sem destruicao).

O residual por intervalo e `delta_observado - (aquisicoes comprovadas) + (destruicoes
registradas)`: +2 com uma aquisicao gera residual +1; -2 com uma destruicao gera
residual -1; contador mudando sem evento gera residual integral (testes 15-17, 36).

## 5. Correspondencia um para um - C

Cada aquisicao comprovada casa com **no maximo uma** destruicao da mesma instancia
(posterior) e cada destruicao e consumida uma vez (`usadas`). Aquisicoes sem par vao
para `abertas`; destruicoes sem par viram `nao_atribuidos` (testes 12-14).

## 6. Baseline obrigatorio - C

Aceito somente com `slot`, `classe`, `vtable`, `justificativa` nao vazia; IDs exigidos
`0/0/2` por definicao de declarante. Identidade conhecida do Player: slot 0, classe
`0x04`, vtable `0x803500D0`. Falta de qualquer campo -> rejeitado com aviso; classe ou
vtable incorretas -> nao resolve; slot reutilizado -> nao herda (testes 19-24).

## 7. Janela por frames distintos - C

A perda persistente exige 3 observacoes validas com **frames distintos**, mesmo PID,
`status == ok`, contador legivel. Repetidos nao contam; erro de leitura nao conta;
PID divergente interrompe; handle valido cancela (`transitoria`) (testes 25-31).

> **Interpretacao registrada:** o texto da tarefa diz "handle nao sentinela nas tres
> observacoes". Como a perda de handle e justamente o handle VAZIO, a implementacao
> exige o handle sentinela repetido (o que e cancelado quando um handle valido
> reaparece). O criterio literal tornaria a persistencia impossivel de provar.

## 8. Agregacao de ciclos - C

Por recurso, o ledger inteiro decide: corrompido > forcado > ambigua > decremento
inesperado > sem aquisicao > ciclo aberto > nao atribuido > balanceado. Um ciclo
balanceado nao apaga outro aberto ou ambiguo. Global `BALANCEADO` somente com L1, L2 e
L3 `BALANCEADO` (testes 33-36).

Resultado geral quando nao balanceado: prioridade `TITULAR_SOBREVIVENTE_CORROMPIDO` >
`LIBERACAO_FORCADA` > `AQUISICAO_AMBIGUA` > `DECREMENTO_REFCOUNT_INESPERADO` >
`DADOS_INSUFICIENTES` > (unico) > `MISTO_INCONCLUSIVO`.

## 9. Testes novos (risco -> teste)

`test_analisar_ownership_recursos.py` - 33 testes cobrindo os 36 casos:

| Casos | Testes | Risco |
|---|---|---|
| 1-3 | `test_01..03` | reconstrucao concorrente bloqueia; raiz inicial nao bloqueia |
| 4-8 | `test_04..08` | parcial = diagnostico, sem prova |
| 9-11 | `test_09..11` | ciclos abertos/ambiguos/nao atribuidos |
| 12-13 | `test_12`, `test_13` | casamento 1:1 sem dupla contagem |
| 14-17 | `test_14..17` | aberto no fim; decremento sem ator; delta > 1 |
| 18 | `test_18` | ciclos L1/L2/L3 independentes |
| 19-24 | `test_19..24` | baseline (campos ausentes, classe/vtable erradas, geracao) |
| 25-31 | `test_25..31` | janela por frames distintos e interrupcoes |
| 32 | `test_32` | parcial entre aquisicao e destruicao |
| 33-36 | `test_33..36` | agregacao: tudo balanceado, misto, corrompido, nao atribuido |

## 10. Suite

`python -m pytest 00-comum/ferramentas/tests -q` -> **623 passed in 14.00s**.

## 11. Limitacoes remanescentes

- Nenhuma captura dinamica: todo o ownership continua **P**.
- O baseline do Player usa identidade observada em runtime anterior (0/0/0x803500D0 + classe 0x04);
  uma captura nova pode divergir - nesse caso o baseline e rejeitado com aviso.
- `FUN_80064D84` como caminho de reconstrucao visual e **H**.
- Modo 0 (Estrategia B) nao implementado nem validado.
