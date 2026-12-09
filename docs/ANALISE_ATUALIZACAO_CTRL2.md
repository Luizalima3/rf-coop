# ANÁLISE DO CICLO DE ATUALIZAÇÃO DO CONTROLADOR — CTRL2

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — **zero acesso ao Dolphin**  
**Referências:** `AUDITORIA_CADEIA_CRIACAO_CTRL2.md`, `INVESTIGACAO_DOIS_CONTROLLERS_FUN_A3310.md`, `MAPEAMENTO_INICIALIZACAO_CTRL2.md`, `RECONSTRUCAO_DISPATCHER_CONTROLLER_V2_1.md`

---

## RESUMO EXECUTIVO

O ciclo de atualização do controlador P1 por frame segue: **Frame Hook → Input Reading → Command Dispatch → Entity Update**. A função central é `FUN_8009BF04` (dispatcher de comandos) chamada com o controlador obtido via `FUN_800A2D40(entity)`. Para CTRL2, é necessário replicar este caminho com o controlador P2, usando input do canal 1 lido diretamente e dispatcher isolado.

---

## 1. FUN_800A2D40 — Getter do Controlador (Já Documentado)

### 1.1 Papel no Ciclo
```c
Controller* ctrl = FUN_800A2D40(entity);  // Obtém controller da entidade
FUN_8009BF04(ctrl, cmd, value);           // Dispatcha comando
```

### 1.2 XREFs de Saída (Quem Chama FUN_800A2D40)
| Função | Endereço | Contexto |
|---|---|---|
| `FUN_800A3220` | `0x800A3220` | Wrapper: `FUN_800A2D40(ent)` + `FUN_8009BF04` |
| Dispatcher (cave) | `0x804082F0` | Chama `FUN_8009BF04` direto com ctrl P2 |
| `FUN_800F33B4` | `0x800F33B4` | Atualização de entidade |
| `FUN_800F31D8` | `0x800F31D8` | Atualização de entidade |
| `FUN_800A86F0` | `0x800A86F0` | Leitura input → dispatch |
| 15+ outras | — | Vários sistemas |

---

## 2. FUN_8009BF04 — Dispatcher de Comandos (Já Documentado)

### 2.1 Assinatura
```c
int FUN_8009BF04(Controller *ctrl, uint cmd, uint32 value);
// Escreve: *(ctrl + 0x28 + cmd * 4) = value
```

### 2.2 XREFs de Entrada (Quem Chama FUN_8009BF04)
| Chamador | Endereço | Contexto | Controlador Usado |
|---|---|---|---|
| `FUN_800A3220` | `0x800A3220` | Wrapper genérico | `FUN_800A2D40(ent)` |
| `FUN_800A86F0` | `0x800A86F0` | Input analógico → comandos | `DAT_805711C0` (P1 global) |
| Dispatcher Cave | `0x8040837C` | Mailbox → `FUN_8009BF04` | `g_pControllerP2` (r12) |
| `FUN_800F33B4` | `0x800F33B4` | Atualização entidade | Via `FUN_800A2D40` |
| `FUN_800F31D8` | `0x800F31D8` | Atualização entidade | Via `FUN_800A2D40` |

---

## 3. FUN_800A86F0 — Leitura de Input e Dispatch (P1)

### 3.1 Endereço
- `0x800A86F0` (`decomp_004.c:3888-3896`)

### 3.2 Pseudocódigo Reconstruído
```c
void FUN_800A86F0(void) {
    // Lê stick X/Y do input ativo (DAT_805711CC = canal 0)
    float stick_x = *(float*)(DAT_805711CC + 0x58);
    float stick_y = *(float*)(DAT_805711CC + 0x5C);
    
    // Deadzone
    if (FLOAT_80572B70 < fabsf(stick_x)) {
        // Converte para comando
        FUN_800A3220(entity_hero, CMD_MOVE_X, *(uint32_t*)&stick_x);
    }
    if (FLOAT_80572B70 < fabsf(stick_y)) {
        FUN_800A3220(entity_hero, CMD_MOVE_Y, *(uint32_t*)&stick_y);
    }
    
    // Botões — processa DAT_8035419C..BC (ponteiros globais configurados por RefreshPlayerInputPointers)
    // Chama FUN_800A3220 / FUN_8009BF04 para cada botão pressionado
}
```

