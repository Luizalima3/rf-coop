# TAREFA 43 - AUDITORIA DA CORRELACAO DE OWNERSHIP L1/L2/L3

> HEAD: `c1130363f5723461e5b2efe2ffa1af59a492d2b3` (o relatorio da T42 registrava
> `c0393eb2`, desatualizado). Auditoria ESTATICA/OFfline; nenhuma conexao ao Dolphin,
> nenhum spawn/despawn, nenhuma escrita. `REUTILIZACAO_SLOT5_COMPROVADA = False`;
> `--apply` de producao bloqueado.
> Legenda: C = confirmado (codigo/assembly) · F = forte · H = hipotese · P = pendente · D = dinamico.

## 1. Problemas encontrados no analisador da T42

1. **Declarante por truthiness:** `if not s.get("pool_ptr")` / `if not s.get("flag_0x260")`
   aceitava qualquer valor nao nulo - `+0x260 == 2` passaria como "vivo", e o
   ponteiro nao era validado pelo analisador (so pelo observador).
2. **Aquisicao por aparencia:** um novo declarante gerava registro mesmo sem
   incremento; e um unico incremento global podia ser atribuido a varios eventos.
3. **Sem identidade de instancia:** slots eram tratados pelo numero, ignorando
   reutilizacao do objeto pre-alocado.
4. **Destruicao sem correlacao causal:** nao se exigia que o ator destruido fosse
   o mesmo que adquiriu.
5. **`BALANCEADO` por agregacao global:** `inc`/`dec` booleanos podiam combinar a
   aquisicao de um ator com a destruicao de outro.
6. **Handle:** qualquer mudanca virava "liberacao forcada", sem distinguir
   substituicao valida, recarga, leitura ilegivel ou perda transitoria.
7. **Sentinela nao comprovado:** nada documentava que `L1 vazio = 0`,
   `L2 vazio = -1`, `L3 vazio = 0`.

## 2. Correcoes realizadas

- `declarante()`: exige ponteiro **alinhado e dentro de MEM1/MEM2** (validado no
  proprio analisador), `+0x260 == 1` **exato**, ids `0/0/2` e campos lidos.
- `preparar()`: identidade por instancia (§3).
- `detectar_eventos()`: aquisicao so com **um** novo candidato, **sem** saida
  concorrente e com `contador +1` e handle preservado; senao `ambigua`.
- `_classificar_recurso()`: resultado por recurso, a partir de registros
  correlacionados por instancia; sem booleanos globais.
- `tipo_transicao_handle()`: 5 categorias + `nulo_igual`.
- `_perda_persistente()`: exige janela posterior (`>= 3` amostras legiveis) para
  chamar a perda de persistente; senao `inconclusiva`.
- Lista propria `handles` no resultado, com `perda` por transicao.
- Sentinela documentado: L1 `0` (`FUN_80057D6C` grava `*piVar6 = 0`), L2 `-1`
  (`FUN_80057C80` testa `+0x1C == -1`), L3 `0` (`FUN_80058F78` zera `+0x00`).

Terminologia: **DECLARANTE** (ator vivo com ids 0/0/2) != **CANDIDATO** (declarante
sem aquisicao demonstrada) != **TITULAR COM AQUISICAO COMPROVADA** (instancia cuja
aquisicao foi correlacionada ao incremento do recurso).

## 3. Modelo de identidade por instancia - C (modelo do analisador)

`chave = "<slot>:0x<ator>:g<geracao>"`, com:

- ponteiro do ator;
- geracao por slot (`g0`, `g1`, ...);
- primeiro/ultimo frame e primeira/ultima amostra.

Gera nova identidade quando: o ator desaparece (`+0x260 != 1` ou slot ausente) e
reaparece, ou quando o ponteiro muda no mesmo slot. Toda aquisicao e toda
destruicao sao vinculadas a essa chave.

## 4. Regras de aquisicao comprovada

Por recurso, no par de amostras valido (mesmo PID, sem erro, frame estritamente maior):

1. par valido;
2. exatamente UM novo candidato;
3. nenhuma saida concorrente no intervalo;
4. contador `+1` exato;
5. handle anterior valido e igual ao posterior;
6. instancia viva com ids corretos na amostra seguinte;
7. sem troca de classe nem reconstrucao visual da instancia no intervalo.

Aplicadas separadamente a L1, L2 e L3. Multiplos novos candidatos ->
`AQUISICAO_AMBIGUA`. Incremento sem novo declarante -> nenhuma aquisicao atribuida.

## 5. Regras de destruicao comprovada

Uma destruicao so e correlacionada quando: a instancia destruida e a mesma que
adquiriu o recurso; a saida ocorre em transicao valida; nao ha outro
desaparecimento concorrente; o outro ator permanece vivo; contadores/handles
lidos antes e depois.

| Resultado | Condicao |
|---|---|
| `BALANCEADO` | mesma instancia, aquisicao +1, decremento -1, mesmo handle valido, outro titular preservado |
| `LIBERACAO_FORCADA` | handle perdido/zerado com sobrevivente vivo (perda nao persistente comprovada) |
| `TITULAR_SOBREVIVENTE_CORROMPIDO` | sobrevivente vivo e recurso invalido de forma PERSISTENTE na janela posterior |
| `AQUISICAO_NAO_COMPROVADA` | ator destruido sem aquisicao provada |
| `AQUISICAO_AMBIGUA` | mais de uma aquisicao possivel no intervalo |
| `LIBERACAO_NAO_COMPROVADA` | aquisicao provada, sem liberacao observada |
| `DADOS_INSUFICIENTES` | leituras ou amostras invalidas |
| `INCONCLUSIVO` | dados existem, mas nao sustentam conclusao causal |

