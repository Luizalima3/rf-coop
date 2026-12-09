# MISSÃO MESTRA — MAPA DE COMANDOS DO CONTROLADOR

## RF-Coop · dump Ghidra real · READ-ONLY · 09/12/2026

## API de comandos (ESTÁTICA)

```c
// decomp_003.c:15740 — escrita
FUN_8009BF04(ctrl, code, val) {
  if (!ctrl || code > 9) return 0;
  *(ctrl + code*4 + 0x28) = val;   // buffer de 10 words em +0x28..+0x4B
  return 1;
}
// decomp_003.c:15761 — leitura
FUN_8009BF34(ctrl, &out, code)    // mesmo range 0..9
// decomp_003.c:21110 — reset
FUN_800A3598(ent): for(cmd=0..9) FUN_8009BF04(FUN_800A2D40(ent), cmd, 0)
```

**Intervalo válido: 0–9** (10 comandos word).

## Tabela de comandos (uso real no gameplay — decomp_008.c/009.c)

| Cmd | Uso observado | Direção | Significado provável | Evidência |
| --- | --- | --- | --- | --- |
| 0 | `FUN_800A3220(ent,0,X)` em vários fluxos; reset p/ 0 | W | ação principal / ataque | ESTÁTICA |
| 1 | `(btn+9)/10`, `iVar3` | W/R | eixo/movimento principal | ESTÁTICA |
| 2 | `(btn+9)/10`, `iVar3` | W/R | eixo secundário | ESTÁTICA |
| 3 | `(uint)btnState` | W | estado de movimento/run | ESTÁTICA |
| 4 | `-(flag&5)>>31`, `val&0xff` | W | botão/flag contextual | ESTÁTICA |
| 5 | retorno de `vtable+0x30` | W | alvo/interação | ESTÁTICA |
| 6 | 0 ou 2 | W | modo/submodo | ESTÁTICA |
| 7 | `FUN_80116608(...)` | W | ângulo calculado | ESTÁTICA |
| 8 | `(flag>>1)&1` | W | toggle | ESTÁTICA |
| 9 | lido e propagado | R/W | estado persistente entre frames | ESTÁTICA |

Códigos da **vtable de propriedades** (`FUN_8009A8D0`): 1–4 (grupos), 0x8D–0x218 (`FUN_8009A788` — não desmontado), 0x21A (`FUN_80040B64()%100`), 0x21D (`FUN_800A7488`). São **outra camada** (blackboard do herói), não o buffer +0x28.

## Comandos mínimos para P2 funcional (HIPÓTESE a validar dinamicamente)

Movimento: **1, 2, 3** (eixos + estado). Ações: **0, 4**. Os demais podem ficar em 0 inicialmente.

## Lacunas

- Semântica exata por código: requer traçar quem **lê** cada cmd (`FUN_8009BF34` callers) — NÃO INVESTIGADO completamente.
- `FUN_8009A788` (faixa 0x8D–0x218) não desmontado.
