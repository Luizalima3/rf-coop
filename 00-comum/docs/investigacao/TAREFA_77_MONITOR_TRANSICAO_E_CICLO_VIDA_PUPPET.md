# TAREFA 77 - DIAGNOSTICO DA TRANSICAO E PREPARACAO DO CICLO DE VIDA DO PUPPET

> **CORRECAO (T78):** o monitor foi corrigido (estado UIA por amostra, deltas por thread, logs incrementais); a maquina de ciclo de vida passou a FAIL-CLOSED; o filtro epoch e **experimental/opt-in** e a bridge de producao em V1 **nao** aplica geracoes. Ver `TAREFA_78_AUDITORIA_CORRETIVA_T77.md`.

> Data: 23/12/2026. Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> **HEAD inicial desta execucao: `9dc6c01a`** (uma T77 parcial ja publicada sobre `3ecc6bb6`; a arvore foi lida antes de qualquer alteracao).
> **Nenhuma escrita no Dolphin**: a tarefa inteira foi offline (nenhum Dolphin estava aberto no momento).

## 1. Estado de partida (T76, D)
- Despawn natural em modo 0 medido: `2/2/1 -> 1/1/0`; L1/L2 do Player preservados (L2 handle 1103), L3 liberado (4792 amostras, 0 erros).
- Reconstrucao `1/1/0 -> 2/2/1` e repeticao estavel: **P**. `REUTILIZACAO_SLOT5_COMPROVADA` = **False**.
- A pausa da transicao ocorreu tambem sem puppet e sem patch B; no controle limpo o Dolphin retomou apos ~57 s.
- Cave `vtable+0x4C` funcionou na cena de origem; `+0x0C` nao era chamada naquela cena (R).

## 2. P1 - monitor de transicao (somente leitura)
Ferramenta existente estendida: `debugger_dolphin/monitorar_transicao.py` (sem criar uma segunda).

Registra por amostra, com timestamp:
1. PID e **executavel** (`QueryFullProcessImageNameW`);
2. **perfil** informado (`--perfil`), quando fornecido;
3. frame do jogo no endereco ja comprovado `0x80570FF4`;
4. ultimo frame e **duracao sem avanco** (segmentos de frame constante no resumo);
5. CPU total do processo (`GetProcessTimes`);
6. CPU **por thread** (5 threads mais quentes, `GetThreadTimes`);
7. janelas de topo: titulo, classe, estado (normal/minimizada/maximizada), **responsiva** e PID dono;
8. janelas modais = todas as janelas visiveis do processo (classe `#32770` aparece como qualquer outra);
9. **logs recentes** do Dolphin (`--log-dir` ou `Documents/Dolphin Emulator/Logs`), ultimas 20 linhas;
10. **erros de leitura** e perda de DME (`DME_PERDIDO` x `SEM_CONEXAO`);
11. estado da emulacao: `--pausa-conhecida` ou leitura opcional por UI Automation (`--uia`, reusa `estado_pausa.ps1`).

Classificacao (`classificar`, pura):

| Situacao | Rotulo |
|---|---|
| frame avancou | `CARREGANDO` |
| frame parado, emulacao pausada | `PAUSADO` |
| frame parado, CPU do processo avanca | `ATIVO_SEM_FRAME` |
| frame parado, CPU ~0, janela responde | `NUCLEO_BLOQUEADO` |
| janela nao responde | `TRAVADO_SO` |
| processo vivo, frame ilegivel | `DME_PERDIDO` |
| DME nunca conectou / `--sem-dme` | `SEM_CONEXAO` / `SEM_DME` |
| processo terminou | `PROCESSO_ENCERRADO` |

Nao trata ausencia de avanco como crash: `resumir()` separa pausas (>= 2 s), retomadas, maior pausa, pausa em curso e veredito (`TRANSICAO_LENTA` quando retomou depois de >= 57 s; `EM_ANDAMENTO` quando ainda corre; `TRAVADO_SO`, `NUCLEO_BLOQUEADO`, `PAUSADO`, `DME_PERDIDO`, `PROCESSO_ENCERRADO`).

