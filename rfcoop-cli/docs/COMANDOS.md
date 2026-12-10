# Referência de comandos — RF-Coop CLI

## Global

```bash
rfcoop [OPTIONS] COMMAND [ARGS]...
```

| Opção | Descrição |
|---|---|
| `--version`, `-v` | Mostra versão (0.1.0) |
| `--json` | Saída em JSON válido (propagada aos subcomandos) |
| `--config PATH` | Arquivo de configuração customizado |
| `--help` | Ajuda |

**Exemplos reais:**
```
$ rfcoop --version
rfcoop-cli version 0.1.0

$ rfcoop --json memory read 0x803C08D8
{ "address": "0x803C08D8", "size": 4, "error": "memory_read_failed", "hint": "..." }
```

---

## status

```bash
rfcoop status [--json]
```
Status agregado: dolphin, memory, build.

## doctor

```bash
rfcoop doctor [--json] [--fix]
```
Diagnóstico de 10 componentes: python, dolphin, dolphin_memory_engine, devkitppc, gcc_powerpc, ghidra, project_structure, work_directories, python_dependencies, config.

**Saída real:** `Overall: 9 OK, 1 WARNING, 0 ERROR | Total: 10`

---

## dolphin

```bash
rfcoop dolphin status [--json] [--watch] [--interval 1.0]
rfcoop dolphin processes [--json]
rfcoop dolphin version [--json]
rfcoop dolphin config [--json]
rfcoop dolphin start [--boot/--no-boot] [--savestate/--no-savestate] [--wait]
rfcoop dolphin resume
rfcoop dolphin stop [--force]
```

`status` reporta: `status` (ready/ready_no_game/running_no_gdb/not_running), `process_found`, `gdb_stub`, `game_loaded`, `frame_counter`.

---

## memory

```bash
rfcoop memory read ADDRESS [--size 4] [--format auto] [--json]
rfcoop memory watch ADDRESS [--interval 0.1] [--duration N] [--csv FILE] [--json]
rfcoop memory watch-player1 [...]
rfcoop memory watch-player2 [...]
rfcoop memory snapshot OUTPUT [--addr ADDR...] [--name NOME]
rfcoop memory compare SNAPSHOT1 SNAPSHOT2 [--json]
rfcoop memory player1 [--json]
rfcoop memory player2 [--json]
```

`read` com `--json` produz JSON válido mesmo em falha de leitura.

Aliases: `ch1_x/player2`, `ch1_y`, `ch0_x/player1`, `frame`, `hero`, `pool`, `states`, `buttons`, `ctrl_ptr`, `player_idx`, `input_ptr`.

---

## ghidra

```bash
rfcoop ghidra status [--json]
rfcoop ghidra function ADDRESS [--json]
rfcoop ghidra references ADDRESS [--json]
rfcoop ghidra symbols SEARCH [--limit 50] [--json]
rfcoop ghidra export [--output DIR] [--format json]
rfcoop ghidra import-exports SOURCE [--json]
```

Consulta arquivos exportados do Ghidra (`.c`, `.h`, `.json`). Não simula resultados.

---

## build

```bash
rfcoop build verify [--json]
rfcoop build [--clean] [--verbose] [--json]
rfcoop build disassemble [ELF] [--output FILE] [--json]
rfcoop build hash FILE [--algo sha256] [--json]
rfcoop build compare ELF1 ELF2 [--json]
```

`verify` checa devkitPPC, GCC, source e build dir — todos os caminhos resolvidos via `project_root`.

---

## test

```bash
rfcoop test all [--json] [--save FILE]
rfcoop test offline [--json]
rfcoop test input [--channel 1] [--json]
rfcoop test player2 [--json]
rfcoop test entity [--json]
rfcoop test controller [--json]
rfcoop test hook [--dry-run/--no-dry-run] [--json]
rfcoop test stability [--duration 60] [--json]
rfcoop test doctor [--json]
```

Cada resultado: PASS / FAIL / NOT_TESTED / BLOCKED.

`rfcoop test offline` → **5 PASS / 0 FAIL** (verificado).

---

## Códigos de saída

| Código | Significado |
|---|---|
| 0 | Sucesso |
| 1 | Erro / falha de teste |
| 2 | Uso incorreto (argumentos inválidos) |

---

**Arquivo:** `rfcoop-cli/docs/COMANDOS.md`