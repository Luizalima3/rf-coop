# PLANO DE EXECUÇÃO DO MOD COOP — RF-Coop

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone + revisão histórico Dolphin  
**Base:** `MATRIZ_REQUISITOS_COOP.md` + `GRAFO_DEPENDENCIAS_COOP.md`

---

## PRINCÍPIOS DO PLANO

1. **Missões pequenas e atômicas** — Cada missão tem critério de conclusão binário (PASS/FAIL)
2. **Ordem topológica** — Respeita dependências do grafo; sem ciclos
3. **Paralelização onde possível** — Missões independentes marcadas
4. **Validação estática antes de dinâmica** — Zero Dolphin até missões M01-M05
5. **Gates fechados até validação dinâmica** — `FRAME_HOOK_DISPATCHER_LINK_CONFIRMED`, `CTRL2_NATIVE_INIT_CONFIRMED`, `CHANNEL1_INPUT_CONFIRMED` permanecem `False`

---

## MISSÃO M01 — AMBIENTE DOLPHIN JIT + SAVESTATE LIMPO

### Objetivo
Preparar ambiente de teste dinâmico funcional: Dolphin JIT (60 FPS), savestate com slot 5 livre, Wiimote 2 conectado.

### Arquivos Envolvidos
- `00-comum/docs/PROCEDIMENTO_ABERTURA_DOLPHIN.md` (procedimento validado)
- `00-comum/ferramentas/iniciar_sessao_slot5.ps1` (automação boot)
- `gdb_resume.py` (retomada via GDB stub)
- Savestate `RUFEMV.s05` (ou equivalente limpo)

### Funções a Investigar
- Nenhuma (infraestrutura)

### Evidências Esperadas
- [ ] Dolphin roda em JIT x86-64 (CPUCore=2) a ~60 FPS
- [ ] Frame counter `0x80570FF4` avança delta 60/frame
- [ ] Slot 5 livre (`pool5` = 0 ou estado 0) no savestate
- [ ] Wiimote 2 configurado (canal 1 ativo)
- [ ] GDB stub conecta e retoma core (`gdb_resume.py`)

### Critério de Conclusão
**PASS** se Dolphin JIT a 60 FPS + slot 5 livre + Wiimote 2 conectado + GDB stub funcional.

### Dependências
- Nenhuma (missão inicial)

### Riscos
- Dolphin JIT instável com GDB → Mitigação: `GDBStubEnabled=False` após retomada
- Savestate residual com pool5 ocupado → Mitigação: Usar savestate limpo validado

### Paralelizável?
**Não** — Missão fundação para todas as demais.

---

## MISSÃO M02 — IDENTIFICAR FRAME HOOK P1 REAL

### Objetivo
Descobrir o loop principal 1×/frame (VBlank handler) que chama `RefreshPlayerInputPointers` → `FUN_800A86F0` → entity updates.

### Arquivos Envolvidos
- `decomp_004.c` — `RefreshPlayerInputPointers` (0x800A8474), `FUN_800A86F0` (0x800A86F0)
- `decomp_001.c` — Boot `FUN_80059F8C`
- `decomp_003.c` — `FUN_800938DC`, `FUN_800F35D4`, `FUN_8006454C`

### Funções a Investigar (XREFs de `RefreshPlayerInputPointers` / `FUN_800A86F0`)
- **Candidato 1:** `FUN_8003CE20` (endereço `0x8003CE20` = `blr` — epílogo de `FUN_8003CDC0`)
- **Candidato 2:** `FUN_800F35E8` (pós-`FUN_8006454C` em `FUN_800F35D4`)
- **Candidato 3:** `FUN_80097F68` (mencionado em `AUDITORIA_PONTOS_INSERCAO_CTRL2.md`)
- **Candidato 4:** Caller de `RefreshPlayerInputPointers` no loop principal

### Evidências Esperadas
- [ ] Endereço do frame hook confirmado (1×/frame, não múltiplas)
- [ ] Registradores vivos no ponto de hook documentados (r3-r12, LR, CR)
- [ ] Instruções a sobrescrever identificadas (BL ou branch)
- [ ] Comportamento do LR no entry confirmado
- [ ] ABI PowerPC verificado (callee-saved r14-r31, voláteis r3-r12)

### Critério de Conclusão
**PASS** se frame hook P1 identificado com: endereço, frequência 1×/frame, registradores, instruções a patchar, risco de reentrância avaliado.

