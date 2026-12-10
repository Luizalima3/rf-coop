# RESULTADO M01.1 — DIAGNÓSTICO AUTOMÁTICO DO WIIMOTE 2 / CANAL 1

## RF-Coop — Rune Factory Frontier NTSC-U

**Data:** 09/12/2026
**Scripts criados:** `m01_1_teste_input_simulado.py` (raiz), `teste_m01_automatico.py` (raiz)
**Restrições respeitadas:** SOMENTE leitura de RAM. Sem hooks, patches, writes, ISO/save alterados. Gates inalterados.

---

## 1. DIAGNÓSTICO DO CANAL 1

### 1.1 Configuração real do Dolphin (2 fontes encontradas)

**Perfil carregado pelo jogo:** `02-implementacao/C-dolphin/perfis/dolphin1/Config/WiimoteNew.ini`

| Item | Valor real no perfil dolphin1 |
| --- | --- |
| Wiimote1 | Device = `SDL/0/Xbox 360 Wireless Controller`, Extension = **Classic**, Source = 1 |
| **Wiimote2** | Device = **`DInput/0/Keyboard Mouse`**, Extension = **Nunchuk**, Source = 1 |
| Wiimote2 stick | `Nunchuk/Stick/Up = UP`, Down = DOWN, Left = LEFT, Right = RIGHT |
| Wiimote2 botões | A=A, B=Z, 1=S, 2=X, -=D, +=C, Home=E |
| Wiimote3/4 | Source = 0 (desabilitados) |
| Balance Board | Source = 0 |

**Config global do Windows:** `%APPDATA%\Dolphin Emulator\Config\WiimoteNew.ini`

- Wiimote1 = Nunchuk no DInput teclado (WASD + LSHIFT/LCONTROL)
- Wiimote2 = Nunchuk no DInput teclado (setas + A/Z/S/X/Q/W/E)
- **Importante:** o perfil dolphin1 não tem `Nunchuk/Stick/Calibration`, o AppData tem. O Dolphin carrega o perfil dolphin1 (via `-u`), então o AppData NÃO é usado na sessão atual.

### 1.2 GameSettings / Gecko

`perfis/dolphin1/GameSettings/RUFEMV.ini`:

```ini
[Gecko]
$P2 controla
040432C8 3B600001
```

Patch `0x800432C8: 3B600001` (li r0, 0) está **ativo e documentado** em `00-comum/historico/RESUMO_FINAL.md` como DESLIGADO (byte `0x3b600000` = instrução original). Gecko deve preservar o byte original, mas este patch é um cheat "P2 controla" — na leitura dinâmica não interfere no canal 1 (ele não escreve na RAM, é aplicado pelo cheat engine do Dolphin se EnableCheats=True e o cheat está marcado).

**EnableCheats = True no Dolphin.ini do perfil.** Isso pode ativar o Gecko acima. Não foi alterado nesta etapa.

### 1.3 SYSCONF (Wii NVRAM)

`perfis/dolphin1/Wii/shared2/sys/SYSCONF` parseado:

- Seção `BT.DINF`: **0 Wii Remotes registrados** (`num=0` na posição correta após TLV; os bytes seguintes são outras seções). Nenhum dispositivo Bluetooth cadastrado.
- Bluetooth passthrough: `Enabled = False`.
- `WiimoteContinuousScanning = False`, `WiimoteControllerInterface = False`.

**Conclusão:** não há Wii Remote real pareado; o Dolphin usa emulação de Wiimote (`Emulated Wii Remote`) para todos os 4 slots, com Source=1 nos slots 1 e 2. A emulação deveria alimentar o canal 1 independentemente do SYSCONF.

### 1.4 Estado do canal 1 na memória (dump 0x120 bytes)

Canal 0 (`0x803BFF2C`): estrutura **inicializada** — contém -1.0 fixo em offsets de calibração, floats não-zero (‑0.1505, 320.0, 202.38, 1.9472), `devType=0`, `wpadErr=0`.

Canal 1 (`0x803C0880`): estrutura **praticamente zerada** — apenas:

- offset ~0x108: `0x00010000`, `0x00000001`, `0x00000002`, `0x00000001`
- offset ~0x11C: `0x01FF0000`, `0xFFFFFFFF`
- `devType (0x803C097C) = 0`
- `wpadErr (0x803C0984) = -1` (0xFFFFFFFF)
- Sticks X/Y = 0.0000 fixos

