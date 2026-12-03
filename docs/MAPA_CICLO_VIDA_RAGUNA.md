# Mapa do Ciclo de Vida do Raguna

**Data:** 02/12/2026 · Somente leitura.

---

## 1. Diagrama do ciclo (equivalente SMSCoop)

```
[BOOT — new]
FUN_8005C648 → FUN_80071230 → FUN_800716F4
  33 iterações; tabela PTR_LAB_803502d0
  alocadores FUN_80040CD8/40DB8/94E80
  construtores:
    slot 0      → FUN_80066204 (0x803500D0)
    slots 1-13  → FUN_8013DB70 (0x80363E80 = RAGUNA)
    slots 14-29,32 → FUN_800934F4 (0x80351608)
    slots 30-31 → FUN_802228B0 (0x80378F60)
  stwx r25,r26,r27 → pool[i]

[ESTADO INICIAL]  estado[slot] = 0 (via FUN_731A8)

[CARGA — load]
FUN_800A4260(slot, &pos) → FUN_80072D2C
  ├─ escreve posição em +0x1C/+0x20/+0x24
  ├─ estado = 1 em +0x18
  ├─ FUN_800580A0 / 800583C8 / 80058DEC (recursos)
  └─ callbacks FUN_80073014/90/7310C → recursos = 2

[ATIVAÇÃO — push_back]
FUN_80072F78 → FUN_800731EC
  ├─ exige estado 1 e 3 recursos == 2
  ├─ estado = 2
  ├─ virtual +0x48 (FUN_8013DC80 → FUN_80093AD4 → FUN_800F2B5C)
  │    └─ FUN_800622F8 → 0x800623B4: ator+0x70 = container HXMB
  └─ FUN_8007B03C/FUN_80031268 → nó em 0x8046B7E4

[UPDATE POR FRAME]
FUN_802337A0 → matriz em ator+0x40
FUN_80031520 → copia ator+0x40 → raiz (+0x00..+0x2B)
FUN_800310EC → raiz → filhos (candidato)
FUN_800938DC → FUN_800F35D4 → FUN_8006454C (lógico)

[DRAW]
FUN_800318A8 → FUN_800317E0 → bctrl 0x80031878
  → FUN_8007C164 → FUN_8003A22C

[DESTRUIÇÃO]
FUN_80072AC4 / FUN_800A4490 → FUN_800A41B4
```

---

## 2. Tabela de estados

| Valor | Significado | Onde |
|---|---|---|
| 0 | vazio (`FUN_800731A8` retorna 1) | `0x800731B8` |
| 1 | carregando (`FUN_80073184`) | `0x80073194` |
| 2 | ativo (`FUN_800731C8`) | `0x800731D8` |
| 4 | inativo (medido no slot 8) | RAM |
| `+0x254` | 0 ativo / 4 inativo | objeto do pool |

---

## 3. Offsets do ator (CONFIRMADO)

| Offset | Significado |
|---|---|
| `+0x000` | vtable |
| `+0x040` | matriz mundo (12 floats) |
| `+0x058` | posição/rotação auxiliar |
| `+0x070` | raiz visual |
| `+0x074` | id |
| `+0x0E0` / `+0x0E4` | ponteiros de registro/classe |
| `+0x254` | estado |
| `+0x260` | flag de inicialização do container |
| `+0x268` | ponteiro usado por `FUN_800CF718/688` |

---

## 4. Ressalvas

- `FUN_800731EC` usa slot 0 e `pool[0]` fixos — **CONFIRMADO**.
- Não foi provado que o caminho `FUN_800A4260` funcione para slot secundário.
- Não foi provada a liberação segura da entrada do pool.
- Slots 1–13 têm a classe certa, mas `+0x70`/`+0x254` precisam ser verificados em tempo real.

---

## 5. Classificação

| Item | Classificação |
|---|---|
| 13 objetos Raguna pré-alocados | CONFIRMADO |
| Cadeia de criação/ativação | CONFIRMADO (estático) |
| Escrita de `ator+0x70` | CONFIRMADO |
| Inserção em lista | CONFIRMADO |
| Funcionamento para slot secundário | DESCONHECIDO |
| Reutilização/liberação segura | DESCONHECIDO |
