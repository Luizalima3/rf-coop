# CORREÇÃO CRÍTICA — função bl() estava errada (03/12/2026)

## O bug

Todos os scripts de injeção usavam:

```python
def bl(src, dst):
    return (0x48000000 | ((dst - src) & 0x03FFFFFF)).to_bytes(4, "big")
```

**ERRADO.** No PowerPC, o campo `LI` de um `bl` é um deslocamento **em palavras (4 bytes)**, não em bytes. O correto é:

```python
def bl(src, dst):
    return (0x48000000 | (((dst - src) >> 2) & 0x03FFFFFF)).to_bytes(4, "big")
```

## Consequência

O hook `0x8003CE20` com `bl(0x8003CE20, 0x80408000)` gerava `0x483CB1E0`,
que na verdade salta para **0x804095A4** — não para `0x80408000`.

Isso explica TODOS os erros estranhos desta sessão:

| Erro observado | Causa |
|---|---|
| `Unknown instruction 00000000 at PC = 80409000` | PC errado (cave nunca executada de fato) |
| `Unknown instruction 00000001 at PC = 80408224` | pulou para dentro do mailbox |
| `Invalid read from 0x00000028, PC = 0x80301b00` | código aleatório executado |
| Spawn "consumido" mas sem criar entidade | cave nunca foi chamada de verdade |

## Correção aplicada

`teste_cave_v3.py` usa a `bl()` correta:
- `hook = 0x480F2C78` → salta de `0x8003CE20` para `0x80408000` ✅
- Não houve mais erro de instrução inválida no PC da cave.

## Segundo bug corrigido: convenção de chamada

A decompilação do Ghidra inferiu `FUN_800A4260` com 10 parâmetros, mas a
**desmontagem real** prova que são 2:

```
800a426c: cmpwi r4,0x0        ; r4 = &pos
800a4278: or r31,r3,r3        ; r3 = slot
800a428c: lfs f0,0x0(r4)      ; lê pos de r4
800a42c4: lis r5,-0x7fb7      ; r5 DEFINIDO internamente (0x804890C8)
800a42d4: bl 0x80072d2c       ; cria entidade
```

Convenção correta: **`FUN_800A4260(r3=slot, r4=&pos)`**, `r5` é interno.
O `decomp/ARQUITETURA_SEGUNDO_RAGUNA.md` já dizia isso (linha 20-23) —
eu não tinha lido antes.

`cave_spawn_v2.bin` implementa a convenção correta: `lwz r3,slot` / `addi r4,r1,0x10` / `bctrl`.

## Estado atual

Com a `bl()` correta, o hook finalmente aponta para a cave. Resta o último
problema: ao chamar a criação, o jogo deu `Invalid read from 0x00000028`
(PC `0x80301b00`) — um ponteiro interno da entidade que o Ghidra não nomeia.
Isso é **exatamente** o que `decomp/README.md` documentava como bloqueio
(linhas 68-86, 102-120): sem os tipos originais da decomp byte-a-byte,
não há como reconstruir esse ponteiro com segurança.

## Lição

Antes de qualquer nova tentativa: **usar `bl()` com `>> 2`**. Todos os
scripts antigos (`relancar_injetar.py`, `injeta_e_spawn.py`, `spawn_v2.py`,
`injeta_cave_spawn.py`, etc.) têm o bug e devem ser considerados inválidos.
