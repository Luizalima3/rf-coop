# 08 — Automação e testes

Fontes: `tools/README.md`, `playbook/automated-qa.md`, `playbook/multi-instance-testing.md`, `playbook/bots-and-playbooks.md`, `playbook/network-chaos-testing.md`, `playbook/animation-sync-checks.md`, `playbook/in-game-bridge.md`, `playbook/fast-iteration.md`; e os scripts do nosso projeto.

## 1. Política de QA do repositório (FATO)

O `playbook/automated-qa.md` começa com a política: **um teste de QA é automatizado somente se roda sem humano**. O `AGENTS.md` reforça: "Test with bots, not with your owner. A human playtest is not a test plan."

Níveis de honestidade usados nos write-ups:

| Nível | Significado |
|---|---|
| `automated` | Teste executado de verdade, com saída `RESULT: PASS/FAIL` e relatório |
| `community-reports` | Relatos de jogadores e checagens pontuais, sem suíte |
| `unknown` | Não verificado |

**Nível atual do RFF:** podemos afirmar **provas causais isoladas** (input, puppet de 12 s, ouro via C, sync de variáveis, ponte bidirecional), mas **não** uma suíte automatizada com dois clientes. Não chamar o mod de "testado automaticamente".

## 2. Ferramentas prontas do repositório (FATO)

Todas em `tools/<nome>/`, com README, testes, gêmeos mutantes e um comando que imprime `ALL OK`. O comando geral é `python -I tools/test_all.py`.

| Ferramenta | O que faz | Linguagem | Playbook |
|---|---|---|---|
| `chaos` | Relay UDP: atraso, jitter, perda, rajadas, reordenação, duplicatas, limites e cortes; perfis `lan`..`hell` | Python + C++ header | `network-chaos-testing.md` |
| `flight` | Flight recorder `.cofr` + analisador que alinha 2..4 máquinas, acha a primeira divergência, encolhe e gera teste de regressão e HTML | C++, Python | `desync-hunting.md` |
| `fuzz` | Sessões semeadas 2..4 jogadores em enlace com perda, checadas por oráculos; encolhe seed que falha | C++, CLI Python | `fuzzing-coop-sync.md` |
| `ownership` | Um dono por ator, epochs, grant/transfer/release, histerese, exceção de seguidor; sem dependências | Biblioteca C++ | `actor-ownership.md` |
| `fakeworld` | Mundo em memória (atores, células, contêineres, portas, spawns, combate, estágios de missão) em relógio virtual | C++ | `fake-world-testing.md` |
| `gameslot` | Lock de arrendamento para só uma pista rodar cópias do jogo, com guarda de RAM e kills limitados aos processos iniciados | Python | `multi-instance-testing.md` |
| `gamepool` | Instalações isoladas por hardlink, pool aquecido, launches minimizados, sondas de prontidão e leitura de crash log | Python | `multi-instance-testing.md` |
| `scenarios` | Estados iniciais em JSON + checagens; reseta no lugar e só recarrega save quando necessário | Python | `bots-and-playbooks.md` |
| `bots` | Playbooks de bot (briga, corrida por loot, contêiner, porta, diálogo, voto de consentimento, missão, fast travel, handoff, save/load) com diff de estado a cada passo | Python | `bots-and-playbooks.md` |
| `bridge` | Servidor RPC dentro do jogo: fila na thread principal + registry de métodos (`exec`, `eval`, `waitFor`, `state`, `save`, `load`, `screenshot`, `events`) e cliente Python por pipe/TCP | C++ header, Python | `in-game-bridge.md` |
| `inspect` | Tabela somente leitura de todas as cópias do jogo lado a lado (menu, arma, HP, posição, donos, contadores de sync, dessyncs recentes) | Python | `in-game-bridge.md` |
| `hotreload` | Loader DLL permanente + núcleo recarregável, com estado versionado, drain de threads, build ids e recusa limpa com exit 2 | C++, Python | `hot-reloading-your-mod.md` |
| `mutants` | Gêmeo mutante por correção: switch de runtime `COOP_MUT` para C++/Python e runner que detecta gêmeos não pegos | C++ header, Python | `fast-iteration.md` |
| `buildlock` | Lock de arrendamento para árvore de build compartilhada (recuperação por pid) e driver CMake com sccache opcional | Python | `fast-iteration.md` |
| `animcheck` | Compara animação, pose, arma e direção entre máquinas; detecta deslizamento, T-pose, flutuação, afundamento, jitter, rubber-banding, travamento e pose de morte | Python | `animation-sync-checks.md` |
| `mcp` | Servidor MCP do repositório (`tools/mcp/coop_mcp.py`, configurado em `.mcp.json`) | Python | `playbook/mcp.md` |

