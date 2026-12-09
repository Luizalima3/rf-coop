# M02 — INICIALIZAÇÃO DO CANAL 1 (BOOT LIMPO)

## RF-Coop — Rune Factory Frontier NTSC-U

**Data:** 09/12/2026
**Scripts:** `m02_boot_limon_monitor.py`, `m02_monitor_boot.py`, `m02_check_now.py` (raiz)
**Metodologia:** somente leitura de RAM. Sem savestate, sem escrita, sem hooks, sem patches.

---

## 1. O QUE FOI INVESTIGADO

- Configuração de boot do Dolphin 2609b no perfil `dolphin1` (CPUCore=Interpreter, GDBPort=9090, RenderToMain=False).
- Pipeline WPAD/KPAD (0x80043290 / 0x800432E4) e estruturas de canal (CH0 `0x803BFF2C`, CH1 `0x803C0880`).
- Hipóteses A/B/C/D documentadas em `docs/RESULTADO_M01_1_DIAGNOSTICO.md`.

## 2. O QUE FOI TESTADO

| Condição | Executado? |
| --- | --- |
| Boot com savestate (s05), 30s monitor + SendKeys | SIM (M01/M01.1) |
| **Boot completamente limpo** (sem savestate) + gdb_resume + monitor | **SIM (esta rodada)** |
| JIT vs Interpreter | NOT TESTED |
| Reset do jogo (in-game) | NOT TESTED |
| Reinicialização completa do Dolphin | SIM (fechado + reaberto) |
| Perfil dedicado alternativo | NOT TESTED (não alterar config sem autorização) |
| Segundo controle habilitado (Source=1) | SIM (default dolphin1) |
| Apenas 1º controle habilitado | NOT TESTED |

## 3. RESULTADOS

### 3.1 Medição de execução (boot limpo, Interpreter)

| Item | CH0 | CH1 |
| --- | --- | --- |
| Bytes não-zero em 0x120 | **72** | **10** |
| devType (+0xFC) | 0 | **0** |
| wpadErr (+0x104) | 0 | **-1 (0xFFFFFFFF)** |
| Bytes típicos CH0 não-zero | 0x30..0x31 (0xBF80=-1.0f), 0x74..0x7D (floats de calibração) | apenas 0xE3/0xE7/0xEB/0xEF/0xFF, 0x100, 0x104-0x107 |

**A estrutura CH0 está inicializada; CH1 permanece vazia mesmo após boot limpo** (sem savestate) — elimina parcialmente a Hipótese A ("savestate congela estado").

### 3.2 Contadores reais de mudanças (novo script com bug do M01.1 corrigido)

Contadores `mud[0]`/`mud[1]` incrementam a cada snapshot diferente. Em toda a janela monitorada **nenhuma mudança de CH1** foi registrada.

### 3.3 Classificação dos experimentos da matriz

| Experimento | Estado |
| --- | --- |
| E04 — savestate restaura CH1 vazio | **PASS** (observação) |
| E05 — boot limpo permite CH1 inicializar | **FAIL** (CH1 permanece vazio) |
| E06 — JIT vs Interpreter | NOT TESTED |
| E09 — SYSCONF sem BT ≠ canal emulado indisponível | PASS (Wiimote2 Source=1 emulado independe de BT) |

> **FAIL** significa: teste executado e requisito (CH1 recebe dados em boot limpo) **não atendido**. Não conclui que o canal seja inutilizável — apenas que, nas condições testadas, o Dolphin não entregou dados.

## 4. EVIDÊNCIAS

```
CH0 bytes_nao_zero: 72  primeiros: 0x30=191, 0x31=128 (0xBF80 -> float -1.0), 0x74..0x7D (calibração)
CH1 bytes_nao_zero: 10  primeiros: 0xE3=1, 0xE7=2, 0xEB=1, 0xEF=2, 0xFF=1, 0x100=255, 0x104-0x107=255x4 (wpadErr=-1)
CH1 dev= 0 err= -1
CH0 dev= 0 err= 0
```

Dolphin: `Dolphin 2609b | Interpreter64 SC | Direct3D 11 | HLE | Rune Factory: Frontier (RUFEMV)`, PID 19516.

## 5. PROBLEMAS ENCONTRADOS / HIPÓTESES ATUALIZADAS

- **Hipótese A (savestate congela) — ENFRAQUECIDA:** boot limpo também não inicializa CH1.
- **Hipótese D (jogo nunca lê CH1) — FORTALECIDA:** CH0 tem dados de calibração não-zero; CH1 não. Padrão consistente com `KPADRead` só sendo efetivo para canal 0 (o jogo só chama `GetPlayerInputStruct(0)`; `RefreshPlayerInputPointers` grava 0 em `DAT_805711C8`, conforme análise estática).
- **Hipótese C (device/connect não enviado) — PARCIALMENTE REFUTADA:** mesmo sem savestate, com Wiimote2 Source=1, o KPADStatus do canal 1 permanece intocado.

**Risco de interpretação:** Interpreter64 SC pode mascarar comportamento de WPAD. JIT ainda não testado.

## 6. O QUE FALTA

- JIT vs Interpreter (E06).
- Teste com jogo avançado até tela que reconheça 2 controles (se existir) — requer input físico ou automação adicional.
- Verificação dinâmica de quem escreve em CH0 (função responsável pelas escritas) — exigiria breakpoint (operação invasiva → autorização).

## 7. PRÓXIMA ETAPA

**M03 (dispositivos/configurações)** com mudança isolada de uma variável por vez — por exemplo, trocar extensão do Wiimote2 de Nunchuk para Classic, ou trocar Device. Requer edição de `WiimoteNew.ini` do perfil — **operação que altera configuração do Dolphin; solicitarei autorização antes**.

Alternativa sem alteração de config: rodar o mesmo `m02_monitor_boot.py` com JIT (mudando apenas o modo de execução na UI do Dolphin — também config). Também requer autorização.

## 8. PROGRESSO

- Progresso da investigação: ~30% (M01.2 completo, M02 principal concluído com FAIL documentado, hipóteses refinadas).
- Progresso da implementação: 0%.
- **Progresso funcional oficial: 32% — inalterado.**
