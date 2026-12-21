# TAREFA 38 - SLOT 5 EM ESTADO 2 SEM ATOR

> HEAD base: `809dc4eb0d376e1a6490fe570c1f21162ec5c74c` (sem commit).
> Somente leitura. Nenhuma nova tentativa de carga, nenhuma escrita.

## 1. Recuperacao: NAO realizada

Verificacao read-only em 21/12/2026 (PID 30704):

| Campo | Valor | Esperado apos recuperacao |
|---|---|---|
| estado do slot 5 | **2** | 0 |
| `pool[5]+0x70` | 0 | 0 |
| `pool[5]+0x260` | 0 | 0 |
| slot 5 na lista | nao | nao |
| def 0x1B | `0x19` / `0xC` | `0x19` / `0xC` |
| mailbox | `00000000 00000005 42a40000 3f7ffe14 43a18000` | zero |

A mailbox **nao** esta zerada e o estado continua 2. O operador precisa carregar
`RUFEMV.s07` ou reiniciar o jogo e carregar o save. Enquanto isso, a investigacao
dinamica esta **interrompida** (conforme §1 da tarefa).

## 2. Nomenclatura corrigida - C

- A 14,99 Hz, `0 -> 2` em amostras consecutivas **nao prova** que o estado 1 foi
  pulado. O evento passou a se chamar `transicao_observada_0_2`
  (`ativacao_direta` e aceito apenas como nome legado em capturas antigas).
- O criterio de reutilizacao registra `transicoes_0_2_observadas` separadamente e
  declara no proprio texto que nao prova o caminho interno.
- A conclusao de reutilizacao do slot 9 permanece: ele foi observado ativo,
  despawnado e ativo de novo (nao depende do nome do evento).

## 3. Comparacao dos caminhos de carga - C

| Pergunta | Resposta | Evidencia |
|---|---|---|
| 1. Quando `FUN_80072D2C` grava estado 1? | quando `estado == 0` e `FUN_800580A0` retorna 1 (L2 **nao** estava na lista e iniciou carga) | `80072d2c:71-72` |
| 2. Quando grava estado 2? | quando `FUN_800580A0` retorna 0 (L2 ja existia) | `80072d2c:68-69` |
| 3. "Recursos ja carregados"? | L2 encontrado na lista por id (`FUN_800580A0`) | `800580a0` |
| 4. Quem chama `FUN_80072F78`? | `FUN_8005D53C`, `FUN_8005DF7C` (3x), `FUN_80072AC4`, `FUN_800AC03C` | varredura de chamadas |
| 5. Caminho que ativa com estado 2? | **sim**: `FUN_80072AC4` (via `FUN_800A4340`) nao testa o estado; constroi com `+0x48` | `800a4340`, `80072ac4` |
| 6. Rota de `FUN_800A4260` == transicao de area? | **nao**: transicoes usam `FUN_800A4580`->`FUN_80073390` (despawn) e `FUN_800A4340` (posiciona/carrega) | MAPA_CICLO_VIDA, `800A4580` |
| 7. Tres recursos existentes + slot livre? | `estado = 2`, L1/L3 nem sao adquiridos, `+0x48` NAO roda | `80072d2c:68-69` (C) + tentativa real (D) |
| 8. Refcounts corretos? | L2 e incrementado (`FUN_800580A0`); L1/L3 nao sao tocados nesse ramo | `800580a0`; H sobre a intencao |
| 9. `+0x48` ocorre em TODO caminho que p6e estado 2? | **NAO** - `FUN_80072D2C:69` grava 2 sem ativacao; `FUN_800731EC` e `FUN_80072AC4` ativam | codigo |

**Explicacao da tentativa real:** o jogador ja mantinha L1/L2 id 0 e L3 id 2
residentes; ao trocar o def do slot 5 para PC00N, `FUN_800580A0` encontrou L2 e
`FUN_80072D2C:69` gravou estado 2 sem adquirir L1/L3, sem chamar o construtor
`+0x48`, sem raiz visual e sem registro na lista. O resultado e coerente com o
codigo (C) e foi observado (D).

## 4. Slot 9 x slot 5 - recursos

| Cenario | Classe | L1 | L2 | L3 |
|---|---|---|---|---|
| Slot 9 (capturado) | 0x2E | 44 | 44 | 23 |
| Slot 5 original | 0x1B | 25 | 25 | 12 |
| Slot 5 com def PC00N | 0x1B (def idx 0) | 0 | 0 | 2 |

A presenca previa dos recursos PC00N muda o comportamento: `FUN_800580A0`
encontra L2 e retorna 0, levando ao atalho de estado 2. Os valores do slot 9 nao
sao usados como valores do slot 5. L2 continua `NAO_MAPEADO` (lista ligada).

Separacao dos conceitos: recurso residente (L2 na lista) != referencia adquirida
(refcount) != callback de carga != contador de conclusao do bloco (!= estado do
slot) != inicializacao visual != registro na lista.

## 5. Observador de alta frequencia - implementado

`observar_ciclo_vida_slots.py --modo bloco5e9` (o modo completo de 33 slots
continua sendo o padrao):
- le o **bloco inteiro de 0x34 bytes em uma unica operacao** por slot (5 e 9) e
  registra `+0x00..+0x30` (13 words);
- registra frame, ponteiro do pool, raiz, `+0x254`, `+0x260`, lista, mailbox,
  contadores do dispatcher e refcounts L1/L3 (quando mapeaveis);
- taxa de 60-120 Hz configuravel (`--hz`), com frequencia efetiva no resumo;
- somente leitura, PID exato, sem GDB/breakpoint/hook adicional/escrita.

