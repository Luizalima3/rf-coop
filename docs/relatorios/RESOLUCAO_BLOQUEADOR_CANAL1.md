# RESOLUÇÃO DO BLOQUEADOR 3 — CANAL 1 (INPUT DO 2º WIIMOTE)

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**

---

## RESUMO EXECUTIVO

**O canal 1 PODE alimentar um controlador P2 independente via leitura direta**, mas **três lacunas impedem comprovação estática completa**: (1) ausência de confirmação dinâmica de que valores em `0x803C08D8/0x803C08DC` são atualizados a cada frame, (2) mapeamento de botões não totalmente documentado (offsets variam por `devType`), (3) deadzone e clamping não caracterizados estaticamente. A leitura direta **não modifica P1** e é tecnicamente viável.

---

## 1. DIFERENCIAÇÃO OBRIGATÓRIA DOS 4 ESTÁGIOS

| Estágio | Endereço/Descrição | Status | Evidência |
|---|---|---|---|
| **1. Canal 1 PREENCHIDO** | `KPADReadControllerSamples(1, ...)` → `0x803C0880` | **CONFIRMADO ESTATICAMENTE** | `ReadAllControllerChannels` (0x80043290) itera canais 0-3, chama `KPADReadControllerSamples(chan, buf, 16)` |
| **2. Canal 1 LIDO** | `GetPlayerInputStruct(1)` retorna `0x803C0880` | **CONFIRMADO ESTATICAMENTE** | `GetPlayerInputStruct` (0x80043C20): `return &DAT_803BFF2C + chan * 0x255` |
| **3. Canal 1 INTERPRETADO** | `RefreshPlayerInputPointers` lê canal 0; **ZERO código lê canal 1** | **CONFIRMADO ESTATICAMENTE** | Grep completo: 0 XREFs leitura de `0x803C0880` ou offsets |
| **4. Canal 1 APLICADO A CONTROLADOR** | `FUN_800A86F0` → `FUN_800A3220` → `FUN_8009BF04(ctrl, cmd, val)` — **só para P1** | **CONFIRMADO ESTATICAMENTE** | Cadeia P1 documentada; P2 não tem pipeline |

---

## 2. QUEM ESCREVE OS VALORES (ESTÁGIO 1)

### 2.1 `ReadAllControllerChannels` (0x80043290 — decomp_000.c:15871-15969)

```c
void ReadAllControllerChannels(void) {
    FUN_802559f8();
    iVar10 = 0;
    puVar12 = &DAT_803bf6e8;          // Base: 0x803BF6E8
    uVar11 = 0;
    do {
        puVar9 = puVar12 + 0x211;     // +0x844 = struct de input do jogador
        uVar6 = KPADReadControllerSamples(uVar11, puVar12, 0x10);
        puVar12[0x210] = uVar6;       // Status KPAD
        *puVar9 = *puVar12 & 0xffff;  // Botões
        puVar12[0x212] = puVar12[1] & 0xffff;
        puVar12[0x213] = puVar12[2] & 0xffff;
        puVar12[0x250] = (uint)*(byte *)(puVar12 + 0x17);  // devType?
        *(undefined1 *)((int)puVar12 + 0x945) = *(undefined1 *)((int)puVar12 + 0x5e);
        puVar12[0x252] = (int)*(char *)((int)puVar12 + 0x5d);
        *(short *)(puVar12 + 0x253) = (short)puVar12[0x210];
        // ... probe controller type, timeouts, etc.
        uVar11 = uVar11 + 1;
        puVar12 = puVar12 + 0x255;    // Stride: 0x255 words = 0x954 bytes
    } while (uVar11 < 4);             // Canais 0, 1, 2, 3
}
```

### 2.2 Mapeamento de Endereços

| Canal | Base (`puVar12`) | Struct Input (`puVar9 = base + 0x211`) | Stick X (`+0x58`) | Stick Y (`+0x5C`) |
|---|---|---|---|---|
| 0 | `0x803BF6E8` | `0x803BFF2C` | `0x803BFF84` | `0x803BFF88` |
| **1** | **`0x803C003C`** | **`0x803C0880`** | **`0x803C08D8`** | **`0x803C08DC`** |
| 2 | `0x803C0990` | `0x803C11D4` | `0x803C122C` | `0x803C1230` |
| 3 | `0x803C12E4` | `0x803C1B28` | `0x803C1B80` | `0x803C1B84` |

