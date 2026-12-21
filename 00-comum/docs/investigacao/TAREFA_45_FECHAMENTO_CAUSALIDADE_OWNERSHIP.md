# TAREFA 45 - FECHAMENTO DA CAUSALIDADE DE AQUISICAO E DECISAO GLOBAL DE OWNERSHIP

> HEAD inicial e final: `02a5b8f9d548430f74a6f0fc5c8b55ddee595186` (sem commit).
> ESTATICA/OFFLINE: nenhum Dolphin, nenhuma captura, nenhum spawn/despawn, nenhuma escrita.
> `REUTILIZACAO_SLOT5_COMPROVADA = False`; `--apply` de producao bloqueado.
> Legenda: C = confirmado (codigo) · F = forte · H = hipotese · P = pendente.

## 1. Aquisicao por ID especifico do recurso - C

Antes: `novos` = novas instancias vivas; qualquer uma podia receber o incremento de L1/L2/L3.
Agora, por recurso, o candidato precisa **declarar o ID daquele recurso**:

| Recurso | Campo | ID exigido |
|---|---|---|
| L1 | `+0xA4` | 0 |
| L2 | `+0xA8` | 0 |
| L3 | `+0xFC` | 2 |

Regras aplicadas: um unico candidato relevante; sem saida, substituicao, mudanca de IDs,
de classe ou transicao desconhecida no intervalo; contador `+1` exato; handle anterior
nao sentinela e igual ao posterior. A aquisicao de L1 nao comprova L2 nem L3.

## 2. Persistencia posterior - C

A instituicao da aquisicao so e `comprovada` se, numa amostra **posterior valida**
(mesmo PID, sem erro, frame crescente), a mesma chave de instancia continuar viva e
mantiver o ID do recurso. Sem amostra posterior: `nao_comprovada` com motivo
`sem_amostra_posterior`; instancia morta antes: `instancia_nao_viva`; ID perdido:
`id_nao_mantido`. Falta de amostra nunca vira prova positiva.

## 3. Estados de +0x260 - C

| Valor | Interpretacao |
|---|---|
| inteiro 1 | instancia viva |
| inteiro 0 | inativo (com leitura completa) -> pode fechar a instancia |
| inteiro 2 | **desconhecido** (nao fecha, nao e morte) |
| outro inteiro | desconhecido |
| `bool` | invalido |
| ausente/ilegivel | desconhecido |

`1 -> 2` gera `transicao_desconhecida`, nunca `instancia_destruida`.

## 4. Bloqueio por eventos desconhecidos - C

Uma destruicao nao pode ser `balanceado`/`forcado` se o mesmo intervalo tiver:
transicao desconhecida, falha de leitura em outro slot, nova instancia, substituicao,
multiplas destruicoes, mudanca de IDs, mudanca de classe ou raiz alterada em instancia
viva. Esses motivos ficam registrados em `motivos_concorrentes`.

A raiz do proprio ator destruido nao entra nesse bloqueio: `raiz_mudou` so e registrada
para instancias vivas nas duas amostras - o comportamento esperado do destrutor.

## 5. Prova de baseline - C

O baseline deixou de ser "slot informado". Agora e uma especificacao de identidade
(`--baseline slot=0,classe=0x04,vtable=0x803500D0,justificativa=...`) resolvida para a
**instancia exata** na primeira amostra que confira: slot, classe `+0xAC`, vtable, IDs
`0/0/2`, ponteiro, frame, PID. O registro guarda esses campos e a justificativa. Se a
identidade nao confere, nada e promovido e um aviso e emitido. Slot reutilizado ou
ponteiro trocado gera nova geracao - o baseline **nao migra**.

Valores usados nos testes: vtable `0x803500D0` (observada no slot 0 em runtime) e classe
`0x04` (`FUN_8007DAE8` case 0). Nenhuma vtable foi inventada.

## 6. Perda de handle, recuperacao e delta inesperado - C

- Perda **persistente** (3 amostras posteriores legiveis, sem recuperacao):
  `corrompido` se houver titular sobrevivente demonstrado; senao `forcado`.
- Perda **transitoria** (handle volta): `inconclusivo` com motivo `handle_recuperado`.
- Perda **inconclusiva** (janela curta): `inconclusivo` com `janela_posterior_insuficiente`.
- `valido -> outro valido`: `inconclusivo`.
- Handle ilegivel: `dados_insuficientes`.
- Decremento > 1: motivo `DECREMENTO_REFCOUNT_INESPERADO`; a analise de perda continua
  (um -2 com handle perdido nao vira "balanceado").
