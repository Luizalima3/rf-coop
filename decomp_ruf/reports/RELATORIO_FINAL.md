# Relatório Final — Infraestrutura de Decomp RUFEMV

**Data:** 03/12/2026 · **Atualizado:** 04/12/2026 · **Jogo:** Rune Factory Frontier NTSC-U (RUFEMV Rev 0)

> **Atualização 04/12:** projeto `decomp/` unido a este; 3 funções bloqueadas
> por jump table convertidas (`scripts/corrigir_jumptables.py`); pipeline
> único `scripts/converter_m2c.ps1` converte e valida **28/28 funções
> críticas** com o devkitPPC. Detalhes: `docs/DECOP_UNIFICADO_04_12.md`.
> O matching byte-a-byte continua indisponível (mwcceppc), mas não é
> requisito para o mod.

## 1. Ferramentas instaladas

| Ferramenta | Versão | Uso |
|---|---|---|
| decomp-toolkit | 1.9.1 | extração RVZ, análise, split |
| Ghidra | 12.2 | descompilação |
| m2c | 0.1.0 | assembly → C (ppc/mwcc) |
| devkitPPC GCC | 12.1.0 | validação sintaxe |
| Python | 3.11.9 | automação |

## 2. Repositórios utilizados

- https://github.com/encounter/decomp-toolkit
- https://github.com/encounter/dtk-template
- https://github.com/matt-kempster/m2c
- https://github.com/NationalSecurityAgency/ghidra (local)

## 3. Arquivos extraídos

- `original/main.dol` — 3.803.104 bytes
- SHA-1: `a6b300b1534efffa687ab2d47302b7df424b435b`
- SHA-256 (projeto antigo, outro arquivo): `6257218c...`

## 4. Localização do main.dol

RVZ:`sys/main.dol` → extraído para `original/main.dol`
Entry point: `0x8000403C`

## 5. Módulos REL encontrados

**Nenhum.** `dtk vfs ls -r` não encontrou `.rel`/`.rso`. Todo código no DOL.

## 6. Funções identificadas

**15416 funções** com limites automáticos (dtk).

| Seção | Funções |
|---|---|
| .init | 14 |
| .text | 15402 |

## 7. Funções exportadas em C (m2c)

**25** funções convertidas em `source/m2c/`:

`fn_80030D1C`, `fn_80030DF0`, `fn_80031620`, `fn_800317E0`, `fn_8003A22C`, `fn_8003CDC0`, `fn_80043290`, `fn_80043C20`, `fn_800625B8`, `fn_80067984`, `fn_80072D2C`, `fn_80072F78`, `fn_800731EC`, `fn_8007BF90`, `fn_8007C164`, `fn_8007C218`, `fn_8007C250`, `fn_80089454`, `fn_800A4260`, `fn_800A4500`, `fn_800A8474`, `fn_800A86F0`, `fn_800F35D4`, `fn_8010A964`, `fn_8010B7A8`

## 8. Funções reconstruídas (5 áreas)

No projeto irmão `decomp/src/`: 6 arquivos C compilam com devkitPPC.

## 9. Resultado dos testes

`tests/validar.py`: **18 OK, 0 FALHAS**
- 9110 arquivos .s
- 9110 objetos .o
- 40.022 símbolos, 14 splits
- Hash do DOL verificado

## 10. O que impede decomp recompilável

1. **mwcceppc indisponível** — o jogo usa CodeWarrior; GCC gera outro código.
2. **Thunk `FUN_802559FC`** — engana o Ghidra; m2c lida melhor.
3. **Ponteiro interno do desenho** — sem matching, não há REL de puppet.

## 11. Descobertas do sistema de personagens

- Jogador é singleton em `0x804B9DA0` (vtable `0x803C66C4`).
- `FUN_800A4260(slot, &pos)` — 2 argumentos (m2c confirmou).
- `GetPlayerInputStruct(c) = 0x803BF6E8 + c*0x954 + 0x844`.
- Nenhum REL; código todo no main.dol.

## 12. Próxima tarefa recomendada

Reconstruir o registro do container do spawn no sistema de desenho rastreando o ponteiro interno em `FUN_80072D2C`/`FUN_800731EC` com o m2c (já convergente), depois integrar com o mod C.
