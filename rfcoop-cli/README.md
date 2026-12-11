# RF-Coop CLI

Ferramenta de linha de comando para investigação, monitoramento, build, testes e relatórios do projeto **RF-Coop** (Rune Factory Frontier NTSC-U, coop local no Dolphin).

Inspirada na arquitetura do [CLI-Anything](https://github.com/HKUDS/CLI-Anything).

> **Aviso importante:** esta CLI é uma ferramenta de apoio. Ela **não** implementa o segundo Raguna, **não** altera o jogo, e sua existência **não** comprova que o coop funciona. Os gates oficiais permanecem inalterados até validação dinâmica no emulador com controle físico.

---

## 1. Instalação

Requisitos (já presentes no ambiente de referência):

- Python 3.11+
- `typer`, `rich`, `dolphin-memory-engine` (dependências declaradas em `pyproject.toml`)
- Opcional: Dolphin Emulator com anexação de leitura — para testes dinâmicos
- Opcional: devkitPPC — para build PowerPC
- Opcional: Ghidra — apenas as exportações já existentes no repositório são consultadas

```bat
:: Windows — CMD ou PowerShell
cd "C:\Users\JAN\rf coop\rfcoop-cli"
python -m venv .venv
.venv\Scripts\activate
pip install -e .
pip install pytest        # somente para rodar a suíte de testes da CLI
```

Nenhuma dependência foi instalada para desenvolver esta versão; todas já estavam disponíveis.

Execução sem instalar o entry point:

```bat
python -m rfcoop_cli.main --help
```

Após `pip install -e .`:

```bat
rfcoop --help
```

---

## 2. Uso rápido — exemplos reais

```bat
rfcoop --version
rfcoop --help
rfcoop doctor
rfcoop status
rfcoop dolphin status
rfcoop dolphin status --json
rfcoop memory read 0x803C08D8
rfcoop memory watch player2 --duration 5 --csv watch_p2.csv
rfcoop memory snapshot
rfcoop memory snapshot-p2 --json
rfcoop memory inspect-ctrl1 --json
rfcoop build --verify
rfcoop build
rfcoop build --hash
rfcoop ghidra status
rfcoop ghidra function 0x8009ABD8
rfcoop test all
rfcoop test input --channel 1
rfcoop test hook --dry-run
rfcoop report generate
```

Saídas reais observadas neste ambiente (Dolphin **fechado** no momento da validação):

```text
$ rfcoop --version
rfcoop-cli version 0.2.0
```

```json
$ rfcoop --json dolphin status
{
  "status": "not_running",
  "process_found": false,
  "gdb_stub": false,
  "memory_readable": false,
  "game_loaded": null,
  "limitations": ["Processo Dolphin não encontrado.", "..."]
}
```

`game_loaded: null` é intencional: **processo aberto não é jogo carregado**.

```text
$ rfcoop doctor
Overall: WARNING | 10 OK, 1 WARNING, 0 ERROR | Total: 11
```

```text
$ rfcoop build
Build SUCCESS
  obj: OK   elf: OK   bin: OK   map: OK   disasm: OK
  sha256(bin): b9424f6c5ea8153cb2b3ea6d1a0025325ede8a9d488107dd1eb59897305c9213
```

```text
$ rfcoop test all
PASS 7 | FAIL 0 | NOT TESTED 2 | BLOCKED 7
```

Os 7 BLOCKED são testes que exigem Dolphin/jogo/controle; não são simulados como PASS.

Para agentes de IA, use sempre `--json` (global, antes do comando):

```bat
rfcoop --json dolphin status
rfcoop --json test input --channel 1
rfcoop --json doctor
```

---

## 3. Comandos

| Grupo | Comandos | Finalidade |
|---|---|---|
| `dolphin` | `status`, `processes`, `version`, `config` | Diagnóstico somente leitura do emulador |
| `memory` | `read`, `watch`, `watch-player1`, `watch-player2`, `snapshot`, `compare`, `player1`, `player2` | Leitura, monitoramento e snapshots |
| `ghidra` | `status`, `function`, `references`, `symbols`, `export`, `import-exports` | Consulta a exportações reais do Ghidra |
| `build` | `build` (flags `--verify`, `--disassemble`, `--hash`, `--clean`) + aliases `verify`, `disassemble`, `hash`, `compare` | Build PowerPC isolado em `reports/builds` |
| `test` | `all`, `static`, `offline`, `integration`, `dynamic`, `functional`, `input`, `player2`, `entity`, `controller`, `hook`, `stability`, `doctor` | Testes categorizados com PASS/FAIL/NOT TESTED/BLOCKED |
| `doctor` | (comando único) | Diagnóstico do ambiente e da política de segurança |
| `report` | `generate`, `show` | Consolidação de evidências |
| topo | `status` | Status agregado da ferramenta |

Documentação completa: `docs/COMANDOS.md`.

---

## 4. Endereços conhecidos (referências de investigação)

| Alias | Endereço | Observação |
|---|---|---|
| `ch0`/`player1` | `0x803BFF2C` / `0x803BFF84` | Canal 0 / stick X |
| `ch1`/`player2` | `0x803C0880` / `0x803C08D8` | Canal 1 / stick X |
| `frame` | `0x80570FF4` | Frame counter |
| `hero` | `0x803D29F8` | Registro do herói |
| `pool` | `0x804863D8` | Pool de entidades |
| `states` | `0x804866FC` | Estados |
| `buttons` | `0x80546192` | Botões globais |

Endereços são **referências**, não garantias de validade em qualquer estado do jogo. Offsets de botões/estruturas não comprovados não são inventados pela CLI.

---

## 5. Segurança

Permitido por padrão: leitura, watch, snapshots, exportação, build, análise estática, testes offline, relatórios.

**Bloqueado por padrão e não implementado:** escrita na RAM, hooks, patches DOL, alteração de ISO/RVZ/saves/savestates, exclusão de backups, alteração de configurações do Dolphin, comandos que alterem o estado do jogo. **Não existe `--force`.**

`rfcoop dolphin` expõe apenas `status`, `processes`, `version` e `config` — não há `start`, `resume`, `stop` ou `pause`. Ver `docs/SEGURANCA.md`.

---

## 6. Testes

```bat
pytest                       :: 81 testes PASS (mocks, sem emulador)
rfcoop test all              :: 7 PASS / 0 FAIL / 2 NOT TESTED / 7 BLOCKED
rfcoop test offline          :: testes da própria CLI, sem Dolphin
```

Correções de falsos PASS: `test_channel_input` só emite PASS quando os 4 campos (X, Y, devtype, wpad_err) foram lidos; `test_controller_hook` e `test_entity_pool` retornam `NOT_TESTED` quando apenas leem um valor. Todos os testes de integração respeitam `--config`.

A instalação do entry point foi validada de verdade em venv: `pip install -e . --no-deps` → `Scripts\rfcoop.exe` criado; `rfcoop --version` → `0.2.0`; `rfcoop --json dolphin status` e `rfcoop --no-report test all` → exit 0. (`[project.scripts] rfcoop = "rfcoop_cli.main:app"`.)

Testes dinâmicos no Dolphin e testes com controle físico são reportados como `BLOCKED`/`NOT TESTED` quando não há ambiente. Nunca são apresentados como testes reais no emulador. Resultados: `docs/RESULTADOS_TESTES.md` e `reports/ESTADO_DOS_TESTES.md`.

---

## 7. Estrutura

```text
rfcoop-cli/
├── pyproject.toml
├── README.md
├── docs/{ARQUITETURA,COMANDOS,INTEGRACAO_DOLPHIN,SEGURANCA,RESULTADOS_TESTES}.md
├── rfcoop_cli/
│   ├── __init__.py, main.py, config.py, output.py
│   ├── safety.py, evidence.py, dme_adapter.py, ghidra_db.py
│   └── commands/{dolphin,memory,ghidra,build,test,doctor}.py
├── tests/test_{cli,safety,memory,dolphin,ghidra,build,evidence}.py
└── reports/
    ├── ESTADO_DOS_TESTES.md
    ├── executions/  snapshots/  logs/  builds/  summaries/  ghidra_exports/
```

Todos os relatórios são gerados dentro de `rfcoop-cli/reports/`. O código-fonte e os builds da outra IA (`02-implementacao/...`) nunca são modificados.

---

## 8. Estado funcional oficial (inalterado)

```python
FRAME_HOOK_DISPATCHER_LINK_CONFIRMED = False
CTRL2_NATIVE_INIT_CONFIRMED = False
CHANNEL1_INPUT_CONFIRMED = False
```

A CLI pronta **não** altera esses gates.