Após 10+ minutos de core rodando, **nenhuma mudança** — o canal 1 nunca inicializa.

### 1.5 KPAD status

Estrutura `KPADStatus` tem 132 bytes (0x84). O jogo armazena 16 KPADStatus por canal em `0x803BF6E8 + n*0x954` (canal 0 = `0x803BFF2C`, canal 1 = `0x803C0880`).

`wpadErr = -1` (0xFFFFFFFF) no canal 1, mas o padrão é `-1` em `KPADSetBtnType` não chamado ou erro WPAD_ERR_NONE falho. O padrão de uma KPADStatus recém-zerada, sem device atribuído, é exatamente este: sticks 0, `devType=0`, `wpadErr=-1`.

---

## 2. CAUSA PROVÁVEL de `devType=0` + `wpadErr=-1`

São **hipóteses combinadas**, todas com evidência:

### Hipótese A (mais provável) — savestate congela estado do WPAD

O savestate `RUFEMV.s05` salva um snapshot completo da memória incluindo buffers WPAD/KPAD. Se o snapshot foi criado num momento em que o canal 1 estava vazio, **o Dolphin não re-emite os eventos de "device conectado" (WPAD_CONNECT) ao restaurar o savestate** — o driver IOS emulado já passou pela fase de conexão antes do snapshot, e o jogo (em execução normal) não refaz a enumeração. O canal 0 tem dados porque o snapshot original tinha o canal 0 ativo (P1 é o player do jogo).

Evidência: canal 1 permanece zerado após 10 min de execução; canal 0 mantém estado não-zero consistente com snapshot.

### Hipótese B — jogo só lê canal 0 (documentado)

`RefreshPlayerInputPointers` faz `DAT_805711C8 = 0` (hardcoded) e `DAT_805711CC = GetPlayerInputStruct(0)`. **O jogo não chama `GetPlayerInputStruct(1)` em lugar nenhum** (0 XREFs, confirmado estaticamente em `ANALISE_INPUT_CANAL1.md`). Se o driver IOS KPAD não inicializa um canal sem consumidor, ele pode nunca popular o canal 1 — mas isso é incompatível com o comportamento padrão do KPAD do IOS (preenche todos os 4 canais sempre). Hipótese menos provável, mas não descartada.

### Hipótese C — mapeamento teclado não gera "device conectado"

`DInput/0/Keyboard Mouse` + `Source = 1` no Wiimote2 deveria criar um "Emulated Wii Remote" que o jogo vê como devType=1 (Wiimote) ou devType=2 (com Nunchuk). **Porém** em savestate restore o Dolphin não reenvia o evento de conexão. Com boot limpo (sem savestate), a atribuição deveria ocorrer.

### Hipótese D — devType só é preenchido quando o jogo pede

`devType` em +0xFC é escrito pela função de leitura do KPAD (KPADRead). Se o jogo **nunca chama KPADRead para o canal 1** (porque não consome o canal), `devType` fica no valor do último KPADRead — que no snapshot era 0. Os sticks em 0 são consistentes com "nenhuma KPADRead desde o snapshot".

---

## 3. O QUE FOI POSSÍVEL TESTAR SEM INTERAÇÃO HUMANA

| Teste | Resultado | Classificação |
| --- | --- | --- |
| Perfil dolphin1 carrega Wiimote2 (Source=1, Nunchuk, DInput) | Confirmado por leitura do `.ini` real | **PASS** |
| Canal 1 struct existe em endereço fixo 0x803C0880 | Confirmado (dump 0x120 bytes) | **PASS** |
| Canal 1 permanece vazio após boot + savestate + resume | Confirmado (0 mudanças em 595 leituras / 10 min) | **PASS** (observação) |
| devType=0 e wpadErr=-1 persistem | Confirmado | **PASS** (observação) |
| Input simulado via SendKeys (UP/RIGHT/A) no Dolphin | Sem efeito no canal 1 (amp 0.0000 em todas as fases) | **INCONCLUSIVO** (ver nota) |
| Bootstrap sem savestate (boot limpo) | Não testado — exigiria fechar/reabrir com nova config (fora do escopo M01.1) | — |
| Teste de canal 1 com device físico | Não testado (exige usuário) | — |

### Nota sobre o input simulado

As teclas enviadas (UP, RIGHT, A) via `SendKeys` chegaram à janela do Dolphin (a janela foi ativada), mas:

