# GRAFO DE DEPENDÊNCIAS DO MOD COOP — RF-Coop

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Origem:** `docs/relatorios/GRAFO_DEPENDENCIAS_COOP.md` (pasta legada)  
**Metodologia:** Análise estática Ghidra/Capstone + revisão histórico Dolphin

---

## VISÃO GERAL DO GRAFO

O grafo abaixo mostra a ordem técnica das dependências para implementar o coop local verdadeiro. Nós representam requisitos (da `MATRIZ_REQUISITOS_COOP.md`), arestas representam dependências "precisa de". **Caminho crítico em vermelho.**

```mermaid
graph TD
    %% FASE 0: FUNDAÇÃO (Já Concluída)
    R01[R01: Spawn Slot 5<br/>✅ CONCLUÍDO]
    R02[R02: Render Independente<br/>✅ CONCLUÍDO]
    R03[R03: Lista Atores<br/>✅ CONCLUÍDO]
    R04[R04: Classe Raguna<br/>✅ CONCLUÍDO]
    
    %% FASE 1: INFRAESTRUTURA DE TESTE
    R26[R26: Ambiente Teste Dolphin JIT<br/>🔴 BLOQUEADO]
    
    %% FASE 2: FRAME HOOK (Ponto de Integração)
    R15[R15: Frame Hook P1 Seguro<br/>🔴 BLOQUEADO]
    
    %% FASE 3: CONTROLADOR P2 NATIVO (Core)
    R05[R05: Controlador P2 Nativo<br/>🔴 BLOQUEADO]
    R06[R06: Índice 1 no 2º Ctrl<br/>🔴 BLOQUEADO]
    R07[R07: Vtable + Subobjetos<br/>🔴 BLOQUEADO]
    R08[R08: Init Subobjetos<br/>🔴 BLOQUEADO]
    R09[R09: Destrutor P2<br/>🔴 BLOQUEADO]
    
    %% FASE 4: INPUT INDEPENDENTE
    R10[R10: Leitura Canal 1<br/>🔴 BLOQUEADO]
    R11[R11: Deadzone/Normalização<br/>🔴 BLOQUEADO]
    R12[R12: Mapeamento Botões<br/>🔴 BLOQUEADO]
    
    %% FASE 5: DISPATCHER + ENTITY UPDATE P2
    R13[R13: Dispatcher P2 Isolado<br/>🔴 BLOQUEADO]
    R14[R14: Entity Update P2<br/>🔴 BLOQUEADO]
    R16[R16: Mailbox P2 Dedicada<br/>🟡 PARCIAL]
    R17[R17: Globals P2 Dedicados<br/>🟡 PARCIAL]
    
    %% FASE 6: MOVIMENTO + ANIMAÇÕES
    R18[R18: Movimento Independente<br/>🔴 BLOQUEADO]
    R19[R19: Animações/Estados<br/>🔴 BLOQUEADO]
    R20[R20: Ataque/Interação<br/>🔴 BLOQUEADO]
    
    %% FASE 7: CÂMERA + P2+
    R21[R21: Câmera 2 Jogadores<br/>🔴 BLOQUEADO]
    R22[R22: Split-screen<br/>⚪ NÃO INICIADO]
    R23[R23: HUD 2 Jogadores<br/>⚪ NÃO INICIADO]
    R24[R24: Save/Load 2 Personagens<br/>⚪ NÃO INICIADO]
    R25[R25: Estabilidade/Regressão<br/>🟡 PARCIAL]
    
    %% DEPENDÊNCIAS FASE 0 → 1
    R01 --> R02
    R01 --> R03
    R04 --> R01
    
    %% DEPENDÊNCIAS FASE 1 → 2
    R26 --> R15
    
    %% DEPENDÊNCIAS FASE 2 → 3
    R15 --> R05
    
    %% DEPENDÊNCIAS FASE 3 (Controlador P2)
    R05 --> R06
    R05 --> R07
    R05 --> R09
    R06 --> R05
    R07 --> R06
    R07 --> R08
    R08 --> R07
    
    %% DEPENDÊNCIAS FASE 4 (Input)
    R15 --> R10
    R10 --> R11
    R10 --> R12
    
    %% DEPENDÊNCIAS FASE 5 (Dispatcher + Entity Update)
    R05 --> R13
    R10 --> R13
    R16 --> R13
    R17 --> R13
    R13 --> R14
    R05 --> R14
    R06 --> R14
    
    %% DEPENDÊNCIAS FASE 6 (Movimento/Animação)
    R13 --> R18
    R14 --> R18
    R14 --> R19
    R10 --> R20
    R12 --> R20
    R18 --> R19
    
    %% DEPENDÊNCIAS FASE 7 (Câmera + P2+)
    R18 --> R21
    R19 --> R21
    R21 --> R22
    R21 --> R23
    R01 --> R24
    R03 --> R24
    R05 --> R25
    R10 --> R25
    R13 --> R25
```

