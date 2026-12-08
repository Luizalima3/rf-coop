# BLOQUEADORES REAIS DO MOD COOP — RF-Coop

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone + revisão histórico Dolphin  
**Regra:** Separar bloqueadores comprovados de dúvidas não resolvidas. Apenas bloqueadores que **efetivamente impedem a conclusão do mod**.

---

## DEFINIÇÃO DE BLOQUEADOR REAL

> **Bloqueador Real:** Um problema técnico comprovado que, se não resolvido, torna **impossível** o funcionamento do mod coop (dois personagens controláveis simultâneos). Não é uma dúvida, não é uma otimização, não é um "nice to have".

> **Não-Bloqueador:** Dúvida não resolvida, otimização, feature P2/P3, documento desatualizado, hipótese não testada.

---

## BLOQUEADORES REAIS (5 TOTAL)

---

### BLOQUEADOR 1 — CONTROLADOR P2 NATIVO INEXISTENTE
**ID:** BLK-001  
**Prioridade:** P0 (Crítico)  
**Status:** 🔴 **BLOQUEADO — COMPROVADO**

#### Evidência Comprovada
| Item | Status | Evidência |
|---|---|---|
| Recurso 2 alocado | ✅ | `FUN_800A3310` loop 2× → `param_9[2]` = ponteiro válido (0x474B) |
| Vtable inicializada | ❌ | `FUN_8009ABD8` **nunca chamado** para recurso 2 → vtable = lixo/zero |
| Subobjetos (+0x14/+0x18) | ❌ | `thunk_FUN_80118BE8/C38(2)` **nunca chamados** para recurso 2 |
| Índice jogador | ❌ | `FUN_800A3580` **nunca chamado** com idx=1 para recurso 2 |
| Dispatcher | ❌ | `FUN_8009BF04` **nunca chamado** para recurso 2 |
| Input | ❌ | Canal 1 existe mas **zero consumidores** |
| Destrutor | ❌ | `FUN_800996E4` **nunca chamado** → vazamento garantido |

#### Por Que Impede o Mod
Sem controlador nativo, o 2º Raguna:
- Não recebe comandos de movimento (`FUN_8009BF04` escreve em `ctrl+0x28+cmd*4`)
- Não é atualizado por frame (`FUN_800F33B4` consome `ctrl+0x28..0x4C`)
- Não tem input (canal 1 não lido)
- Vaza memória (destrutor nunca chamado)

#### O Que Falta Resolver (3 Patches Cirúrgicos)
1. **Patch 1 — Índice 1:** `FUN_800A3310`+0x90 → `FUN_800A3580(param_9+4, 1)`
2. **Patch 2 — Vtable + Subobjetos:** `FUN_80097EA8`+0x1C → 2ª chamada `FUN_8009ABD8(param_9[2], heap2, heap1)` + thunks arena 2
3. **Patch 3 — Módulo CTRL2:** `ReadChannel1Input()` + `DispatcherP2()` + `g_pControllerP2` global

#### Classificação
**BLOQUEADOR REAL COMPROVADO** — Sem isso, P2 não existe como entidade controlável.

---

### BLOQUEADOR 2 — FRAME HOOK P1 SEGURO NÃO IDENTIFICADO
**ID:** BLK-002  
**Prioridade:** P0 (Crítico)  
**Status:** 🔴 **BLOQUEADO — COMPROVADO**

#### Evidência Comprovada
| Candidato | Endereço | Problema | Status |
|---|---|---|---|
| `FUN_8003CE20` | `0x8003CE20` | É `blr` (4E 80 00 20) — substituir quebra retorno; precisa trampoline complexo salvando LR | **REJEITADO/ALTO RISCO** |
| `FUN_800F35E8` | `0x800F35E8` | Pós-`FUN_8006454C` — executado **múltiplas×/frame** (por entidade visitada) | **REJEITADO** |
| `FUN_8006454C` | `0x8006454C` | Entry da função — executado múltiplas×/frame; stack frame massivo (0x250+) | **REJEITADO** |
| `FUN_80097F68` | `0x80097F68` | Mencionado em docs — **não confirmado estaticamente** como loop 1×/frame | **NÃO CONFIRMADO** |
| Loop principal real | Desconhecido | Caller de `RefreshPlayerInputPointers`/`FUN_800A86F0` — **não identificado estaticamente** | **BLOQUEADOR** |