- Contador que nao muda: `inconclusivo`.
- Contador que aumenta: `CONTADOR_AUMENTOU` + `inconclusivo`.

A janela posterior comeca **depois** da amostra da transicao (corrigido: antes contava a propria).

## 7. Agregacao geral - C

`BALANCEADO` geral somente se L1, L2 e L3 forem todos `BALANCEADO`.
Prioridade em caso contrario: `TITULAR_SOBREVIVENTE_CORROMPIDO` >
`LIBERACAO_FORCADA` > `AQUISICAO_AMBIGUA` > `DADOS_INSUFICIENTES` > `INCONCLUSIVO` >
`MISTO_INCONCLUSIVO` (rotulo quando ha conclusoes diferentes sem falha dominante).
Uma transicao posterior balanceada nunca apaga falha anterior: por recurso, se qualquer
registro correlacionado nao for balanceado, o recurso nao e `BALANCEADO`.

## 8. Limites unsigned - C

`normalizar_handle` aceita apenas `0..0xFFFFFFFF`; `-1` apenas como legado de L2
(normalizado e marcado). Negativos para L1/L3, valores acima de `0xFFFFFFFF`, `bool` e
`None` sao rejeitados/invalidos. Nao se presume que handles sejam ponteiros MEM1/MEM2.

## 9. JSON endurecido - C

Rejeita: slot que nao e dicionario, `bool` em campos numericos, indice de slot invalido,
slot duplicado, `status ok` com contador/handle ausente, contador negativo, handle fora da
faixa unsigned. Entrada malformada retorna `serie.ok = False` sem excecao nao tratada
(testado com `None`, `[]`, `{}`, `"x"`, `[None]`, `[{"slots": "x"}]`, frame bool).
Nao ha preenchimento por default.

## 10. Testes novos (risco -> teste)

`test_analisar_ownership_recursos.py` - 32 testes:

| # | Teste | Risco |
|---|---|---|
| 1 | `test_01_*` | novo ator sem o ID L1 nao recebe aquisicao |
| 2 | `test_02_*` | declara so L1: apenas L1 pode ser candidato |
| 3 | `test_03_*` | declara tudo + tres contadores corretos |
| 4 | `test_04_*` | morre antes da confirmacao -> nao comprovada |
| 5 | `test_05_*` | ID diferente com incremento |
| 6 | `test_06_*` | dois novos: ambiguo |
| 7-9 | `test_07/08/09_*` | `+0x260` 1->2, 1->0, 1->inesperado |
| 10-12 | `test_10/11/12_*` | falha de leitura bloqueia; reconstrucao de sobrevivente bloqueia; raiz do destruido nao bloqueia |
| 13-16 | `test_13..16_*` | janela de perda inconclusiva/persistente/recuperada |
| 17 | `test_17_*` | decremento > 1 nao e forcado |
| 18-21 | `test_18..21_*` | agregacao: falha nao escondida, misto, multiplos ciclos, todos balanceados |
| 22-24 | `test_22..24_*` | baseline incorreto/identificado/nao migra |
| 25-27 | `test_25..27_*` | negativos, > u32, bool |
| 28 | `test_28_*` | captura malformada sem excecao |
| 29-32 | `test_29..32_*` | PID, frame, erro de recurso, matriz mista no JSON/Markdown |

## 11. Suite

`python -m pytest 00-comum/ferramentas/tests -q` -> **622 passed in 13.90s**.

## 12. Limitacoes pendentes

- Nenhuma captura dinamica: o experimento de dois titulares continua **P**.
- Os identificadores `0x803500D0`/classe `0x04` do Player vêm de observacao de runtime anterior;
  em uma captura nova eles podem mudar (o baseline deve entao ser atualizado com evidencia).
- `FUN_80064D84` como caminho de reconstrucao visual e **H** (a assinatura raiz mudou nao prova o caminho).
- Modo 0 (Estrategia B) nao implementado nem validado.

> **CORRECAO (Tarefa 46):** endurecido de novo: ledger por recurso com casamento 1:1
> aquisicao<->destruicao, eventos nao atribuidos explicitos, captura parcial sem prova,
> reconstrucao concorrente bloqueando aquisicao, baseline obrigatorio com identidade
> completa e janela de perda por frames DISTINTOS. Ver
> `TAREFA_46_LEDGER_COMPLETO_E_PROVA_CAUSAL.md`.
