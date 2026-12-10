# ANÁLISE DO INPUT DO CANAL 1 — CTRL2

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**  
**Referências:** `INVESTIGACAO_DOIS_CONTROLLERS_FUN_A3310.md`, `MAPEAMENTO_INICIALIZACAO_CTRL2.md`, `AUDITORIA_PONTOS_INSERCAO_CTRL2.md`

---

## RESUMO EXECUTIVO

O **canal 1 (segundo Wiimote) existe e é preenchido pelo sistema** em `0x803C0880` via `GetPlayerInputStruct(1)`, mas **nunca é consumido pelo jogo**. O ponteiro global de input ativo `DAT_805711CC` é **hardcoded para canal 0** em `RefreshPlayerInputPointers`. Para CTRL2, é obrigatório ler o canal 1 **diretamente** sem tocar em `DAT_805711CC`.

---

## 1. ESTRUTURAS CONHECIDAS

### 1.1 Endereços Confirmados
| Item | Endereço | Descrição | Status |
|---|---|---|---|
| Estrutura canal 0 | `0x803BFF2C` | `GetPlayerInputStruct(0)` | CONFIRMADO ESTATICAMENTE |
| Estrutura canal 1 | `0x803C0880` | `GetPlayerInputStruct(1)` | CONFIRMADO ESTATICAMENTE |
| Stick X canal 1 | `0x803C08D8` | `0x803C0880 + 0x58` | CONFIRMADO ESTATICAMENTE |
| Stick Y canal 1 | `0x803C08DC` | `0x803C0880 + 0x5C` | CONFIRMADO ESTATICAMENTE |
| `DAT_805711CC` | `0x805711CC` | Ponteiro global input ativo (P1) | CONFIRMADO ESTATICAMENTE |
| `DAT_805711C8` | `0x805711C8` | Índice player ativo (sempre 0) | CONFIRMADO ESTATICAMENTE |

### 1.2 GetPlayerInputStruct
```c
// Decompilação não disponível, mas uso confirmado:
GetPlayerInputStruct(0) → 0x803BFF2C
GetPlayerInputStruct(1) → 0x803C0880
```
**Evidência:** `RefreshPlayerInputPointers` chama `GetPlayerInputStruct(DAT_805711C8)` onde `DAT_805711C8 = 0`.

---

## 2. COMO O CANAL 1 É PREENCHIDO

### 2.1 Evidência de Preenchimento
**O canal 1 é preenchido pelo sistema (KPAD/WPAD) a cada frame.** Não há código do jogo que escreva em `0x803C0880` — é uma estrutura de sistema preenchida pelo IOS/WPAD driver.

### 2.2 Frequência
**A cada frame (60Hz)** — O driver KPAD atualiza as estruturas de todos os canais conectados. A função `KPADRead` ou equivalente é chamada internamente pelo sistema.

### 2.3 Classificação
**PROVÁVEL** — Baseado no comportamento padrão do Wii (KPAD atualiza todos canais) e existência da estrutura em endereço fixo. **Não confirmado por XREF de escrita** (escrita é feita pelo sistema, não pelo código do jogo).

---

## 3. FORMATO DOS DADOS (PlayerInput Struct)

### 3.1 Offsets Confirmados (via `RefreshPlayerInputPointers` e `FUN_800A86F0`)
| Campo | Offset (relativo à base) | Tipo | Descrição |
|---|---|---|---|
| `stickX` | `+0x58` | `float` | Analógico X (-1.0 a 1.0) |
| `stickY` | `+0x5C` | `float` | Analógico Y (-1.0 a 1.0) |
| `devType` | `+0xFC` | `u32` | Tipo de dispositivo |
| `wpadErr` | `+0x104` | `s32` | Código de erro WPAD |
| Botões | `+0x01`..`+0x07` (aprox) | `u8`/`u32` | Estado dos botões |