### Dependências
- M01 (ambiente para validar XREFs dinamicamente se necessário)

### Riscos
- `FUN_8003CE20` é `blr` — substituir quebra retorno; precisa trampoline complexo
- `FUN_800F35E8` executado múltiplas×/frame (por entidade) — rejeitado para P2
- Loop principal pode ser VBlank handler (IRQ) não no decomp — buscar em `FUN_80059F8C` bootstrap

### Paralelizável?
**Não** — Bloqueia M04, M05, M06, M07.

---

## MISSÃO M03 — DESMONTAR VTABLE CALLBACKS (FUN_8009AA58/AB48/AB7C)

### Objetivo
Desmontar estaticamente os 3 callbacks de vtable do controlador para descobrir se inicializam conteúdo dos subobjetos (+0x14, +0x18).

### Arquivos Envolvidos
- `decomp_003.c` — Vtable em `FUN_8009ABD8` (linhas 14936-14951)
- Ghidra/Capstone para desmontagem completa

### Funções a Investigar
| Entrada | Endereço | Nome | Hipótese |
|---|---|---|---|
| vtable[0] | `0x8009A8D0` | `FUN_8009A8D0` | Seletor/Handler principal |
| vtable[1] | `0x8009AA58` | `FUN_8009AA58` | **Destrutor virtual** (+0x18 usado em FUN_800996E4) |
| vtable[2] | `0x8009AB48` | `FUN_8009AB48` | Handler input/comando? |
| vtable[3] | `0x8009AB7C` | `FUN_8009AB7C` | Handler atualização? |

### Evidências Esperadas
- [ ] Desmontagem completa das 4 funções (assembly + pseudocódigo)
- [ ] Identificação de escritas em `heap_ptr` (subobjetos +0x14/+0x18)
- [ ] Confirmação se `FUN_8009AA58+0x18` é destrutor virtual
- [ ] Descoberta de init lazy ou init automática dos subobjetos
- [ ] Documentação de parâmetros/registradores de cada callback

### Critério de Conclusão
**PASS** se 4 callbacks desmontados + init subobjetos entendida (automática via vtable? lazy? explícita?).

### Dependências
- Nenhuma (análise estática pura)

### Riscos
- Callbacks podem ser grandes/complexos — foco em escritas em `r3+0x14` e `r3+0x18`
- Init pode ser em outra vtable (ex: `0x80361608` observada em `MAPA_CONTROLADOR_REAL`)

### Paralelizável?
**Sim** — Pode rodar em paralelo com M04 (patches) e M05 (input).

---

## MISSÃO M04 — APLICAR 3 PATCHES CIRÚRGICOS CONTROLADOR P2

### Objetivo
Aplicar as 3 intervenções estáticas para transformar recurso 2 em controlador P2 funcional.

### Arquivos Envolvidos
- `00-comum/ferramentas/dispatcher_fix_v2.py` (base para patches)
- `AUDITORIA_PONTOS_INSERCAO_CTRL2.md` (especificação exata dos patches)

### Patches a Aplicar

#### Patch 1 — Índice 1 no 2º Recurso (`FUN_800A3310` +0x90)
```assembly
# Após: bl 0x800A3580 (call FUN_800A3580(param_9, 0))
# Inserir:
addi    r3, r9, 8       # r3 = param_9 + 8 (param_9[2] = segundo recurso)
li      r4, 1           # r4 = 1 (índice do jogador 2)
bl      0x800A3580      # FUN_800A3580(param_9[2], 1)
```
**Bytes:** `38 79 00 08  38 80 00 01  48 00 00 00` (12 bytes, BL relativo)

#### Patch 2 — 2ª Chamada FUN_8009ABD8 (`FUN_80097EA8` +0x1C)
```assembly
# Após 1ª chamada FUN_8009ABD8 (r3=recurso1, r4=heap2, r5=heap1)
bl      0x80118BE8          # thunk_FUN_80118BE8(2) → heap_ptr1 p/ recurso 2
mr      r29, r3             # salva
bl      0x80118C38          # thunk_FUN_80118C38(2) → heap_ptr2 p/ recurso 2
mr      r28, r3             # salva
lwz     r3, 8(r30)          # r3 = param_9[2] (2º recurso)
mr      r4, r28             # r4 = heap_ptr2
mr      r5, r29             # r5 = heap_ptr1
bl      0x8009ABD8          # FUN_8009ABD8(recurso2, heap2, heap1)
```
**Bytes:** ~28 bytes (4 BLs + moves)

