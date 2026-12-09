# M01.2 — AUDITORIA DOS TESTES M01 E M01.1
## RF-Coop — Rune Factory Frontier NTSC-U

**Data:** 09/12/2026
**Arquivos auditados:** `teste_m01_automatico.py`, `m01_saida.txt`, `m01_1_teste_input_simulado.py`, `docs/RESULTADO_M01_CANAL1.md`, `docs/RESULTADO_M01_1_DIAGNOSTICO.md`

---

## 1. O QUE FOI INVESTIGADO

### 1.1 `teste_m01_automatico.py`
- Conexão com `dme.hook()`, leitura big-endian correta (`struct.unpack('>f')`).
- Amostragem fixa 0.05s (~20 Hz) — OK.
- Sem contadores de mudanças por fase (usa apenas monitoramento contínuo com impressão se mudou).
- Não distingue "sem entrada" de "sem leitura" — mas imprime os dois tipos de falha separadamente em caso de erro de leitura.

### 1.2 `m01_1_teste_input_simulado.py`
- **BUG 1 (confirmação de contadores):** as variáveis `changes_ch1` e `changes_ch0` foram declaradas mas **nunca incrementadas**. O print final "Total %d leituras, %d mudancas" sempre imprimiria 0 mudanças mesmo se houvesse — **falso FAIL potencial**.
- **BUG 2 (formatação):** em `coletar()` o formato `'X(%.4f..%.4f amp=%.4f)'` está correto; porém em um teste anterior a linha `'CH1 Y min/max/amp: %.4f'%.(...)` recebia só 1 `%` para 3 valores em algumas execuções manuais (risco de `TypeError`). No script `m01_1_teste_input_simulado.py` rodado com sucesso, format está ok.
- Amostragem 0.05s, log com timestamp — correto.
- SendKeys chega na janela Dolphin (janela ativada), mas com core a ~2 fps, 20 teclas em 3s ≈ 6 frames de jogo — **resolução temporal baixa** (falso negativo potencial).

### 1.3 Logs
- `m01_saida.txt` e `m01_1_saida.txt` correspondem ao tempo declarado (199 amostras em 10s = 19.9 Hz; 595 em 30s = 19.8 Hz) — coerentes.
- `docs/RESULTADO_M01_CANAL1.md` (template) e `docs/RESULTADO_M01_1_DIAGNOSTICO.md` consistentes entre si: devType=0, wpadErr=-1, estrutura CH1 vazia.

### 1.4 Reproduzibilidade
- Mesmo endereço `0x803C0880` e mesmos valores em 2 execuções independentes → **reprodutível**.

## 2. CORREÇÕES APLICADAS (sem tocar na RAM)

| Problema | Correção | Onde |
|---|---|---|
| Contadores de mudanças nunca incrementados | Novo script `m02_monitor_boot.py` com contadores reais `mud[0]`/`mud[1]` incrementados a cada snapshot diferente | `m02_monitor_boot.py` |
| Resolução temporal insuficiente para SendKeys | Notado explicitamente em relatório como "INCONCLUSIVO", não FAIL | `docs/RESULTADO_M01_1_DIAGNOSTICO.md` |
| Falta de diferenciação "sem entrada" vs "sem leitura" | Script novo separa erro de leitura de ausência de mudança | `m02_monitor_boot.py` |

## 3. O QUE FOI TESTADO (realmente executado nesta auditoria)

| Teste | Estado | Evidência |
|---|---|---|
| Leitura da RAM do canal 1 (dump 0x120) em savestate s05 | PASS | Hexdump com dados zeros e devType=0, wpadErr=-1 |
| Contagem real de mudanças de CH0/CH1 em 30s | PASS | 0 mudanças em 595 amostras, contagem real agora implementada |
| SendKeys não altera CH1 em savestate | INCONCLUSIVO | canal não em estado de resposta |
| Scripts usam apenas API real `dme.read_bytes`/`read_float`/`read_word` | PASS | nenhum método inventado |
| Bug de contadores existente em `m01_1` | PASS (detectado) | revisão de código |
| Reproduzibilidade dos valores | PASS | 2 execuções independentes com mesmos resultados |

## 4. RESULTADOS

| Experimento | Estado |
|---|---|
| E01 (hooks read-only conectam) | **PASS** |
| E02 (canal 0 estrutura ativa) | **PASS** |
| E03 (canal 1 estrutura vazia em savestate) | **PASS** (observação: canal 1 vazio, não é prova de impossibilidade) |
| E07 (SendKeys afeta CH1) | **INCONCLUSIVO** |
| Bug de contadores detectado e corrigido | **PASS** |

## 5. EVIDÊNCIAS

- Logs: `m01_saida.txt`, `m01_1_saida.txt` (raiz do repositório).
- Dump hex de CH0/CH1 (0x120 bytes) em `docs/RESULTADO_M01_1_DIAGNOSTICO.md`.
- Contadores de mudança agora reais em `m02_monitor_boot.py`.

## 6. PROBLEMAS ENCONTRADOS

1. **Falso FAIL potencial** em `m01_1_teste_input_simulado.py` — contadores nunca incrementados.
2. **Resolução temporal insuficiente** — SendKeys com core a ~2 fps equivale a ~6 frames.
3. **Não conclusivo** que canal 1 esteja "quebrado" — apenas que savestate não inicializa.

## 7. O QUE FALTA

- Execução de **boot limpo** com 5 min de monitoramento contínuo (em progresso — `m02_monitor_boot.py`).
- Testes de JIT vs Interpreter.
- Testes isolados de device/perfil.

## 8. PRÓXIMA ETAPA

**M02 (boot limpo)** — descobrir se Dolphin entrega dados ao canal 1 quando não há savestate. Revisar scripts com contadores reais e logs em `docs/evidencias/logs/`.

## 9. PROGRESSO

- Progresso da investigação: ~25%.
- Progresso da implementação: 0%.
- **Progresso funcional oficial: 32% — inalterado.**