#### Por Que Impede o Mod
Sem frame hook 1×/frame identificado:
- Não há ponto seguro para inserir `DispatcherP2()` + `EntityUpdateP2()`
- Hook em local errado → múltiplas execuções/frame → P2 move N× mais rápido
- Hook substituindo `blr` sem salvar LR → crash imediato
- Hook em `FUN_8006454C` → executa por entidade → P2 update multiplicado

#### O Que Falta Resolver
1. **Identificar caller de `RefreshPlayerInputPointers` (0x800A8474) e `FUN_800A86F0` (0x800A86F0)** no loop principal
2. **Confirmar frequência 1×/frame** (VBlank handler ou main loop)
3. **Documentar registradores vivos, LR, instruções a patchar, risco reentrância**

#### Classificação
**BLOQUEADOR REAL COMPROVADO** — Sem ponto de integração seguro, P2 não pode ser atualizado por frame.

---

### BLOQUEADOR 3 — INIT CONTEÚDO SUBOBJETOS DESCONHECIDA
**ID:** BLK-003  
**Prioridade:** P0 (Crítico)  
**Status:** 🔴 **BLOQUEADO — COMPROVADO**

#### Evidência Comprovada
| Subobjeto | Alocação | Ponteiro Escrito | Conteúdo Inicializado? |
|---|---|---|---|
| Subobj 1 (+0x14) | ✅ `thunk_FUN_80118C38(2)` | ✅ `FUN_8009ABD8` param_2 | ❌ **NÃO IDENTIFICADA** |
| Subobj 2 (+0x18) | ✅ `thunk_FUN_80118BE8(2)` | ✅ `FUN_8009ABD8` param_3 | ❌ **NÃO IDENTIFICADA** |

#### Cadeia Analisada (Zero Escritas em Heap Pointers)
```
FUN_80097EA8
    → thunk_FUN_80118BE8(2) → heap_ptr1
    → thunk_FUN_80118C38(2) → heap_ptr2
    → FUN_8009ABD8(ctrl, heap_ptr2, heap_ptr1)
        → ctrl+0x14 = heap_ptr1
        → ctrl+0x18 = heap_ptr2
        → RETORNA (zero escritas em *heap_ptr1 ou *heap_ptr2)
```

#### Hipóteses Não Comprovadas
| Hipótese | Evidência | Status |
|---|---|---|
| Init via vtable[1]+0x18 (destrutor virtual) | `FUN_800996E4` usa `vtable[0]+0x18` para liberar | **NÃO TESTADO** |
| Init via vtable[2] (`FUN_8009AB48`) | Handler input? | **NÃO DESMONTADO** |
| Init via vtable[3] (`FUN_8009AB7C`) | Handler comando? | **NÃO DESMONTADO** |
| Lazy init no primeiro uso | Comum em C++ | **HIPÓTESE** |
| Init incluída no header `FUN_8009BBBC` (0x74 bytes) | Header 0x74 + objeto 0x188 = 0x1FC < 0x474 | **HIPÓTESE** |

#### Por Que Impede o Mod
Se subobjetos não inicializados:
- `FUN_8009BF04` pode ler lixo em `ctrl+0x28..0x4C`
- `FUN_800F33B4` (entity update) pode crashar ao ler subobjetos
- Destrutor `FUN_800996E4` pode crashar ao liberar ponteiros inválidos
- Comportamento indefinido → instabilidade/crash

#### O Que Falta Resolver
1. **Desmontar `FUN_8009AA58` (vtable[1]), `FUN_8009AB48` (vtable[2]), `FUN_8009AB7C` (vtable[3])** — buscar escritas em `r3+0x14` e `r3+0x18`
2. **Validar se init é automática via vtable callbacks** ou requer chamada explícita
3. **Se lazy init:** confirmar que primeiro acesso inicializa corretamente

#### Classificação
**BLOQUEADOR REAL COMPROVADO** — Alocação ok, mas conteúdo desconhecido = comportamento indefinido garantido.