#### Patch 3 — Módulo CTRL2 (Novo Arquivo)
Criar `ctrl2_module.c` com:
- `g_pControllerP2` global dedicado
- `ReadChannel1Input()` → lê `0x803C0880+0x58/0x5C`
- `DispatcherP2()` → mailbox `0x80408280` → `FUN_8009BF04(g_pControllerP2, cmd, val)`
- `EntityUpdateP2()` → `FUN_800F33B4(g_pEntityP2)`
- `FrameHook_P2()` → chama `DispatcherP2()` + `EntityUpdateP2()`

### Evidências Esperadas
- [ ] 3 patches gerados como binários `.bin` (Keystone)
- [ ] Patches validados com Capstone (offset, tamanho, registradores)
- [ ] `ctrl2_module.c` compilado como object standalone
- [ ] Scripts de aplicação/rollback testados offline (`dispatcher_fix_v2.py --test`)

### Critério de Conclusão
**PASS** se 3 patches binários gerados + validados + `ctrl2_module.c` pronto para link.

### Dependências
- M03 (init subobjetos entendida para validar Patch 2)

### Riscos
- Offset exato dos patches (`+0x90`, `+0x1C`) precisa confirmação no binário real
- Registradores `r28/r29/r30` devem estar preservados em `FUN_80097EA8`
- `ctrl2_module.c` precisa ABI PowerPC correta (stack frame, callee-saved)

### Paralelizável?
**Sim** — Pode rodar em paralelo com M03 e M05.

---

## MISSÃO M05 — VALIDAR INPUT CANAL 1 EM DOLPHIN

### Objetivo
Confirmar dinamicamente: canal 1 atualiza 60Hz, deadzone, normalização, mapeamento botões.

### Arquivos Envolvidos
- Dolphin JIT (M01)
- `0x803C0880` (canal 1 base), `0x803C08D8` (stick X), `0x803C08DC` (stick Y)
- `FLOAT_80572B70` (deadzone), `FLOAT_80572B60` (zona interna)

### Validações a Realizar
1. **60Hz:** Breakpoint em `ReadAllControllerChannels` (0x80043290) → watch `0x803C08D8` → confirmar delta 60/frame
2. **Deadzone:** Ler `FLOAT_80572B70` e `FLOAT_80572B60` em RAM → confirmar valores
3. **Normalização:** Mover stick Wiimote 2 → verificar range [-1.0, 1.0] em `0x803C08D8/DC`
4. **Botões:** Conectar Wiimote 2 → pressionar botões → mapear offsets por `devType` (`+0xFC`)
5. **Isolamento:** Confirmar que leitura direta `0x803C0880` não afeta `DAT_805711CC` (P1)

### Evidências Esperadas
- [ ] Canal 1 atualiza a cada frame (60Hz confirmado)
- [ ] `FLOAT_80572B70` e `FLOAT_80572B60` lidos em RAM
- [ ] Stick X/Y em `float` IEEE 754 [-1.0, 1.0]
- [ ] `devType` lido em `0x803C0880+0xFC` (1=Wii Remote, 2=Classic)
- [ ] Offsets de botões mapeados por `devType`
- [ ] P1 intacto durante teste (globals não tocados)

### Critério de Conclusão
**PASS** se 5 validações confirmadas + `CHANNEL1_INPUT_CONFIRMED` pronto para `True` (após M08).

### Dependências
- M01 (ambiente Dolphin)

### Riscos
- Dolphin pode não emular Wiimote 2 perfeitamente → Mitigação: Testar com Wiimote real + Bluetooth passthrough
- `devType` pode ser 0 se Wiimote 2 não conectado → Garantir conexão em M01

### Paralelizável?
**Sim** — Pode rodar em paralelo com M03, M04.

---

## MISSÃO M06 — IMPLEMENTAR DISPATCHER P2 + MAILBOX + GLOBALS

### Objetivo
Criar dispatcher P2 isolado com mailbox dedicada e globals P2.

### Arquivos Envolvidos
- `ctrl2_module.c` (M04 Patch 3)
- Mailbox P2: `0x80408280-0x804082F0` (112B, livre confirmada)
- Cave P2: Nova cave em `0x80408400+` (após `0x804083F0`)

### Implementação

