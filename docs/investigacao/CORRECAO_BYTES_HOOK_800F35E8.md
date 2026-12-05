# Correção dos bytes do hook em 0x800F35E8

**Data:** 2026-12-04
**Tipo:** correção documental — nenhuma injeção executada.

## Consulta realizada

```text
tools.ghidra.read_memory(ram:800f35e8, 8)
→ hex: 4bf70f65801f01b8

tools.ghidra.disassemble_bytes(start_address="ram:800f35e8", length=8)
→ 800f35e8: bl 0x8006454c   bytes 4bf70f65
→ 800f35ec: lwz r0,0x1b8(r31) bytes 801f01b8

tools.ghidra.disassemble_function(800f35d4) confirma a mesma instrução.
```

## Correção

| Item | Documento antigo | Valor real (Ghidra) |
|---|---|---|
| Palavra original em `0x800F35E8` | `0x4BF6B965` | **`0x4BF70F65`** (`4b f7 0f 65`) |
| Patch para cave `0x80408000` | `0x48314A1E` | **`0x48314A15`** (`bl`) / `0x48314A14` (`b`) — não aplicado |

O valor antigo `0x4BF6B965` não corresponde aos bytes do binário e não deve ser
usado como verificação de integridade. O verificador
`rf_coop_toolkit/verificar_pre_condicoes_segundo_raguna.py` foi corrigido para
comparar com `0x4BF70F65`.

Cálculo do patch relativo (PC + 4 = `0x800F35EC`):

```
LI = (0x80408000 - 0x800F35EC) / 4 = 0xC5285
word = 0x48000000 | (LI << 2) | 1 = 0x48314A15   (bl)
word = 0x48000000 | (LI << 2)     = 0x48314A14   (b)
```

**Aviso:** nada foi escrito. Antes de qualquer injeção, o verificador deve
confirmar `0x4BF70F65` na RAM e um savestate deve ser criado. A restauração
consiste em reescrever esses 4 bytes.

## Documentos afetados (não modificados, para preservar histórico)

- `docs/INFRAESTRUTURA_HOOK_TESTE.md`
- `docs/ANALISE_HOOK_800F35E8.md`
- `docs/investigacao/PLANO_TECNICO_SEGUNDO_RAGUNA_VALIDADO.md` (já corrigido)
