# 11 — Ferramentas e instalação

**Regra antes de qualquer instalação (FATO, `AGENTS.md` do repositório):** pedir permissão ao usuário, usar fontes oficiais, verificar SHA-256, nunca executar script baixado sem ler, nunca instalar na instalação original do jogo.

## 1. O que já está instalado no ambiente (FATO)

| Ferramenta | Função | Observação |
|---|---|---|
| Ghidra 12.2 + extensão GhidraMCP 7.1.0 | Análise estática e renomes/comentários | Servidor do plugin em `127.0.0.1:8089`; bridge MCP em caminho absoluto no `opencode.jsonc`; 81 ferramentas disponíveis |
| Projeto `RFF.gpr` com `main.dol` | Programa analisado | 13.232 funções, PowerPC BE Gekko/Broadway, base `0x80000000` |
| Dolphin (versão de desenvolvimento, 2609b) | Emulação e medição | `DebugModeEnabled = True`; janela de debug pelo menu `View`; relançar com `-d` para ter menu JIT |
| Dolphin Memory Engine + binding Python | Ler/escrever RAM emulada | Já usado pelos scripts; `DME_DOLPHIN_PROCESS_NAME` separa processos |
| Python 3.11 + venv em `rf_coop_toolkit/.venv` | Scripts de sync e ponte | Ferramentas Python do repositório externo usam só biblioteca padrão |
| C0mposer (`E:\GAMES\mod\C-Game-Modding-Utility-master`) | Compilação e injeção C em tempo real | Pacote GC/Wii (devkitPPC + DolphinTool + wit, 106 MB) baixado com autorização |
| Projeto `rfcoop` na ferramenta | Code cave e hook | Code cave `0x80408000` (0x2000 bytes); hook permanente no `blr` de `FUN_8003CDC0` (`0x8003CE20`) |
| PowerShell + UI Automation | Captura de tela e breakpoints pela interface | `rf_coop_toolkit/tirar_screenshot.ps1`; botão `ScrShot` |

## 2. Ferramentas do repositório externo que valem instalar depois (FATO)