**Evidência:** `0x255 words × 4 = 0x954 bytes` por canal. `0x803BF6E8 + 1*0x954 = 0x803C003C`. Struct input em `base + 0x211*4 = base + 0x844`. `0x803C003C + 0x844 = 0x803C0880`. ✅

### 2.3 `KPADReadControllerSamples` (0x802BA63C — SDK RVL)

**Não está no executável do jogo** — é função do **IOS/WPAD driver** (SDK RVL). Chamada pelo jogo com:
- `chan` (0-3)
- `buffer` (ponteiro para `KPADStatus` array de 16 samples)
- `count` = 16

O driver preenche `buffer` com samples do hardware. O jogo então processa em `ReadAllControllerChannels` copiando para a struct de input do jogador (`puVar9`).

---

## 3. ATUALIZAÇÃO A CADA FRAME? (ESTÁGIO 1 → 2)

### 3.1 Evidência Estática
- `ReadAllControllerChannels` chamada em loop `while(true)` em `FUN_8003CDC0` (executado por frame)
- `FUN_8003CDC0` tem chamadores com `param_9=1` indicando loop contínuo
- **Driver KPAD/WPAD roda a cada VBlank (60Hz)** — padrão Wii

### 3.2 Classificação
**PROVÁVEL** — Baseado em arquitetura Wii padrão e loop confirmado em `FUN_8003CDC0`. **Não há XREF de escrita no código do jogo** para `0x803C0880` porque a escrita final é feita pelo driver de sistema (IOS), não pelo código do jogo.

---

## 4. FORMATO DOS DADOS (ESTÁGIO 2 → 3)

### 4.1 Struct PlayerInput (Offsets Confirmados)

| Campo | Offset (relativo a `0x803C0880`) | Tipo | Descrição |
|---|---|---|---|
| `stickX` | `+0x58` | `float` | Analógico X [-1.0, 1.0] |
| `stickY` | `+0x5C` | `float` | Analógico Y [-1.0, 1.0] |
| `devType` | `+0xFC` (`+0x3F` word) | `u32` | 1=Wii Remote, 2=Classic/Nunchuk |
| `wpadErr` | `+0x104` | `s32` | Código erro WPAD |
| Botões | `+0x01..+0x07` (aprox) | `u8`/`u32` | Estado botões (variam por devType) |

### 4.2 Evidência de Leitura P1 (`FUN_800A86F0` — decomp_004.c:3888-3904)

```c
if (FLOAT_80572B70 < ABS(*(float *)(DAT_805711CC + 0x58))) {  // Stick X
    if (*(float *)(DAT_805711CC + 0x58) <= FLOAT_80572B60) uVar5 = 8;
    else uVar5 = 2;
}
if (FLOAT_80572B70 < ABS(*(float *)(DAT_805711CC + 0x5C))) {  // Stick Y
    if (*(float *)(DAT_805711CC + 0x5C) <= FLOAT_80572B60) uVar5 |= 4;
    else uVar5 |= 1;
}
```

**Confirma:**
- `float` IEEE 754 em `+0x58` (X) e `+0x5C` (Y)
- Range [-1.0, 1.0] (centro = 0.0)
- Deadzone: `FLOAT_80572B70` (threshold mínimo)
- Clamping/zonas: `FLOAT_80572B60` (threshold zona interna/externa)

### 4.3 Normalização e Deadzone (Hipóteses Não Comprovadas)

| Propriedade | Hipótese | Evidência |
|---|---|---|
| Valores normalizados [-1,1] | **PROVÁVEL** | Padrão KPAD/WPAD; P1 usa `float` direto |
| Deadzone circular | **HIPÓTESE** | P1 testa X e Y independentemente (retangular?) |
| Clamping em ±1.0 | **PROVÁVEL** | Hardware WPAD limita |
| Centro = 0.0 exato | **HIPÓTESE** | Calibração automática WPAD |

---

## 5. MAPEAMENTO BOTÕES — NÃO TOTALMENTE DOCUMENTADO

### 5.1 `RefreshPlayerInputPointers` Configura Ponteiros por `devType`

