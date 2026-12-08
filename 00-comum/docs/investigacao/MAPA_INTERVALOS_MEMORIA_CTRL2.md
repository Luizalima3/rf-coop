# MAPA DE INTERVALOS DE MEMÓRIA — CTRL2

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U
**Data:** 08/12/2026
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**

---

## MAPA DE INTERVALOS DE MEMÓRIA — CTRL2

| Região | Início | Fim (inclusivo) | Tamanho | Consumidor | Origem | Estado de Validação |
|---|---|---|---|---|---|---|
| **Spawner / Slot 5** | `0x80408220` | `0x80408233` | 20B | FUN_800A4260 (Spawn) | **Confirmado** |
| **Bridge UDP** | `0x80408240` | `0x8040827F` | 64B (0x40) | Coop bridge / Bridge UDP | **Confirmado** |
| **Dispatcher Mailbox (P1)** | `0x80408260` | `0x80408273` | 20B | `FUN_8009BF04` (Dispatcher P1) | **CONFLITO** — usado por P1 |
| **Dispatcher Result** | `0x80408274` | `0x80408277` | 4B | Dispatcher result | Confirmado |
| **Cave Dispatcher (P1)** | `0x804082F0` | `0x804083EF` | 256B | Código dispatcher P1 | Confirmado |
| **Dispatcher CTRL2 (Proposta)** | `0x80408280` | `0x80408293` | 20B | **Proposta** — Mailbox dedicada P2 | **NÃO COMPROVADA** |
| **Cave Dispatcher P1** | `0x804082F0` | `0x804083EF` | 256B | Código dispatcher P1 | Confirmado |
| **Cave Hook P1** | `0x80408000` | `0x804080FF` | 256B | Cave P1 (spawn) | Confirmado |
| **Controller Hook** | `0x800A2D40` | — | 4B | Hook P1 | Confirmado |
| **Controller Cave (P1)** | `0x80408100` | `0x804081F0` | 240B | Cave P1 | Confirmado |
| **Dispatcher Cave (P1)** | `0x804082F0` | `0x804083EF` | 256B | Código dispatcher P1 | Confirmado |
| **Dispatcher Cave (CTRL2 proposto)** | `0x804083F0` | `0x804083FF` | 256B | **Proposta** — Cave CTRL2 | **NÃO COMPROVADA** |
