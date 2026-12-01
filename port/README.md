# Port nativo de Rune Factory Frontier (StaticRecomp)

Copia permanente do protótipo que estava em
`C:\Users\JAN\.copilot\session-state\86067e19-.../files/rf-recomp-poc`
(estado de sessão — volátil). Salvo aqui em 01/12/2026.

## O que é

Port nativo do jogo via **recompilação estática** (DolRecomp gera C
recompilado; ModernGekko, um fork do Dolphin, executa como DLL em vez de
usar o JIT). Estado validado:

- Boot completo: tela de segurança → nome (`AAAAAA` no perfil de teste) →
  área externa da igreja, HUD e controle livre.
- **Movimento pelo Nunchuk confirmado em gameplay** (deltas em
  `0x804B9F14` correlacionados com `0x803BFF84/+4`).
- Desempenho: StaticRecomp ~18 FPS / 0,16× vs JIT ~30 FPS / 1,0×
  (diagnóstico, não benchmark final). Gargalo em estudo: loop
  `0x8022F45C` (~28% dos despachos).
- **Co-op nativo: NÃO implementado.** Mod Dolphin com ponte UDP continua
  sendo o protótipo de sincronização (ver `RESUMO_FINAL.md`).

## Estrutura

| Pasta | Conteúdo |
|---|---|
| `DolRecomp/` | **repositório Git completo** (clone de upstream `02e27ac`, sem alterações locais; builds `build-poc*` excluídos) — pode puxar submódulos com `git -C DolRecomp submodule update --init` |
| `ModernGekko/` | runtime forkado do Dolphin: `src/`, `include/`, `tools/`, `tests/`, `mod-template/` (build e `vendor/dolphin` excluídos — ver abaixo) |
| `generated-rff/generated/` | saída do DolRecomp para o RFF: `generated.c/h`, `generated_smc.txt` e `main.dol` (cópia; chunks de 200 MB não versionados) |
| `generated-rff/module-build/` | artefatos do módulo: `gRUFEMV_recomp.dll` (74 MB), `build.ninja`, `module_tables.inc` (PDBs excluídos) |
| `moderngekko-patches/local-changes.patch` | **diff das alterações locais** do clone ModernGekko (automação, probes, metadados) — necessário pois `vendor/dolphin` e o clone com `.git` não foram copiados |
| `perfis-teste/` | evidências da sessão de gameplay: screenshots, dumps de memória e comandos processados |

## O que NÃO veio (e como reconstruir)

- `ModernGekko/build-poc` (966 MB) — recompilar com CMake Release:
  ```
  cmake -S ModernGekko -B build -DCMAKE_BUILD_TYPE=Release
  cmake --build build --config Release
  ```
  Binários validados existiam em `build-poc/` (`moderngekko-run.exe`,
  01/12 04:36).
- `ModernGekko/vendor/dolphin` (812 MB) — submódulo, restaurar com:
  ```
  cd ModernGekko
  git init && git remote add origin <url-do-fork>
  git fetch && git checkout a2e4e2b   # HEAD do clone original
  git submodule update --init --checkout
  # depois: git apply ../moderngekko-patches/local-changes.patch
  ```
  Submódulo: `https://github.com/ExpansionPak/RecompCore.git`,
  branch `moderngekko-vendor`, pin local `cf8ceb81b47d6172164cd0572f57aa7624719f33`.
- `generated-rff/generated/chunks/` (200 MB) — regerar com o DolRecomp a
  partir de `main.dol` (o arquivo está aqui em `generated/`).
- `tools/` do poc (654 MB) — apenas toolchains baixados (cmake, ninja,
  zig); não são código do projeto.

## Uso

```
moderngekko-run --game <raiz-extraida-do-jogo> --module gRUFEMV_recomp.dll
                --user-dir <perfil-isolado> --automation-dir <pasta>
```

Automação por arquivos (`chave=valor`): `pad_frames`, `pause/resume`,
`read_memory`, `write_memory` (hex, ≤4096 B, **sem** invalidação de cache
JIT), `screenshot`, `save_state`/`load_state`, `stop`. Documentado em
`docs/automacao.md` do repositório principal.

## Regras do projeto

- Jogos e saves proprietários não entram no Git (ver `.gitignore`).
- `main.dol` em `generated-rff/generated/` é o dump do disco — manter
  local, não publicar.
- Endereços de memória do jogo estão documentados em
  `docs/achados_estaticos.md` e `RESUMO_FINAL.md`.
