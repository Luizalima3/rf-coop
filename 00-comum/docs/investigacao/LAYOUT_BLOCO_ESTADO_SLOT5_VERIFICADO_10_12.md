# Layout do Bloco de Estado do Slot 5 — Verificação 10/12/2026

> **Status:** ✅ VERIFICADO EMPIRICAMENTE
> **Conclusão:** não há divergência de endereços entre o script e a documentação.
> A aparente divergência era um erro de rótulo em texto, nunca usado em leitura/escrita real.

---

## 1. Fórmulas e endereços (slot 5)

| Expressão | Endereço | Uso |
|---|---|---|
| `0x804866E4 + slot*0x34` (bloco base) | `0x804867E8` | `spawn_pc07_seguro.py` → `BLOCO5` (backup + zerar 52 B) |
| `0x804866FC + slot*0x34` (state word) | `0x80486800` | `slot_livre()` e verificação de estado do script |
| Relação | `0x804866E4 + 0x18 = 0x804866FC` | O state word está no bloco em `+0x18` |

Intervalo do bloco: `0x804867E8..0x8048681B` (52 bytes) — contém o state word.

## 2. Origem da falsa divergência

1. **Rótulo errado em mensagem/texto:** "zerar 52 bytes a partir de 0x804867A4".
   - `0x804867A4` ≠ `0x804867E8` (diferença de 0x44 bytes).
   - Nunca foi usado como endereço real: as leituras usavam
     `0x804866FC + 5*0x34` (= `0x80486800`) e as escritas da sessão GDB
     usaram `BLOCO5 = 0x804866E4 + 5*0x34` (= `0x804867E8`).
2. **Erro aritmético no LOG.md (06/12-27):** a entrada registra
   "0x804866E4+5*0x34=0x804867E4" — o valor correto é `0x804867E8`
   (5 × 0x34 = 0x104; 0x804866E4 + 0x104 = 0x804867E8).
   A conclusão da entrada (bloco = 0x804867E8, state = bloco+0x18 = 0x80486800)
   está correta; só a conta intermediária está errada.

## 3. Prova empírica (leitura ao vivo, 10/12)

Documentação prevê: "slot 7 = 2, todos os outros = 0".

| Slot | bloco | bloco+0x18 | fórmula | 4 bytes antes |
|---|---|---|---|---|
| 5 | 0x804867E8 | 0 | 0 | 0 |
| 6 | 0x8048681C | 0 | 0 | 0 |
| **7** | 0x80486850 | **2** | **2** | 0 |
| 8 | 0x80486884 | 0 | 0 | 0 |

`bloco+0x18` e `fórmula` retornam os mesmos valores em todos os slots
(por construção). O estado do Raguna (slot 7) = 2 confirma o layout.

## 4. Conclusão

- Manter `BLOCO5 = 0x804866E4 + slot*0x34` e state word em
  `0x804866FC + slot*0x34` (equivalentes).
- Corrigir apenas a nota aritmética do LOG.md.
- Qualquer documento que cite `0x804867A4` como bloco de estado está errado.