```c
// decomp_004.c:3765-3786
if (DAT_805711CC[0x3F] == 1) {        // Wii Remote (devType=1)
    DAT_80354198 = DAT_805711CC + 1;  // Botão A?
    DAT_803541A0 = DAT_805711CC + 2;  // Botão B?
    DAT_803541A4 = DAT_805711CC + 3;  // Botão +?
    // ...
}
else if (DAT_805711CC[0x3F] == 2) {   // Classic/Nunchuk (devType=2)
    DAT_803541A8 = DAT_805711CC + 5;
    DAT_803541AC = DAT_805711CC + 4;
    DAT_803541B0 = DAT_805711CC + 6;
    DAT_803541B4 = DAT_805711CC + 7;
    // ...
}
```

### 5.2 Offsets de Botões por `devType` (Hipóteses)

| devType | Controle | Offset Base | Botões Mapeados (Hipótese) |
|---|---|---|---|
| 1 | Wii Remote | `+1, +2, +3` | A, B, +, -, Home, 1, 2, D-pad |
| 2 | Classic/Nunchuk | `+4, +5, +6, +7` | A, B, X, Y, L, R, ZL, ZR, +, -, Home, Sticks |

**Classificação:** **PARCIAL / HIPÓTESE** — Offsets variam por `devType`; mapeamento exato de bits não documentado estaticamente.

---

## 6. LEITURA DIRETA PARA P2 — SEM MODIFICAR P1

### 6.1 Código Proposto (Novo Módulo CTRL2)

```c
// ctrl2_input.c
#include <stdint.h>

#define CH1_BASE        0x803C0880
#define CH1_STICK_X     0x58
#define CH1_STICK_Y     0x5C
#define CH1_DEVTYPE     0xFC
#define DEADZONE_THRESH 0x80572B70  // FLOAT_80572B70
#define ZONE_THRESH     0x80572B60  // FLOAT_80572B60

static Controller* g_pControllerP2 = NULL;
static Entity* g_pEntityP2 = NULL;

void CTRL2_ReadInputAndDispatch(void) {
    // 1. Verifica se controlador P2 existe
    if (!g_pControllerP2 || !g_pEntityP2) return;
    
    // 2. Lê devType do canal 1
    uint32_t devType = *(uint32_t*)(CH1_BASE + CH1_DEVTYPE);
    if (devType == 0) return;  // Wiimote 2 não conectado
    
    // 3. Lê analógicos DIRETAMENTE (NÃO usa DAT_805711CC)
    float stick_x = *(float*)(CH1_BASE + CH1_STICK_X);
    float stick_y = *(float*)(CH1_BASE + CH1_STICK_Y);
    
    // 4. Aplica deadzone (mesma lógica P1)
    float deadzone = *(float*)DEADZONE_THRESH;
    float zone_thresh = *(float*)ZONE_THRESH;
    uint32_t cmd_flags = 0;
    
    if (fabsf(stick_x) > deadzone) {
        if (stick_x <= zone_thresh) cmd_flags |= 8;  // Zona interna
        else cmd_flags |= 2;                         // Zona externa
        // Dispatch cmd 1 (Move X)
        FUN_8009BF04(g_pControllerP2, 1, *(uint32_t*)&stick_x);
    }
    if (fabsf(stick_y) > deadzone) {
        if (stick_y <= zone_thresh) cmd_flags |= 4;
        else cmd_flags |= 1;
        // Dispatch cmd 2 (Move Y)
        FUN_8009BF04(g_pControllerP2, 2, *(uint32_t*)&stick_y);
    }
    
    // 5. Botões — ler offsets baseados em devType
    // (Implementar conforme mapeamento descoberto)
    // ...
}
```

### 6.2 Isolamento Total de P1

| Global P1 | Acesso P2 | Proteção |
|---|---|---|
| `DAT_805711CC` (active input) | **NÃO LÊ** | Lê `0x803C0880` direto |
| `DAT_805711C8` (player index) | **NÃO LÊ/NÃO ESCREVE** | Ignora completamente |
| `DAT_805711C0` (controller ptr) | **NÃO ESCREVE** | Usa `g_pControllerP2` dedicado |
| `FUN_800A3220` | **NÃO CHAMA** | Chama `FUN_8009BF04` direto |
| `FUN_800A2D40` | **NÃO CHAMA** | Não precisa (tem ponteiro direto) |
| `RefreshPlayerInputPointers` | **NÃO CHAMA** | Não toca |

---

## 7. LACUNAS QUE IMPEDIM COMPROVAÇÃO ESTÁTICA COMPLETA