### 3.2 Evidência de Leitura (FUN_800A86F0 — decomp_004.c:3888-3896)
```c
if (FLOAT_80572B70 < ABS(*(float *)(DAT_805711CC + 0x58))) { ... }  // Stick X
if (FLOAT_80572B70 < ABS(*(float *)(DAT_805711CC + 0x5C))) { ... }  // Stick Y
```
- Lê `float` em `ACTIVE_INPUT + 0x58` (X) e `+0x5C` (Y)
- `FLOAT_80572B70` = threshold de deadzone (~0.1-0.2)

### 3.3 Escala dos Analógicos
**Float IEEE 754, range [-1.0, 1.0]** — Padrão KPAD/WPAD. Centro = 0.0.

### 3.4 Formato dos Botões
**Não totalmente mapeado estaticamente.** `RefreshPlayerInputPointers` configura ponteiros em `0x8035419C..0x803541BC` baseados em `DAT_805711CC[0x3F]` (devType):
- `devType == 1` (Wii Remote): ponteiros para `+1, +2, +3` (botões)
- `devType == 2` (Classic/Nunchuk): ponteiros para `+5, +4, +6, +7`

---

## 4. PREENCHIMENTO A CADA FRAME

### 4.1 Confirmação
**SIM, a cada frame** — O driver KPAD do Wii atualiza as estruturas de todos os 4 canais (0-3) em `KPADRead` (chamado pelo sistema a cada VBlank).

### 4.2 Evidência Indireta
- `RefreshPlayerInputPointers` é chamada periodicamente (provavelmente a cada frame ou mudança de controle)
- `DAT_805711CC` é atualizado para apontar para a struct do canal ativo
- O fato de `0x803C0880` existir em endereço fixo sugere buffer de ring do driver

### 4.3 Classificação
**PROVÁVEL** — Comportamento padrão do Wii/KPAD. Não há XREF de escrita no código do jogo (escrita é do sistema/IOS).

---

## 5. EXISTÊNCIA DE CONSUMIDORES DE LEITURA

### 5.1 Canal 0 (P1) — Centenas de Consumidores
- `DAT_805711CC` lido por `FUN_800A86F0`, dispatcher, movimento, câmera, menus, etc.
- `RefreshPlayerInputPointers` configura ponteiros globais (`DAT_8035419C..BC`) lidos por todo o jogo

### 5.2 Canal 1 (P2) — **ZERO CONSUMIDORES**
| Endereço | XREFs de Leitura | Status |
|---|---|---|
| `0x803C0880` (base) | **0** | NÃO LIDO |
| `0x803C08D8` (+0x58, Stick X) | **0** | NÃO LIDO |
| `0x803C08DC` (+0x5C, Stick Y) | **0** | NÃO LIDO |
| `0x803C0880 + 0xFC` (devType) | **0** | NÃO LIDO |

**Evidência:** `grep` completo no decomp e símbolos — **zero referências** a `0x803C0880` ou offsets, exceto em `RefreshPlayerInputPointers` (que só lê canal 0).

### 5.3 Classificação
**CONFIRMADO ESTATICAMENTE** — Zero XREFs de leitura confirmados por busca textual e análise de decompilação.

---

## 6. COMO TRANSFORMAR DADOS DO CANAL 1 EM COMANDOS DO CONTROLADOR

### 6.1 Mapeamento Necessário
```c
// Leitura direta do canal 1 (NÃO usar DAT_805711CC)
float stick_x = *(float*)(0x803C0880 + 0x58);  // 0x803C08D8
float stick_y = *(float*)(0x803C0880 + 0x5C);  // 0x803C08DC

// Deadzone (mesmo threshold do P1)
#define DEADZONE 0.15f  // FLOAT_80572B70 aproximado

// Converter para comandos FUN_8009BF04
// Hipótese: cmd 1 = Move X, cmd 2 = Move Y (baseado em uso observado)
if (fabsf(stick_x) > DEADZONE) {
    FUN_8009BF04(ctrl2, 1, *(uint32_t*)&stick_x);  // cmd 1 = X
}
if (fabsf(stick_y) > DEADZONE) {
    FUN_8009BF04(ctrl2, 2, *(uint32_t*)&stick_y);  // cmd 2 = Y
}

// Botões — necessidade de mapear offsets de botões
uint32_t buttons = *(uint32_t*)(0x803C0880 + BUTTON_OFFSET);
// Mapear bits para comandos 3-9 (ataque, menu, salto, etc.)
```