1. O mapeamento no **perfil dolphin1** usa `UP/DOWN/LEFT/RIGHT` e `A/Z/S/X/D/C/E` — não setas (setas estão no mapeamento do AppData, que NÃO está ativo).
2. O core roda em **Interpreter64 SC a ~2 fps** — as 20 teclas enviadas em 3s correspondem a ~6 frames de jogo. Mesmo se o canal estivesse ativo, a resolução temporal seria baixíssima.
3. `devType=0` significa que **o jogo não processa KPADRead para o canal 1 neste snapshot** — antes de qualquer teste de input funcionar, é preciso que o driver IOS/emulated wiimote envie o evento de conexão.

Portanto o teste de input simulado é **INCONCLUSIVO**, não FAIL — o canal não está em estado que responda a input.

---

## 4. O QUE EXIGE CONTROLE FÍSICO / BOOT DIFERENTE

1. **Boot limpo sem savestate** para ver se o canal 1 inicializa quando o jogo passa pela sequência de boot do IOS (pergunta: "conecte o Wiimote 2"). Isso exige boot do disco + chegada ao title screen, não testado aqui.
2. **Device físico real** (Xbox 360 no SDL/0, ou teclado físico pressionado de verdade) para distinguir "evento de conexão perdido no savestate" de "canal 1 nunca é inicializado".
3. **Teste com outro save/savestate** criado com 2 Wiimotes conectados, para ver se o snapshot preserva canal 1 ativo.

---

## 5. SCRIPTS CRIADOS E COMO EXECUTAR

| Script | O que faz | Execução |
| --- | --- | --- |
| `teste_m01_automatico.py` (raiz) | Conecta, lê canal 0+1, coleta 10s repouso + 30s monitor + 10s repouso final | `python teste_m01_automatico.py` |
| `m01_1_teste_input_simulado.py` (raiz) | Mesma leitura + envia teclas UP/RIGHT/A via SendKeys à janela Dolphin | `python m01_1_teste_input_simulado.py` |
| `teste_canal1_leitura.py` (raiz, já existia) | Monitor interativo Ctrl+C | `python teste_canal1_leitura.py` |

Logs salvos:

- `m01_saida.txt` (raiz) — saída de `teste_m01_automatico.py`
- `m01_1_saida.txt` (raiz) — saída de `m01_1_teste_input_simulado.py`

Todos usam apenas `dme.read_bytes / read_float / read_word / read_byte` (API real da v1.3.1) e `struct.unpack('>…')` para big-endian.

---

## 6. EVIDÊNCIAS E LOGS

### 6.1 Dump hex canal 0 (0x120 bytes)

```
00000000000000000000000000000000  00000000bf80000000000000bf800000
0000000000000000000000000000bf80  000000000000bf800000000000003f80
... (calibração -1.0, floats -0.1505, 320.0, 202.38, 1.9472, devType=0, wpadErr=0)
```

### 6.2 Dump hex canal 1 (0x120 bytes) — 10 min após resume

```
00000000000000000000800000000000  00000000000000000000000000000000
... (tudo 0)
00000000000000000100000001000000  01000000020000000000000000000000
000001ff000000ffffffff0000000000  00000000000000000000000000000000
```

### 6.3 Log de input simulado (`m01_1_saida.txt`)

```
[REPOUSO-INICIAL] 5s 100 amostras | CH1 dev=[0] err=[-1] btn=0x0000 | X(0..0 amp=0) Y(0..0 amp=0)
[UP]              6s 119 amostras | CH1 dev=[0] err=[-1] btn=0x0000 | X(0..0 amp=0) Y(0..0 amp=0)
[REPOUSO]         3s  60 amostras | CH1 dev=[0] err=[-1] btn=0x0000 | X(0..0 amp=0) Y(0..0 amp=0)
[RIGHT]           6s 119 amostras | CH1 dev=[0] err=[-1] btn=0x0000 | X(0..0 amp=0) Y(0..0 amp=0)
[REPOUSO-2]       3s  60 amostras | CH1 dev=[0] err=[-1] btn=0x0000 | X(0..0 amp=0) Y(0..0 amp=0)
[BOTAO-A]         5s 100 amostras | CH1 dev=[0] err=[-1] btn=0x0000 | X(0..0 amp=0) Y(0..0 amp=0)
[REPOUSO-FINAL]   5s 100 amostras | CH1 dev=[0] err=[-1] btn=0x0000 | X(0..0 amp=0) Y(0..0 amp=0)
```