---

## REPRESENTAÇÃO TEXTUAL (PARA PARSING)

### NÍVEL 0 — FUNDAMENTOS (Concluídos)
```
R04 (Classe Raguna) 
    → R01 (Spawn Slot 5) 
        → R02 (Render Independente)
        → R03 (Lista Atores)
```

### NÍVEL 1 — INFRAESTRUTURA DE TESTE
```
R26 (Ambiente Dolphin JIT + Savestate Limpo + Wiimote 2)
    → R15 (Frame Hook P1)
```

### NÍVEL 2 — PONTO DE INTEGRAÇÃO
```
R15 (Frame Hook P1 Seguro 1×/frame)
    ├── → R05 (Controlador P2 Nativo)
    └── → R10 (Input Canal 1)
```

### NÍVEL 3 — CONTROLADOR P2 NATIVO (CORE)
```
R05 (Controlador P2 Nativo)
    ├── R06 (Índice 1) ──→ Patch 1: FUN_800A3310+0x90
    ├── R07 (Vtable + Subobjetos) ──→ Patch 2: FUN_80097EA8+0x1C
    │   └── R08 (Init Subobjetos) ──→ Desmontar vtable[1..3]
    └── R09 (Destrutor) ──→ Registro FUN_802551B8 no boot
```

### NÍVEL 4 — INPUT INDEPENDENTE
```
R10 (Leitura Canal 1: 0x803C0880)
    ├── R11 (Deadzone: FLOAT_80572B70/B60) ──→ Ler RAM Dolphin
    └── R12 (Botões por devType) ──→ Testar Wiimote 2
```

### NÍVEL 5 — DISPATCHER + ENTITY UPDATE P2
```
R13 (Dispatcher P2 Isolado)
    ├── R16 (Mailbox P2: 0x80408280) ──→ Livre confirmada
    ├── R17 (Globals P2: g_pControllerP2, g_pEntityP2) ──→ .bss módulo CTRL2
    ├── R05 (Ctrl2 real) 
    └── R10 (Input real)
        └── R14 (Entity Update P2: FUN_800F33B4(entity_p2))
            ├── → R18 (Movimento)
            └── → R19 (Animações)
```

### NÍVEL 6 — GAMEPLAY P2
```
R18 (Movimento: cmd 1=X, 2=Y)
    → R19 (Animações via FUN_800F33B4)
R12 (Botões) 
    → R20 (Ataque/Interação: cmd 3-9)
R18 + R19 
    → R21 (Câmera: split vs compartilhada)
        → R22 (Split-screen - P2)
        → R23 (HUD - P3)
R01 + R03 
    → R24 (Save/Load - P2)
```

### NÍVEL 7 — ESTABILIDADE + P2+
```
R25 (Estabilidade) ← R05, R10, R13, R18
R26 (Validação Gates) ← R05-R17
```

---

## CAMINHO CRÍTICO (TEMPO MÍNIMO)

```
R26 → R15 → R05 → R10 → R13 → R14 → R18/R19 → R21
  │     │     │     │     │     │     │      │
  1     1     2     1     1     1     1      1  = 9 missões sequenciais mínimas
```