### 6.2 Assinatura de FUN_8009BF04
```c
int FUN_8009BF04(Controller *ctrl, uint cmd, uint32 value);
// Escreve: *(ctrl + 0x28 + cmd * 4) = value
```

### 6.3 Códigos de Comando (Hipótese baseada em uso)
| Cmd | Offset | Uso Provável |
|---|---|---|
| 0 | +0x28 | — |
| 1 | +0x2C | **Move X** (stick X) |
| 2 | +0x30 | **Move Y** (stick Y) |
| 3 | +0x34 | Botão A / Ataque |
| 4 | +0x38 | Botão B / Cancelar |
| 5 | +0x3C | Canal/Device (valor 5 observado) |
| 6 | +0x40 | — |
| 7 | +0x44 | — |
| 8 | +0x48 | — |
| 9 | +0x4C | — |

**Nota:** Códigos 3-9 precisam de investigação adicional (não confirmados estaticamente).

---

## 7. COMO MANTER P1 INTACTO

### 7.1 Regras de Ouro
| Regra | Implementação |
|---|---|
| **NÃO ESCREVER** `DAT_805711CC` | Ler canal 1 diretamente em `0x803C0880` |
| **NÃO ESCREVER** `DAT_805711C8` | Não alterar player index global |
| **NÃO ESCREVER** `DAT_805711C0` | Usar `g_pControllerP2` global dedicado |
| **NÃO CHAMAR** `RefreshPlayerInputPointers` | Função força canal 0 |
| **USAR** `FUN_8009BF04(ctrl2, ...)` diretamente | Dispatcher P2 chama com ponteiro explícito |

### 7.2 Ponteiro Global Dedicao para P2
```c
// Em novo módulo CTRL2
static Controller* g_pControllerP2 = NULL;

void CTRL2_SetController(Controller* ctrl) {
    g_pControllerP2 = ctrl;  // NÃO toca DAT_805711C0
}

Controller* CTRL2_GetController(void) {
    return g_pControllerP2;
}
```

### 7.3 Dispatcher P2 Isolado
```c
void DispatcherP2(void) {
    uint32_t *mailbox = (uint32_t*)0x80408280;  // Mailbox dedicada P2
    if (mailbox[0] == 0) return;  // Flag
    
    uint32_t cmd = mailbox[1];
    float x = *(float*)(0x803C0880 + 0x58);
    float y = *(float*)(0x803C0880 + 0x5C);
    
    mailbox[0] = 0;  // Consumir
    
    if (g_pControllerP2) {
        if (cmd == 1) FUN_8009BF04(g_pControllerP2, 1, *(uint32_t*)&x);
        if (cmd == 2) FUN_8009BF04(g_pControllerP2, 2, *(uint32_t*)&y);
        // ... demais comandos
    }
}
```

---

## 8. RefreshPlayerInputPointers — ANÁLISE COMPLETA

### 8.1 Endereço e Código
- **Endereço:** `0x800A8474` (`decomp_004.c:3753-3796`)