**Dependências (FATO):** ferramentas C++ exigem C++17 (foram construídas com Visual Studio 2022). Ferramentas Python usam somente a biblioteca padrão. Nenhum teste inicia um jogo de verdade: usam fakes e processos substitutos.

## 3. Regras de execução com várias cópias (FATO)

Do `playbook/multi-instance-testing.md`:

- uma instalação isolada por cópia, preferencialmente por hardlink;
- checagem de instância única (mutex nomeado / FindWindow);
- lançar a partir de um processo de longa duração;
- janela minimizada e em modo janela, para baratear render;
- guarda de RAM (não estourar memória da máquina);
- kills limitados aos pids que o harness iniciou;
- **nunca tocar na instalação ou nos saves do usuário**;
- cold start ou pool aquecido, com decisão explícita;
- testar o próprio harness, não só o jogo.

**Aplicação ao RFF (FATO):** usamos duas pastas de perfil Dolphin (`dolphin1/`, `dolphin2/`) e `Dolphin2.exe` como cópia local do executável. Isso segue o espírito da regra, mas não usa `gameslot`/`gamepool`. O aviso do `AGENTS.md` do repositório é explícito: nunca matar processo que você não iniciou.

## 4. Formato de playbook de bot (FATO)

`playbook/bots-and-playbooks.md` descreve três camadas e exige **um diff de estado depois de cada passo**. Isso é o que torna um teste repetível: não basta "o bot apertou A"; é preciso verificar o que mudou. `tools/scenarios` guarda estados iniciais em JSON e só recarrega save quando necessário.

**Para o RFF (PROPOSTA):** um playbook mínimo teria passos como "mover jogador 1", "checar posição no guest", "mudar ouro no host", "checar ouro no guest", "trocar de cena", "checar pose remota". Hoje isso é feito manualmente.

## 5. Exemplo real de QA automatizado (FATO)

O `games/skyward-sword/README.md` registra `python -I mod/qa/coop_qa.py`: boots de dois Dolphins a partir de savestates, conexão host/join em loopback, 21 checagens, saída `RESULT: PASS|FAIL` e JSON. Inclui mutantes (`no_position`, `no_flag_apply`, `no_mass_clear_brake`, `no_enemy_apply`, `no_held`, `no_enemy_anim`) que devem falhar exatamente o teste correspondente. Testes sem jogo: 16 + 22 + 12 + 19 casos unitários.

**Contraste com o RFF (FATO):** aqui temos testes causais avulsos e nenhum `RESULT: PASS`. Essa é a lacuna mais clara entre o nosso projeto e o padrão do repositório.

## 6. Captura e diagnóstico visual (FATO)

- `rf_coop_toolkit/tirar_screenshot.ps1` aciona o botão `ScrShot` do Dolphin via UI Automation, sem depender de foco; arquivos em `dolphin1/ScreenShots/RUFEMV/`.
- Isso foi usado para confirmar que o clone com callback desenhava o Raguna quebrado e que, após restaurar o hook no-op, a imagem voltava ao normal.
- `tools/animcheck` faria o equivalente numérico (pose/ânimação), mas ainda não foi ligado ao RFF.

## 7. Iteração rápida (FATO)

`playbook/fast-iteration.md` recomenda: trocar o núcleo do mod sem reiniciar o jogo, manter saves preparados, esperar por eventos em vez de dormir tempos fixos, usar `--from-step` e `--timescale`, rodar pares em paralelo e fazer a mensagem de falha nomear a causa. No RFF, o equivalente já existente é o hook C com Refresh do JIT — mas ainda exige relançar o Dolphin em alguns casos (por exemplo, para o menu JIT aparecer com `-d`).

## 8. Testes que valem a pena primeiro no RFF (PROPOSTA)

Ordem sugerida, barata e sem mexer no save do usuário:

1. **Teste unitário do protocolo** com valores falsos, sem Dolphin (padrão `fakeworld`).
2. **Teste causal de um campo** por vez, com restore garantido: ouro já feito; repetir para HP/RP/flags.
3. **Teste de dois clientes em loopback** com `RESULT: PASS/FAIL`, cobrindo posição, flags, carga e desconexão.
4. **Gêmeo mutante** para cada correção (ex.: desligar o envio de posição e conferir que o teste falha).
5. **Só depois** colocar `chaos`, `flight` e `fuzz` entre as janelas.

**Regra de segurança (FATO):** todos os scripts do projeto imprimem resultado e saem sozinhos, sem `input()`; nenhum escreve na memória sem avisar o que será alterado; nenhuma partida de teste com clone deve ser salva.

[Voltar ao índice](../manual/00_INDICE.md) · [Próximo: aplicação ao RFF](../manual/09_APLICACAO_RUNE_FACTORY.md)
