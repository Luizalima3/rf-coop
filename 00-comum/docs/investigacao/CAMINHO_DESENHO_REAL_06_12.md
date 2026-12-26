# Caminho real de desenho dos personagens — 06/12/2026

> **CORREÇÃO 13/12/2026:** a conclusão de que o pool de cena não contém os
> personagens é **PENDENTE**: a varredura usou a região errada (campos em
> cena+0x7A4+i*0x8C). As demais observações de runtime continuam válidas. Ver
> `REVISAO_POOL_CENA_0x8C_E_CALLBACK_B1A8.md`. O texto abaixo é histórico.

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

## 3. Experimento 4 — bp 0x8005a8e4 NÃO é o laço de atores

bp em `0x8005a8e4` com o Raguna 2 ativo: 50 hits, `r3 = 0` (chamada com
objeto nulo) e `r4` com valores de stack. Nenhum hit com pool5/pool7.
**Correção de interpretação:** o bctrl `0x8005a8e4` não é o laço de
update de atores do pool `0x804863D8` (leitura errada da captura de
05/12).

---

## 4. Experimento 5 (EXECUTADO — bloqueio real confirmado)

bp em `FUN_80064B98` (`0x80064b98`) com o Raguna 2 ativo (spawn
consumido, pool5 vivo): 60 hits —

| r3 observado | Hits | Significado |
|---|---|---|
| `0x929EA3A0` (pool7) | 8 | **Raguna 1 — desenhado** |
| `0x929E48E0` (pool0) | 9 | NPC — desenhado |
| `0x0` | 43 | chamadas de sistema |
| `0x929E8CE0` (pool5) | **0** | **Raguna 2 — NUNCA** |

**BLOQUEIO REAL:** o loop de update chama `FUN_80064B98` por ator, mas
**nunca para o slot 5** — mesmo com estados 1→2, `+0x260=1` e raiz
própria. O Raguna 2 está registrado na lista de atores `0x8046B7E4`
(limite 2) mas **fora do loop de update/desenho**.

---

## 4a. Experimento 6 (EXECUTADO) e Experimento 7 (registro manual — CRASH)

**Experimentos 6-8b (EXECUTADOS):**

| Exp | bp/ferramenta | Resultado |
|---|---|---|
| 6 | bp `0x8006454c` | `FUN_8006454C` é o laço de update/desenho de atores: pool7 4×, pool0 4×, **pool5 0×** |
| 7 | registro manual do pool5 na lista `0x8046B7E4` | **jogo congela** (crash do laço) — reversão não destravou |
| 8 | bloco em `0x80408100` chamando `FUN_800938DC(pool5)` por frame | estável, sem crash, `+0x260=1` — **mas o Raguna 2 não renderiza** |
| 8b | bp `0x80064b98` com o bloco ativo | `FUN_80064B98` recebe pool7 (6×), **pool5 NUNCA** |

**CONCLUSÃO FINAL do caminho:** o desenho do ator é disparado pelo laço
que itera a **lista ligada `0x8046B7E4`** (não por `FUN_800938DC`).
O registro manual do pool5 na lista congela o jogo (falta campo de
contexto). A direção proposta é chamar **`FUN_80064B98(pool5, r4)`**
direto no bloco por frame (Experimento 9), capturando r4 dos hits do
pool7 antes.

**Arquivos:** `experimento6_resultado.txt`, `experimento5_resultado.txt`,
`experimento8_draw_resultado.txt` (em `00-comum/docs/`),
`00-comum/ferramentas/injetar_update_slot5.py` (bloco do Exp 8).

---

## 5. Como reproduzir

`00-comum/docs/procedimentos/PROCEDIMENTO_ABERTURA_DOLPHIN.md` (boot debug `-b -s s05`,
`gdb_resume.py`, `inject_hook.py --apply`, spawn via mailbox) +
`00-comum/ferramentas/experimento5_80064b98.py` (Experimento 5).