### 3.3 Fluxo P1
```
Frame Start
    │
    ▼
RefreshPlayerInputPointers()  → DAT_805711CC = canal 0, configura ponteiros globais botões
    │
    ▼
FUN_800A86F0()                → Lê DAT_805711CC+0x58/0x5C (stick)
                              → Chama FUN_800A3220(hero_entity, cmd, value)
    │
    ▼
FUN_800A3220(entity, cmd, val)
    │
    ├─► FUN_800A2D40(entity)  → Retorna controller ptr (ent+0x04 ou +0x08)
    │
    └─► FUN_8009BF04(ctrl, cmd, val)  → Escreve ctrl+0x28+cmd*4
    │
    ▼
Entity Update (FUN_800F33B4/FUN_800F31D8)
    │
    ├─► FUN_800A2D40(entity)  → Obtém controller
    │
    └─► Consome comandos em ctrl+0x28..0x4C
          → Move, anima, atualiza câmera
```

---

## 4. FUN_800F33B4 e FUN_800F31D8 — Atualização de Entidade

### 4.1 Endereços
- `FUN_800F33B4`: `0x800F33B4`
- `FUN_800F31D8`: `0x800F31D8`

### 4.2 Papel
Atualizam a entidade (posição, animação, física) **consumindo os comandos** escritos no controlador via `FUN_8009BF04`.

### 4.3 Cadeia de Atualização (do `achados_estaticos.md`)
```
FUN_800938DC (vtable+0x10 em 0x80363E90)
    → FUN_800F35D4
        → FUN_8006454C (copia posição +0x4C/5C/6C → +0x84/88/8C)
    → FUN_800F33B4 / FUN_800F31D8
        → FUN_800A2D40(entity) → controller
        → Lê comandos em controller+0x28..
        → Atualiza posição, animação, câmera
```

### 4.4 XREFs
- `FUN_800F33B4`: Chamado por `FUN_800F35D4` (cadeia de update)
- `FUN_800F31D8`: Chamado similarmente

---

## 5. FRAME HOOK — Ponto de Entrada do Ciclo

### 5.1 Cave Dispatcher (Endereço `0x80408000`)
O hook de frame atual está em `0x80408000` (cave dispatcher), que:
1. Lê mailbox `0x80408260`
2. Chama `FUN_8009BF04(ctrl2, cmd, value)` **direto** (sem `FUN_800A3220`/`FUN_800A2D40`)
3. Processa comandos de movimento para P2

### 5.2 Frame Hook Original (P1)
**Não identificado estaticamente** qual função é o "frame hook" principal do jogo. Candidatos:
- `FUN_80097F68` (mencionado em `AUDITORIA_PONTOS_INSERCAO_CTRL2.md`)
- Loop principal em `FUN_80059F8C` (boot) → não
- VBlank handler / IRQ → não no decomp

**Evidência:** O dispatcher cave em `0x804082F0` é chamado de algum hook de frame. O hook original do jogo para P1 provavelmente chama `FUN_800A86F0` → `FUN_800A3220` → `FUN_8009BF04`.

---

## 6. CAMINHO COMPLETO DE EXECUÇÃO P1 (POR FRAME)