Uso:
```
python 00-comum/ferramentas/debugger_dolphin/monitorar_transicao.py --pid <PID> \
    --duracao 300 --hz 4 --perfil <perfil> [--uia] [--log-dir <dir>] \
    [--pausa-conhecida] [--sem-dme] --json resumo.json
```
Ctrl+C encerra apenas o monitor, nao o Dolphin.

## 3. P2 - as tres condicoes da T76
Fontes: `p4_despawn*`, `p4_controle_sem_b*`, `p4_controle_sem_puppet*` (JSONL + resumo), reanalisados por streaming nesta tarefa. Os JSONL NAO registram CPU, janelas nem logs - por isso varias respostas sao "nao medido".

| Condicao | Despawn observado | Ultimo frame | Inicio da pausa | Fim observado | Duracao | Retomou? |
|---|---|---|---|---|---|---|
| A - sem puppet, sem B | slot 7 as 1797998992.782 | 1797998995.382 | 1797998995.4 | 1797999052.692 | **57,31 s** | **SIM** (slot 7 `0->2`; frame resetou 1461535 -> 1458989 = nova cena) |
| B - puppet, sem B | slots 5 e 7 as 1797998827.379 | 1797998829.934 | 1797998829.97 | fim da captura 1797998933.954 | 104,0 s (truncada) | NAO observado |
| C - puppet e B | slots 5 e 7 as 1797998284.294 | 1797998286.735 | 1797998286.79 | fim da captura 1797998504.705 | 217,9 s (truncada) | NAO observado |

Respostas:
- **Quando o frame parou?** ~2,6 s depois do despawn dos slots, nas tres condicoes (a amostragem e 20 Hz).
- **O processo continuou consumindo CPU?** **NAO MEDIDO** nos JSONL. A T76 §4 registrou CPU ~0 na condicao C (D daquela sessao, nao reproduzivel pelos arquivos).
- **A interface respondeu?** **NAO MEDIDO** nas capturas; a T76 relata o debugger mostrando `Play`.
- **Houve janela modal?** **NAO MEDIDO**; a T76 menciona a mensagem de Wiimote interrompido.
- **Mensagem de Wii Remote?** Existiu (T76, D), mas **causalidade nao provada** (H).
- **O frame voltou a avancar?** A: sim. B/C: nao observado (capturas truncadas).
- **Duracao integral?** Somente A.
- **Application Hang 1002?** **NAO** nas tres capturas. Consulta ao log de Aplicativos (23/12, 00:50-01:40): nenhum evento `Application Hang` nos intervalos das pausas (00:58, 01:07, 01:09). Os `AppHangB1`/1002 aparecem as **01:19:50** e **01:33:55**, nas tentativas POSTERIORES (D). Ou seja, as pausas de 57/104/218 s ocorreram **sem hang registrado pelo Windows**; a de 57 s retomou sozinha. Isso afasta "janela nao responsiva" como explicacao dessas pausas, mas nao a elimina (o evento pode nao ser registrado se o processo nao for encerrado).
- **Logs do Dolphin?** O unico `dolphin.log` esta em `AppData/Roaming/Dolphin Emulator/Logs` e foi escrito em 22/12 00:59 - **nao cobre** a sessao de 23/12. Sem logs disponiveis (P).

Conclusao: nao ha evidencia de que o patch B cause a pausa; ha uma transicao lenta (>= 57 s) que ainda nao foi esperada ate o fim nas condicoes com puppet. Faltam: CPU por processo/thread, responsividade da janela em tempo real, janelas modais, estado de pausa e captura longa o bastante para ver a retomada. Logs do Dolphin nao existem para a sessao (P).

## 4. P3 - matriz de teste controlado (procedimento)
Pre-requisitos: mesma ISO, mesmo executavel Dolphin, mesmo perfil/configuracao (salvo a variavel testada), mesmo savestate/ponto inicial e mesmo caminho de transicao.

