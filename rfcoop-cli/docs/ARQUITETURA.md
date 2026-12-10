# Arquitetura do RF-Coop CLI

## Visão geral

CLI Python 3.11+ (Typer + Rich) para apoiar a investigação, o monitoramento, o build e os testes do RF-Coop. Toda operação é somente-leitura por padrão; operações invasivas são bloqueadas (`safety.py`).

O desenvolvimento foi feito **exclusivamente** em `rfcoop-cli/`, sem tocar nos arquivos da outra IA (`02-implementacao/...`, `00-comum/...`, ROM/saves/savestates).

## Camadas

```text
┌──────────────────────────────────────────────┐
│ CLI (rfcoop_cli/main.py)                     │
│ callback global: --json, --config,           │
│ --no-report, --version                       │
└────────────────────┬─────────────────────────┘
                     │ ctx.obj (config por invocação)
┌────────────────────▼─────────────────────────┐
│ Comandos                                     │
│ dolphin | memory | ghidra | build | test |   │
│ doctor | report                              │
└────────────────────┬─────────────────────────┘
                     │
┌────────────────────▼─────────────────────────┐
│ Núcleo                                       │
│ config.py       config centralizada          │
│ output.py       JSON consistente             │
│ safety.py       política de segurança        │
│ evidence.py     registros e relatórios        │
│ dme_adapter.py  leitura validada de RAM       │
│ ghidra_db.py    índice de exportações reais   │
└────────────────────┬─────────────────────────┘
                     │
┌────────────────────▼─────────────────────────┐
│ Backends                                     │
│ dolphin_memory_engine (leitura)              │
│ tasklist/socket TCP (status, sem escrita)     │
│ devkitPPC gcc/objcopy/objdump (build)         │
│ filesystem (exportações Ghidra, CSV, JSON)    │
└──────────────────────────────────────────────┘
```

## Decisões de design

1. **`ctx.obj` por invocação** — `--config` não muta o global, evitando vazamento entre chamadas (inclusive em testes).
2. **`--json` global e local** — `want_json(ctx, flag)` combina `--json` do callback com o flag do subcomando; saídas sempre válidas, inclusive em erro.
3. **`status` nunca anexa à memória** — `dolphin status` usa `dme_adapter.probe()`; só lê frame counter se já existir anexação. Processo aberto ≠ jogo carregado.
4. **Anexação de leitura explícita** — `dme.hook()` é chamado apenas por comandos de leitura; é attach de processo (ReadProcessMemory), não injeção de código.
5. **Validação antes da leitura** — endereço entre `0x80000000` e `0x817FFFFF`, tamanho `1..4096`, sem escrita.
6. **Build isolado** — compilação usa a toolchain real, mas artefatos e logs vão para `rfcoop-cli/reports/builds/`; fonte e linker da outra IA apenas são lidos.
7. **Ghidra sem simulação** — consultas leem `index.tsv` e `decomp_*.c` existentes; sem dados, retornam `found: false`.
8. **Configuração por invocação em testes** — `TestRunner.run()` usa `_call_test()` para passar `ctx.obj["config"]` a toda função de teste que aceita `config`; `dolphin.get_status(config=...)` tem prioridade sobre `DEFAULT_CONFIG`. Um `--config` personalizado nunca é ignorado.
9. **PASS rigoroso** — `channel*_input` exige X, Y, devtype e wpad_err lidos; `controller_hook`/`entity_pool` nunca viram PASS apenas por ler um valor (viram NOT_TESTED).
10. **Evidências por execução** — `ExecutionRecord` com id, timestamp, Dolphin/estado do jogo, endereços, valores, duração, resultado, motivo e arquivos.
11. **Relatório consolidado honesto** — `reports/ESTADO_DOS_TESTES.md` separa comprovado / investigado / implementado / não testado / depende de humano.
12. **Testes com mocks** — nenhum teste pytest finge ter rodado no Dolphin (81 testes).

## Fluxo: leitura de memória

```text
rfcoop memory read 0x803C08D8
  → callback (ctx.obj)
  → memory.read → parse_address (hex/decimal/alias)
  → memory.read_bytes → dme_adapter.read_bytes
      → validate_address (range/tamanho)
      → connect() [dme.hook() somente-leitura, se necessário]
      → dme.read_bytes(addr, size)
  → format_value (float/u32/hex)
  → emit_json  +  EvidenceStore.save_execution
```

## Fluxo: build

```text
rfcoop build [--verify|--disassemble|--hash]
  → build.callback (ctx.invoked_subcommand): flags ou ação padrão
  → get_status (devkitPPC, gcc, objcopy, objdump, fonte, linker)
  → gcc -mcpu=750 -mhard-float -ffreestanding ... -c module.c
  → gcc -nostdlib -Wl,-T,p2.ld -Wl,-e,p2_update_hook -o elf obj
  → objcopy -O binary elf bin
  → objdump -d elf > disasm
  → SHA256 + comparação com build anterior (build_history.json)
  → relatórios em reports/builds, reports/logs, reports/executions
```

## Correções aplicadas nesta versão

| Problema anterior | Correção |
|---|---|
| `ghidra export` crashava (`datetime`/`csv` não importados) | reimplementado com `ghidra_db`, imports corretos |
| `build --verify/--disassemble/--hash` não existiam | flags no callback do grupo `build` |
| `doctor` com checks placeholder (sempre OK) | checks reais, `overall`, `python_dependencies` verificado |
| `Config.load` perdia dataclasses aninhadas | `get_type_hints` no deserializador |
| `dolphin resume/start/stop` alteravam estado do jogo | removidos |
| Resultados dinâmicos fabricados em docs | reescritos como BLOCKED/NOT TESTED |
| `reports/` não existia | criado e gerado automaticamente |
| Funções duplicadas em `dolphin.py`/`memory.py` | removidas |
| Exportação Ghidra O(n²) em arquivos grandes | índice em memória, sem reabrir arquivos |
| `typer.testing` usado sem import do submódulo | import explícito |

## Extensibilidade

- Novo alias: `memory.parse_address`.
- Nova categoria de teste: adicionar tupla em `GROUPS` (`commands/test.py`).
- Novo check de ambiente: adicionar em `run_doctor` (`commands/doctor.py`).
- Novo comando: `@app.command()` em `main.py` ou `@app.command()` no grupo de `commands/`.
