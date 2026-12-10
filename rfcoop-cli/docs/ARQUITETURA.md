# Arquitetura do RF-Coop CLI

## Visão geral

CLI Python (Typer + Rich) para apoiar a investigação, monitoramento, build e testes do projeto RF-Coop. Opera somente em modo leitura por padrão; nenhuma operação invasiva é habilitada.

## Camadas

```
┌──────────────────────────────────────────────┐
│  CLI (Typer app)  — main.py                  │
│  callback global: --json, --config           │
└────────────────────┬─────────────────────────┘
                     │ ctx.obj
┌────────────────────▼─────────────────────────┐
│  Comandos (dolphin/memory/ghidra/build/      │
│            test/doctor)                      │
└────────────────────┬─────────────────────────┘
                     │ DEFAULT_CONFIG
┌────────────────────▼─────────────────────────┐
│  Config (dataclasses) — config.py            │
│  project_root resolver                       │
└────────────────────┬─────────────────────────┘
                     │
┌────────────────────▼─────────────────────────┐
│  Backends                                     │
│  - dolphin_memory_engine (leitura RAM)        │
│  - socket GDB (resume)                        │
│  - devkitPPC (build PowerPC)                  │
│  - filesystem (exportações Ghidra)            │
└──────────────────────────────────────────────┘
```

## Decisões de design

1. **Config centralizada com `project_root`** — todos os caminhos relativos são resolvidos a partir da raiz do projeto, não do CWD. Evita "arquivo não encontrado" ao rodar a CLI de qualquer diretório.
2. **Doctor como comando único** — `doctor` é registrado via `@app.command()` no app principal (não via `add_typer`), evitando conflito de registro duplo.
3. **JSON válido sempre** — inclusive em erros (`error`, `hint`), para consumo por agentes.
4. **Proteção por padrão** — nenhuma API de escrita é exposta; ver `SEGURANCA.md`.
5. **Testes isolados por categoria** — offline, integração, dinâmicos; cada resultado classificado PASS/FAIL/NOT_TESTED/BLOCKED.

## Fluxo de dados — leitura de memória

```
rfcoop memory read 0x803C08D8
  → main.callback (ctx.obj["json_output"])
  → memory.read(ctx, address, ...)
  → _parse_address_alias (alias → endereço)
  → _read_memory(addr, size, quiet=json_output)
      → dolphin_memory_engine.hook()  [se necessário]
      → dme.read_bytes(addr, size)    [big-endian]
  → _format_value (float/u32/hex)
  → console.print_json  ou  console.print
```

## Fluxo de dados — build

```
rfcoop build verify
  → build.get_status()
      → resolve project_root / build.module_src
      → verifica devkitPPC + GCC
      → status: ready / incomplete / gcc_missing
```

## Erros conhecidos corrigidos

| Bug | Causa | Correção |
|---|---|---|
| `doctor` com exit 2 | Registrado 2× (add_typer + @app.command) | Removido `add_typer(doctor.app)` |
| `BuildConfig.build_dir` | Config define `output_dir` | `@property build_dir` alias |
| `project_root` errado | `parent.parent` apontava para `rfcoop-cli/` | `resolve().parent.parent.parent` |
| doctor summary zerado | `_generate_summary({})` | `_generate_summary(checks)` |
| `get_status()` recursivo | self-import em build.py | wrapper removido |
| `TestResult(duration=)` | __init__ sem kwarg | parâmetro `duration` adicionado |
| testes offline falhavam | decimal errado + `struct` não importado + alias `player1` | corrigidos |

## Extensibilidade

- Novo comando: adicionar `@app.command()` em `main.py` ou grupo em `commands/`.
- Novo alias de endereço: adicionar em `_parse_address_alias` (`memory.py`).
- Novo teste: função `test_*()` em `test.py` retornando `TestResult`.

---

**Arquivo:** `rfcoop-cli/docs/ARQUITETURA.md`