**Nao executado nesta tarefa** porque a recuperacao nao foi feita (§1). Nao se
promete que taxa maior capture todos os estados - o estado 1 pode continuar
transitorio.

## 6. Estado residual 2 sem ator - analise estatica

- `FUN_80072D2C` com estado 2 chama `FUN_800A4490(slot)` (`80072d2c:91`), que vai a
  `FUN_800A41B4` / `FUN_800A4500` (getter) - **nao** zera o estado.
- `FUN_80073390` (despawn) so age se `ator+0x260 != 0`; aqui e 0, entao **nao** zera.
- O unico escritor de estado 0 localizado e `FUN_80073544`, chamado por
  `FUN_80071230`, `FUN_80073390` e `FUN_800734A0` - nenhum alcancavel por leitura.
- Existe um caminho nativo que **constroi** mesmo com estado 2: `FUN_800A4340`
  -> `FUN_80072AC4` (sem teste de estado; `+0x48` + lista + estado 2).
- **Recuperacao nativa segura: nao demonstrada** sem invocar funcoes do jogo.
  O caminho recomendado continua sendo savestate/reinicio.

## 7. Melhorias em `primeira_carga_slot5.py` - C

- `avaliar_sucesso()` exige TODOS: estado 2, raiz valida, `+0x260 == 1`, ator na
  lista, vtable `0x80363E80`, classe `0x1B` e **recurso PC00N confirmado pela
  estrutura visual** (prefixo de mesh PC00 **e** contagem HXHB 59). Restaurar o
  def nao e tratado como sucesso de spawn.
- `_recurso_pc00n` corrigido: o teste antigo de HXHB era inoperante
  (`40 <= ponteiro <= 120`); agora le `no+0x4C` e a contagem em `+0x08`.
- Falhas sao salvas em `--json` mesmo quando a funcao levanta excecao.
- O backup/relatorio registra `valor_antes_da_restauracao` e
  `valor_verificado_depois_da_escrita` (antes `atual_hex` era ambiguo).
- Mailbox consumida pela engine = conflito: nao restaurada, com recuperacao.

## 8. Testes - C

`python -m pytest 00-comum/ferramentas/tests -q` -> **578 passed in 14.03s**.
Inclui: `0->1->2` integral; `0->1->2` visto como `0->2` com frequencia menor;
nome legado aceito; estado 2 sem raiz; estado 2 sem `+0x260`; raiz sem lista;
lista com recurso errado; vtable/classe erradas; sucesso so com todos os
criterios; restauracao parcial; mailbox consumida sem sobrescrita; valor
verificado apos a restauracao; slot 5 bloqueado apos estado inconsistente.

## 9. Estado final

| Item | Estado |
|---|---|
| Reutilizacao do slot 9 | CONFIRMADA (D) |
| Mecanismo generico secundario | B |
| Primeira tentativa do slot 5 | FALHOU PARCIALMENTE (estado 2 sem ator) |
| Recuperacao | NECESSARIA (savestate/reinicio) - NAO feita |
| Reutilizacao do slot 5 | NAO COMPROVADA |
| `REUTILIZACAO_SLOT5_COMPROVADA` | False |
| PC00N visivel | NAO CONFIRMADO |
| Novas escritas no jogo | NAO AUTORIZADAS nesta tarefa |

### 5.1 Execucao do modo bloco5e9 (21/12/2026) - captura valida e VAZIA

- `bloco5e9_20261221_031938.jsonl`: 20.982 amostras, 116,56 Hz efetivos,
  **0 erros de leitura**, sem eventos nos slots 5 e 9.
- **A lista de atores ficou VAZIA nas 20.982 amostras** e os estados dos slots 5
  e 9 foram 0 o tempo todo: o jogo estava rodando fora do mundo (titulo/intro/menu),
  portanto nao havia o que carregar ou liberar. O resultado vazio e explicado pelo
  estado, nao pelo observador.
- **Bug de pausa encontrado e corrigido:** a 117 Hz duas amostras consecutivas
  leem o mesmo frame (~16,7 ms a 60 fps), o que era contado como "pausa" -
  milhares de intervalos falsos de 0,01-0,04 s. `atualizar_pausa` agora exige
  duracao minima de 0,25 s; teste `test_repique_de_frame_nao_e_pausa`.
- A primeira captura de alta frequencia (`bloco5e9_20261221_031445.jsonl`) foi
  INVALIDA por um bug real (`MAILBOX`/`CONTADORES` indefinidos: 21.229/21.229
  amostras com erro). O resumo agora registra `erros_de_leitura` e
  `captura_valida`, e ha teste de regressao do modo.

### 5.2 Capturas posteriores (21/12/2026) - reconciliacao

| Captura | Modo | Valida | Mundo | Slots 5/9 |
|---|---|---|---|---|
| `bloco5e9_20261221_032706` | bloco5e9 59,99 Hz | sim (0 erros) | PARCIAL: lista vazia 9.786, 1 ator 7.804, 2 atores 406 | estado 0 sempre |
| `completo_20261221_033238` | completo 14,99 Hz | sim (0 erros) | SIM: lista 1 em 4.498/4.498 (so slot 1 ativo) | estado 0 sempre |

- Nenhuma transicao em nenhuma das capturas; slots 5 e 9 nunca ativos.
- A lista foi conferida em TODAS as amostras (nao so no inicio/fim).
- Ressalva: ausencia de transicao observada nao prova ausencia absoluta.
- A captura de 120 Hz de 031445 continua INVALIDA (bug de constantes, corrigido);
  a de 031938 e valida mas sem mundo carregado.
