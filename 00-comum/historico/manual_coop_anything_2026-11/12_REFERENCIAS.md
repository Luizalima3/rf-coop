# 12 — Referências, licenças e glossário

## 1. Fontes externas (clone local)

**Caminho raiz:** `C:\Users\JAN\AppData\Local\Temp\opencode\coop-anything-study`
Repositório: `cranebeaker/coop-anything`, licença **MIT** (`LICENSE`, Copyright 2026 cranebeaker and contributors).

### Arquivos de topo lidos

| Caminho no clone | Uso neste manual |
|---|---|
| `AGENTS.md` | Regras de trabalho, mapa de fases, regra de "verificar antes de afirmar" |
| `LICENSE` | Licença MIT e condições de redistribuição |
| `DIRECTORY.md` | Índice gerado de projetos e lacunas |
| `README.md` | Visão geral, conceitos e lista de ferramentas |
| `CLAUDE.md` | Apenas `@AGENTS.md` |
| `.mcp.json` | Servidor MCP: `python tools/mcp/coop_mcp.py` |
| `CONTRIBUTING.md`, `.coderabbit.yaml`, `.gitignore` | Configuração do repositório (cited apenas no inventário) |

### Playbook (pasta `playbook/`)

| Arquivo | Capítulos onde foi citado |
|---|---|
| `how-coop-mods-work.md` | 01, 03, 09 |
| `reverse-engineering.md` | 02 |
| `console-emulators.md` | 01, 04, 07, 09 |
| `networking.md` | 03, 07 |
| `actor-ownership.md` | 03, 07, 08 |
| `effect-capture-story-sync.md` | 03, 07 |
| `automated-qa.md` | 08 |
| `multi-instance-testing.md` | 08 |
| `bots-and-playbooks.md` | 08 |
| `network-chaos-testing.md` | 07, 08 |
| `desync-hunting.md` | 07 |
| `animation-sync-checks.md` | 08 |
| `fake-world-testing.md` | 07, 08 |
| `in-game-bridge.md` | 08 |
| `fast-iteration.md` | 08 |
| `decomp-and-recomp.md` | 02, 04 |
| `methods.md`, `research.md`, `reviving-abandoned-mods.md`, `split-screen.md`, `mcp.md`, `shipping-to-players.md`, `patching-a-closed-mod-exe.md`, `lessons.md`, `engine-families.md`, `fuzzing-coop-sync.md`, `hot-reloading-your-mod.md`, `multi-agent-workflows.md`, `networking-steam-spacewar.md`, `discord-export.md`, `switch.md`, `triage.md`, `tools.md` | Citados no mapa de fases e na lista de ferramentas (capítulos 01 e 08) |

### Skills

`.agents/skills/<nome>/SKILL.md` e espelho em `.claude/skills/<nome>/SKILL.md`:

`coop-build-from-zero`, `coop-console-emulator`, `coop-contribute`, `coop-decomp-port`, `coop-networking`, `coop-qa`, `coop-research`, `coop-reverse-engineer`, `coop-revive`, `coop-switch`, `coop-sync-testing`, `coop-triage`, `triage-contributions` e `couchlink` (somente em `.claude`).

### Write-ups de jogos usados como comparação

| Caminho | Lição extraída |
|---|---|
| `games/skyward-sword/README.md` | Segundo Link via decomp + REL em slot `J_TEST`, flags, inimigos com dono, QA com 21 checagens e `RESULT: PASS` |
| `games/metroid-prime-2-echoes/README.md` | Co-op a partir do modo versus, hooks Gecko, MEM2, gating por palavras do DOL, QA por relatos |

### Ferramentas

`tools/README.md` e os diretórios `animcheck`, `bots`, `bridge`, `buildlock`, `chaos`, `fakeworld`, `flight`, `fuzz`, `gamepool`, `gameslot`, `hotreload`, `inspect`, `mcp`, `mutants`, `ownership`, `scenarios` — ver capítulo 08.

### Outros

`data/directory.yaml` (613.801 bytes), `data/SCHEMA.md`, `templates/game.md`, `research/reference-repos.md`, `tests/test_directory.py`, `.github/PULL_REQUEST_TEMPLATE.md`.

## 2. Fontes do projeto RFF (worktree)

**Caminho raiz:** `C:\Users\JAN\.local\share\kilo\worktree-pool\rf-coop-707bae08846c\admitted-rattlesnake`

| Arquivo | Uso neste manual |
|---|---|
| `AGENTS.md` | Histórico integral das ETAPAS 1-4, toolchain C, ponte, correções |
| `RESUMO_FINAL.md` | Estado "o que funciona / o que não foi feito" |
| `ESTADO_DO_PROJETO.md`, `PLAYBOOK_APLICADO.md` | Contexto geral |
| `00-comum/historico/janela-b-estatica/achados_estaticos.md` | Tabela de achados com coluna "Confiança" e rodadas de correção |
| `00-comum/historico/janela-b-estatica/LOG_B.md` | Log cronológico da Janela B |
| `00-comum/historico/janela-b-estatica/RELATORIO_ARQUITETURA.md` | Cadeia de criação e bloqueios (seção F) |
| `00-comum/historico/janela-b-estatica/RELATORIO_SEGUNDO_ATOR.md` | Pool, callbacks, subobjetos, perguntas para a Janela A |
| `00-comum/historico/janela-b-estatica/RELATORIO_LISTAS_E_TRANSFORM.md` | Listas ligadas e transform |
| `rf_coop_toolkit/sync_variaveis.py`, `coop_bridge.py`, `iniciar_coop.py`, `tirar_screenshot.ps1` | Scripts existentes (somente lidos) |
| `é/achar/*.py` | Scripts de varredura e puppet de demonstração (somente lidos) |