#### Mailbox P2 (`0x80408280`)
```c
struct MailboxP2 {
    uint32_t flag;        // +0x00 (0x80408280)
    uint32_t cmd;         // +0x04 (0x80408284)
    float x;              // +0x08 (0x80408288)
    float y;              // +0x0C (0x8040828C)
    uint32_t value;       // +0x10 (0x80408290)
    uint32_t result;      // +0x14 (0x80408294)
    Controller* ctrl2;    // +0x18 (0x80408298) — g_pControllerP2
    Entity* entity_p2;    // +0x1C (0x8040829C) — g_pEntityP2
    uint8_t reserved[40]; // +0x20..+0x47
};
```

#### Globals P2 (em `.bss` do módulo CTRL2)
```c
static Controller* g_pControllerP2 = NULL;
static Entity* g_pEntityP2 = NULL;
static uint32_t g_ctrl2_initialized = 0;
```

#### DispatcherP2()
```c
void DispatcherP2(void) {
    uint32_t *mb = (uint32_t*)0x80408280;
    if (mb[0] == 0) return;
    
    uint32_t cmd = mb[1];
    float x = *(float*)(0x803C0880 + 0x58);
    float y = *(float*)(0x803C0880 + 0x5C);
    
    mb[0] = 0;  // Consumir flag
    
    if (g_pControllerP2) {
        if (cmd == 1) FUN_8009BF04(g_pControllerP2, 1, *(uint32_t*)&x);
        if (cmd == 2) FUN_8009BF04(g_pControllerP2, 2, *(uint32_t*)&y);
        // cmd 3-9 via botões (M05)
    }
}
```

### Evidências Esperadas
- [ ] Mailbox P2 estruturada em `0x80408280`
- [ ] `g_pControllerP2` e `g_pEntityP2` em `.bss` CTRL2
- [ ] `DispatcherP2()` compila e linka corretamente
- [ ] Cave P2 em `0x80408400+` (ou hook direto no frame)

### Critério de Conclusão
**PASS** se DispatcherP2 + Mailbox + Globals implementados + integrados no `ctrl2_module.c`.

### Dependências
- M04 (patches + `ctrl2_module.c`)
- M05 (input validado)

### Riscos
- Cave P2 em `0x80408400+` precisa não conflitar com nada (verificar M01)
- `FUN_8009BF04` chamado de cave precisa registradores corretos (r3=ctrl, r4=cmd, r5=val)

### Paralelizável?
**Não** — Precisa M04 e M05.

---

## MISSÃO M07 — INTEGRAR ENTITY UPDATE P2 NO FRAME HOOK

### Objetivo
Chamar `EntityUpdateP2(entity_p2)` no frame hook P2 (pós-`DispatcherP2()`).

### Arquivos Envolvidos
- Frame hook P1 (M02)
- `ctrl2_module.c` (M04/M06)
- `FUN_800F33B4` (0x800F33B4) — Entity Update

### Implementação
```c
void FrameHook_P2(void) {
    DispatcherP2();           // Lê mailbox 0x80408280 → FUN_8009BF04(ctrl2, ...)
    EntityUpdateP2();         // FUN_800F33B4(g_pEntityP2)
}

void EntityUpdateP2(void) {
    if (g_pEntityP2) {
        // r3 = g_pEntityP2
        // bl FUN_800F33B4
    }
}
```

### Ponto de Inserção
**Opção A (Recomendada):** Novo hook pós-`FUN_800A86F0()` no loop principal
**Opção B:** Estender cave dispatcher existente
**Opção C:** Hook em `FUN_80097F68` (se confirmado em M02)

### Evidências Esperadas
- [ ] `EntityUpdateP2()` chama `FUN_800F33B4(g_pEntityP2)`
- [ ] Frame hook P2 executado 1×/frame (flag anti-reentrância)
- [ ] Registradores salvos/restaurados (r3-r12, LR, CR, CTR, r14-r31)
- [ ] P1 não executado duas vezes (isolamento total)

### Critério de Conclusão
**PASS** se `EntityUpdateP2` executado 1×/frame + P1 intacto + registradores preservados.

### Dependências
- M02 (frame hook P1 identificado)
- M06 (dispatcher + globals + entity_p2)

### Riscos
- Frame hook P1 pode não ter espaço para inserção → trampoline necessário
- Reentrância se frame hook chamado múltiplas vezes → flag `g_frame_hook_active`
- `FUN_800F33B4` pode esperar registradores específicos → verificar ABI

