# MISSÃO MESTRA — CONSUMIDORES DE ent+0x3314

## RF-Coop — dump Ghidra real · READ-ONLY · 09/12/2026

## Descoberta estrutural (ESTÁTICA)

```c
// decomp_003.c:20581
FUN_800A2D40(ent) { return *(ent + *(int*)(ent+0x3314)*4 + 4); }
```

`+0x3314` = **índice (0/1) numa tabela de 2 ponteiros de controlador embutida na entidade**:

- `ent+0x04` = controlador[0]
- `ent+0x08` = controlador[1]

```c
// decomp_003.c:21084
FUN_800A3580(ent, idx) { if (idx < 2) *(int*)(ent+0x3314) = idx; }  // valida idx<2
// decomp_003.c:21100
FUN_800A3590(ent) { return *(int*)(ent+0x3314); }
```

Preenchimento dos 2 slots: loop de 2 iterações em `FUN_800A3310`-caller (decomp_003.c:20950–20959: `piVar9[1] = FUN_8009BBBC(...)` ×2), seguido de `FUN_800A3580(ent, 0)` (:20960).

## Tabela de consumidores

| Função | Endereço | Acesso | Contexto | Consequência |
| --- | --- | --- | --- | --- |
| `FUN_800A3580` | 0x800A3580 | ESCRITA (idx<2) | seleção de ctrl ativo | define para qual ctrl os comandos vão |
| `FUN_800A3590` | 0x800A3590 | LEITURA | consultas (decomp_008.c:3039, 3916: compara `==1`) | lógica de estado usa o índice |
| `FUN_800A2D40` | 0x800A2D40 | LEITURA+indexação | todo envio de comando | resolve ctrl[+0x3314] |
| `FUN_800A3220` | 0x800A3220 | indireto | comandos do gameplay | usa `FUN_800A2D40` |
| `FUN_800A3598` | 0x800A3598 | indireto | zera cmds 0–9 do ctrl ativo (reset) | via `FUN_800A2D40` |
| `FUN_800A7AA8` | 0x800A7AA8 | escrita global | `FUN_800A3580(hero, idx)` — troca ctrl do HERÓI | usa global P1 |
| `FUN_800A7AE0` | 0x800A7AE0 | indireto | `FUN_800A3598(hero)` | reset global |

## Respostas

- **A.** Índice local (0/1) do controlador ativo da entidade.
- **B.** Índice de slot de controlador **embutido na entidade** (não canal WPAD, não player global).
- **C.** Tabela em `ent+0x04`/`ent+0x08` (stride 4).
- **D/E.** Intervalo válido 0–1; **valor 1 é válido**.
- **F.** A estrutura consultada é o ponteiro em `ent+0x04+idx*4`.
- **G.** Consultado a cada envio de comando (`FUN_800A3220`) e por lógica de estado (`FUN_800A3590==1` checks).
- **H.** Sim — muitos usos passam por `FUN_80097DA4()` (herói) e ignoram a entidade param; esses continuarão lendo P1.
- **I.** **Parcialmente suficiente:** trocar `+0x3314` para 1 redireciona os comandos da entidade, MAS o campo `ent+0x08` precisa conter um ctrl válido (hoje = lixo no pool5).
- **J.** Antes de escrever: alocar ctrl2 e gravá-lo em `pool5+0x08`; confirmar que nenhum código assume `idx==0` sempre (checks `==1` em decomp_008 indicam que o jogo já lida com os dois valores).