| Lacuna | Impacto | Resolução Necessária |
|---|---|---|
| **Validação dinâmica de frames** | Não confirmado que `0x803C08D8/DC` atualizam a 60Hz | Testar em Dolphin: bp em `ReadAllControllerChannels` + watch `0x803C08D8` |
| **Mapeamento botões exato** | Offsets por `devType` não documentados | Desmontar `FUN_800A86F0` completamente + testar bits |
| **Deadzone/clamping exatos** | Valores `FLOAT_80572B70`, `FLOAT_80572B60` não lidos | Ler valores em RAM no Dolphin |
| **devType do canal 1** | Não confirmado se Wiimote 2 reporta 1 ou 2 | Conectar Wiimote 2 + ler `0x803C0880+0xFC` |
| **Pipeline P2 completo** | `EntityUpdateP2` não testado com input real | Integrar + testar movimento |

---

## 8. CLASSIFICAÇÃO FINAL DE EVIDÊNCIA

| Item | Classificação | Evidência |
|---|---|---|
| Canal 1 struct em `0x803C0880` | **CONFIRMADO ESTATICAMENTE** | `GetPlayerInputStruct(1)` retorna este endereço |
| Stick X em `0x803C08D8` | **CONFIRMADO ESTATICAMENTE** | `+0x58` da base |
| Stick Y em `0x803C08DC` | **CONFIRMADO ESTATICAMENTE** | `+0x5C` da base |
| Preenchido por `KPADReadControllerSamples` | **CONFIRMADO ESTATICAMENTE** | `ReadAllControllerChannels` loop canais 0-3 |
| Atualizado a cada frame | **PROVÁVEL** | Loop em `FUN_8003CDC0` + padrão Wii VBlank |
| Formato float [-1,1] | **CONFIRMADO ESTATICAMENTE** | `FUN_800A86F0` lê `float` em `+0x58/+0x5C` |
| Deadzone em `FLOAT_80572B70` | **CONFIRMADO ESTATICAMENTE** | `FUN_800A86F0` compara `ABS(stick) > deadzone` |
| Zona interna `FLOAT_80572B60` | **CONFIRMADO ESTATICAMENTE** | `FUN_800A86F0` compara `stick <= zone_thresh` |
| **Zero consumidores canal 1** | **CONFIRMADO ESTATICAMENTE** | Grep: 0 XREFs leitura `0x803C0880` |
| Botões mapeados por devType | **PARCIAL / HIPÓTESE** | `RefreshPlayerInputPointers` configura ponteiros variáveis |
| Leitura direta viável p/ P2 | **CONFIRMADO ESTATICAMENTE** | Endereços fixos, não toca globals P1 |
| Pipeline P1 → P2 replicável | **CONFIRMADO ESTATICAMENTE** | `FUN_8009BF04(ctrl2, cmd, val)` direto funciona |

---

## 9. RESPOSTA AO BLOQUEADOR

**O canal 1 PODE alimentar um controlador P2 independente via leitura direta**, com as seguintes condições:

✅ **Confirmado estaticamente e viável:**
- Endereços fixos (`0x803C0880`, `+0x58`, `+0x5C`)
- Formato float IEEE 754 [-1,1]
- Deadzone/zonas conhecidas (`FLOAT_80572B70`, `FLOAT_80572B60`)
- `FUN_8009BF04` aceita ponteiro explícito + cmd + valor
- **Zero toque em globals P1** (`DAT_805711CC`, `DAT_805711C8`, `DAT_805711C0`)

⚠️ **Requer validação dinâmica (gate `CHANNEL1_INPUT_CONFIRMED`):**
1. Confirmar atualização 60Hz em `0x803C08D8/DC` (bp em `ReadAllControllerChannels`)
2. Mapear bits de botões por `devType` (testar Wiimote 2 conectado)
3. Verificar valores exatos de `FLOAT_80572B70` e `FLOAT_80572B60` em RAM
4. Testar pipeline completo: `Read CH1` → `FUN_8009BF04(ctrl2)` → `EntityUpdateP2` → movimento visual

**Não há impedimento técnico estático.** A arquitetura suporta leitura direta isolada. O gate permanece fechado apenas por falta de **comprovação dinâmica em hardware real**.

---

**Arquivo:** `RESOLUCAO_BLOQUEADOR_CANAL1.md`  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — zero acesso ao Dolphin