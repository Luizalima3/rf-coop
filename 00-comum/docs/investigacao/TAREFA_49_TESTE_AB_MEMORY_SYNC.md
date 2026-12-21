# TAREFA 49 - TESTE A/B REAL DO MEMORY-SYNC EM DOIS DOLPHINS

> HEAD inicial e final: `adadf4a8b6098cde58d70bf144e1748b463260bb` (sem alteracoes de codigo).
> **Resultado: BLOQUEADO - o teste A/B NAO foi executado.** Nenhum endpoint foi iniciado,
> nenhuma escrita foi feita, nenhum Dolphin foi aberto ou fechado.

## 1. Estado de referencia

- HEAD local: `adadf4a8` (o mesmo da tarefa); arvore de trabalho limpa.
- A T48 corrigiu o SyntaxError, as metricas ausentes, o padrao de drenagem (1) e os
  testes de integracao.

## 2. Pre-requisito: dois Dolphins - NAO ATENDIDO

| Item | Estado observado |
|---|---|
| Instancias do jogo em execucao | **1** (PID 24664, `E:\GAMES\Dolphin-x64\Dolphin.exe`) |
| Segunda instancia | **ausente** |

Nao abri nem fechei Dolphins (regra da tarefa).

## 3. Pre-flight somente-leitura da instancia disponivel (PID 24664)

| # | Verificacao | Resultado |
|---|---|---|
| 1 | Processo responde ao acesso de memoria | OK |
| 2 | Jogo em gameplay | OK - slot 7 ativo, lista de atores com 1 ator |
| 3 | Cena/mapa compativeis entre instancias | NAO AVALIAVEL - so uma instancia; cena `12`, mapa `33` registrados |
| 4 | Frame avancando | OK (172.603 em andamento; amostras anteriores 171.371 -> 171.401) |
| 5 | Puppet no slot 5 presente | **FALHOU** - `pool[5] = 0x929E8CE0`, estado do slot `0` |
| 6 | Puppet com vtable `0x80363E80` | OK (objeto pre-alocado) |
| 7 | Puppet `+0x260 == 1` e raiz nao nula | **FALHOU** - `+0x260 = 0`, `+0x70 = 0` |
| 8 | Jogador local identificado por correlacao | NAO REALIZADO - sem puppet e sem segunda instancia; exigiria movimento real do operador |

## 4. Motivos do bloqueio

1. **Somente uma instancia Dolphin.** O teste A/B exige duas instancias independentes,
   com portas 9001/9002 e uma sessao UDP comum.
2. **Sem puppet vivo no slot 5** (`+0x260 = 0`, raiz `0`, estado `0`). O endpoint aborta em
   `validar_puppet` e nao ha o que sincronizar. Nao fiz spawn nem tentei recuperar por
   `--apply` (proibido).

## 5. O que precisa ser preparado manualmente

- Uma segunda instancia Dolphin com perfil/usuario independente.
- Puppet vivo no slot 5 **nas duas** instancias - o que depende do caminho de spawn
  (hook `0x800F35E8` + spawn do slot 5), hoje bloqueado por `REUTILIZACAO_SLOT5_COMPROVADA = False`.
- As duas instancias na mesma cena/mapa (registrar `0x805706E8` e `0x8049912A`).
- O operador em cada instancia para a identificacao do slot do jogador por correlacao
  (ou `--sem-correlacao --slot` com slot verificado).

## 6. Comparacao A/B

NAO EXECUTADA. Nao ha tabela de metricas porque nao houve captura: nenhum dos quatro
JSONL foi produzido.

| Metrica | A (lote 1) | B (lote 4) |
|---|---|---|
| Recebidos / aceitos / rejeitados | NAO MEDIDO | NAO MEDIDO |
| `pacotes_drenados` / `ciclos_limite_udp` | NAO MEDIDO | NAO MEDIDO |
| Erro medio/mediano/p95/max | NAO MEDIDO | NAO MEDIDO |
| Pausas / suspensoes da mailbox | NAO MEDIDO | NAO MEDIDO |
| Fluidez perceptivel | NAO AVALIADO | NAO AVALIADO |

Padrao a manter: **1** (`--max-pacotes-ciclo 1`), por ausencia de evidencia A/B - nao por
preferencia.

## 7. Nota de reconciliacao documental da Tarefa 48

A T48 registrou "sem commit". Na verdade o commit
`adadf4a8b6098cde58d70bf144e1748b463260bb` foi publicado no `main`. O relatorio original
permanece intacto; esta nota apenas reconcilia a metadata.

## 8. Limitacoes / pendencia

O teste A/B real continua pendente e depende do puppet no slot 5 (bloqueio de
reutilizacao) e de uma segunda instancia. Nada foi validado em jogo nesta tarefa.

---

## ADENDO DA TAREFA 50 (21/12/2026) - correcoes

1. **A flag nao bloqueia a primeira carga isolada.** `REUTILIZACAO_SLOT5_COMPROVADA = False`
   bloqueia a REUTILIZACAO no caminho de producao (`puppet_modelo_pc00n.py --apply`).
   A primeira carga tem ferramenta propria (`primeira_carga_slot5.py`) e precondicoes
   proprias; a afirmacao de que o bloqueio deriva da flag de reutilizacao estava
   imprecisa.
2. **O contador do dispatcher nao foi verificado na T49**, portanto ela NAO concluiu se a
   primeira carga estava operacionalmente disponivel. A T50 verificou: hook ausente
   (`0x800F35E8 = 0x4BF70F65`, original) e dispatcher em zero - classificacao
   **C - BLOQUEADO** (ver `TAREFA_50_PREFLIGHT_PRIMEIRA_CARGA_SLOT5.md`).
