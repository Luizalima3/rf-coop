# TAREFA 37 - REUTILIZACAO DO SLOT 9 E PREPARACAO DA PRIMEIRA CARGA DO SLOT 5

> HEAD inicial/final: `15933558e4ccd05e5144d564c3365458764f19b5` (sem commit).
> Somente leitura: nenhum Dolphin aberto/fechado, nenhuma escrita, nenhum spawn.
> Legenda: C = CONFIRMADO · F = FORTE · H = HIPOTESE · P = PENDENTE · D = dinamico.

## 1. Resumo executivo

- A reutilizacao do slot 9 foi reconstruida na captura original: o **mesmo objeto
  pre-alocado** foi ativado, despawnado, reativado e despawnado de novo, com a
  raiz visual liberada (0) e **recriada no mesmo endereco**, e refcounts
  L1/L3 `1 -> 0 -> 1 -> 0`. **D/C.**
- Os recursos do slot 9 (`L1=44, L2=44, L3=23`) **nao sao compartilhados** com os
  do slot 5 em nenhum dos dois cenarios (`0x1B`: `25/25/12`; PC00N: `0/0/2`). **C**.
- O analisador agora preserva o contexto de cada transicao e exige a sequencia
  temporal `despawn -> recarga -> ativacao`; `0 -> 2` direto conta como
  recarga+ativacao. **C.**
- `preflight()` foi ampliado para exigir `pool[5]` valido, `pool[5]+0x260 == 0`,
  `pool[5]+0x70 == 0` e slot 5 fora da lista de atores. **C** (testado offline).
- Decisao sobre a primeira carga: **APROVADA PARA PREPARACAO** de um experimento
  isolado, condicionado a savestate recuperavel e recuperacao manual validada
  (§7). A producao continua bloqueada.

## 2. Auditoria da reutilizacao do slot 9 - D/C

Fonte: `00-comum/evidencias/ciclo_vida/ciclo_vida_20261221_020224.jsonl`
(300 s, 14,99 Hz, 4498 amostras; PID 30704). Houve uma queda de frame counter no
inicio (64867 -> 18195, ~0,3 s; provavel savestate/reset) - as transicoes abaixo
ocorreram muito depois, em gameplay.

| # | t | frame | transicao | pool[9] | raiz +0x70 | +0x254 | +0x260 | lista | L1 rc | L3 rc |
|---|---|---|---|---|---|---|---|---|---|---|
| 1 | t+57,3 s | 20687 | `0 -> 2` ativacao_direta | 0x929EBA60 | 0x92A01F80 | 0 | 1 | sim | 1 | 1 |
| 2 | t+67,3 s | 21277 | `2 -> 0` despawn | 0x929EBA60 | 0x0 | 0 | 0 | nao | 0 | 0 |
| 3 | t+112,1 s | 23961 | `0 -> 2` ativacao_direta | 0x929EBA60 | **0x92A01F80** | 0 | 1 | sim | 1 | 1 |
| 4 | t+137,7 s | 25479 | `2 -> 0` despawn | 0x929EBA60 | 0x0 | 0 | 0 | nao | 0 | 0 |

Distincao obrigatoria:
- **ponteiro pre-alocado do ator** (`pool[9]`): constante `0x929EBA60` nas quatro amostras;
- **endereco da raiz visual**: `0 -> 0x92A01F80 -> 0 -> 0x92A01F80` - liberado e
  **recriado no mesmo endereco** (endereco igual NAO prova que o conteudo interno
  permaneceu integro; o que se observou e o ponteiro);
- **recursos carregados**: refcounts L1/L3 subiram a 1 na ativacao e voltaram a 0 no
  despawn, duas vezes - adquiridos de novo na segunda carga (F);
- **identidade logica do slot**: mesma entrada de bloco (`0x804866E4+9*0x34`) o tempo todo.

Recursos (classe `0x2E`): `L1=44, L2=44, L3=23`; enderecos dos refcounts
`0x80469B88` (L1) e `0x8046A3D8` (L3), coerentes com as formulas
`0x80469958+id*0xC+0x20` e `0x8046A200+id*0x14+0xC`. Ressalva: a captura foi
gerada pela versao anterior do observador; a classe registrada (`0x2E`) coincide
com a derivacao corrigida `classe_do_slot(0,0,9) = 0x2E`, e os IDs batem com a
leitura estatica do def (`idx 0x2C`, `L3 0x17`) - **F**, nao revalidado pela
implementacao nova em runtime.

