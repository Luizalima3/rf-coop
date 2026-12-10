# Resultados dos Testes — RF-Coop CLI v0.2.0

> Última atualização: 2026-12-10
> Ambiente: Python 3.11.9, Windows, Dolphin.exe 2609b instalado (processo **fechado**), devkitPPC GCC 16.2.0, dme 1.3.1 importável (`is_hooked() == False`).
> Jogo: Rune Factory Frontier NTSC-U (RUFEMV) — **não estava carregado** durante a validação.

Este arquivo descreve apenas o que foi **realmente executado**. Não há resultado de emulador simulado.

---

## 1. Suíte pytest da CLI (executada, sem emulador)

```text
$ python -m pytest -q
collected 82 items
tests\test_build.py ......       tests\test_cli.py ...........
tests\test_dolphin.py .......    tests\test_evidence.py ......
tests\test_ghidra.py .......... tests\test_memory.py ...........
tests\test_safety.py ...................  tests\test_test_command.py ...........
============================= 82 passed in 8.64s ==============================
```

Cobertura: parser/ajuda/version, JSON global e local, erros/argumentos inválidos, endereços inválidos, Dolphin fechado, Dolphin aberto sem jogo (mock), falha de conexão (mock), leituras inválidas (mock), comparação de snapshots, build, geração de relatórios, proteções de escrita/autorização, declaração do entry point e **testes de regressão dos falsos PASS** (`tests/test_test_command.py`).

**82 PASS / 0 FAIL** (os 69 originais continuam passando, mais 13 novos). Todos usam mocks quando envolvem Dolphin; nenhum afirma ter rodado no emulador.

> **Diferença entre os dois relatórios:** a suíte pytest (82 testes) cobre todas as categorias da CLI com mocks (sem emulador). Já `rfcoop test all` (16 resultados) é o executor interno, que não testa parser/segurança/estática isoladamente da mesma forma e reporta categorias separadas (static/offline/integration/dynamic/functional). Eles medem coisas distintas e não devem ser somados.

### Correções de falsos PASS (regressões verificadas)

| Teste | Antes | Agora |
|---|---|---|
| `channel*_input` | PASS se X/Y legíveis, mesmo com `devtype`/`wpad_err` = `None` | **FAIL** se qualquer um dos 4 campos falhar; `all_fields_verified` no `observed` |
| `controller_hook` | PASS com ponteiro != 0 | **NOT_TESTED**: ponteiro lido não prova controlador funcional nem associação ao jogador |
| `entity_pool` | PASS ao ler qualquer valor | **NOT_TESTED**: leitura isolada não valida a estrutura de entidades |
| todos os testes de integração | usavam `DEFAULT_CONFIG` | usam `config` da invocação (`--config`), com fallback para `DEFAULT_CONFIG` |

Testes de regressão: `--config` com endereços customizados é respeitado em `channel_input`, `memory_read`, `frame_advancing`, `controller_hook`, `entity_pool` e no `TestRunner`; campo ausente nunca gera PASS; ponteiro/pool legíveis geram NOT_TESTED.

---

## 2. Comandos internos `rfcoop test` (executados)

```text
$ rfcoop test all
PASS 7 | FAIL 0 | NOT TESTED 2 | BLOCKED 7
```

| Categoria | Total | PASS | FAIL | NOT TESTED | BLOCKED |
|---|---:|---:|---:|---:|---:|
| static | 4 | 4 | 0 | 0 | 0 |
| offline | 3 | 3 | 0 | 0 | 0 |
| integration | 6 | 0 | 0 | 0 | 6 |
| dynamic | 1 | 0 | 0 | 0 | 1 |
| functional | 2 | 0 | 0 | 2 | 0 |
| **Total** | **16** | **7** | **0** | **2** | **7** |

### Comprovado (sobre a CLI e medições locais)

| ID | Resultado | Evidência |
|---|---|---|
| `write_protection` | PASS | todas as operações bloqueadas lançam `SafetyError`; sem `--force` |
| `no_state_commands` | PASS | `dolphin` expõe só `status/processes/version/config` |
| `address_parsing` | PASS | 6 hex/decimal/aliases resolvidos |
| `value_formatting` | PASS | float/hex/u32/s32/u16/s8 |
| `parser_args` | PASS | `--help` via CliRunner |
| `json_output` | PASS | `--json dolphin status` → JSON com `status` |
| `invalid_address` | PASS | exit 1 + `error: invalid_address` |

> Isso **não** comprova o funcionamento do segundo Raguna.

### Não testado

| ID | Motivo |
|---|---|
| `second_entity` | exige spawn, controle físico, movimento independente e estados independentes no jogo |
| `hook_install_plan` | plano gerado; nada instalado; requer autorização humana |

### Bloqueado (depende de ambiente/ação humana)

| ID | Motivo |
|---|---|
| `dolphin_connection` | Dolphin não rodando / dme sem anexação |
| `memory_read` | sem anexação de leitura |
| `channel0_input`, `channel1_input` | sem leitura; **controle físico necessário** (Wiimote 2 / Porta 2) |
| `controller_hook` | sem leitura ativa |
| `entity_pool` | sem leitura ativa |
| `frame_advancing` | sem leitura ativa |

