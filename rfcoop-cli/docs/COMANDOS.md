# Referência de comandos — RF-Coop CLI v0.2.0

## Global

```bash
rfcoop [OPTIONS] COMMAND [ARGS]...
```

| Opção | Descrição |
|---|---|
| `--version`, `-v` | `rfcoop-cli version 0.2.0` |
| `--json` | Saída JSON válida (também em erro) — use **antes** do subcomando |
| `--config PATH` | Configuração JSON alternativa (escopo da invocação) |
| `--no-report` | Não grava evidências nesta execução |
| `--help` | Ajuda |

Códigos de saída: `0` sucesso (inclusive BLOCKED/NOT TESTED), `1` falha de execução/teste, `2` uso inválido.

```text
$ rfcoop --version
rfcoop-cli version 0.2.0
```

---

## rfcoop status / rfcoop doctor

```bash
rfcoop status [--json]
rfcoop doctor [--json]
```

`status` agrega dolphin, memória, build, ghidra e segurança. `doctor` checa 11 componentes reais:

```text
$ rfcoop doctor
Overall: WARNING | 10 OK, 1 WARNING, 0 ERROR | Total: 11
```

O único WARNING observado foi `python_dependencies` (`pytest_mock` opcional ausente).

---

## rfcoop dolphin (somente leitura)

```bash
rfcoop dolphin status [--json] [--save]
rfcoop dolphin processes [--json]
rfcoop dolphin version [--json]
rfcoop dolphin config [--json]
```

`status` reporta `status`, `process_found`, `gdb_stub`, `dme.{available,hooked,pid}`, `memory_readable`, `game_loaded`, `frame_counter`, `frame_advancing`, `version`, `limitations`.

Estados possíveis: `not_running`, `running_no_gdb`, `running_gdb_no_attach`, `attached_unknown_game`, `attached_no_game`, `game_loaded`.

> `game_loaded` só é `true` com anexação de leitura **e** frame counter avançando. Sem anexação, é `null`.

**Não existem** `start`, `resume`, `stop`, `pause`, `write` — isso é garantido por teste (`no_state_commands`).

```json
$ rfcoop --json dolphin status
{
  "status": "not_running",
  "process_found": false,
  "gdb_stub": false,
  "game_loaded": null,
  "limitations": ["Processo Dolphin não encontrado."]
}
```

---

## rfcoop memory (somente leitura)

```bash
rfcoop memory read ADDRESS [--size N] [--format auto|hex|float|u32|s32|u16|s8] [--json]
rfcoop memory watch ADDRESS [--interval S] [--duration S] [--csv FILE] [--format FMT] [--json]
rfcoop memory watch-player1|watch-player2 [...]
rfcoop memory snapshot [OUTPUT] [--addr ADDR]... [--name NOME] [--json]
rfcoop memory compare SNAPSHOT1 SNAPSHOT2 [--json]
rfcoop memory player1|player2 [--json]
```

Aliases: `ch0`, `ch1`, `ch0_x/y`, `ch1_x/y`, `ch1_devtype`, `ch1_wpad_err`, `ch1_buttons`, `player1`, `player2`, `frame`, `hero`, `pool`, `states`, `buttons`, `ctrl_ptr`, `player_idx`, `input_ptr`.

```text
$ rfcoop memory read 0x803C08D8
Erro: Falha na leitura: Não foi possível anexar ao Dolphin: connection_failed ...
```

```text
$ rfcoop memory watch player2 --duration 2 --interval 0.5
Monitorando 0x803C08D8 (somente leitura). Ctrl+C para parar.
...
Monitoramento encerrado. Amostras: 4
```

`memory snapshot` sem argumento salva em `reports/snapshots/`. `memory compare` valida arquivos ausentes/JSON inválido e registra evidência.

---

## rfcoop ghidra (exportações reais)

```bash
rfcoop ghidra status [--json]
rfcoop ghidra function ADDRESS [--json]
rfcoop ghidra references ADDRESS [--json]
rfcoop ghidra symbols SEARCH [--limit N] [--json]
rfcoop ghidra export [--output FILE] [--format json|csv] [--json]
rfcoop ghidra import-exports SOURCE [--json]
```