## 3. Recursos do slot 9 x slot 5 - C

| Slot/cenario | Classe | idx def | L3 | L1 | L2 | Fonte |
|---|---|---|---|---|---|---|
| 9 (capturado) | `0x2E` | 0x2C | 23 | 44 | 44 | captura (F) |
| 5 original | `0x1B` | 0x19 | 0x0C | 25 | 25 | estatico (DOL data4/data5) |
| 5 pretendido PC00N | `0x04` | 0x00 | 2 | 0 | 0 | estatico (DOL data4/data5) |

**Nenhum compartilhamento**: os tres IDs do slot 9 diferem dos do slot 5 nos dois
cenarios. L2 segue `NAO_MAPEADO` no observador (lista ligada).

## 4. Correcoes

### 4.1 Analisador - C

- Cada transicao preserva: `pool_ptr`, `raiz_0x70`, `+0x254`, `+0x260`,
  presenca na lista, recursos/IDs/refcounts disponiveis, timestamp e frame.
- `ciclos_sequenciais`: reutilizacao exige `despawn -> recarga -> ativacao`; a
  recarga aceita `0->1->2` **ou** `0->2` observado (`transicao_observada_0_2`;
  o caminho interno NAO esta comprovado - ver TAREFA_38; recursos ja
  disponiveis). Contagens acumuladas sozinhas **nao** inferem reutilizacao.
- A conclusao A so e atribuida ao slot 5.

### 4.2 Referencia de endereco na Tarefa 34 - C

A §14 dizia "`+0x30` estado 2 -> 0". Corrigido: a word de estado do slot e
`0x804866FC + slot*0x34` (= `0x804866E4 + slot*0x34 + 0x18`); `+0x30` da entrada e
o ponteiro da matriz pai.

## 5. Preflight ampliado - C

`preflight()` de `puppet_modelo_pc00n.py` agora exige, alem do que ja verificava
(PID no CLI, frame avancando, estado 5 == 0, defs, tabela L1/L2, classe 0x1B sem
outro ator ativo, mailbox vazia, hook, limite de lista, posicao do jogador):

| Condicao | Motivo |
|---|---|
| `pool[5] != 0` | o objeto pre-alocado precisa existir |
| `pool[5]+0x260 == 0` | `FUN_80072D2C` faz teardown do visual se o container ja estiver inicializado |
| `pool[5]+0x70 == 0` | raiz visual ainda presente impediria uma primeira carga limpa |
| `pool[5]` fora da lista de atores | entrada na lista com estado 0 e inconsistente |

`+0x254` **nao** e usado como indicador de ator ativo/inativo (e um campo interno
dinamico - observado 4->0 na ativacao e 0/1/2 durante a vida).

## 6. Primeira carga x reutilizacao

Sao objetivos diferentes:

- **Reutilizacao** (slot 5): exige observar o slot 5 carregar, ativar, despawnar e voltar a carregar. Segue **NAO COMPROVADA**; `REUTILIZACAO_SLOT5_COMPROVADA = False`.
- **Primeira carga** do slot 5: nao exige despawn previo nem prova de reutilizacao. Exige o slot 5 livre e limpo (§5) - condicoes verificaveis estaticamente pelo preflight.

O rollback atual restaura **tres regioes de RAM** (def idx, def L3, mailbox) e **nao**
desfaz a criacao/destruicao de um ator - uma falha no meio da carga deixa o estado do
ator NAO DETERMINADO e a recuperacao e por savestate + validacao manual.

## 7. Decisao tecnica final - APROVADA PARA PREPARACAO

Ha evidencia suficiente para **elaborar** um experimento isolado de primeira carga
(e nao para executar sem preparo), porque:
- a cadeia de carga e generica por slot (`FUN_80072D2C`, T34) e nao exige
  reutilizacao;
- as pre-condicoes de limpeza sao verificaveis pelo preflight ampliado (§5);
- a reutilizacao de um slot secundario foi demonstrada dinamicamente no slot 9
  (mecanismo B), o que apoia a hipotese generica sem substituir a prova do slot 5.

Condicoes para o experimento (NAO implementado nesta tarefa):
1. savestate recuperavel antes de qualquer escrita, validado por leitura;
2. preflight ampliado sem nenhuma falha no mesmo frame;
3. `--pid` exato e `get_pid()` reconferido;
4. nenhuma destruicao, nenhum segundo spawn, nenhum reset manual de estado;
5. o rollback NAO deve ser descrito como desfazer o ciclo de vida;
6. parada imediata se qualquer leitura ficar incoerente ou o frame congelar;
7. validacao manual do resultado (lista, raiz, classe e modelo) antes de declarar sucesso.

