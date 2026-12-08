# RESULTADO M01 — TESTE DE LEITURA DO CANAL 1
## RF-Coop — Rune Factory Frontier NTSC-U

**Data:** 08/12/2026  
**Script:** `teste_canal1_leitura.py`  
**Metodologia:** Leitura dinâmica via `dolphin_memory_engine` — SOMENTE LEITURA

---

## 1. AUDITORIA DO AMBIENTE (ETAPA 1)

| Item | Status | Detalhes |
|---|---|---|
| Dolphin instalado | ✅ | `E:\GAMES\Dolphin-x64\Dolphin.exe` |
| Dolphin rodando | ⏳ **PENDENTE** | Precisa iniciar com `-b -s` + savestate s05 |
| Jogo rodando | ⏳ **PENDENTE** | Rune Factory Frontier NTSC-U (RUFEMV) |
| Versão do jogo | ⏳ **PENDENTE** | Confirmar Game ID: RUFEMV |
| Python 3.11 | ✅ | 3.11.9 |
| `dolphin_memory_engine` | ✅ | Instalado (site-packages) |
| Scripts funcionais existentes | ✅ | `drf_input_monitor.py`, `teste_wiimote2.py`, `gdb_resume.py` |
| Controle 1 configurado | ⏳ **PENDENTE** | Verificar Wiimote 1 em Dolphin Config |
| Controle 2 configurado | ⏳ **PENDENTE** | Verificar Wiimote 2 em Dolphin Config |

### Configuração dos Controles Necessária
Antes de rodar, configurar no Dolphin (Controllers):
- **Port 1:** Wiimote + Nunchuk (ou Classic) — **Real Wiimote** ou **Emulated**
- **Port 2:** Wiimote + Nunchuk (ou Classic) — **Real Wiimote** ou **Emulated**
- **Extension:** Nunchuk (para analógico)

---

## 2. ENDEREÇOS MONITORADOS (ETAPA 2)

| Item | Endereço | Offset | Tipo | Descrição |
|---|---|---|---|---|
| **Canal 1 Base** | `0x803C0880` | — | struct | `GetPlayerInputStruct(1)` |
| **Stick X (P2)** | `0x803C08D8` | +0x58 | float BE | Analógico X [-1.0, 1.0] |
| **Stick Y (P2)** | `0x803C08DC` | +0x5C | float BE | Analógico Y [-1.0, 1.0] |
| **devType (P2)** | `0x803C097C` | +0xFC | s8 | 0=none, 1=Wiimote, 2=Classic |
| **wpadErr (P2)** | `0x803C0984` | +0x104 | s32 BE | -1 = erro/ausente |
| **Botões (P2)** | `0x803C08AC` | +0x2C | u16 BE | Hipótese baseada em RefreshPlayerInputPointers |
| **Stick X (P1)** | `0x803BFF84` | +0x58 | float BE | Referência P1 |
| **Stick Y (P1)** | `0x803BFF88` | +0x5C | float BE | Referência P1 |

> **Nota:** Formato big-endian (PowerPC) — `struct.unpack(">f", ...)` / `">I"` / `">i"`

---

## 3. PROCEDIMENTO DE EXECUÇÃO MANUAL (ETAPA 3)

### Pré-requisitos
1. **Savestate limpo** com slot 5 livre (`RUFEMV.s05` validado)
2. **Dolphin configurado** conforme `PROCEDIMENTO_ABERTURA_DOLPHIN.md`:
   - CPUCore = 0 (Interpreter64) para primeira execução
   - GDBStubEnabled = True, GDBPort = 9090
   - DebugModeEnabled = True
   - RenderToMain = False
3. **Controles configurados** no Dolphin (Port 1 e Port 2)

### Passos Exatos
```powershell
# 1. Iniciar Dolphin com savestate s05 (boot direto)
E:\GAMES\Dolphin-x64\Dolphin.exe `
  -u "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1" `
  -b `
  -s "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1\StateSaves\RUFEMV.s05" `
  "E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz"

# 2. Aguardar ~35 segundos (carregamento do savestate)
#    Janela de render abre separada (RenderToMain=False)

# 3. Retomar core via GDB stub
python 02-implementacao/C-dolphin/automacao/gdb_resume.py

# 4. Confirmar frame counter avançando (0x80570FF4)
#    Deve sair de 0x394f e avançar ~60/frame

# 5. Rodar script de teste
python C:\Users\JAN\rf coop\teste_canal1_leitura.py
```

### Teste de Controle
1. **Repouso P2:** Manter controle 2 parado → registrar valores
2. **Movimento P2:** Mover analógico do controle 2 → observar X/Y
3. **Repouso P1:** Manter controle 1 parado → registrar valores
4. **Movimento P1:** Mover analógico do controle 1 → observar X/Y (canal 0)
5. **Duração:** Mínimo 10s por condição