Fonte: `01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump/index.tsv` e `decomp_*.c` (13.232 funções, 27 arquivos no estado atual), mais `reports/ghidra_exports/imported`.

```json
$ rfcoop --json ghidra status
{
  "status": "ready",
  "functions_indexed": 13232,
  "source_files": 27,
  "known_functions_found": 8
}
```

As 8 funções da missão (`FUN_8006454c`, `FUN_8009bbbc`, `FUN_8009abd8`, `FUN_800a2d40`, `FUN_800a3220`, `FUN_800a3580`, `FUN_800a3310`, `FUN_80097ea8`) estão presentes no índice real.

`references` = ocorrências **textuais** do símbolo nas exportações, explicitamente não XREFs do banco do Ghidra. Nenhum resultado é simulado.

---

## rfcoop build

```bash
rfcoop build                       # compila
rfcoop build --verify              # verifica toolchain
rfcoop build --disassemble         # disassembly do ELF gerado pela CLI
rfcoop build --hash                # SHA256 dos artefatos
rfcoop build [--clean] [--verbose] [--json]
rfcoop build verify|disassemble|hash|compare FILE1 FILE2   # aliases
```

Compilação: `powerpc-eabi-gcc -mcpu=750 -mhard-float -ffreestanding -nostdlib -O2 -Wall -Wextra`, link com `-Wl,-T,p2.ld -Wl,-e,p2_update_hook`, `objcopy -O binary`, `objdump -d`.

Artefatos: `rfcoop-cli/reports/builds/rfcoop_p2_module.{o,elf,bin,map,disasm}` + `build_history.json`. Logs em `reports/logs/build_*.log`.

```text
$ rfcoop build
Build SUCCESS — evidência: .../reports/builds/build_20261210_102056.json
  obj: OK  elf: OK  bin: OK  map: OK  disasm: OK
  sha256(elf): 19793d0b76ab4cfdc7a38ea231bfe769a101072c58027282e124f9ec220a2f50
  sha256(bin): b9424f6c5ea8153cb2b3ea6d1a0025325ede8a9d488107dd1eb59897305c9213
```

> O build **não** modifica `02-implementacao/D-modulo-powerpc/` e **não** prova que o P2 funciona.

---

## rfcoop test

```bash
rfcoop test all [--json] [--save FILE]
rfcoop test static|offline|integration|dynamic|functional [--json]
rfcoop test input [--channel 0|1] [--json]
rfcoop test player2|entity|controller [--json]
rfcoop test hook [--dry-run/--no-dry-run] [--json]
rfcoop test stability [--duration S] [--json]
rfcoop test doctor [--json]
```

Categorias:

| Categoria | Conteúdo | Sem Dolphin |
|---|---|---|
| `static` | proteções, aliases, formatação, ausência de comandos de estado | PASS |
| `offline` | parser, JSON, endereço inválido (CliRunner) | PASS |
| `integration` | conexão dme, leitura, canais 0/1, ponteiro, pool | BLOCKED |

Regras rigorosas de verificação (corrigidas): `channel*_input` só retorna PASS se **X, Y, devtype e wpad_err** tiverem sido lidos; se qualquer campo falhar, o resultado é FAIL com `all_fields_verified: false`. `controller_hook` e `entity_pool` retornam **NOT_TESTED** mesmo quando o valor é lido — ponteiro não nulo ou valor de pool não provam controlador funcional nem estrutura válida. Todos os testes usam a configuração recebida por `--config`.
| `dynamic` | avanço do frame counter | BLOCKED |
| `functional` | segunda entidade, plano de hook | NOT TESTED |

```text
$ rfcoop test all
PASS 7 | FAIL 0 | NOT TESTED 2 | BLOCKED 7
```

`test input --channel 1` informa explicitamente que o **controle físico (Wiimote 2 / Porta 2) é necessário**. `test hook` por padrão gera apenas um plano; `--no-dry-run` **não** é `--force`: exige autorização documentada e ainda assim não executa injeção.

---

## rfcoop report

```bash
rfcoop report generate [--json]
rfcoop report show [--json]
```

`generate` reconstrói `reports/ESTADO_DOS_TESTES.md` e `reports/summaries/historico.csv` a partir de `reports/executions/*.json`.