## 6. Mudancas de handle

| Caso | Rotulo | Tratamento |
|---|---|---|
| valido antes e igual depois | `valido_igual` | neutro |
| valido antes, nulo depois | `valido_para_nulo` | perda; persistente x transitoria por janela |
| nulo antes, valido depois | `nulo_para_valido` | **carregamento**, nunca liberacao |
| valido antes, outro valido depois | `valido_para_outro_valido` | **inconclusivo** (nao e automaticamente forcado) |
| ilegivel | `ilegivel` | inconclusivo |

## 7. Eventos multiplos

O resultado e montado por recurso e por instancia; a agregacao geral e feita so no
final (prioridade documentada em `analisar`). Casos cobertos por teste: dois
nascimentos, dois desaparecimentos, aquisicao de A + destruicao de B,
reutilizacao do slot, reconstrucao visual, troca de classe, contador mudando sem
nascimento/desaparecimento, handle valido trocado por outro, resultados diferentes
por recurso.

## 8. Matriz de resultados por recurso (captura real)

Nao existe captura dinamica (nenhum Dolphin nesta sessao). A matriz real fica:

| Recurso | ID | Incremento comprovado | Decremento comprovado | Handle preservado | Resultado |
|---|---|---|---|---|---|
| L1 | 0 | - | - | - | `DADOS_INSUFICIENTES` (sem captura) |
| L2 | 0 | - | - | - | `DADOS_INSUFICIENTES` (sem captura) |
| L3 | 2 | - | - | - | `DADOS_INSUFICIENTES` (sem captura) |

## 9. Testes adicionados (risco -> teste)

`test_analisar_ownership_recursos.py` - 26 testes:

| # da tarefa | Teste | Risco coberto |
|---|---|---|
| 1-3 | `test_01..03_260_*` | truthiness de `+0x260` |
| 4 | `test_04_ponteiro_invalido_com_ids_rejeitado` | ponteiro nao validado |
| 5 | `test_05_mesmo_ator_adquire_e_e_destruido_balanceado` | balanceado legitimo |
| 6 | `test_06_ator_a_adquire_ator_b_destruido_nunca_e_balanceado` | combinacao entre atores |
| 7 | `test_07_dois_atores_aparecem_um_incremento_aquisicao_ambigua` | atribuicao arbitraria |
| 8 | `test_08_dois_atores_desaparecem_um_decremento_ambiguo` | liberacao ambigua |
| 9-10 | `test_09_...`, `test_10_...` | geracao de instancia |
| 11 | `test_11_l1_comprovado_l2_nao_l3_ambiguo` | classificacao por recurso |
| 12 | `test_12_destruicao_sem_aquisicao_nao_e_balanceada` | causalidade |
| 13 | `test_13_handle_valido_substituido_por_outro_valido_nao_e_forcado` | handle trocado |
| 14, 14b | `test_14_*`, `test_14b_*` | perda persistente x transitoria |
| 15 | `test_15_handle_nulo_para_valido_e_carregamento` | carregamento |
| 16 | `test_16_incremento_global_sem_novo_declarante...` | incremento sem titular |
| 17 | `test_17_troca_de_classe_durante_a_vida` | troca de classe |
| 18, 18b | `test_18_*`, `test_18b_*` | reconstrucao visual |
| 19 | `test_19_frames_repetidos_nao_geram_evento` | frame repetido |
| 20 | `test_20_frame_retrocedendo_rejeitado` | ordem |
| 21 | `test_21_pid_ausente_ou_divergente` | PID |
| 22 | `test_22_recurso_nao_resolvido` | leitura invalida |
| 23 | `test_23_amostras_insuficientes_depois_do_evento` | janela insuficiente |
| 24 | `test_24_aquisicao_e_destruicao_de_atores_diferentes...` | mesmo intervalo |

## 10. Suite

`python -m pytest 00-comum/ferramentas/tests -q` -> **616 passed in 13.74s**.

## 11. Limitacoes pendentes

- Nenhuma captura dinamica: as conclusoes de ownership continuam **P**.
- `FUN_80064D84` foi identificado por leitura estatica (modelo de troca visual);
  a assinatura "raiz mudou enquanto vivo" e **H** como identificador desse caminho.
- `+0x254` e registrado como campo interno, sem valor semantico comprovado.
- Modo 0 (Estrategia B) nao implementado nem validado.

> **CORRECAO (Tarefa 44):** este documento usou `-1` como sentinela de L2 e tratou
> entrada/saida de DECLARANTES como nascimento/morte. Representacao canonica agora e
> unsigned (`L2 vazio = 0xFFFFFFFF`; `-1` legado normalizado) e a destruicao vem da
> diferenca entre INSTANCIAS VIVAS, nao entre declarantes. Ver
> `TAREFA_44_CORRECAO_CICLO_VIDA_E_HANDLES.md`.