**Projeto principal `C:\Users\JAN\rf coop`:** não foi modificado. `rf_coop_toolkit/sync_variaveis.py` foi lido para descrever as 53 variáveis; nenhum arquivo foi escrito.

## 3. Inventário e legibilidade (FATO)

- Total de arquivos no clone: **767**.
- Fora de `.git`: **739**.
- Dentro de `.git`: **28**.
- Distribuição fora de `.git`: `games/` 392, `tools/` 267, `playbook/` 33, `.claude/` 14, `.agents/` 13, raiz 9, `.github/` 5, `tests/` 2, `data/` 2, `research/` 1, `templates/` 1.
- Extensões: 349 `.md`, 156 `.py`, 61 `.h`, 45 `.cpp`, 22 `.c`, 21 `.cs`, 17 `.ps1`, 14 `.json`, 14 `.sample`, 11 `.txt`, 6 `.sh`, entre outras.
- **Arquivos relevantes ilegíveis: nenhum.** Teste de abertura em todos os 739 arquivos fora de `.git`: 0 falhas.
- **Arquivo vazio: 1** — `tests/__init__.py` (marcador de pacote Python, sem conteúdo esperado).
- **Arquivos binários de jogo no clone: nenhum** — não há `.pack`, `.idx`, `.rev`, `.dll`, `.exe`, `.zip`, `.png`, `.bin` etc. no inventário fora de `.git`.

**Limitação honesta:** este estudo leu seletivamente os arquivos listados acima, não os 739 individualmente. Avançar para uma leitura exaustiva exigiria outra sessão. Links externos citados dentro do repositório não foram todos reabertos; onde o repositório marca **UNVERIFIED**, mantemos a marca.

## 4. Licenças e restrições (FATO)

| Material | Licença / restrição |
|---|---|
| `coop-anything` (texto e ferramentas) | MIT — manter aviso de copyright e licença em cópias |
| `zeldaret/ss` | CC0 (citado no write-up de Skyward Sword) |
| `ss-coop` | CC0 (citado no write-up) |
| ModLoader64 / Z64Online | GPL-3.0 segundo a página do repositório citada |
| Roteiros de Wiimmfi / servidores revival | Infraestrutura de terceiros; oferecer self-host e dizer quem opera |
| Jogo RFF | Não redistribuir ROM/ISO/asset; patch-only; cada pessoa faz seu dump |

## 5. Glossário (termos explicados sem jargão)

| Termo | Significado simples |
|---|---|
| **Fato / Hipótese / Proposta** | Observação confirmada / palpite com evidência / sugestão não executada |
| **Ghidra** | Programa que lê o executável e mostra o assembly e uma versão em C do código |
| **xref** | "quem usa este endereço ou função" — referência cruzada |
| **vtable** | Tabela de funções de um objeto; serve para reconhecer a classe dele |
| **BSS** | Área de memória com endereço fixo, zerada no início; mais estável que heap |
| **heap** | Área de memória alocada durante o jogo; endereço muda entre sessões |
| **KPADStatus** | Estrutura com os dados do controle (analógico, acelerômetro, botões) em 132 bytes |
| **canal** | Número do controle Wii (0 a 3) |
| **puppet** | Corpo que representa o outro jogador e recebe posição pela rede |
| **marcador** | Objeto visível simples, sem animação de personagem; aceito pelo playbook |
| **dono/epoch** | Número que identifica "quem é o dono agora"; impede mensagem antiga de valer |
| **handoff** | Passagem de dono de um ator para outro jogador com confirmação |
| **host autoritativo** | Uma máquina decide o estado verdadeiro; as outras replicam |
| **state sync** | Enviar valores do estado; ao contrário de lockstep, não exige deterministicidade |
| **lockstep** | Todos executam as mesmas entradas no mesmo passo; exige determinismo |
| **mailbox** | Bloco de memória combinado onde o código dentro do jogo e a ponte externa trocam dados |
| **REL** | Módulo carregável de um jogo Wii; o RFF não tem arquivos `.rel` no disco |
| **hook** | Ponto onde nosso código é chamado dentro do jogo |
| **code cave** | Espaço livre no executável/memória para colocar nosso código |
| **JIT / Refresh Cache** | Dolphin traduz código para a CPU; depois de injetar é preciso limpar esse cache |
| **breakpoint / watchpoint** | Parada quando a CPU lê/escreve um endereço (watchpoint é de memória) |
| **mutation twin** | Versão estruturalmente quebrada de uma correção, criada para provar que o teste a pega |
| **late join** | Jogador entrar depois que o jogo já começou |
| **dessync** | As duas cópias do jogo discordam sobre o estado |

## 6. Como citar este manual

Use o caminho do worktree, por exemplo:

`00-comum/historico/manual_coop_anything_2026-11/09_APLICACAO_RUNE_FACTORY.md`, seção "Estratégia C — Dois Dolphins + sincronização".

Para cada afirmação nova, acrescente a fonte no formato: `[FATO — medição 30/11/2026]` ou `[HIPÓTESE — Ghidra, sem símbolo]`.

[Voltar ao índice](00_INDICE.md)