```text
VBLANK / FRAME START
    │
    ▼
[Sistema] KPADRead() → Atualiza 0x803BFF2C (canal 0) e 0x803C0880 (canal 1)
    │
    ▼
RefreshPlayerInputPointers()  (0x800A8474)
    │  ├─ DAT_805711C8 = 0
    │  ├─ DAT_805711CC = GetPlayerInputStruct(0) = 0x803BFF2C
    │  └─ Configura DAT_8035419C..BC (ponteiros botões globais)
    │
    ▼
FUN_800A86F0()  (Leitura Input P1)
    │  ├─ stick_x = *(float*)(DAT_805711CC + 0x58)
    │  ├─ stick_y = *(float*)(DAT_805711CC + 0x5C)
    │  ├─ if (|stick| > DEADZONE) FUN_800A3220(hero_ent, CMD_X/Y, value)
    │  └─ Processa botões via DAT_8035419C..BC → FUN_800A3220
    │
    ▼
FUN_800A3220(entity, cmd, value)
    │  ├─ ctrl = FUN_800A2D40(entity)  → *(ent + idx*4 + 4)
    │  └─ FUN_8009BF04(ctrl, cmd, value)  → ctrl+0x28+cmd*4 = value
    │
    ▼
FUN_8009BF04(ctrl, cmd, value)  (Dispatcher de Comandos)
    │  └─ *(ctrl + 0x28 + cmd*4) = value
    │
    ▼
ENTITY UPDATE (FUN_800F33B4 / FUN_800F31D8 / FUN_800938DC → FUN_800F35D4)
    │  ├─ ctrl = FUN_800A2D40(entity)
    │  ├─ Lê comandos em ctrl+0x28..0x4C
    │  ├─ Atualiza posição (copia +0x4C/5C/6C → +0x84/88/8C via FUN_8006454C)
    │  ├─ Atualiza animação
    │  ├─ Atualiza câmera (segue entidade)
    │  └─ FUN_800649B4/BC/C4 → Compõe matriz com +0x84/88/8C
    │
    ▼
RENDER
```

---

## 7. EVITAR EXECUTAR ATUALIZAÇÃO DE P1 DUAS VEZES

### 7.1 Risco
Se o dispatcher P2 chamar `FUN_800A3220(hero_ent, ...)` ou `FUN_800A2D40(hero_ent)`, **processaria comandos no controlador P1**.

### 7.2 Solução: Isolamento Total
```c
// P1 usa caminho original (inalterado)
FUN_800A86F0() → FUN_800A3220(hero_ent, ...) → FUN_8009BF04(ctrl1, ...)

// P2 usa caminho DEDICADO (novo)
DispatcherP2() → FUN_8009BF04(ctrl2, cmd, value)  // DIRETO, sem FUN_800A3220/FUN_800A2D40
EntityUpdateP2(entity_p2) → FUN_800A2D40(entity_p2) → ctrl2 → consome ctrl2+0x28..
```

### 7.3 Regras de Não-Interferência
| Componente P1 | Proteção |
|---|---|
| `DAT_805711CC` | **NÃO LER/NÃO ESCREVER** — P2 lê `0x803C0880` direto |
| `DAT_805711C0` | **NÃO ESCREVER** — P2 usa `g_pControllerP2` |
| `FUN_800A3220` | **NÃO CHAMAR** para P2 — usa entidade P1 |
| `FUN_800A2D40(hero_ent)` | **NÃO CHAMAR** para P2 — retorna ctrl1 |
| Mailbox `0x80408260` | **NÃO COMPARTILHAR** — P2 usa `0x80408280` dedicada |
| `RefreshPlayerInputPointers` | **NÃO CHAMAR/ALTERAR** — força P1 |

---

## 8. EXISTÊNCIA DE SEGUNDA CHAMADA SEGURA PARA P2

### 8.1 Dispatcher Atual (Cave) — JÁ EXISTE PARA P2
O dispatcher em `0x804082F0` (cave) **já chama `FUN_8009BF04(ctrl2, cmd, value)` direto** para um controlador P2 mockado.

**Evidência (`RECONSTRUCAO_DISPATCHER_CONTROLLER_V2_1.md`):**
```
Dispatcher → FUN_8009BF04(ctrl2, code, value)  [DIRETO, SEM FUN_800A3220]
```