---

### BLOQUEADOR 4 — INPUT CANAL 1 NÃO VALIDADO DINAMICAMENTE
**ID:** BLK-004  
**Prioridade:** P0 (Crítico)  
**Status:** 🔴 **BLOQUEADO — COMPROVADO (estaticamente viável, gate fechado por validação dinâmica)**

#### Evidência Comprovada (Estática)
| Item | Status | Evidência |
|---|---|---|
| Canal 1 struct | ✅ CONFIRMADO | `GetPlayerInputStruct(1)` = `0x803C0880` |
| Stick X | ✅ CONFIRMADO | `0x803C08D8` (+0x58) |
| Stick Y | ✅ CONFIRMADO | `0x803C08DC` (+0x5C) |
| Formato float | ✅ CONFIRMADO | `FUN_800A86F0` lê `float` IEEE 754 |
| Deadzone | ✅ CONFIRMADO | `FLOAT_80572B70` threshold |
| Zero consumidores | ✅ CONFIRMADO | Grep: 0 XREFs leitura `0x803C0880` |
| Leitura direta viável | ✅ CONFIRMADO | Não toca `DAT_805711CC/C8/C0` |

#### O Que Falta (Validação Dinâmica — Gate Fechado)
| Validação | Status | Como Testar |
|---|---|---|
| 60Hz real | ❌ **NÃO TESTADO** | Bp em `ReadAllControllerChannels` + watch `0x803C08D8` |
| Deadzone exata | ❌ **NÃO TESTADO** | Ler `FLOAT_80572B70`/`FLOAT_80572B60` em RAM Dolphin |
| Normalização [-1,1] | ❌ **NÃO TESTADO** | Mover stick Wiimote 2 → verificar range |
| Botões mapeados | ❌ **NÃO TESTADO** | Wiimote 2 conectado → mapear offsets por `devType` |
| Isolamento P1 | ❌ **NÃO TESTADO** | Ler `0x803C0880` → confirmar `DAT_805711CC` inalterado |

#### Por Que Impede o Mod
Gate `CHANNEL1_INPUT_CONFIRMED = False` por política do projeto: **não abrir gates sem validação dinâmica em hardware real (Dolphin JIT)**. Mesmo que estaticamente viável, sem confirmação de 60Hz, deadzone exata, botões mapeados, o input P2 é inconfiável.

#### Classificação
**BLOQUEADOR REAL COMPROVADO** — Gate fechado por política; validação dinâmica obrigatória.

---

### BLOQUEADOR 5 — AMBIENTE DE TESTE DINÂMICO INDISPONÍVEL
**ID:** BLK-005  
**Prioridade:** P0 (Crítico)  
**Status:** 🔴 **BLOQUEADO — COMPROVADO**

#### Evidência Comprovada (Histórico `ESTADO_ATUAL.md`)
| Problema | Evidência |
|---|---|
| Dolphin Interpreter = ~1 FPS | `ESTADO_ATUAL.md`: "Dolphin em modo Interpreter64 roda a ~1fps" |
| JIT disponível mas não configurado | `ESTADO_ATUAL.md`: "JIT disponível (CPUCore=2) mas não habilitado" |
| GDB + JIT instável | `ESTADO_ATUAL.md`: "Riscos JIT: sobrescrita de hooks, cache ICache stale, GDB+JIT instável" |
| Savestate residual com pool5 ocupado | `ESTADO_ATUAL.md`: "savestate s05 contém o pool5 residual" |
| Hooks não persistem em JIT | `ESTADO_ATUAL.md`: "Riscos JIT: sobrescrita de hooks, cache ICache stale" |

#### Por Que Impede o Mod
Sem ambiente Dolphin JIT (60 FPS) funcional:
- **Impossível validar** BLK-004 (input 60Hz, deadzone, botões)
- **Impossível testar** BLK-001 patches aplicados (controlador P2 funcional)
- **Impossível testar** BLK-002 frame hook (timing 1×/frame)
- **Impossível validar** BLK-003 init subobjetos (comportamento runtime)
- **Impossível abrir** os 3 gates (política exige validação dinâmica)