---

## 3. Build PowerPC (executado de verdade)

```text
$ rfcoop build --verify
Status: ready
gcc_version: powerpc-eabi-gcc.exe (devkitPPC) 16.2.0
module_src_exists: OK   linker_exists: OK

$ rfcoop build
Build SUCCESS — obj/elf/bin/map/disasm OK
sha256(elf): 19793d0b76ab4cfdc7a38ea231bfe769a101072c58027282e124f9ec220a2f50
sha256(bin): b9424f6c5ea8153cb2b3ea6d1a0025325ede8a9d488107dd1eb59897305c9213

$ rfcoop build --hash
rfcoop_p2_module.bin sha256: b9424f6c5ea8153cb2b3ea6d1a0025325ede8a9d488107dd1eb59897305c9213
rfcoop_p2_module.elf sha256: 19793d0b76ab4cfdc7a38ea231bfe769a101072c58027282e124f9ec220a2f50
```

Evidências: `reports/builds/build_*.json`, `reports/logs/build_*.log`, `reports/builds/rfcoop_p2_module.*`.

> Compilação bem-sucedida **não** é prova de que o módulo foi injetado ou de que o P2 funciona. Nenhum artefato foi instalado no jogo.

---

## 4. Ghidra (executado, dados reais)

```text
$ rfcoop ghidra status
status: ready
functions_indexed: 13232
source_files: 27
known_functions_found: 8
```

`ghidra export` gravou `reports/ghidra_exports/ghidra_export_*.json` com dados lidos de `index.tsv`/`decomp_*.c`. Consultas de função e referências funcionam sobre o índice real; nenhum resultado foi inventado.

---

## 5. Doctor (executado)

```text
$ rfcoop doctor
Overall: WARNING | 10 OK, 1 WARNING, 0 ERROR | Total: 11
```

Único WARNING: `python_dependencies` (`pytest_mock` opcional ausente). Nenhuma dependência foi instalada.

---

## 5b. Instalação real do comando `rfcoop` (validada)

Ambiente isolado: `C:\Users\JAN\AppData\Local\Temp\opencode\rfcoop-venv` (criado com `--system-site-packages`, portanto **nenhuma dependência nova** foi instalada).

```text
$ python -m venv --system-site-packages <venv>
$ <venv>\Scripts\python.exe -m pip install -e . --no-deps
Successfully built rfcoop-cli
Successfully installed rfcoop-cli-0.2.0
PIP=0

$ Get-Item <venv>\Scripts\rfcoop.exe
rfcoop.exe   108421 bytes

$ <venv>\Scripts\rfcoop.exe --version
rfcoop-cli version 0.2.0
EXIT=0

$ <venv>\Scripts\rfcoop.exe --json dolphin status
{ "status": "not_running", ... }
STATUS_EXIT=0

$ <venv>\Scripts\rfcoop.exe --no-report test all
PASS 7 | FAIL 0 | NOT TESTED 2 | BLOCKED 7
TESTALL_EXIT=0
```

Declaração validada em `pyproject.toml`: `[project.scripts] rfcoop = "rfcoop_cli.main:app"` (teste `test_console_script_entry_point_declared`). O ambiente global do sistema ainda possui uma instalação antiga `0.1.0`; para atualizá-la, o usuário deve rodar `pip install -e .` quando desejar.

---

## 6. Matriz de dependências (honesta)

| Teste | Dolphin | Jogo carregado | Controle físico | devkitPPC | Executado? |
|---|---|---|---|---|---|
| pytest (82) | não | não | não | não (mocks) | **sim, PASS** |
| test static/offline | não | não | não | não | **sim, PASS** |
| test integration | sim | sim | P1/P2 | não | não — BLOCKED |
| test dynamic | sim | sim | não | não | não — BLOCKED |
| test functional (P2) | sim | sim | **sim** | não | não — NOT TESTED |
| build verify/compile | não | não | não | sim | **sim, PASS** |
| ghidra status/function | não | não | não | não | **sim, PASS** |
| test hook | não | não | não | não | somente plano, NOT TESTED |

---

## 7. Gates oficiais (inalterados)

```python
FRAME_HOOK_DISPATCHER_LINK_CONFIRMED = False
CTRL2_NATIVE_INIT_CONFIRMED = False
CHANNEL1_INPUT_CONFIRMED = False
```

## 8. Conclusão

A **CLI está funcional e testada**; o **RF-Coop não foi declarado funcional**. Para transformar os testes BLOCKED/NOT TESTED em PASS é necessário:

1. Abrir o Dolphin com o jogo carregado e anexação de leitura disponível.
2. Conectar o Wiimote 2 na Porta 2 (ação humana / controle físico).
3. Validar spawn, movimento independente e estados independentes do segundo Raguna no jogo.
4. Somente então atualizar os gates oficiais — fora do escopo desta CLI.

Relatório consolidado gerado automaticamente: `reports/ESTADO_DOS_TESTES.md`.
