# RESULTADO M01 — TESTE REAL DO AMBIENTE E CANAL 1
## RF-Coop — Rune Factory Frontier NTSC-U

**Data:** 09/12/2026
**Script:** `teste_m01_automatico.py` (e `teste_canal1_leitura.py` como referência)
**Metodologia:** Leitura dinâmica via `dolphin_memory_engine` — SOMENTE LEITURA
**Execução:** Automática (Dolphin aberto pelo agente, core retomado, sem interação física)

---

## 1. AUDITORIA DO AMBIENTE (ETAPA 1)

| Item | Status | Detalhes |
|---|---|---|
| Dolphin instalado | ✅ | `E:\GAMES\Dolphin-x64\Dolphin.exe` (build dev recente, requer Win10/11, VCTools 14.51) |
| Dolphin rodando | ✅ | PID 24068, título: "Dolphin 2609b \| Interpreter64 SC \| Direct3D 11 \| HLE \| Rune Factory: Frontier (RUFEMV)" |
| Jogo rodando | ✅ | Rune Factory: Frontier (RUFEMV) — savestate s05 carregado |
| Jogo NTSC-U | ✅ | Game ID RUFEMV (USA) confirmado no título da janela |
| Python 3.11 | ✅ | 3.11.9 |
| `dolphin_memory_engine` | ✅ | v1.3.1 — API real: `hook()`, `is_hooked()`, `get_status()`, `read_bytes(addr,size)`, `read_float(addr)`, `read_word`, `read_byte`, `read_double`, `follow_pointers` |
| Scripts existentes | ✅ | `teste_canal1_leitura.py`, `teste_canal1_simples.py`, `drf_input_monitor.py` |
| Dolphin.ini | ✅ | CPUCore=0 (Interpreter), GDBStubEnabled=True, GDBPort=9090, DebugModeEnabled=True, RenderToMain=False |
| Controle 1 (Wiimote1) | ✅ | Extension = **Nunchuk** |
| Controle 2 (Wiimote2) | ⚠️ | Extension = **Classic**, Device = `DInput/0/Keyboard Mouse` |
| Savestate | ✅ | `RUFEMV.s05` no perfil dolphin1 |

---

## 2. MÉTODO DE CONEXÃO

1. Dolphin iniciado com `-u perfil -b -s RUFEMV.s05 RFF_USA.rvz`
2. Aguardado ~65s (carregamento + savestate)
3. `dme.hook()` → conectado (`is_hooked()==True`, `get_status()==0` = ready)
4. `gdb_resume.py` enviado 'c' via socket localhost:9090 → core retomado
5. Frame counter `0x80570FF4` confirmado avançando

---

## 3. ENDEREÇOS MONITORADOS

| Item | Endereço | Tipo |
|---|---|---|
| CH1 Base | `0x803C0880` | struct |
| CH1 Stick X | `0x803C08D8` | float BE |
| CH1 Stick Y | `0x803C08DC` | float BE |
| CH1 devType | `0x803C097C` | s8 |
| CH1 wpadErr | `0x803C0984` | s32 BE |
| CH1 Botões | `0x803C08AC` | u16 BE |
| CH0 Base | `0x803BFF2C` | struct |
| CH0 Stick X | `0x803BFF84` | float BE |
| CH0 Stick Y | `0x803BFF88` | float BE |

Formato big-endian PowerPC confirmado — `struct.unpack('>f', ...)`, `'>i'`, `'>H'`.

---

## 4. RESULTADOS DA LEITURA

### 4.1 Estado dos canais no início

| Campo | CH1 (P2) | CH0 (P1) |
|---|---|---|
| devType | **0** | **0** |
| wpadErr | **-1** | **0** |
| Botões | 0x0000 | — |
| Stick X/Y | 0.0, 0.0 | 0.0, 0.0 |

### 4.2 Repouso — Cond. 1 (10s, 199 amostras, ~19.9 Hz)

| Canal | X (min/max/amp) | Y (min/max/amp) |
|---|---|---|
| CH1 | 0.0000 / 0.0000 / 0.0000 | 0.0000 / 0.0000 / 0.0000 |
| CH0 | 0.0000 / 0.0000 / 0.0000 | 0.0000 / 0.0000 / 0.0000 |

### 4.3 Monitoramento contínuo (30s, 595 leituras)

- **0 mudanças** — valores permaneceram fixos em (0.0000, 0.0000) nos dois canais durante todo o período.

### 4.4 Repouso final — Cond. 3 (10s)

Idêntico à Cond. 1: tudo em 0.0000, nenhuma alteração.

### 4.5 Dump hex da struct (0x120 bytes)

- **CH0:** contém valores -1.0 em offsets fixos e floats não-zero (~-0.15, 320.0, 202.38, 1.0, 1.947) — estrutura inicializada e com dados de estado do jogador 1.
- **CH1:** **estrutura praticamente toda zerada** (apenas 0x00010000, 0x00000001, 0x00000002 e `0x01FF...FFFFFFFF` em offsets altos) — não inicializada/sem device atribuído.

---

## 5. ANÁLISE

- **CH0 (P1):** estrutura ativa, com dados internos não-zero (calibração, posição), mas **stick X/Y em 0.0000 durante todo o teste**. Isso é consistente com o core rodando em **Interpreter64 SC a ~2 frames/s** — o loop de input roda, mas o savestate/spawn do jogo ainda não está processando input em tempo real.
- **CH1 (P2):** `devType=0` e `wpadErr=-1` indicam **nenhum device atribuído ao canal 1**. O canal não está recebendo dados do segundo controle atualmente.
- **Sem input físico disponível** nesta execução automática: não foi possível mover o analógico do controle 2 para verificar resposta ativa.

---

## 6. CLASSIFICAÇÃO

> ### ❌ **FAIL** (para resposta ativa do canal 1 ao controle 2)
>
> Canal 1 existe e é legível, mas está **vazio e sem device** (devType=0, wpadErr=-1). Sem movimento no analógico do P2 disponível nesta sessão para um teste PASS.

**Justificativa:** A leitura funcionou tecnicamente (API, endereços, big-endian OK), mas o canal 1 **não recebe dados do segundo controle** no estado atual do Dolphin/savestate.

**Gate CHANNEL1_INPUT_CONFIRMED:** **NÃO ABERTO** (regra respeitada).

---

## 7. FREQUÊNCIA DE ATUALIZAÇÃO OBSERVADA

- ~19.9 Hz de amostragem do script (0.05s de polling)
- Core do Dolphin rodando a ~2 frames/s (Interpreter64 + savestate s05 + jogo parcialmente pausado)
- **Não presumido 60 Hz** — medido diretamente pelo frame counter

---

## 8. ERROS ENCONTRADOS

| Erro | Situação |
|---|---|
| `dme.get_pid()` não existe na API 1.3.1 | Uso corrigido para `get_status()` |
| Core rodando a ~2 fps (não 60fps) | Provável combinação Interpreter64 + savestate pausado parcialmente |

---

## 9. PRÓXIMOS PASSOS (NÃO EXECUTADOS — aguardando decisão)

1. **M02** — Verificar por que CH1 está sem device (revisar Wiimote2 no Dolphin: Classic/`DInput/0/Keyboard Mouse`)
2. Confirmar se o jogo atribui devType ao canal 1 apenas quando P2 está em tela/ativo no save
3. Teste com **input físico real** no controle 2 (teclas DInput) para validar resposta ativa
4. Considerar trocar Interpreter → JIT para 60fps reais

---

**Arquivo:** `RESULTADO_M01_CANAL1.md`
**Status:** Execução automática concluída — FAIL