Risco residual conhecido: se a carga falhar no meio, o ator pode ficar parcialmente
inicializado; a recuperacao e o savestate, nao o rollback de RAM.

## 8. Respostas objetivas

1. **Slot 5 pode ser carregado pela cadeia nativa?** Estaticamente sim (caminho
   generico); nunca observado - **P**.
2. **Pode ser ativado corretamente?** O laco de ativacao e generico (C); o slot 5
   especifico nao foi observado - **P**.
3. **A destruicao limpa todos os recursos e referencias?** Para o slot 9 o despawn
   zerou estado, raiz, `+0x260`, lista e refcounts (D). Para o slot 5 - **P**.
4. **O estado de ciclo de vida volta a zero?** Sim, `FUN_80073544` (C), observado no
   slot 9 (D).
5. **O mesmo slot pode receber nova carga?** Slot 9: sim, observado (D). Slot 5: **P**.
6. **Depende de logica exclusiva do slot 0?** Nenhuma dependencia exclusiva
   demonstrada; os atalhos do slot 0 tem ramo generico (C).
7. **O que falta para provar a reutilizacao?** Uma captura do proprio slot 5 num ciclo
   `despawn -> recarga -> ativacao`; a seguranca de refcount apos modo 1 e a
   observacao do slot 5 carregado.

## 9. Estado final

| Item | Estado |
|---|---|
| Reutilizacao do slot 9 | CONFIRMADA DINAMICAMENTE (D) |
| Mecanismo generico | **B** |
| Reutilizacao do slot 5 | NAO COMPROVADA (P) |
| `REUTILIZACAO_SLOT5_COMPROVADA` | `False` |
| `--apply` de producao | bloqueado |
| Primeira carga PC00N | NAO REALIZADA |
| Decisao | APROVADA PARA PREPARACAO do experimento isolado (§7) |

## 10. Execucao do experimento isolado (21/12/2026)

Dolphin PID 30704, jogo rodando, hook instalado (`0x800F35E8 = 0x48314A18`,
`b 0x80408000`), savestate de recuperacao `RUFEMV.s07` (28.891.580 B,
sha256 `250075d4...817a52`).

**Resultado: UMA tentativa executada e REVERTIDA (sem ator criado).**

- `--check` passou: preflight ok (slot 5 livre, `+0x260 = 0`, raiz 0, fora da
  lista), posicao do jogador valida, hook correto, savestate presente.
- Escritas feitas e verificadas: def idx `0x19 -> 0`, def L3 `0xC -> 2`,
  mailbox `{1, 5, x+30, y, z}`.
- Em 30 s a mailbox **nao foi consumida** e o slot 5 **nao ativou** (estado 0).
- O rollback restaurou as tres regioes por valor esperado
  (`def_idx`, `def_l3`, `mailbox`: status `restaurado`), com backup
  `00-comum/evidencias/puppet_pc00n/backup_pc00n_20261221_023148.json`.
- Verificacao posterior: slot 5 continua estado 0, raiz 0, `+0x260 = 0`;
  def 0x1B de volta a idx `0x19`, L3 `0xC`. Nenhum ator foi criado.

**Causa:** o contador do dispatcher (`0x80408260+4`) esta CONGELADO
(35.215) enquanto o frame counter avanca - o loop de update de atores nao esta
rodando no estado atual do jogo (menu/dialogo/pausa). Um hook instalado nao
garante execucao; a mailbox so seria lida quando o loop voltar.

**Guarda nova:** `exigir_dispatcher_avancando()` aborta antes de qualquer
escrita se o contador nao avancar em 1 s. Retry exige gameplay ativo.

### Correcoes de validacao descobertas nesta execucao

- `preflight` exigia `L12[0] = (0,1)`; o DOL (`data5` 0x45A0 = 0x00000000) e a
  RAM confirmam `(0,0)`. A expectativa antiga vinha dos IDs de ARQUIVO do DAT,
  nao da tabela - corrigida com evidencia.
- `preflight` exigia a palavra exata do hook (`0x48314A19`); o hook instalado e
  `b` (`0x48314A18`). A validacao passou a verificar o DESTINO do branch
  (`0x80408000`), aceitando `b`/`bl` (o trampolim restaura o LR).
