# RF-Coop CLI

Ferramenta de linha de comando para automação, investigação e testes do projeto **RF-Coop** (Rune Factory Frontier NTSC-U, coop local).

Inspirada na arquitetura do [CLI-Anything](https://github.com/HKUDS/CLI-Anything).

---

## 1. Instalação

### Requisitos
- Python 3.11+
- (Opcional) Dolphin Emulator com GDB stub na porta 9090 — para testes dinâmicos
- (Opcional) devkitPPC — para compilação PowerPC
- (Opcional) Ghidra — para engenharia reversa

### Dependências Python
```bash
pip install -e .
# ou, com dependências de desenvolvimento:
pip install -e .[dev]
```

```bash
# Windows (CMD/PowerShell)
python -m venv .venv
.venv\Scripts\activate
pip install -e .
```

---

## 2. Uso rápido

```bash
rfcoop --help
rfcoop --version
rfcoop doctor                       # diagnóstico do ambiente
rfcoop dolphin status               # status do emulador
rfcoop memory read 0x803C08D8       # ler stick X do canal 1
rfcoop memory watch player2         # monitorar input P2
rfcoop build verify                 # verificar toolchain PowerPC
rfcoop test offline                 # testes que não exigem Dolphin
```

### JSON (para agentes de IA)
```bash
rfcoop --json dolphin status
rfcoop --json memory read 0x803C08D8
rfcoop doctor --json
```

Saída JSON válida mesmo em caso de erro (campo `error`).

---

## 3. Comandos

| Grupo | Comandos | Descrição |
|---|---|---|
| `dolphin` | `status`, `processes`, `version`, `config`, `start`, `resume`, `stop` | Gerenciamento do Dolphin |
| `memory` | `read`, `watch`, `watch-player1`, `watch-player2`, `snapshot`, `compare`, `player1`, `player2` | Leitura/monitoramento de memória |
| `ghidra` | `status`, `function`, `references`, `symbols`, `export`, `import-exports` | Consulta a exportações do Ghidra |
| `build` | `verify`, (build), `disassemble`, `hash`, `compare` | Build e verificação PowerPC |
| `test` | `all`, `offline`, `input`, `player2`, `entity`, `controller`, `hook`, `stability`, `doctor` | Testes categorizados |
| (topo) | `status`, `doctor` | Status geral e diagnóstico |

Consulte `docs/COMANDOS.md` para detalhes de cada comando.

---

## 4. Endereços conhecidos

| Alias | Endereço | Descrição |
|---|---|---|
| `ch1_x`, `player2` | `0x803C08D8` | Stick X canal 1 (P2) |
| `ch1_y` | `0x803C08DC` | Stick Y canal 1 |
| `ch0_x`, `player1` | `0x803BFF84` | Stick X canal 0 (P1) |
| `frame` | `0x80570FF4` | Frame counter |
| `hero` | `0x803D29F8` | Registro do herói |
| `pool` | `0x804863D8` | Pool de entidades |
| `states` | `0x804866FC` | Estados de entidade |
| `buttons` | `0x80546192` | Botões globais |
| `ctrl_ptr` | `0x805711C0` | Controlador ativo P1 |
| `player_idx` | `0x805711C8` | Índice do jogador |
| `input_ptr` | `0x805711CC` | Input struct ativo |

> Endereços são referências de investigação; valide no assembly antes de usar.

---

## 5. Segurança

**Operações permitidas:** leitura de memória, monitoramento, exportação, compilação, análise estática, testes offline, geração de relatórios.

**Operações bloqueadas:** escrita na RAM, instalação de hooks, patches DOL, modificação de ISO/RVZ/saves, exclusão de backups.

Não existe parâmetro `--force` que ignore essas proteções. Ver `docs/SEGURANCA.md`.

---

## 6. Testes automatizados

```bash
pytest                              # suíte completa
rfcoop test offline                 # testes internos da CLI (5/5 PASS)
```

Status atual: **18 testes pytest PASS**, **5/5 testes offline PASS**.

> Testes dinâmicos no Dolphin dependem de emulador rodando com jogo carregado e GDB stub ativo. Não são executados por padrão.

---

## 7. Estrutura

```
rfcoop-cli/
├── main.py                 # entry point Typer
├── config.py               # configuração centralizada
├── pyproject.toml
├── rfcoop_cli/
│   ├── __init__.py
│   ├── main.py             # app principal
│   ├── config.py           # Config dataclasses
│   └── commands/
│       ├── dolphin.py
│       ├── memory.py
│       ├── ghidra.py
│       ├── build.py
│       ├── test.py
│       └── doctor.py
├── tests/test_cli.py
└── docs/
```

---

## 8. Estado funcional oficial

Os gates do projeto RF-Coop permanecem inalterados:

```python
FRAME_HOOK_DISPATCHER_LINK_CONFIRMED = False
CTRL2_NATIVE_INIT_CONFIRMED = False
CHANNEL1_INPUT_CONFIRMED = False
```

Progresso funcional oficial: **32%**. Esta CLI é uma ferramenta de apoio — **não** implementa o CTRL2 e **não** altera o progresso funcional.

---

**Arquivo:** `rfcoop-cli/README.md`