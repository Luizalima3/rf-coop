# Testes PowerPC Offline — 02/12

**Data:** 02/12/2026 · Ferramenta: **Unicorn Engine 2.1.4** (instalada no venv local com autorizacao do usuario).

---

## 1. Ferramentas instaladas (CONFIRMADO)

```
unicorn 2.1.4
keystone-engine 0.9.2
capstone 5.0.7 (pre-existente)
```

Unicorn executou **instrucoes reais** do binario `hook_epilogo.bin` (184 bytes), em PowerPC 32-bit big-endian. Configuracao necessaria: `UC_PPC_REG_MSR = 0x2000` (habilita FPU) — descoberto por diagnosticocom Capstone + hook de PC.

---

## 2. Resultado (CONFIRMADO — execucao real)

Arquivo: `02-implementacao/A-gecko-powerpc/testes/teste_ppc_real_v8.py` — **11/11 PASS**.

| # | Cenario | Resultado |
|---|---|---|
| 1 | valid=0 | matriz intacta |
| 2 | aplicacao unica X/Y/Z | X=50, Y=3, Z=7 |
| 3 | 2a chamada mesmo alvo | X=50 (sem acumular) |
| 4 | target 50→100 | X=100 |
| 5 | NaN em Y | X=10 gravado (nao atomico — comportamento real) |
| 6 | Inf em Y | Y=inf aceito |
| 7 | matriz reconstruida | X=0 (delta some) |
| 8 | 30 chamadas | X=77 estavel |
| 9 | 2 entidades | 2a sem delta |

**Diferenca em relacao aos testes anteriores:** estes nao sao simulacoes Python — as instrucoes do binario foram executadas por uma CPU PowerPC emulada.

---

## 3. Comparacao das tres implementacoes

| Implementacao | Testada? | Resultado |
|---|---|---|
| Cave atual (`hook_epilogo.bin`) | **SIM (Unicorn)** | 11 cenarios; bugs 5/6/7/9 confirmados |
| Cave v2 absoluta (apenas `.s`) | NAO (sem binario) | — |
| Alternativa na origem logica (`ator+0x84`) | NAO | — |

---

## 4. Cobertura

| Requisito da missao | Status |
|---|---|
| Instrucoes reais | CONFIRMADO |
| Big-endian | CONFIRMADO |
| Branch/retorno (blr) | CONFIRMADO |
| Registradores (r3/r4/r5/r11/r12) | CONFIRMADO (setup explicito) |
| Stack | CONFIRMADO (frame 0x40) |
| Preservacao | CONFIRMADO (teste identifica ausencia de saves) |
| NaN | CONFIRMADO |
| Infinito | CONFIRMADO |
| Valores extremos | CONFIRMADO (simulacao Python anterior; Unicorn nao testou 1e30) |
| Atomicidade | CONFIRMADO (falha detectada) |
| Reconstrucao | CONFIRMADO |
| Multiplas entidades | CONFIRMADO |
| Troca/reset de estado | CONFIRMADO (simulacao) |
| 30 chamadas | CONFIRMADO (Unicorn) |

---

## 5. Limitacoes

- Unicorn nao reproduz GX, camera, colisao nem o contexto real do chamador.
- `MSR=0x2000` e configurado manualmente; no jogo o MSR real pode diferir.
- Nenhum teste em Dolphin foi executado (sem autorizacao e Dolphin parado).

---

## 6. Classificacao

| Item | Classificacao |
|---|---|
| Unicorn instalado e operacional | CONFIRMADO |
| 11 testes de execucao real PASS | CONFIRMADO |
| Bugs da cave confirmados por execucao | CONFIRMADO |
| Cave v2 executada | NAO EXECUTADO |
| Equivalencia Unicorn ↔ jogo | HIPOTESE |
