# Tabela dos 33 Objetos — Resultado do Experimento E1/E2

**Data:** 02/12/2026 · Experimento estático reprodutível (`exp_tabela33_v7.py`, `exp_mapa_final_v7.py`).  
**Fonte:** `PTR_LAB_803502d0` lido de `data5.bin` (0x803502D0) e blocos desmontados de `text1.bin`.  
**Nenhuma escrita.**

---

## 1. Correções aos dados anteriores

| Afirmação anterior | Correção | Evidência |
|---|---|---|
| "Stride do pool = `0x1640`" | **REFUTADO.** O stride do **array de ponteiros** é **4 bytes**; `0x1640`/`0x164C`/`0xB34`/`0xB20` são **tamanhos de objetos alocados separadamente em heap** | `0x80072948: addi r27,r27,4`; `stwx r25,r26,r27` |
| "Tamanho alocado = 0x164C para todos" | **REFUTADO.** Quatro tamanhos diferentes por classe | tabela abaixo |
| "Apenas um objeto Raguna" | **REFUTADO.** **13 objetos** usam a vtable `0x80363E80` | construtor `FUN_8013DB70` nos slots 1–13 |

---

## 2. Tabela completa

Vtable calculada com extensão de sinal do `lis`:
- `lis r5,-0x7fca` → `0x80360000`; `+0x3E80` → **`0x80363E80`**
- `lis r3,-0x7fcb` → `0x80350000`; `+0xD0` → `0x803500D0`; `+0x1608` → `0x80351608`
- `lis r4,-0x7fc8` → `0x80380000`; `-0x70A0` → `0x80378F60`

| Slot | Bloco | Tam. | Alocador | Construtor | Vtable | Classe provável | Raguna? |
|---|---|---|---|---|---|---|---|
| 0 | 0x8007173C | 0x164C | 0x80040DB8 | 0x80066204 | 0x803500D0 | Outra classe (global) | NÃO |
| 1 | 0x800717C8 | 0x0B34 | 0x80040DB8 | 0x8013DB70 | **0x80363E80** | **Raguna/personagem** | **SIM** |
| 2 | 0x80071854 | 0x0B34 | 0x80040DB8 | 0x8013DB70 | 0x80363E80 | Raguna | SIM |
| 3 | 0x800718E0 | 0x0B34 | 0x80040DB8 | 0x8013DB70 | 0x80363E80 | Raguna | SIM |
| 4 | 0x8007196C | 0x0B34 | 0x80040DB8 | 0x8013DB70 | 0x80363E80 | Raguna | SIM |
| 5 | 0x800719F8 | 0x0B34 | 0x80040DB8 | 0x8013DB70 | 0x80363E80 | Raguna | SIM |
| 6 | 0x80071A84 | 0x0B34 | 0x80040DB8 | 0x8013DB70 | 0x80363E80 | Raguna | SIM |
| 7 | 0x80071B10 | 0x0B34 | 0x80040DB8 | 0x8013DB70 | 0x80363E80 | **Raguna ativo (medido)** | SIM |
| 8 | 0x80071B9C | 0x0B34 | 0x80040DB8 | 0x8013DB70 | 0x80363E80 | Raguna | SIM |
| 9 | 0x80071C28 | 0x0B34 | 0x80040DB8 | 0x8013DB70 | 0x80363E80 | Raguna | SIM |
| 10 | 0x80071CB4 | 0x0B34 | 0x80040DB8 | 0x8013DB70 | 0x80363E80 | Raguna | SIM |
| 11 | 0x80071D40 | 0x0B34 | 0x80040DB8 | 0x8013DB70 | 0x80363E80 | Raguna (especial em `FUN_800A4260`) | SIM |
| 12 | 0x80071DCC | 0x0B34 | 0x80040DB8 | 0x8013DB70 | 0x80363E80 | Raguna | SIM |
| 13 | 0x80071E58 | 0x0B34 | 0x80040DB8 | 0x8013DB70 | 0x80363E80 | Raguna | SIM |
| 14–29 | 0x80071EE4..0x80072718 | 0x0B20 | 0x80040DB8 | 0x800934F4 | 0x80351608 | Outra classe (base) | NÃO |
| 30–31 | 0x800727A4/0x80072830 | 0x0B24 | 0x80040DB8 | 0x802228B0 | 0x80378F60 | Outra classe | NÃO |
| 32 | 0x800728BC | 0x0B20 | 0x80040DB8 | 0x800934F4 | 0x80351608 | Outra classe (base) | NÃO |

**Slots da classe Raguna: 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13 (13 instâncias).**

---

## 3. Evidências

```asm
; FUN_800716F4 — loop de 33 iterações
0x80071724: cmplwi r29, 0x20
0x80071730: lwzx   r3, r3, r27        # tabela PTR_LAB_803502d0
0x80071738: bctr                      # dispatch por classe
0x80071764: li     r4, 0x164c         # tamanho (slot 0)
0x80071768: bl     0x80040db8         # alocador
0x800717BC: bl     0x80066204         # construtor slot 0
0x800717C0: stwx   r25, r26, r27      # pool[i] = objeto
...
0x80071848: bl     0x8013db70         # construtor slots 1-13
...
0x80072944: addi   r29, r29, 1
0x80072948: addi   r27, r27, 4        # <-- stride real do array de ponteiros
0x8007294C: cmplwi r29, 0x21
```

```asm
; FUN_8013DB70 — vtable Raguna
0x8013DB84: bl   0x800934f4           # construtor base
0x8013DB8C: lis  r5, -0x7fca          # 0x80360000
0x8013DB98: addi r5, r5, 0x3e80       # 0x80363E80
0x8013DBA4: stw  r5, 0(r31)           # vtable
```

---

## 4. Implicações para o coop

1. **Não é necessário alocar um novo ator** — 13 objetos da classe Raguna já existem desde o boot.
2. O problema é **inicializar e registrar** um desses slots (carregar recursos, criar raiz visual, inserir nó, ativar).
3. Slot 7 é o Raguna ativo medido; slots 1–6 e 8–13 são candidatos naturais.
4. **Não escolher somente por estado zero** — é preciso verificar recursos e ciclo de vida (`+0x70`, `+0x254`).
5. Slot 11 tem comportamento especial (`FUN_800A42D8` → slot 24) — evitar.
6. Slot 24 pertence à classe base `0x80351608`, **não** à classe Raguna — reforça que não é o "Raguna original".

---

## 5. Classificação

| Item | Classificação |
|---|---|
| 33 blocos de dispatch e seus alvos | CONFIRMADO |
| Tamanhos por classe | CONFIRMADO |
| Construtor `0x8013DB70` nos slots 1–13 | CONFIRMADO |
| Vtable `0x80363E80` (Raguna) nesses slots | CONFIRMADO |
| Stride real do array de ponteiros = 4 | CONFIRMADO |
| "Stride 0x1640" anterior | REFUTADO |
| Finalidade exata dos slots 1–13 em jogo | PROVÁVEL (classe de personagem) |
| quais deles estão realmente livres numa cena | DESCONHECIDO (dado dinâmico) |