Todas em `C:\Users\JAN\AppData\Local\Temp\opencode\coop-anything-study\tools\`. **Nenhuma foi executada neste estudo.**

| Ferramenta | Para que serve no RFF | Pré-requisito | Comando de teste |
|---|---|---|---|
| `tools/chaos` | Simular lag/perda entre as portas 9011/9012 | Python padrão | `python -I tools/chaos/run_tests.py` |
| `tools/ownership` | Um dono por ator com epochs, quando houver inimigos | Compilador C++17 | `python -I tools/test_all.py ownership` |
| `tools/flight` | Achar a primeira divergência entre as duas janelas | C++17 + Python | `python -I tools/test_all.py flight` |
| `tools/fuzz` | Milhares de sessões semeadas com oráculos | C++17 + Python | `python -I tools/test_all.py fuzz` |
| `tools/fakeworld` | Testar regras de sync sem abrir o Dolphin | C++17 | `python -I tools/test_all.py fakeworld` |
| `tools/gameslot` / `tools/gamepool` | Rodar duas cópias isoladas com lock e pool | Python padrão | `python -I tools/test_all.py gameslot gamepool` |
| `tools/bots` / `tools/scenarios` | Playbooks com checagem de estado a cada passo | Python padrão | `python -I tools/test_all.py bots scenarios` |
| `tools/bridge` / `tools/inspect` | RPC dentro do jogo e tabela lado a lado | C++17 + Python | `python -I tools/test_all.py bridge inspect` |
| `tools/animcheck` | Comparar pose/animação entre janelas | Python padrão | `python -I tools/test_all.py animcheck` |
| `tools/hotreload` | Trocar núcleo do mod sem reiniciar | C++17 + Python | `python -I tools/test_all.py hotreload` |
| `tools/mcp` | Servidor MCP do repositório | Python padrão | Ver `playbook/mcp.md` e `.mcp.json` |

Comando geral: `python -I tools/test_all.py` (todos) ou `python -I tools/test_all.py fuzz bots` (alguns). A saída esperada é `ALL OK`. Nenhum teste inicia jogo real.

**Nota (FATO):** as ferramentas são generalizadas do projeto `fnv-coop`; a especificidade do jogo vai em arquivo de configuração ou adapter escrito por nós. Portanto "instalar" não basta: é preciso escrever o adapter RFF.

## 3. Armadilhas de compilação/injeção já resolvidas (FATO)

Documentadas no `AGENTS.md` do projeto:

1. `types.h` não existe — remover o include.
2. Macro `B_HOOK` precisa ser definida em `include/symbols.h`.
3. Endereços no projeto são escritos **sem `0x`**.
4. Hook automático não é injetado — registrar como **Hook permanente**.
5. `.config/output/object_files` precisa existir antes de compilar.
6. **Refresh do JIT é obrigatório** após injetar; sem isso o código novo não entra.
7. O assembler do projeto quer registradores **sem o prefixo `r`** (`lwz 4,16(1)`, não `lwz r4,0x10(r1)`).
8. `bl` para endereço absoluto estoura o alcance — usar `lis`/`ori`/`mtctr`/`bctrl`.
9. Ao hookar uma função que faz `lmw 27,0xC(r1)`, salvar **r27-r31** antes de chamar o corpo original; não salvar corrompia `r28` e causava `Invalid read from 0x00000004, PC=0x80031818`.
10. Savestate só é confiável com o mesmo build; escrever número de build no bloco compartilhado (padrão `ss-coop`).

## 4. Cuidados com breakpoints (FATO)

- `dolphin-memory-engine` **não faz breakpoints**; é preciso usar o debugger do Dolphin.
- Breakpoint de escrita em `0x807B7FDC` parou em `0x80038FA8` e revelou que o endereço é vértice de render.
- Breakpoint de leitura em `0x803BFF84` parou em `0x800A87E4` e revelou o conversor analógico→direção.
- Breakpoint de leitura em `0x803BFF58` parou em `0x802343A8`, mas os chamadores eram helpers genéricos.
- Um breakpoint pode parecer criado e não disparar se os campos **Active** e **Break** não estiverem preenchidos; conferir a lista na interface.
- Após experimentos, remover todos os breakpoints e dar Play; deixar o jogo rodando.

## 5. Instalação que NÃO fazer sem decisão explícita

- Baixar/instalar devkitPPC e montar REL própria (download grande, ferramenta separada).
- Começar decompilação do RFF (meses de trabalho).
- Rodar qualquer script do repositório externo antes de ler o código e os testes.
- Copiar ou redistribuir ISO, save, `sys/`, `disc/`, `main_dol_extraido/`, `decomp/`, `.bin` ou `.raw`.
- Fazer `git add` desses caminhos. O `.gitignore` do worktree já cobre parte deles.

## 6. Caminhos úteis (FATO)

| O que | Caminho |
|---|---|
| Clone do repositório externo | `C:\Users\JAN\AppData\Local\Temp\opencode\coop-anything-study` |
| Inventário do clone | `C:\Users\JAN\AppData\Local\Temp\opencode\coop-anything-inventory.txt` |
| Worktree deste manual | `C:\Users\JAN\.local\share\kilo\worktree-pool\rf-coop-707bae08846c\admitted-rattlesnake` |
| Documentos RFF no worktree | `00-comum/historico/janela-b-estatica/achados_estaticos.md`, `00-comum/historico/janela-b-estatica/LOG_B.md`, `00-comum/historico/janela-b-estatica/RELATORIO_ARQUITETURA.md`, `00-comum/historico/janela-b-estatica/RELATORIO_SEGUNDO_ATOR.md`, `00-comum/historico/janela-b-estatica/RELATORIO_LISTAS_E_TRANSFORM.md` |
| Projeto principal (intacto) | `C:\Users\JAN\rf coop` |
| Ferramenta C | `E:\GAMES\mod\C-Game-Modding-Utility-master` |
| Jogo de teste extraído | `projects/rfcoop/.config/game_files/NTSC-U` dentro da ferramenta C |

[Voltar ao índice](00_INDICE.md) · [Próximo: referências](12_REFERENCIAS.md)
