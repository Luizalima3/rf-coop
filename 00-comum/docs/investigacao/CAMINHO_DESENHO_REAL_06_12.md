# Caminho real de desenho dos personagens — 06/12/2026

**Status:** modelo anterior (H1/H2 sobre `FUN_800318A8`) SUPERADO.
**Evidências:** `experimento_h1h2_resultado.txt` (40 hits, GDB),
leitura de RAM das camadas da raiz visual.

---

## 1. O que foi provado

### 1.1 O despachante global NÃO desenha os personagens

40 hits do bp na entrada `0x800318A8` e no bctrl `0x80031878`:
`r3 = 0x91DB3CE0` (raiz global) em **todos**, `r4` = entidades com stride
`0xC8` (`0x91DB3E38 → 0x91DB5E40`). Nenhum hit com r3 = raiz do Raguna 1
(`0x92A020C0`) ou do Raguna 2 (`0x92A07FC0`).

Varredura de `0x91DB0000–0x91E00000` (1,1 MB) por refs a
`0x92A05990/0x92A0B318/0x92A020C0/0x92A07FC0/0x929EA3A0/0x929E8CE0`:
**zero resultados**. Os personagens não estão na árvore global.

### 1.2 O pool de cena 0x8046D8C8 NÃO contém os personagens

3 hits do bp `0x80089470`: `r3 = 0x8046D8C8`, contador 14. Varredura
completa das 14 entradas (todas as offsets, stride 0x8C): zero refs aos
Ragunas. O pool contém nós de NPC/props (dump do nó `0x91DBB480`:
entidade `0x91CFBD18`, callbacks `0x8007B158/0x8007BF90`).

### 1.3 O desenho dos personagens vem das camadas da raiz visual

**FATO (leitura RAM):** `arr = *(raiz7 + 0x78 + 4)` (camada 0 de
`0x92A020C0`) contém a entidade `0x92A05990` (Raguna 1) como 7º item de 8.
As camadas `+0x78/0x80/0x88` da raiz visual são a lista de desenho do ator.

## 2. O novo modelo

```
update do ator (por slot do pool de ATORES)
   └─ FUN_80064B98(pool_obj, param2)
        ├─ se *(int*)(pool_obj+0xCC) != 0 → pula
        └─ FUN_800318A8(pool_obj + 0x70, param2)   ← RAIZ VISUAL DO ATORE
             └─ loop de camadas → FUN_800317E0 → bctrl 0x80031878
                  → ent+0x5c → FUN_8007C164 → GX
```

O `r3 = 0x91DB3CE0` que vimos nos 40 hits é a raiz visual de um **outro
objeto** (cena global), não do Raguna. **O despachante é genérico** —
recebe a raiz visual de quem chamar.

**O bloqueio real:** o update do herói (que chamaria
`FUN_80064B98(pool5)`) não roda para o slot 5 — o laço de update do
herói (bp `0x8005a8e4` na captura de 05/12) visitou só `pool[0]`. Sem
update, `FUN_800318A8(pool5+0x70)` nunca é chamado → nada é desenhado.

## 3. Experimento 4 (decisivo, próximo)

bp em `0x8005a8e4` (bctrl do laço de update de cena/ator) com o Raguna 2
ativo; amostrar `r3` por N hits:

- `r3 == 0x929E8CE0` (pool5) alguma vez → o update roda e o bloqueio é
  outro (H2 de novo, mas no caminho do update).
- Nunca → descobrir quem itera o pool de atores e por que o slot 5 é
  pulado (candidato: `FUN_800F35D4`/`FUN_8006454C` chamadas por slot,
  com condição de estado `0x804866FC + slot*0x34`).

## 4. Como reproduzir

`00-comum/docs/PROCEDIMENTO_ABERTURA_DOLPHIN.md` (boot debug `-b -s s05`,
`gdb_resume.py`, `inject_hook.py --apply`, spawn via mailbox) +
`00-comum/ferramentas/experimento_h1h2_completo.py` (editar BP para
`0x8005a8e4`).