**Missões paralelas possíveis:**
- R08 (init subobjetos) pode ser investigada em paralelo com R10-R12
- R16/R17 (mailbox/globals) podem ser preparados durante R05-R09
- R11/R12 (deadzone/botões) podem ser testados em paralelo com R13-R14

---

## DEPENDÊNCIAS CRUZADAS IMPORTANTES

| Requisito | Dependências Múltiplas | Risco se Falhar |
|---|---|---|
| **R05 (Controlador P2)** | R15, R06, R07, R08, R09 | Todo P2 falha |
| **R10 (Input Canal 1)** | R15, R11, R12 | P2 sem input |
| **R13 (Dispatcher P2)** | R05, R10, R16, R17 | P2 sem comandos |
| **R14 (Entity Update P2)** | R05, R06, R13 | P2 parado |
| **R15 (Frame Hook)** | R26 | Integração impossível |
| **R18 (Movimento)** | R13, R14, R10 | P2 estático |

---

## ORDEM DE EXECUÇÃO RECOMENDADA (MISSÕES)

| Missão | Requisitos Cobertos | Duração Estimada | Paralelizável? |
|---|---|---|---|
| **M01** Ambiente Dolphin JIT + Savestate Limpo | R26 | 1 sessão | Não |
| **M02** Identificar Frame Hook P1 Real | R15 | 1-2 sessões | Não |
| **M03** Desmontar Vtable Callbacks (FUN_8009AA58/AB48/AB7C) | R08 | 1-2 sessões | Sim (paralelo M04) |
| **M04** Aplicar 3 Patches Controlador P2 (R06, R07, R09) | R05, R06, R07, R09 | 1 sessão | Não (precisa M03) |
| **M05** Validar Input Canal 1 em Dolphin (60Hz, deadzone, botões) | R10, R11, R12 | 1 sessão | Sim (paralelo M04) |
| **M06** Implementar Dispatcher P2 + Mailbox + Globals | R13, R16, R17 | 1 sessão | Não (precisa M04, M05) |
| **M07** Integrar Entity Update P2 no Frame Hook | R14 | 1 sessão | Não (precisa M06) |
| **M08** Testar Movimento + Animações P2 | R18, R19 | 1-2 sessões | Não (precisa M07) |
| **M09** Mapear Botões → Cmd 3-9 + Ataque/Interação | R20 | 1 sessão | Sim (paralelo M08) |
| **M10** Implementar Câmera 2 Jogadores | R21 | 1-2 sessões | Não (precisa M08) |
| **M11** Validação Gates + Testes Regressão P1 | R25, R26 | 1 sessão | Não (final) |

---

## RISCOS DE DEPENDÊNCIA CIRCULAR (NENHUM DETECTADO)

O grafo é um DAG (Directed Acyclic Graph) — **zero ciclos detectados**.

---

## PONTOS DE DECISÃO TÉCNICA (REQUEREM ESCOLHA)

| Decisão | Opções | Impacto no Grafo |
|---|---|---|
| **Frame Hook P1** | `FUN_8003CE20` (blr) vs `FUN_800F35E8` (pós-FUN_8006454C) vs `FUN_80097F68` (mencionado) vs novo hook pós-FUN_800A86F0 | Altera R15; afeta R13, R14, R18-R21 |
| **Dispatcher P2** | Estender cave `0x80408000` vs Nova cave `0x80408400` vs Hook direto no frame | Altera R13, R16; afeta R14, R18 |
| **Câmera 2 Jogadores** | Split-screen (2 viewports) vs Câmera compartilhada (segue média) vs Câmera líder/seguidor | Altera R21, R22; afeta R23 |
| **Init Subobjetos** | Confiar em vtable callbacks vs Implementar init explícita | Altera R08; afeta R05, R07 |

---

**Arquivo original:** `docs/relatorios/GRAFO_DEPENDENCIAS_COOP.md`  
**Data original:** 08/12/2026  
**Copiado para central oficial:** 10/12/2026