---

## 4. TEMPLATE DE RESULTADOS (ETAPA 4)

> **PREENCHER APÓS EXECUÇÃO**

### 4.1 Informações da Execução
| Campo | Valor |
|---|---|
| Data/Hora | |
| Versão Dolphin | |
| Game ID | RUFEMV (confirmar) |
| CPUCore usado | 0 (Interpreter) / 2 (JIT) |
| Savestate usado | s05 |
| Tempo total de teste | |

### 4.2 Valores em Repouso (Controles Parados)
| Canal | Stick X | Stick Y | devType | wpadErr |
|---|---|---|---|---|
| **P2 (CH1)** | | | | |
| **P1 (CH0)** | | | | |

### 4.3 Valores Durante Movimento (P2 Ativo)
| Condição | Stick X (min/max) | Stick Y (min/max) | Amplitude X | Amplitude Y |
|---|---|---|---|---|
| **Esquerda** | / | / | | |
| **Direita** | / | / | | |
| **Cima** | / | / | | |
| **Baixo** | / | / | | |
| **Diagonal** | / | / | | |
| **Centro → Extremo** | / | / | | |

### 4.4 Teste de Interferência (P1 vs P2)
| Teste | CH1 (P2) muda quando move P1? | CH0 (P1) muda quando move P2? |
|---|---|---|
| Mover só P1 | Sim / Não | — |
| Mover só P2 | — | Sim / Não |

### 4.5 Frequência de Atualização
| Métrica | Valor |
|---|---|
| Amostras coletadas | |
| Tempo total | |
| Taxa média (Hz) | |

### 4.4 Erros Encontrados
| Erro | Descrição |
|---|---|
| | |

---

## 5. CLASSIFICAÇÃO FINAL

> **MARCAR UMA OPÇÃO APÓS EXECUÇÃO**

- [ ] **PASS** — Canal 1 responde ao segundo controle (movimento detectado, devType=1 ou 2, wpadErr≠-1)
- [ ] **FAIL** — Canal 1 não retorna dados (devType=0, wpadErr=-1, valores fixos em 0.0)
- [ ] **INCONCLUSIVO** — Canal 1 tem dados mas sem movimento detectado, ou interferência P1↔P2

---

## 6. PRÓXIMOS PASSOS (SE PASS)

Se **PASS**, prosseguir para:
1. **M02** — Identificar frame hook P1 real
2. **M03** — Desmontar vtable callbacks (FUN_8009AA58/AB48/AB7C)
3. **M04** — Aplicar 3 patches cirúrgicos do controlador P2
4. **M05** — Validar deadzone/botões canal 1 (já coletado aqui)

---

## 7. COMANDOS PARA EXECUTAR AGORA

```cmd
:: 1. Verificar se Dolphin está rodando
tasklist | findstr Dolphin

:: 2. Se não estiver, iniciar com savestate s05
E:\GAMES\Dolphin-x64\Dolphin.exe -u "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1" -b -s "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1\StateSaves\RUFEMV.s05" "E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz"

:: 3. Aguardar ~35s, depois retomar core
python 02-implementacao/C-dolphin/automacao/gdb_resume.py

:: 4. Verificar frame counter
python -c "import dolphin_memory_engine as dme; dme.hook(); print(hex(int.from_bytes(dme.read_bytes(0x80570FF4, 4), 'big')))"

:: 5. Rodar teste do canal 1
python C:\Users\JAN\rf coop\teste_canal1_leitura.py
```

---

## 8. CHECKLIST DE VALIDAÇÃO PÓS-EXECUÇÃO

- [ ] Dolphin JIT/Interpreter rodando a 60 FPS (frame counter avança)
- [ ] Jogo carregado, savestate s05 aplicado
- [ ] Controle 2 conectado e configurado no Dolphin (Port 2)
- [ ] Script conecta ao Dolphin sem erro (`dme.hook()` OK)
- [ ] Leituras de `CH0_STICK_X/Y` mostram valores válidos (P1 funcionando)
- [ ] `devType` do canal 1 = 1 (Wiimote) ou 2 (Classic) — **não 0**
- [ ] `wpadErr` do canal 1 ≠ -1
- [ ] Stick X/Y do canal 1 mudam ao mover controle 2
- [ ] Amplitude > 0.1 em pelo menos um eixo
- [ ] Mover controle 1 **não** afeta canal 1
- [ ] Mover controle 2 **não** afeta canal 0
- [ ] Resultado classificado (PASS/FAIL/INCONCLUSIVO)

---

**Arquivo:** `RESULTADO_M01_CANAL1.md`  
**Status:** Aguardando execução manual