### 6.4 Frame counter

`0x80570FF4` avança de forma consistente (delta 2-4 por segundo) durante todo o teste — core não travado.

---

## 7. CLASSIFICAÇÃO FINAL

| Item | Classificação |
| --- | --- |
| Perfil dolphin1 tem Wiimote2 configurado | **PASS** |
| Canal 1 struct legível em endereço fixo | **PASS** |
| Canal 1 recebe dados do Wiimote2 no estado atual (savestate s05) | **FAIL** |
| Causa do FAIL identificada | **INCONCLUSIVO** (Hipóteses A/D mais prováveis; precisa boot limpo para confirmar) |
| Input simulado altera canal 1 | **INCONCLUSIVO** (canal não em estado de resposta) |
| Canal 0 alterado pelo Wiimote2 | Não testado com sucesso (canal 0 não teve input de P1 nesta sessão) |

### Gate `CHANNEL1_INPUT_CONFIRMED`: **NÃO ABERTO** (respeitado)

---

## 8. PRÓXIMOS PASSOS SUGERIDOS (sem executar aqui)

1. **Teste de boot limpo** — abrir Dolphin SEM `-s` savestate, deixar chegar até title screen em Interpreter, ver se `devType` canal 1 muda (evitar tela preta usando JIT ao invés de Interpreter).
2. **Testar com savestate novo** criado com os dois Wiimotes já conectados no title screen.
3. **Trocar mapeamento do Wiimote2** para um perfil com `Nunchuk/Stick/Calibration` (o AppData tem) ou usar device SDL real.
4. **Confirmar Hipótese A/D** comparando estado do canal 1: (a) logo após savestate; (b) após KPADRead ser chamado por um frame-hook (requer hook — fora do escopo atual).

---

## 9. ORGANIZAÇÃO DA DOCUMENTAÇÃO (Parte 2)

### Arquivos movidos para `docs/`

Todos os 19 `.md` técnicos da raiz foram movidos para `docs/` (preservados integralmente, sem cópias):

- `ANALISE_ATUALIZACAO_CTRL2.md`, `ANALISE_ENTIDADE_SELECAO_CTRL2.md`, `ANALISE_INPUT_CANAL1.md`, `ANALISE_RECURSO_SECUNDARIO_P2.md`, `ANALISE_SUBOBJETOS_CTRL2.md`
- `AUDITORIA_FINAL_CONSISTENCIA_CTRL2.md`, `AUDITORIA_INTERVALOS_CTRL2.md`
- `BLOQUEADORES_REAIS_COOP.md`, `CICLO_VIDA_CONTROLADOR_P1.md`
- `CONCLUSAO_MISSAO2.md`, `CONCLUSAO_MISSAO_FASE1.md`
- `DIAGNOSTICO_FINAL_MOD_COOP.md`, `GRAFO_DEPENDENCIAS_COOP.md`
- `MATRIZ_REQUISITOS_COOP.md`, `PLANO_EXECUCAO_MOD_COOP.md`
- `RESOLUCAO_BLOQUEADOR_CANAL1.md`, `RESOLUCAO_BLOQUEADOR_FRAME_HOOK.md`, `RESOLUCAO_BLOQUEADOR_SUBOBJETOS.md`
- `RESULTADO_M01_CANAL1.md`

### Arquivos que permaneceram na raiz

- `README.md` — arquivo essencial de navegação (regra explícita).

### Links internos

- **0 links relativos quebrados** — grep por `\]\(` nos 19 arquivos movidos não encontrou nenhum link Markdown entre documentos (todos os cross-references usam backticks, não Markdown links).
- **README.md** não referencia nenhum dos 19 arquivos movidos (usa caminhos `00-comum/docs/...`).
- **Nenhuma referência fora de `docs/`** aos arquivos movidos (grep em `*.py`, `*.md`, `*.json`, `*.ps1` fora de `docs|historico|backup` retornou 0).

### Verificação final

```
raiz:      apenas README.md (e novos scripts .py)
docs/:     19 arquivos .md (todos preservados, 0 sobrescritos, 0 excluídos)
links:     0 quebrados
```

---

**Arquivo:** `docs/RESULTADO_M01_1_DIAGNOSTICO.md`
**Status:** Diagnóstico concluído — canal 1 permanece inativo em savestate s05; causa provável documentada (Hipótese A/D).