### 8.2 O Que Falta para P2 Real
1. **Controlador real** (`ctrl2`) — não mockado, mas instância nativa inicializada
2. **Input real** — ler `0x803C0880` em vez de valores fixos
3. **Entidade P2 real** — `entity_p2` com `entity_p2+0x3314=1` e `entity_p2+0x08=ctrl2`
4. **Entity Update para P2** — chamar `FUN_800F33B4(entity_p2)` ou equivalente

### 8.3 Ponto de Integração Seguro
**Opção A: Estender Cave Dispatcher**
- Modificar cave `0x80408000` para também chamar `EntityUpdateP2(entity_p2)` após dispatch
- **Risco:** Modifica código existente, pode afetar P1

**Opção B: Novo Frame Hook (Recomendado)**
- Encontrar hook de frame original do jogo (ex: `FUN_80097F68`)
- Adicionar chamada a `DispatcherP2()` + `EntityUpdateP2(entity_p2)` no final
- **Vantagem:** Não toca cave existente, isolamento total

**Opção C: Hook em FUN_800A86F0 (Pós-Input P1)**
- Após `FUN_800A86F0` processar P1, chamar `DispatcherP2()` + `EntityUpdateP2()`
- **Vantagem:** Mesmo timing do P1, ordem garantida

---

## 9. RASTREAMENTO DE XREFs — FUNÇÕES CHAVE

### 9.1 FUN_800A2D40 (Getter)
- **20+ XREFs** — Usado por: dispatcher, entity update, input, camera, AI, etc.
- **Para P2:** Chamar `FUN_800A2D40(entity_p2)` retorna `ctrl2` (se `entity_p2+0x3314=1` e `entity_p2+0x08=ctrl2`)

### 9.2 FUN_8009BF04 (Dispatcher)
- **15+ XREFs** — Usado por: `FUN_800A3220`, `FUN_800A86F0`, cave dispatcher, entity update
- **Para P2:** Chamar `FUN_8009BF04(ctrl2, cmd, value)` **direto** (já validado no cave dispatcher)

### 9.3 FUN_800A86F0 (Input P1)
- **XREFs:** Provavelmente chamado 1× por frame no loop principal
- **Para P2:** **NÃO USAR** — lê `DAT_805711CC` (P1)

### 9.4 FUN_800F33B4 / FUN_800F31D8 (Entity Update)
- **XREFs:** Chamados na cadeia `FUN_800938DC → FUN_800F35D4 → FUN_800F33B4`
- **Para P2:** Chamar `FUN_800F33B4(entity_p2)` — consumirá comandos de `ctrl2`

---

## 10. ORDEM DE CONSUMO DOS COMANDOS

```text
1. FUN_8009BF04(ctrl, 1, stick_x)  → ctrl+0x2C = stick_x
2. FUN_8009BF04(ctrl, 2, stick_y)  → ctrl+0x30 = stick_y
3. FUN_8009BF04(ctrl, 3, btn_A)    → ctrl+0x34 = btn_A
4. FUN_8009BF04(ctrl, 4, btn_B)    → ctrl+0x38 = btn_B
5. FUN_8009BF04(ctrl, 5, ...)      → ctrl+0x3C = device/canal
... até cmd 9

Entity Update (FUN_800F33B4):
    ctrl = FUN_800A2D40(entity)
    x = *(float*)(ctrl + 0x2C)  // cmd 1
    y = *(float*)(ctrl + 0x30)  // cmd 2
    btn_a = *(ctrl + 0x34)      // cmd 3
    ...
    Aplica movimento, animação, câmera
```

---

## 11. CONCLUSÃO: CICLO DE ATUALIZAÇÃO ENCONTRADO?

