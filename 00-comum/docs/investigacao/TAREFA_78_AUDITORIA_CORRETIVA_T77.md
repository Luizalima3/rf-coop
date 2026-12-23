# TAREFA 78 - AUDITORIA CORRETIVA DA T77 (monitor, ciclo de vida e epoch)

> **CORRECAO (T79):** a auditoria seguinte mostrou que o RFP2 validava o epoch por DATAGRAMA (o fragmento 1 era recusado como duplicado) e que o endpoint RFCP nao enviava V2 mesmo com `--epoch-v2`. Corrigido na T79 (`TAREFA_79_CORRECAO_INTEGRACAO_V2.md`); o limite "V1 de producao sem geracoes" permanece.

> Data: 23/12/2026. Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> **HEAD inicial:** `9c2f7688`. **HEAD final:** o commit que publica este relatorio.
> **Exclusivamente offline:** nenhum Dolphin foi iniciado, reiniciado ou fechado; nenhuma RAM do jogo foi escrita; nenhuma cave/hook foi instalada; nenhum savestate foi carregado. `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.

## 1. Contexto
A auditoria independente da T77 apontou problemas de implementacao antes da proxima sessao com Dolphin. A T76 continua sendo a ultima medicao dinamica valida (despawn modo 0 `2/2/1 -> 1/1/0`); a reconstrucao `1/1/0 -> 2/2/1` segue **P**.

## 2. P1 - monitor de transicao
Arquivo: `00-comum/ferramentas/debugger_dolphin/monitorar_transicao.py`.

| # | Problema | Correcao |
|---|---|---|
| 1 | `pausa_conhecida` ficava presa em True | `resolver_pausa()` recalcula por amostra: `True/False/None` (desconhecido). Nunca inferida por texto. |
| 2 | parser nao entendia a saida real do PowerShell | `estado_pausa.ps1` agora emite **JSON** (`pid`, `itens[{nome,toggle,enabled}]`); `pausa_do_json()` usa somente `ToggleState` (`On`=pausado, `Off`=rodando, ausente/`null`=desconhecido). |
| 3 | menu Emulation ficava expandido | o script recolhe o menu em `finally` (`ExpandCollapsePattern.Collapse`) e **nunca** chama `Toggle()`. |
| 4 | PowerShell a cada amostra | `LeitorUIA` roda em thread separada com `--uia-hz` (padrao 0,5 Hz); o laco principal le o ultimo resultado + `uia_idade_s`/`uia_desatualizado` e nunca espera a UIA. |
| 5 | "threads mais quentes" era tempo acumulado | `_deltas_threads()` calcula o delta por TID entre amostras, lista threads **novas** e **encerradas** e escolhe as 5 com maior delta; os acumulados continuam no registro interno (nao vao ao JSONL). |
| 6 | logs lidos uma unica vez | `SeguidorLog` acompanha por offset: novas linhas, truncamento, rotacao/substituicao e ausencia. Busca `Documents/Dolphin Emulator/Logs`, `AppData/Roaming/Dolphin Emulator/Logs` e `--log-dir`; a primeira leitura de um log grande pega apenas a cauda (64 KiB). |
| 7 | classificacoes confundiveis | `PROCESSO_ENCERRADO` tem prioridade; `DME_PERDIDO` (ja conectou) x `SEM_CONEXAO` (nunca conectou) x `SEM_DME`; `PAUSADO` so com estado explicito; `NUCLEO_BLOQUEADO` quando nao ha pausa conhecida nem CPU. Dados brutos (frame, erro, cpu, janelas, UIA, logs) ficam na amostra. |

Testes adicionados (`test_monitorar_transicao.py`, 36 no arquivo): pausa detectada e retomada, estado desconhecido, JSON simulado da UIA (`On/Off/None`), threads com acumulado alto e delta zero, threads novas/encerradas, log incremental/truncado/rotacionado/ausente, processo encerrado, DME ausente desde o inicio e DME perdido apos conexao. O teste Win32 roda no proprio processo de teste, sem Dolphin.

## 3. P2 - maquina de ciclo de vida fail-closed
Arquivo: `00-comum/ferramentas/core/ciclo_vida_puppet.py`.

- Estados da especificacao: `ABSENT`, `WAITING_SCENE`, `SPAWN_PENDING`, `ALIVE`, `DESPAWN_PENDING`, `SCENE_TRANSITION`, `ERROR_RECOVERY`.
- `confirmar_vivo()` exige **validador externo obrigatorio** + identidade completa (slot 5, ponteiro, vtable, classe, raiz, `+0x260 == 1`, `estado_bloco == 2`, ids e recursos com handles/contadores validos).
- `confirmar_despawn()` exige leitura valida, evidencia observada (`slot_estado == 0`, ator fora da lista), validador obrigatorio e contadores compativeis com a unica politica comprovada: cada recurso cai **exatamente 1** e L1/L2 ficam **>= 1** (`2/2/1 -> 1/1/0`).
- Falha de validacao mantem o estado anterior (nunca assume sucesso).
- Transicoes concorrentes: `SCENE_TRANSITION` e permitida a partir de `WAITING_SCENE`, `ALIVE`, `SPAWN_PENDING` e `DESPAWN_PENDING`; invalida identidade/evidencia. Uma transicao iniciada durante spawn/despawn nao incrementa geracao sem evidencia; `nova_cena_pronta` incrementa **geracao de cena e de ator**.
- `erro()` durante `ALIVE` invalida a identidade e incrementa a geracao do ator; `recuperar()` nunca volta a `ALIVE`.
- `pode_spawn()` exige `WAITING_SCENE` + leitura ok + cena pronta + **evidencia positiva de slot livre** (`slot_livre is True`). Falha de leitura forca `slot_livre = None`.
- Geracoes separadas: `geracao_ator` e `geracao_cena`; `aceita()` so vale em `ALIVE` com as duas geracoes atuais.
- A maquina nao chama destroy/despawn; modo 0 permanece restrito ao slot 5.

Testes (`test_ciclo_vida_puppet.py`, 30 no arquivo): sem validador, identidade incompleta, classe/vtable/raiz/flag/estado de bloco/ids/handles/contadores invalidos, despawn sem evidencia, despawn sem validador, contadores inconsistentes, leitura perdida, transicao durante spawn, transicao durante despawn, erro em ALIVE + recuperacao, duas reconstrucoes consecutivas, geracao anterior rejeitada, slot ocupado, modo 0 so no slot 5.

## 4. P3 - epoch real sem quebrar V1
### Fluxo mapeado (C)
- **RFCP V1** (`protocolo_coop.py`): `magic, versao, sessao(16), jogador, seq(u32), timestamp, frame, cena(u16), mapa(u8), xyz`. `Receptor` valida sessao, jogador, sequencia modular e idade; interpola sem cruzar cena/mapa.
- **RFP1 V1** (`endpoint_pose.py`): `magic, jogador, seq, ms, yaw, parte`; dois fragmentos remontados por `seq`; aplica em `MB_POSE` e `puppet+0x14`.
- `endpoint_coop.py` valida puppet (vtable/vivo/raiz/estado), origem/IP/porta, sessao/sequencia, cena/mapa e so entao escreve `mailbox2`.

### Limite real
V1 nao transporta geracao de cena/ator (e o RFP1 nao tem sessao). Portanto um pacote UDP atrasado de antes da reconstrucao do puppet **nao e distinguivel** pela V1 - o filtro sozinho nao consegue identificar isso.

### V2 projetada e implementada como opt-in
- `protocolo_coop` V2: mesmo layout + `geracao_cena` e `geracao_ator` (`FORMATO_V2`, magic/versao proprios). V1 intacta; `desempacotar_compat` reconhece as duas.
- `endpoint_pose` V2 (`--v2 --sessao-id`): cabecalho `RFP2` com sessao (16 B), geracao de cena, geracao de ator, seq e `ms` em AMBOS os fragmentos; `RemontadorV2` recusa fragmentos cruzados (sessao/jogador/cena/ator/seq/ms diferentes).
- `epoch_bridge.MarcaEpoch`: marca d'agua aprendida do fluxo - rejeita pacote de cena/ator anterior depois de ver uma geracao maior, duplicado e fora de ordem; usada no receptor de pose V2 e em `endpoint_coop --epoch-v2`.
- `endpoint_coop`: `estado_ator == 2` passa a participar de `identidade_ok` (`ownership_slot5.avaliar_instancia_puppet`); `aplicar` exige `identidade_ok`, impedindo reativar a mailbox apos reconstrucao.

### O que NAO esta protegido (nao afirmar o contrario)
- A bridge de producao em **V1 continua sem protecao por geracao**; o filtro V2 e opt-in.
- `endpoint_coop --epoch-v2` so protege mensagens V2, e os dois endpoints precisam usa-lo.
- A semantica de geracao do remetente (incrementar ao reconstruir) precisa ser validada numa sessao real - **P**.

Testes (`test_protocolo_v2.py`, 16): RFCP V1 inalterado, V2 roundtrip, compat V1/V2, pose V1 e V2 roundtrip, fragmentos cruzados, validacao de cada campo do envelope, marca d'agua (crescimento, ator antigo, cena antiga, duplicada, ordem, sessao).

## 5. P4 - documentacao
- `README.md`, `ESTADO_CONSOLIDADO.md`, `INDICE_CONTINUIDADE_IA.md`, `INDEX.md`, `AGENTS.md`, `LOG.md` e a T77 receberam a nota corretiva: monitor corrigido (offline), maquina fail-closed (offline), filtro epoch **isolado/experimental**, V2 **experimental**, bridge de producao **nao** protegida por geracao, reconstrucao/reutilizacao **nao comprovadas**.
- Fatos historicos preservados; pendencias continuam pendencias.

## 6. Validacao
- Suite completa: **941 passed** (referencia anterior: 893).
- `py_compile` executado nos arquivos Python alterados.
- Teste de coleta Win32 executado no proprio processo de teste, sem Dolphin.
- Nao testado com Dolphin: qualquer comportamento do emulador (P).

## 7. Limitacoes
- Nada foi validado dinamicamente nesta tarefa.
- A integracao V2 nao foi exercitada em partida real; o formato V2 e experimental.
- A causa da pausa da transicao segue **P** (a T77 apenas mostrou que nao ha AppHang registrado nas tres capturas).
