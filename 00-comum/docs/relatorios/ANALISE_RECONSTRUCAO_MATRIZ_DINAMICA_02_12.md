# Analise da Reconstrucao Dinamica da Matriz

**Data:** 02/12/2026 · Evidencia: Ghidra + Unicorn PPC (execucao real da cave).

---

## 1. Onde a matriz e reconstruida (CONFIRMADO Ghidra)

`FUN_802337A0(A,B,C)` sobrescreve integralmente C — 12 stores `psq_st`. E chamada em:

| Via | Endereco | Contexto |
|---|---|---|
| `FUN_800310EC` | `0x8003115C` | atualizacao da arvore (73 filhos) |
| `FUN_80031620` | dentro do desenho | composicao final antes do GX |

`FUN_80031620` (via `FUN_8007C164`):
```c
FUN_802337a0(*(filho+0x50), *(filho+0x3C+0x70), &DAT_8039de80[idx*0xc]);
FUN_80233964(..., &DAT_803a0e80[idx*0xc]);
FUN_8004cc20(0, ...);   // GX
```

**CONFIRMADO:** a matriz e reconstruida **pelo menos uma vez por frame por filho**, inclusive com personagem parado (animacao idle recalcula).

---

## 2. Execucao real da cave (Unicorn) — cenarios

Arquivo: `02-implementacao/A-gecko-powerpc/testes/teste_ppc_real_v8.py` — **11/11 PASS**.

| # | Cenario | Resultado real |
|---|---|---|
| 1 | valid=0 | matriz intacta |
| 2 | valid=1, target 50/3/7 | X=50, Y=3, Z=7 gravados |
| 3 | 2a chamada mesmo alvo | X=50 (delta 0, sem acumular) |
| 4 | target 50→100 | X=100 |
| 5 | **NaN em Y** | **X=10 gravado, Y=0, Z=0 — NAO ATOMICO** |
| 6 | **Inf em Y** | **Y=inf aceito — sem validacao** |
| 7 | **matriz reconstruida entre chamadas** | **X=0 — delta desaparece** |
| 8 | 30 chamadas | X=77 estavel (matriz persistente) |
| 9 | 2 entidades, estado global | 2a entidade X=0 |

---

## 3. Interpretacao dos cenarios D1–D4

| Experimento | Status | Evidencia |
|---|---|---|
| D1 — parado | NAO EXECUTADO (Dolphin parado) | Unicorn mostra reconstrucao por construcao |
| D2 — andando | NAO EXECUTADO | — |
| D3 — mudanca de direcao | NAO EXECUTADO | — |
| D4 — transicao de mapa | NAO EXECUTADO | ponteiros de heap mudam (documentado) |

**CONFIRMADO estaticamente:** `FUN_802337A0` e sempre chamada com C como destino — nao ha caminho que preserve C entre chamadas.

**PROVÁVEL:** o valor escrito pela cave em `0x80233864` sobrevive ate o proximo `psq_st` de `FUN_802337A0`. Se uma segunda chamada ocorrer no mesmo frame, o valor e perdido.

---

## 4. Implicacao para a cave v2

A cave original usa `target - applied` —Confirmado pelo Unicorn que o delta some com reconstrucao (cenario 7). A proposta v2 usa **aplicacao absoluta** (`C[eixo] = target`), que nao depende do valor anterior e sobrevive a reconstrucao.

**Risco da aplicacao absoluta:** o referencial de `target` pode ser relativo a camera/esqueleto, nao absoluto do mundo. Isso deve ser determinado dinamicamente antes de confiar na abordagem (teste G4 do plano).

---

## 5. Classificacao

| Item | Classificacao |
|---|---|
| Matriz reconstruida a cada chamada | CONFIRMADO (Ghidra) |
| Delta some com reconstrucao | CONFIRMADO (Unicorn, execucao real) |
| Cave nao atomica (NaN/Inf) | CONFIRMADO (Unicorn) |
| Estado global contamina entidade | CONFIRMADO (Unicorn) |
| Aplicacao absoluta sobrevive | PROVÁVEL (logica; nao testada no jogo) |
| Referencial do target | DESCONHECIDO |
| Frequencia em parado/andando | NAO EXECUTADO |