#### O Que Falta Resolver
1. **Dolphin JIT configurado** (CPUCore=2, GDBStubEnabled=False)
2. **Savestate limpo** com slot 5 livre (estado 0)
3. **Wiimote 2 configurado** (canal 1 ativo, Bluetooth passthrough)
4. **Procedimento de retomada** via GDB stub validado (`gdb_resume.py`)
5. **ICache flush** após patches (Keystone → binário → injeção)

#### Classificação
**BLOQUEADOR REAL COMPROVADO** — Infraestrutura de validação ausente; todos os outros bloqueadores dependem disto para serem resolvidos/validados.

---

## RESUMO DOS 5 BLOQUEADORES REAIS

| ID | Bloqueador | Prioridade | Dependências | Missão de Resolução |
|---|---|---|---|---|
| **BLK-005** | Ambiente Dolphin JIT indisponível | **P0** | Nenhuma (raiz) | **M01** |
| **BLK-002** | Frame hook P1 não identificado | **P0** | BLK-005 | **M02** |
| **BLK-003** | Init subobjetos desconhecida | **P0** | BLK-005 | **M03** |
| **BLK-001** | Controlador P2 nativo inexistente | **P0** | BLK-002, BLK-003 | **M04** |
| **BLK-004** | Input canal 1 não validado | **P0** | BLK-005 | **M05** |

**Ordem de resolução forçada:** BLK-005 → BLK-002 → BLK-003 → BLK-001 → BLK-004  
(Todos convergem para validação dinâmica final → abertura dos 3 gates)

---

## DÚVIDAS NÃO RESOLVIDAS (NÃO SÃO BLOQUEADORES)

| Dúvida | Por Que Não É Bloqueador | Status |
|---|---|---|
| Tamanho exato subobjetos | Heap allocator runtime; alocação confirmada funciona | **NÃO BLOQUEADOR** — alocação funciona sem saber tamanho |
| Estrutura interna subobjetos | Pode ser opaca; init automática via vtable resolve | **NÃO BLOQUEADOR** — se init automática funciona |
| Mapeamento exato botões cmd 3-9 | Movimento (cmd 1/2) funciona sem; ataque é P1 | **NÃO BLOQUEADOR** — P1 feature |
| Split-screen vs câmera compartilhada | Decisão de design; câmera compartilhada funciona | **NÃO BLOQUEADOR** — design choice |
| Save/load 2 personagens | Pós-versão funcional | **P2** — não impede primeira versão |
| HUD/indicadores 2 jogadores | Cosmético | **P3** — polimento |
| Split-screen render | Requer 2 viewports; câmera compartilhada evita | **NÃO BLOQUEADOR** — alternativa existe |

---

## HIPÓTESES NÃO TESTADAS (NÃO SÃO BLOQUEADORES)

| Hipótese | Se Falsa | Impacto |
|---|---|---|
| Init subobjetos automática via vtable | Requer init explícita no Patch 2 | Ajuste no M04 |
| Lazy init no primeiro uso | Primeiro frame pode glitchar | Trabalhar em M08 |
| `FUN_80097F68` é frame hook | Buscar outro candidate | Atraso M02 |
| `devType` canal 1 = 1 (Wii Remote) | Mapear botões Classic também | Ajuste M05/M09 |
| Câmera compartilhada suficiente | Implementar split-screen | P2 feature |

---

## CONCLUSÃO

**Existem exatamente 5 bloqueadores reais**, todos **comprovados** por evidência estática (assembly, XREFs, decompilação) ou histórico Dolphin documentado.

**Ordem obrigatória de resolução:**
1. **M01** → Resolve BLK-005 (Ambiente teste)
2. **M02** → Resolve BLK-002 (Frame hook)
3. **M03** → Resolve BLK-003 (Init subobjetos)
4. **M04** → Resolve BLK-001 (Controlador P2)
5. **M05** → Resolve BLK-004 (Input canal 1)
6. **M06-M11** → Integração, testes, gates

**Nenhum outro item impede a conclusão do mod.** Dúvidas, otimizações, features P2/P3 podem ser resolvidas após versão funcional.

---

**Arquivo:** `BLOQUEADORES_REAIS_COOP.md`  
**Data:** 08/12/2026