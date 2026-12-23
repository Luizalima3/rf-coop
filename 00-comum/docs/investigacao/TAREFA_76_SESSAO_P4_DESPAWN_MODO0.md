# Tarefa 76 - Sessao P4: instalacao da estrategia B e medicao do despawn (23/12/2026)

## 1. Objetivo
Executar a sessao dedicada da T75/P4: instalar B (despawn do slot 5 em MODO 0),
forcar/observar o despawn NATURAL e medir `2/2/1 -> 1/1/0 -> 2/2/1` sem
crescimento. Criterio da T74 §6; numero previsto na T73 §3.

## 2. Ambiente e estado inicial (D)
- Dolphin PID 22812, perfil `dolphin2`, Gecko spawn ativo (`0x800F35E8 ->
  0x80408000`), dispatcher rodando, slot 5 livre, def `0x1B = idx 0x19/L3 0x0C`
  (`ids 25/25/12`).
- Jogo em gameplay dentro de uma casa; unico ator vivo = slot 7 (jogador).
- Savestates de recuperacao criados: `RUFEMV.s04` (antes das mudancas) e
  `RUFEMV.s05` (puppet vivo, antes do patch B).

## 3. Procedimento executado
1. Def da classe `0x1B` trocada para PC00N (`idx 0/L3 2`) com
   `instalar_spawn_call_v8.py --def-pc00n` (backup proprio).
2. Baseline somente-leitura `baseline_pc00n.json`: `L1/L2/L3 = 1/1/0`,
   handles L1 `2442270368`, L2 `1103` (igual ao baseline da T59).
3. Puppet PC00N construido pela chamada NATIVA `FUN_800A4340(5,&pos)`:
   a cave v8 ancorada em `vtable+0x0C` NAO disparava nesta cena (sem NPCs de
   vtable `0x80363E80`; `+0x0C` nao e chamado). Foi criada a variante
   `caves_hooks/instalar_spawn_call_4c.py` ancorada em `vtable+0x4C`
   (`0x80363ECC = FUN_80064B54`, medido por frame na T58), cave nova em
   `0x8040A000`, mailbox `0x8040A060`, mesmo padrao de seguranca.
   Resultado: `+0x260 = 1`, raiz `0x92A07FC0`, na lista, posicao (60,1,323).
4. `--verify --baseline baseline_pc00n.json`: **`permitido: true`**,
   contadores `2/2/1`, `ids_def == ids_puppet == (0,0,2)`, handles preservados
   (aquisicao `+1/+1/+1` comprovada).
5. Savestate `RUFEMV.s05` (puppet vivo) e `--apply --confirm DESPAWN_MODO0`
   (cave B em `0x8040D080/D0C0`; patches `0x80073440: 0x4BFE47D1 ->
   0x48399C41`, `0x8007345C: 0x4BFE5B1D -> 0x48399C65`; backup
   `backup_despawn_modo0_22812_20261223_005627.json`).
6. Icace do JIT limpa pelo menu `JIT -> Clear Cache` (UI Automation).
7. Despawn NATURAL por transicao de area (operador atravessou a porta),
   observado a 20 Hz.

## 4. Resultados (D)
| Momento | L1 | L2 | L3 |
|---|---|---|---|
| baseline (so Player) | 1 | 1 | 0 |
| puppet PC00N vivo | 2 | 2 | 1 |
| despawn natural com B | **1** | **1** | **0** |

- O modo 0 liberou EXATAMENTE a referencia do puppet: o Player manteve L1=1 e
  L2=1 (handle `1103`) e L3 foi a 0. E o comportamento previsto na T73 §3.
- Evidencia: `evidencias/ciclo_vida/p4_despawn.jsonl` e
  `p4_despawn_resumo.json` (4792 amostras, 0 erros).
- **Logo apos a transicao o nucleo do emulador PAROU** (frame congelado, CPU
  ~0, debugger mostrando `Play`, sem dump). Recuperado por `RUFEMV.s05`.

## 5. Controles executados (D)
| Captura | Puppet | Patch B | Resultado |
|---|---|---|---|
| `p4_despawn` | PC00N vivo | sim | despawn medido `1/1/0`; nucleo parou |
| `p4_controle_sem_b` | PC00N vivo | nao | nucleo parou na transicao |
| `p4_controle_sem_puppet` | nao | nao | nucleo parou na transicao |

Conclusao: a parada da transicao de area **nao e atribuivel ao patch B nem ao
puppet** - ela ocorre tambem no estado limpo (`RUFEMV.s04`, def original, sem
cave), ou seja, e um problema da instancia/ambiente desta sessao (o mesmo
Dolphin ja havia apresentado a mensagem modal de Wiimote interrompido).

**Nuance (D):** no controle limpo a pausa nao foi permanente - durou ~57 s e o
jogo RETOMOU, reconstruindo o slot 7 (`reutilizacao = 1`). Ou seja, a transicao
nesta instancia e LENTA, nao necessariamente morta. Nas duas execucoes com o
puppet, a pausa ainda estava em curso ao fim das capturas (217 s e 104 s,
truncadas) porque os savestates foram carregados antes de ela terminar - NAO se
pode afirmar que travaram de vez. O criterio da P4 ficou incompleto por falta
de paciencia/captura longa o bastante, nao por falha comprovada do patch B.


## 6. Correcao de ferramenta
`instalar_despawn_modo0.py --snapshot` gravava `{versao,pid,timestamp,snapshot,
leituras}` mas `--verify/--apply` passavam o JSON inteiro a `avaliar_aquisicao`,
que espera os campos no topo - o baseline era lido como `None`. Corrigido com
`carregar_baseline()` (aceita arquivo aninhado ou snapshot puro) e teste
(`test_instalar_despawn_modo0.py`, 22 passed no arquivo).

## 7. Estado final e pendencias
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**: a metade da RECONSTRUCAO
  (`1/1/0 -> 2/2/1`) e o criterio "sem crescimento por ciclo" NAO foram
  medidos - a transicao de area nao completa nesta instancia.
- Patch B NAO esta instalado no estado atual (revertido pelo load de savestate;
  backup JSON permite `--rollback`).
- Def da classe `0x1B`: o savestate carregado (`RUFEMV.s04`) tem o def original
  `0x19/0x0C`; o `backup_def_1B_22812_20261223_004425.json` documenta a troca.
- Proximo passo para fechar o criterio: um metodo de despawn natural que nao
  dependa da transicao de area quebrada nesta instancia, ou uma instancia com
  transicao estavel (T59 conseguiu em outra sessao/PID).

## 8. Tentativa de repeticao com espera longa (23/12/2026, ~01:15)
- Preparacao refeita do zero (def PC00N, baseline `baseline_pc00n_retry.json`,
  cave `+0x4C`, spawn, guardas `permitido: true` com `2/2/1`) - tudo OK.
- O Dolphin (PID 22812) travou no nivel do SO ("Application Hang", evento 1002
  em 01:19:50) antes do novo savestate. Reiniciado como PID 27100.
- Apos o reinicio o load do savestate `RUFEMV.s05` nao surtiu efeito (jogo na
  tela de titulo, contador de frame nao valida, DME sem conexao). A repetição
  foi ENCERRADA sem nova medicao por instabilidade do ambiente, nao por
  resultado do patch.
- Evidencias da preparacao: `backup_def_1B_22812_20261223_011250.json`,
  `backup_spawn_call_4c_22812_20261223_011302.json`.