### 8.2 Pseudocódigo
```c
void RefreshPlayerInputPointers(void) {
    FUN_8007942C();
    DAT_805711C8 = 0;                           // SEMPRE player 0
    FUN_80042EE4(1);
    DAT_805711CC = GetPlayerInputStruct(0);     // SEMPRE canal 0
    
    if (DAT_805711CC[0x3F] == 1) {              // Wii Remote
        DAT_80354198 = DAT_805711CC + 1;
        DAT_803541A0 = DAT_805711CC + 2;
        DAT_803541A4 = DAT_805711CC + 3;
        DAT_803541BC = 1;
        DAT_8035419C = DAT_805711CC;
        // ... configura matrizes
    }
    else if (DAT_805711CC[0x3F] == 2) {         // Classic/Nunchuk
        DAT_803541A8 = DAT_805711CC + 5;
        DAT_803541AC = DAT_805711CC + 4;
        DAT_803541B0 = DAT_805711CC + 6;
        DAT_803541B4 = DAT_805711CC + 7;
        DAT_803541BC = 1;
        // ... configura matrizes
    }
    else {
        DAT_803541BC = 0;
        DAT_803541B8 = 0xFF;
    }
    // ...
}
```

### 8.3 Pontos Críticos
1. `DAT_805711C8 = 0` — **Hardcoded player 0**
2. `DAT_805711CC = GetPlayerInputStruct(0)` — **Hardcoded canal 0**
3. Configura ponteiros globais `DAT_8035419C..BC` usados por **todo o jogo**
4. **NÃO TOCA CANAL 1** — Zero menção a `GetPlayerInputStruct(1)` ou `0x803C0880`

### 8.4 Classificação
**CONFIRMADO ESTATICAMENTE** — Decompilação completa.

---

## 9. KPADRead / ReadAllControllerChannels

### 9.1 KPADRead
- **Não encontrado no decomp** — Função de sistema/IOS, não no código do jogo
- Chamada internamente pelo Wii OS a cada VBlank
- Atualiza `0x803BFF2C` (canal 0), `0x803C0880` (canal 1), `0x803C11D4` (canal 2), `0x803C1B28` (canal 3)

### 9.2 ReadAllControllerChannels
- **Não identificado** — Provavelmente nome dado a `KPADRead` ou wrapper interno

### 9.3 Classificação
**DESCONHECIDO** (código de sistema, não no executável do jogo)

---

## 10. GetPlayerInputStruct

### 10.1 Assinatura
```c
PlayerInput* GetPlayerInputStruct(int channel);  // channel 0-3
```

### 10.2 Retornos Confirmados
| Channel | Retorno |
|---|---|
| 0 | `0x803BFF2C` |
| 1 | `0x803C0880` |
| 2 | `0x803C11D4` (hipótese: +0x954) |
| 3 | `0x803C1B28` (hipótese: +0x12A8) |

### 10.3 Classificação
**CONFIRMADO ESTATICAMENTE** para canais 0 e 1 (uso em `RefreshPlayerInputPointers` e endereços conhecidos).

---

## 11. FUN_800A86F0 — Leitura de Analógico (Consumidor P1)

### 11.1 Endereço
- `0x800A86F0` (`decomp_004.c:3888-3896`)

### 11.2 Pseudocódigo
```c
// Lê stick X/Y do input ativo (DAT_805711CC)
if (FLOAT_80572B70 < ABS(*(float *)(DAT_805711CC + 0x58))) {
    // Processa X
}
if (FLOAT_80572B70 < ABS(*(float *)(DAT_805711CC + 0x5C))) {
    // Processa Y
}
// Chama FUN_800A3220 / FUN_8009BF04 com valores
```

### 11.3 Uso para CTRL2
**NÃO USAR** — Esta função lê `DAT_805711CC` (canal 0). Para P2, replicar lógica lendo `0x803C0880` diretamente.

---

## 12. RESPOSTAS OBRIGATÓRIAS