### Paralelizável?
**Não** — Precisa M02 e M06.

---

## MISSÃO M08 — TESTAR MOVIMENTO + ANIMAÇÕES P2

### Objetivo
Validar que P2 caminha, corre, muda direção, para, anima independentemente.

### Pré-condições
- M07 concluído (EntityUpdateP2 rodando)
- M05 concluído (input canal 1 validado)
- Savestate limpo, slot 5 livre, Wiimote 2 conectado

### Testes a Realizar
1. **Walk:** Stick X/Y leve → deadzone passada → cmd 1/2 → P2 move
2. **Run:** Stick X/Y forte → zona externa → velocidade maior
3. **Direction:** Stick 360° → P2 muda facing corretamente
4. **Stop:** Stick centrado → deadzone → P2 para
5. **Animação:** Verificar transição idle→walk→run→idle em `FUN_800F33B4`
6. **Isolamento:** P1 move independentemente (stick 1 ≠ stick 2)

### Evidências Esperadas
- [ ] P2 move em X (cmd 1) e Y (cmd 2) independentemente
- [ ] Deadzone respeitada (igual a P1)
- [ ] Animações transicionam corretamente
- [ ] P1 e P2 movem simultaneamente sem interferência
- [ ] Zero crash / freeze / desync

### Critério de Conclusão
**PASS** se 6 testes PASS + P1 regressão zero.

### Dependências
- M07 (EntityUpdateP2 no frame hook)
- M05 (input validado)

### Riscos
- `FUN_800F33B4` pode esperar `entity+0x3314=1` e `entity+0x08=ctrl2` — validar em M06
- Animações podem depender de globals P1 → isolar

### Paralelizável?
**Sim** — Pode rodar em paralelo com M09 (botões).

---

## MISSÃO M09 — MAPEAR BOTÕES → CMD 3-9 (ATAQUE/INTERAÇÃO)

### Objetivo
Mapear botões Wiimote 2 → comandos 3-9 do controlador.

### Pré-condições
- M05 (input canal 1 validado, `devType` conhecido)
- M08 (movimento funcional)

### Mapeamento a Descobrir
| Botão | devType=1 (Wii Remote) | devType=2 (Classic) | Cmd Hipótese |
|---|---|---|---|
| A | Offset +1? | Offset +5? | 3 (Ataque) |
| B | Offset +2? | Offset +4? | 4 (Cancelar) |
| + | Offset +3? | Offset +6? | 5 (Menu) |
| - | ? | Offset +7? | 6 (?) |
| 1 | ? | ? | 7 (?) |
| 2 | ? | ? | 8 (?) |
| Home | ? | ? | 9 (?) |

### Testes
1. Conectar Wiimote 2 (devType=1) e Classic (devType=2)
2. Pressionar cada botão → watch `0x803C0880` offsets
3. Injetar cmd correspondente via `FUN_8009BF04(ctrl2, cmd, 1)`
4. Verificar ação no jogo (ataque, menu, etc.)

### Evidências Esperadas
- [ ] Offsets de botões mapeados para devType 1 e 2
- [ ] Cmds 3-9 funcionais (ataque, menu, etc.)
- [ ] P1 botões intactos (isolamento)

### Critério de Conclusão
**PASS** se mapa completo devType 1+2 → cmd 3-9 validado.

### Dependências
- M05 (input canal 1)

### Paralelizável?
**Sim** — Paralelo com M08.

---

## MISSÃO M10 — IMPLEMENTAR CÂMERA 2 JOGADORES

### Objetivo
Câmera que acomoda ambos jogadores (split-screen ou compartilhada).

### Decisão Técnica (Pendente)
- **Opção A:** Split-screen (2 viewports, 2 passes render) — Complexo
- **Opção B:** Câmera compartilhada (segue ponto médio/leader) — Simples
- **Opção C:** Câmera segue P1, P2 "puxa" borda — Intermediário

### Implementação (Opção B - Recomendada Inicial)
```c
void CameraUpdateCoop(void) {
    Vec3 pos1 = GetEntityPos(g_pEntityP1);  // hero entity
    Vec3 pos2 = GetEntityPos(g_pEntityP2);  // entity_p2
    
    Vec3 target = (pos1 + pos2) * 0.5f;  // Ponto médio
    float dist = Vec3Distance(pos1, pos2);
    
    // Ajustar zoom baseado na distância
    float zoom = BaseZoom + dist * ZoomFactor;
    
    SetCameraTarget(target);
    SetCameraZoom(zoom);
}
```
Chamar no frame hook P2 (após `EntityUpdateP2`) ou P1.