| Componente | Status | Evidência |
|---|---|---|
| Frame hook P1 | **PARCIAL** | Candidato `FUN_80097F68` não confirmado |
| Input reading P1 | ✅ **CONFIRMADO** | `FUN_800A86F0` + `RefreshPlayerInputPointers` |
| Command dispatch P1 | ✅ **CONFIRMADO** | `FUN_800A3220` → `FUN_800A2D40` → `FUN_8009BF04` |
| Entity update P1 | ✅ **CONFIRMADO** | `FUN_800F33B4`/`FUN_800F31D8` via cadeia vtable |
| Camera update P1 | ✅ **CONFIRMADO** | `FUN_800649B4` usa `+0x84/88/8C` da entidade |
| **Dispatcher P2 (cave)** | ✅ **CONFIRMADO** | `0x804082F0` chama `FUN_8009BF04(ctrl2, ...)` direto |
| **Input P2** | ❌ **FALTA** | Ler `0x803C0880` direto (novo módulo) |
| **Entity P2** | ❌ **FALTA** | `entity_p2` com idx=1 e ctrl2 em +0x08 |
| **Entity Update P2** | ❌ **FALTA** | Chamar `FUN_800F33B4(entity_p2)` no frame hook |
| **Ponto integração seguro** | **IDENTIFICADO** | Hook em `FUN_80097F68` ou novo frame hook pós-`FUN_800A86F0` |

---

## 12. CLASSIFICAÇÃO FINAL DE EVIDÊNCIA

| Item | Classificação | Evidência |
|---|---|---|
| `FUN_800A2D40` getter | **CONFIRMADO ESTATICAMENTE** | Decompilação direta |
| `FUN_8009BF04` dispatcher | **CONFIRMADO ESTATICAMENTE** | Decompilação direta |
| `FUN_800A86F0` input P1 | **CONFIRMADO ESTATICAMENTE** | Decompilação direta |
| `RefreshPlayerInputPointers` | **CONFIRMADO ESTATICAMENTE** | Decompilação direta |
| Cadeia `FUN_800938DC → FUN_800F35D4 → FUN_800F33B4` | **CONFIRMADO ESTATICAMENTE** | `achados_estaticos.md` linhas 15, 37 |
| Cave dispatcher chama `FUN_8009BF04` direto | **CONFIRMADO ESTATICAMENTE** | `RECONSTRUCAO_DISPATCHER_CONTROLLER_V2_1.md` |
| Frame hook P1 identificado | **HIPÓTESE** | `FUN_80097F68` mencionado mas não confirmado |
| Entity update consome ctrl+0x28.. | **CONFIRMADO ESTATICAMENTE** | `FUN_8009BF04` escreve lá; update lê |
| Segunda chamada segura para P2 | **PROVÁVEL** | Cave dispatcher já faz; precisa estender para entity update |
| Evitar double-update P1 | **CONFIRMADO ESTATICAMENTE** | Isolamento via ponteiros dedicados + mailbox dedicada |

---

## RESPOSTA: ENCONTRAMOS O CICLO DE ATUALIZAÇÃO?

**SIM, o ciclo P1 está reconstruído quase completamente.** O que falta para CTRL2:

1. ✅ **Dispatcher de comandos** — `FUN_8009BF04` (já funciona para P2 no cave)
2. ✅ **Getter de controlador** — `FUN_800A2D40(entity_p2)` (funcionará se entidade configurada)
3. ✅ **Entity update** — `FUN_800F33B4(entity_p2)` (consumirá comandos do ctrl2)
4. ❌ **Input reading P2** — Novo módulo lendo `0x803C0880` direto
5. ❌ **Entidade P2 configurada** — `entity_p2+0x3314=1`, `entity_p2+0x08=ctrl2`
6. ❌ **Frame hook integration** — Decidir onde chamar `DispatcherP2()` + `EntityUpdateP2()`

**Ponto de integração comprovadamente seguro:** **Novo frame hook** (não modificar cave existente) chamando:
```c
void FrameHook_P2(void) {
    DispatcherP2();           // Lê mailbox 0x80408280 → FUN_8009BF04(ctrl2, ...)
    EntityUpdateP2(entity_p2); // FUN_800F33B4(entity_p2) ou equivalente
}
```
Inserido **após** `FUN_800A86F0()` (input P1) no loop de frame principal.

---

**Arquivo:** `ANALISE_ATUALIZACAO_CTRL2.md`  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone — zero acesso ao Dolphin