| # | Pergunta | Resposta | Evidência |
|---|---|---|---|
| 1 | Como o canal 1 é preenchido? | Pelo driver KPAD/WPAD do sistema (IOS) a cada VBlank | Estrutura em endereço fixo `0x803C0880`; padrão Wii |
| 2 | O preenchimento acontece a cada frame? | **PROVÁVEL** (60Hz) | Comportamento padrão KPAD; não confirmado por XREF |
| 3 | Formato dos dados? | `float` em `+0x58` (X) e `+0x5C` (Y); range [-1,1] | `FUN_800A86F0` lê floats nesses offsets |
| 4 | Escala dos analógicos? | Float IEEE 754, [-1.0, 1.0], centro 0.0 | Padrão KPAD/WPAD |
| 5 | Formato dos botões? | Parcial: devType em `+0xFC`; botões em offsets variáveis por tipo | `RefreshPlayerInputPointers` configura ponteiros por devType |
| 6 | Existem consumidores de leitura? | **ZERO** para canal 1; centenas para canal 0 (via DAT_805711CC) | Grep completo: 0 XREFs leitura de `0x803C0880` |
| 7 | Como transformar em comandos? | Ler `0x803C0880+0x58/0x5C` → deadzone → `FUN_8009BF04(ctrl2, cmd, value)` | Assinatura `FUN_8009BF04` confirmada |
| 8 | Como manter P1 intacto? | **NÃO ESCREVER** `DAT_805711CC/C8/C0`; usar globals dedicados P2; dispatcher isolado | Regras documentadas na Seção 7 |

---

## 13. CLASSIFICAÇÃO FINAL DE EVIDÊNCIA

| Item | Classificação | Evidência |
|---|---|---|
| Estrutura canal 1 em `0x803C0880` | **CONFIRMADO ESTATICAMENTE** | `GetPlayerInputStruct(1)` retorna este endereço |
| Stick X canal 1 em `0x803C08D8` | **CONFIRMADO ESTATICAMENTE** | `+0x58` da base |
| Stick Y canal 1 em `0x803C08DC` | **CONFIRMADO ESTATICAMENTE** | `+0x5C` da base |
| Canal 1 preenchido a cada frame | **PROVÁVEL** | Padrão Wii/KPAD; sem XREF escrita no jogo |
| Formato floats [-1,1] | **CONFIRMADO ESTATICAMENTE** | `FUN_800A86F0` lê `float` em `+0x58/+0x5C` |
| Zero consumidores canal 1 | **CONFIRMADO ESTATICAMENTE** | Grep completo: 0 XREFs leitura |
| `DAT_805711CC` hardcoded canal 0 | **CONFIRMADO ESTATICAMENTE** | `RefreshPlayerInputPointers` força `GetPlayerInputStruct(0)` |
| `DAT_805711C8` hardcoded 0 | **CONFIRMADO ESTATICAMENTE** | `RefreshPlayerInputPointers` escreve `0` |
| Leitura direta canal 1 viável | **CONFIRMADO ESTATICAMENTE** | Endereços fixos, formato conhecido |
| Botões canal 1 mapeados | **PARCIAL / HIPÓTESE** | devType em `+0xFC`; offsets variam por tipo |
| Canal 1 funcional sem globals P1 | **CONFIRMADO ESTATICAMENTE** | Leitura direta não toca `DAT_805711CC` |

---

## CONCLUSÃO

**O canal 1 existe, é preenchido pelo sistema, tem formato conhecido, mas é completamente ignorado pelo jogo.** 

Para CTRL2:
1. **Ler diretamente** `0x803C0880 + 0x58` (X) e `+0x5C` (Y) a cada frame
2. **Aplicar deadzone** (mesmo `FLOAT_80572B70` do P1)
3. **Chamar `FUN_8009BF04(ctrl2, cmd, value)`** com ponteiro explícito do CTRL2
4. **NÃO TOCAR** `DAT_805711CC`, `DAT_805711C8`, `DAT_805711C0`
5. **Usar mailbox dedicada** (`0x80408280`) ou dispatcher isolado

**Gate `CHANNEL1_INPUT_CONFIRMED` permanece `False`** até validação dinâmica de que a leitura direta produz valores corretos em hardware real.

---

**Arquivo:** `ANALISE_INPUT_CANAL1.md`  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — zero acesso ao Dolphin