### Evidências Esperadas
- [ ] Câmera enquadra ambos jogadores
- [ ] Zoom ajusta com distância
- [ ] Zero flicker / jitter
- [ ] P1 câmera original não quebrada

### Critério de Conclusão
**PASS** se câmera funcional + P1 regressão zero.

### Dependências
- M08 (P2 movendo)

### Riscos
- Câmera pode acessar globals P1 (`DAT_805711C0`) → isolar
- Render dual-viewport pode quebrar `FUN_8007C164` callback

### Paralelizável?
**Não** — Precisa M08.

---

## MISSÃO M11 — VALIDAÇÃO GATES + TESTES REGRESSÃO P1

### Objetivo
Abrir 3 gates após validação dinâmica completa + testar regressão P1.

### Gates a Abrir (APÓS Validação Dinâmica)
```python
FRAME_HOOK_DISPATCHER_LINK_CONFIRMED = True   # M02 + M07 validados
CTRL2_NATIVE_INIT_CONFIRMED = True            # M04 + M08 validados
CHANNEL1_INPUT_CONFIRMED = True               # M05 + M08 validados
```

### Testes de Regressão P1
1. **Spawn P1:** Normal
2. **Movimento P1:** Walk/run/direction/stop normal
3. **Animação P1:** Transições normais
4. **Input P1:** Stick + botões normais
5. **Câmera P1:** Segue P1 normalmente (ou modo coop)
6. **Render P1:** Mesh correta, sem glitches
7. **Save/Load:** Funciona
8. **Estabilidade:** 30 min sem crash/freeze/desync

### Critério de Conclusão
**PASS** se 3 gates = True + 8 testes regressão PASS.

### Dependências
- M08, M09, M10 concluídos

### Riscos
- Regressão sutil em P1 (timing, globals) → Testes exaustivos
- Gates abertos prematuramente → Só abrir após M11 PASS

### Paralelizável?
**Não** — Missão final.

---

## CRONOGRAMA RESUMIDO

| Semana | Missões | Entregável Principal |
|---|---|---|
| 1 | M01 + M03 | Ambiente Dolphin + Vtable callbacks desmontados |
| 2 | M02 + M04 | Frame hook P1 + 3 patches P2 |
| 3 | M05 + M06 | Input canal 1 validado + Dispatcher P2 |
| 4 | M07 + M08 | Entity Update P2 no frame + Movimento testado |
| 5 | M09 + M10 | Botões mapeados + Câmera coop |
| 6 | M11 | Gates abertos + Regressão P1 zero |

**Total estimado:** 6 semanas (1 dev) ou 3-4 semanas (2 devs com paralelização M03/M04/M05).

---

## CHECKLIST DE QUALIDADE POR MISSÃO

| Missão | Critério PASS | Evidência Obrigatória |
|---|---|---|
| M01 | Dolphin JIT 60FPS + Slot 5 livre + Wiimote 2 | Frame counter delta 60, pool5=0, Wiimote 2 conectado |
| M02 | Frame hook P1 identificado | Endereço, 1×/frame, registradores, instruções, risco reentrância |
| M03 | 4 callbacks vtable desmontados | Assembly + pseudocódigo + init subobjetos entendida |
| M04 | 3 patches binários gerados + validados | `.bin` + Capstone + `ctrl2_module.c` pronto |
| M05 | 5 validações input canal 1 | 60Hz, deadzone, normalização, botões, isolamento P1 |
| M06 | Dispatcher+Mailbox+Globals implementados | `DispatcherP2()`, `MailboxP2`, `g_pControllerP2` |
| M07 | EntityUpdateP2 no frame hook | 1×/frame, registradores preservados, P1 intacto |
| M08 | 6 testes movimento PASS | Walk, run, dir, stop, anim, isolamento |
| M09 | Mapa botões → cmd 3-9 completo | devType 1+2 mapeados, ações funcionais |
| M10 | Câmera 2 jogadores funcional | Enquadra ambos, zoom, P1 intacto |
| M11 | 3 gates True + 8 testes regressão | Gates abertos, P1 zero regressão |

---

**Arquivo:** `PLANO_EXECUCAO_MOD_COOP.md`  
**Data:** 08/12/2026