| # | Condicao | Puppet | Patch B | Objetivo |
|---|---|---|---|---|
| 1 | controle limpo | nao | nao | reproducibilidade da pausa |
| 2 | puppet | sim | nao | efeito do puppet |
| 3 | puppet + B | sim | sim | efeito do modo 0 |

Cada execucao:
1. iniciar o monitor ANTES da transicao (durante 300 s, `--hz 4`, `--uia`, `--log-dir`);
2. em paralelo, se validado em teste seco, o observador de slots a 20 Hz (os dois leem apenas memoria; validar que dois leitores DME coexistem);
3. atravessar a MESMA transicao;
4. esperar ate 300 s SEM carregar savestate; o monitor nao interrompe sozinho;
5. registrar se retomou, depois de quanto, e as metricas de CPU/janela/logs;
6. repetir cada condicao 2x.

Variaveis a testar separadamente (uma por execucao): mensagem de Wiimote (controle desconectado x reconectado por `Tools -> Connect Wii Remotes`), Dual Core ligado/desligado. Nao mudar CPU Core, backend grafico e controle ao mesmo tempo. Nao usar Interpreter como solucao automatica (custo distorce o experimento).

## 5. P4 - gerenciador de ciclo de vida
Implementado offline em `core/ciclo_vida_puppet.py`:

```
ABSENT -> WAITING_SCENE -> SPAWN_PENDING -> ALIVE
       -> DESPAWN_PENDING -> ABSENT (geracao += 1)
(WAITING_SCENE|ALIVE) -> SCENE_TRANSITION -> WAITING_SCENE
qualquer estado sem puppet vivo -> ERROR_RECOVERY -> ABSENT/WAITING_SCENE
```

Regras codificadas (e testadas):
1. o JOGO destroi nativamente - a maquina nao chama despawn/destroy;
2. modo 0 restrito ao slot 5 (`modo0_permitido(5)`, `MODO_DESPAWN = 0`);
3. criacao pela rota nativa `FUN_800A4340`;
4. `pode_spawn()` exige `WAITING_SCENE` + leitura OK + cena pronta; `SCENE_TRANSITION` zera a cena;
5. `ALIVE` so com `validador_vivo(identidade)` aprovando (slot, ponteiro, vtable, classe, raiz, flag, recursos);
6. `solicitar_spawn` recusa com puppet vivo ou spawn pendente;
7. `registrar_leitura(False)` NAO torna o slot livre: `confirmar_despawn` exige leitura valida;
8. `confirmar_despawn` incrementa a geracao; `aceita(geracao)` descarta a antiga.

### Hook de lifecycle - evidencia
- `FUN_80074EB8` (`decomp_002.c:12496-12528`) percorre as listas de atores (`DAT_8046b7e4`) e do Player Object (`DAT_8046ad74`) todo frame e chama `vtable+0x54`, `+0x0C` e `+0x10` de cada objeto vivo (C). Ele **nao** chama `+0x4C` diretamente.
- `vtable+0x4C` (`0x80363ECC = FUN_80064B54`) foi medido por frame na T58 e funcionou como ancora de spawn na cena de origem na T76 (D nessa cena).
- **Continuar sendo chamado na cena de destino = P** (H: o ator do jogador, slot 7, e humanoide e reconstruido; se a vtable dele for `0x80363E80`, o callback deve rodar, mas isso nao foi medido).
- Recomendacao: **nao aprovar `+0x4C` ainda**. Coletar, na cena de destino, os contadores de hits da cave `+0x4C` depois da transicao (leitura). Se der zero, o candidato seguinte e o dispatcher central `FUN_80074EB8` - ponto unico documentado que roda todo frame para as duas listas - com cave propria. **Nenhum hook alternativo foi instalado nesta tarefa.**

## 6. P5 - proteger a bridge contra dados antigos
Protocolo atual:
- **RFCP** (`protocolo_coop.py`): `magic, versao, sessao(16 B), jogador, seq(u32), timestamp, frame, cena(u16), mapa(u8), xyz`. A sequencia ja usa comparacao modular u32 (RFC 1982).
- **RFP1** (`endpoint_pose.py`): `magic, jogador, seq(u32), ms, yaw, parte`.

