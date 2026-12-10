# MATRIZ DE EXPERIMENTOS — RF-Coop
## Rune Factory Frontier NTSC-U

**Data:** 09/12/2026  
**Origem:** `docs/plano/MATRIZ_DE_EXPERIMENTOS.md` (pasta legada)

| ID | Experimento | Etapa | Hipótese | Procedimento | Estado | Evidência |
|---|---|---|---|---|---|---|
| E01 | Hooks read-only conectam ao Dolphin | M01.2 | `dme.hook()` + leitura de RAM funciona | Script conectado, frame counter lido | PASS | PID obtido, frame 0x80570FF4 lido |
| E02 | Canal 0 estrutura ativa em savestate s05 | M01.2 | CH0 tem dados não-zero | Dump 0x120 bytes | PASS | floats -0.15, 320.0, 202.38, 1.947 presentes |
| E03 | Canal 1 estrutura vazia em savestate s05 | M01.2 | CH1 zerado com dev=0, err=-1 | Dump 0x120 bytes + 595 leituras 30s | PASS (observação) | 0 mudanças em 595 amostras |
| E04 | Savestate restaura canal 1 vazio (Hip. A) | M02 | Restore não reenvia evento de conexão WPAD | Boot com savestate + monitor 5min | PASS (evidência favorável) | canal 1 permanece vazio após resume |
| E05 | Boot limpo permite canal 1 inicializar | M02 | Sem savestate, WPAD conecta os 2 slots | Boot sem savestate, gdb_resume, monitor 240s | **IN PROGRESS** | monitor rodando |
| E06 | Boot limpo + JIT vs Interpreter | M02 | JIT chega mais rápido ao title screen, estado WPAD idêntico | Comparar Interpreter vs JIT | NOT TESTED | — |
| E07 | Teclas simuladas afetam canal 1 quando device ativo | M03 | SendKeys afeta CH1 após E05 PASS | m01_1_teste_input_simulado.py | INCONCLUSIVO | canal 1 não estava em estado de resposta |
| E08 | Mapeamento do perfil dolphin1 corresponde ao dispositivo usado | M03 | DInput/0/Keyboard Mouse com UP/DOWN/LEFT/RIGHT | Leitura WiimoteNew.ini do perfil | PASS | confirmado em config real |
| E09 | SYSCONF sem BT registrado ≠ canal emulado indisponível | M02 | Wii Remote emulado independe de BT | Parse SYSCONF TLV | PASS | 0 BT registrados mas Wiimote2 Source=1 emulado |
| E10 | Frame hook dispatcher pode ser linkado | FRAME_HOOK gate | Requer evidência dinâmica de frame + ponteiro estável | Depende de M02/M05 | **BLOCKED** | gate fechado por regra |
| E11 | Segunda instância nativa de controlador inicializável | CTRL2 gate | Depende de M05 | Depende de M04/M05 | **BLOCKED** | gate fechado por regra |
| E12 | Canal 1 alimenta CTRL2 sem tocar P1 globals | CHANNEL1 gate | Depende de M04 | Depende de E05 PASS | **BLOCKED** | gate fechado por regra |
| E13 | MOVIMENTO independente P1/P2 | M06 | Depende de M04/M05 | — | **BLOCKED** | — |
| E14 | RENDERIZAÇÃO independente (2 Ragunas) | M07 | Depende de M06 | — | **BLOCKED** | — |
| E15 | Animações e estados independentes | M08 | Depende de M07 | — | **BLOCKED** | — |
| E16 | Câmera para 2 jogadores | M09 | Depende de M07 | — | **BLOCKED** | — |
| E17 | Integração completa | M10 | Depende de M05-M09 | — | **BLOCKED** | — |
| E18 | Estabilidade prolongada | M11 | Depende de M10 | — | **BLOCKED** | — |

**Regra:** BLOCKED = impossível neste momento por dependência ou risco, não é FAIL.

---

**Arquivo original:** `docs/plano/MATRIZ_DE_EXPERIMENTOS.md`  
**Data original:** 09/12/2026  
**Copiado para central oficial:** 10/12/2026