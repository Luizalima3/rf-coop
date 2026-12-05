# Arquitetura do main.dol — RUFEMV

## Identidade

- Título: Rune Factory: Frontier
- Game ID: RUFEMV
- Disco: 1, Rev 0
- Formato: RVZ (Zstandard, lossless, com dados de verificação)
- SHA-1 do main.dol: `a6b300b1534efffa687ab2d47302b7df424b435b`
- Entry point: `0x8000403C`
- Arquitetura: PowerPC Broadway, Big Endian
- Compilador original: Metrowerks CodeWarrior (mwcceppc/mwldeppc)

## Seções

| Seção | Endereço | Tamanho | File Offset | Tipo |
|---|---|---|---|---|
| .init | 0x80004000 | 0x24C4 | 0x100 | code |
| extab | 0x800064E0 | 0x14B78 | 0x3075C0 | rodata |
| extabindex | 0x8001B060 | 0x15824 | 0x31C140 | rodata |
| .text | 0x800308A0 | 0x304FD0 | 0x25E0 | code |
| .ctors | 0x80335880 | 0x134 | 0x331980 | rodata |
| .dtors | 0x803359C0 | 0xC | 0x331ACO | rodata |
| .rodata | 0x803359E0 | 0x16A08 | 0x331AE0 | rodata |
| .data | 0x8034C400 | 0x51A64 | 0x348500 | data |
| .bss | 0x8039DE80 | 0x1D27C0 | — | bss |
| .sdata | 0x80570640 | 0x974 | 0x399F80 | data |
| .sbss | 0x80570FC0 | 0xE7C | — | bss |
| .sdata2 | 0x80571E40 | 0x5EDC | 0x39A900 | rodata |
| .bss2 | 0x80577D20 | 0x20 | — | bss |

**Nota:** há uma inconsistência de 4 bytes no `.dtors` entre a saída do
`dtk dol info` (0x331AC0) e o mapa antigo do projeto (0x331AC0 vs 0x331ACO
digitado acima). O valor correto é `0x331AC0`.

## Módulos

**Não há arquivos `.rel` ou `.rso` no disco.** O `dtk vfs ls -r` não encontrou
nenhum. Todo o código executável está no `main.dol`. Isso foi confirmado
também pelo projeto anterior (`decomp/README.md`).

## Símbolos SDK detectados automaticamente

O `decomp-toolkit` identificou símbolos do RVL SDK via assinaturas:
`__check_pad3`, `__start`, `__init_registers`, `__init_data`, `memcpy`,
`memset`, `PPCMfmsr`, `PPCMtmsr`, `PPCHalt`, etc.

## Convenções

- **Big Endian**
- **PowerPC 32-bit** (Gekko/Broadway)
- Convenção de chamada: `__stdcall` (r3..r10, retorno em r3)
- `bl` usa deslocamento relativo **em palavras** (`(dst-src) >> 2`)
- CodeWarrior: `.comment` version 11 (GameCube 2.7+)

## Diferença de hash

O projeto antigo registrava SHA-256 `6257218c...` para o `sys/main.dol`.
O arquivo extraído agora tem SHA-1 `a6b300b1...`. SHA e SHA-256 são funções
diferentes — não são comparáveis diretamente. Registrado para evitar confusão.