O que falta: `seq` diz a ordem das mensagens, mas nao a geracao da cena nem a do ator. `cena` e um id (voltar a mesma cena reusa o id) e `frame` e tempo de jogo, nao geracao. Especificado em `core/epoch_bridge.py` (sem mudar o formato de producao):

```
Envelope(sessao, jogador, geracao_cena, geracao_ator, sequencia)
FiltroEpoch.aceitar(env) -> (True, "ok") somente se:
  sessao == atual, jogador == atual,
  geracao_cena == atual, geracao_ator == atual,
  sequencia mais nova (modular) que a ultima aceita.
```

`trocar_cena(geracao)` e `trocar_ator(geracao)` invalidam as mensagens antigas; `reiniciar(sessao)` e obrigatorio no inicio/reinicio de sessao (uma mensagem antiga nao inicializa o filtro). A geracao do ator vem do mesmo valor da `MaquinaCicloVida`.

Testes (`test_epoch_bridge.py`): mensagem atrasada de geracao anterior, duplicada, fora de ordem, slot destruido/reconstruido, mudanca de cena, sessao diferente, reinicio de sessao, jogador diferente, wraparound modular e contadores de rejeicao. Perda temporaria de leitura e spawn repetido ficam na maquina de ciclo de vida (`test_ciclo_vida_puppet.py`).

## 7. P6 - testes e documentacao
- `test_monitorar_transicao.py`: classificacao (inclui `DME_PERDIDO`, `PROCESSO_ENCERRADO`, `SEM_DME`), resumo (carregando, transicao lenta retomada, nucleo bloqueado, travado no SO, pausado, sem conexao, em andamento, curta) e coleta real no proprio processo (Windows).
- `test_ciclo_vida_puppet.py`: ciclo completo com geracao, cena/leitura obrigatorias, spawn proibido em transicao, spawn duplicado, validadores, despawn sem leitura, transicao de cena, erro/recuperacao, modo 0 so no slot 5, epoch.
- `test_epoch_bridge.py`: 11 cenarios da P5.
- Suite completa: **893 passed**.
- Documentos centrais atualizados: `README.md`, `ESTADO_CONSOLIDADO.md`, `INDICE_CONTINUIDADE_IA.md`, `INDEX.md`, `AGENTS.md`, `LOG.md`.

## 8. Relatorio final
- **HEAD inicial:** `9dc6c01a`. **HEAD final:** commit de publicacao desta T77 completa (ver `origin/main`).
- **Ferramentas:** `monitorar_transicao.py` (estendida), `ciclo_vida_puppet.py` (reescrita para os estados da T77), `epoch_bridge.py` (nova).
- **Fatos (C/D):** despawn modo 0 `2/2/1 -> 1/1/0` (D, T76); pausa tambem no controle limpo com retomada de 57,31 s (D, reanalise); dispatcher chama `+0x54/+0x0C/+0x10` por frame (C); `+0x4C` nao e chamado pelo dispatcher (C).
- **Hipoteses abertas:** causa da pausa (carregamento lento x pausa de emulacao x core bloqueado x hang do SO); `+0x4C` na cena de destino; causalidade do Wiimote; Dual Core.
- **Medicoes faltantes:** CPU processo/threads, responsividade e janelas modais do Dolphin, logs, estado de pausa e captura longa (>= 300 s) nas tres condicoes.
- **Hook recomendado:** manter `+0x4C` como candidato sob prova; fallback = dispatcher central `FUN_80074EB8`.
- **Procedimento da futura sessao P4:** secao 4 acima.
- **Confirmacao:** nenhuma escrita foi feita no Dolphin nesta tarefa; nenhuma cave foi instalada; nenhum savestate foi carregado; `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.

## 9. Limitacoes
- Nenhuma captura dinamica nova: nao havia Dolphin aberto.
- A causa da pausa continua sem prova; as evidencias existentes (JSONL) nao registram CPU/janela/logs.
- A reconstrucao `1/1/0 -> 2/2/1` segue nao medida.
