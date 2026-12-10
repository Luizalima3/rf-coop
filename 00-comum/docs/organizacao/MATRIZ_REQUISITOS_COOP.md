# MATRIZ DE REQUISITOS DO MOD COOP — RF-Coop

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Origem:** `docs/relatorios/MATRIZ_REQUISITOS_COOP.md` (pasta legada)  
**Metodologia:** Análise estática Ghidra/Capstone + revisão histórico Dolphin

---

## LEGENDA DE PRIORIDADE
- **P0** — Bloqueador crítico (impede funcionamento básico)
- **P1** — Necessário para primeira versão funcional
- **P2** — Melhoria para versão estável/completa
- **P3** — Opcional / polimento

## LEGENDA DE SITUAÇÃO
- ✅ **CONCLUÍDO** — Comprovado dinamicamente
- 🟡 **PARCIAL** — Parcialmente implementado/compreendido
- 🔴 **BLOQUEADO** — Impedido por dependência não resolvida
- ⚪ **NÃO INICIADO** — Não investigado/implementado

---

## MATRIZ COMPLETA

| ID | Requisito | Prioridade | Situação | Evidência | Bloqueador | Dependências | Próxima Ação |
|---|---|---|---|---|---|---|---|
| **R01** | Spawn do 2º Raguna (slot 5) | P0 | ✅ CONCLUÍDO | Dolphin: pool5 registrado, mesh visível, transform própria | — | Slot 5 livre (savestate limpo), `b=0x08`, limite 9 | Manter procedimento validado |
| **R02** | Renderização independente 2º corpo | P0 | ✅ CONCLUÍDO | Callback `0x8007C164`, 66 filhos, mesh `PC07W_*`, matriz própria | — | Spawn funcional (R01) | Validar frustum cull / câmera |
| **R03** | Registro na lista de atores | P0 | ✅ CONCLUÍDO | `0x8046B7E4` limite 9, nó nativo, `FUN_8006454C` visita pool5 | — | Limite `0x8046B7EC=9` antes do spawn | Confirmar persistência pós-save |
| **R04** | Classe correta (Raguna/PC07) | P0 | ✅ CONCLUÍDO | `b=0x08` no slot 5 → jump table slot 5 → classe `0x23` | — | Savestate limpo (slot 5 livre) | Documentar byte `b` mapping |
| **R05** | Controlador P2 nativo (vtable + subobjetos) | P0 | 🔴 BLOQUEADO | Recurso 2 alocado (0x474B) mas vtable=lixo, +0x14/+0x18=0 | Init subobjetos DESCONHECIDA; vtable callbacks não desmontados | R01, R06, R07, R08 | 1. Desmontar vtable[1..3] (FUN_8009AA58/AB48/AB7C)<br>2. Aplicar 3 patches cirúrgicos |
| **R06** | Índice 1 no 2º controlador | P0 | 🔴 BLOQUEADO | `FUN_800A3580` nunca chamado com idx=1 para recurso 2 | Falta chamada `FUN_800A3580(param_9[2], 1)` | R05 | Patch 1: `FUN_800A3310`+0x90 → `FUN_800A3580(param_9+4, 1)` |
| **R07** | Vtable + subobjetos do 2º controlador | P0 | 🔴 BLOQUEADO | `FUN_8009ABD8` nunca chamado para recurso 2 | Falta 2ª chamada `FUN_8009ABD8(param_9[2], heap2, heap1)` | R05, R06 | Patch 2: `FUN_80097EA8`+0x1C → 2ª chamada ABD8 + thunks arena 2 |
| **R08** | Subobjetos inicializados (conteúdo) | P0 | 🔴 BLOQUEADO | Alocação confirmada (thunks arena 2), **conteúdo DESCONHECIDO** | vtable callbacks (FUN_8009AA58/AB48/AB7C) não desmontados | R07 | Desmontar vtable[1..3]; validar se init automática |
| **R09** | Destrutor P2 registrado | P0 | 🔴 BLOQUEADO | `FUN_800996E4` nunca chamado para recurso 2 | Falta registro via `FUN_802551B8` no boot P2 | R05 | Registrar callback no spawn P2 |
| **R10** | Leitura canal 1 (input P2) | P0 | 🔴 BLOQUEADO | Canal 1 em `0x803C0880` existe, **zero consumidores** | Gate `CHANNEL1_INPUT_CONFIRMED=False` | R11, R12 | 1. Validar 60Hz em Dolphin<br>2. Mapear botões por devType |
| **R11** | Deadzone/normalização canal 1 | P0 | 🔴 BLOQUEADO | `FLOAT_80572B70` (deadzone), `FLOAT_80572B60` (zona) conhecidos | Valores exatos em RAM não lidos | R10 | Ler valores em Dolphin JIT |
| **R12** | Mapeamento botões canal 1 | P0 | 🔴 BLOQUEADO | `devType` em `+0xFC`; offsets variam por tipo (Wii Remote vs Classic) | Offsets de botões não mapeados estaticamente | R10 | Testar Wiimote 2 conectado em Dolphin |
| **R13** | Dispatcher P2 isolado | P0 | 🔴 BLOQUEADO | Cave dispatcher mockado em `0x804082F0` chama `FUN_8009BF04(ctrl2,...)` | Ctrl2 mockado; falta ctrl2 real + entity update | R05, R06, R07, R14 | Substituir mock por ctrl2 real; adicionar EntityUpdateP2 |
| **R14** | Entity Update P2 por frame | P0 | 🔴 BLOQUEADO | `FUN_800F33B4(entity_p2)` nunca chamado | Falta `entity_p2` com idx=1 + ctrl2 em +0x08 | R05, R06, R13 | Chamar `FUN_800F33B4(entity_p2)` no frame hook P2 |
| **R15** | Frame hook P2 seguro (1×/frame) | P0 | 🔴 BLOQUEADO | Loop principal 1×/frame **não identificado** estaticamente | Gate `FRAME_HOOK_DISPATCHER_LINK_CONFIRMED=False` | R13, R14 | Identificar caller de `RefreshPlayerInputPointers`/`FUN_800A86F0` |
| **R16** | Mailbox P2 dedicada | P0 | 🟡 PARCIAL | Região `0x80408280-0x804082F0` **livre confirmada** (zero XREFs) | Layout definido; falta integração no dispatcher P2 | R13 | Implementar struct MailboxP2 + integração |
| **R17** | Globals P2 dedicados | P0 | 🟡 PARCIAL | `g_pControllerP2`, `g_pEntityP2` propostos (não em cave) | Não tocar `DAT_805711C0/C8/CC` | R05, R13 | Alocar em .bss do módulo CTRL2 |
| **R18** | Movimento independente (walk/run) | P1 | 🔴 BLOQUEADO | Sem controlador → sem comandos → sem movimento | R05, R10, R13, R14 | Validar cmd 1=X, 2=Y em `FUN_8009BF04` |
| **R19** | Animações/estados independentes | P1 | 🔴 BLOQUEADO | Estrutura existe mas sem controlador para alimentar | R05, R14, R18 | Verificar `FUN_800F33B4` consome ctrl+0x28..0x4C |
| **R20** | Ataque/interação independentes | P1 | 🔴 BLOQUEADO | Cmds 3-9 não mapeados | R05, R10, R12 | Mapear botões → cmd 3-9 |
| **R21** | Câmera dois jogadores | P1 | 🔴 BLOQUEADO | Câmera segue `DAT_805711C0` (P1 global) | R05, R19 | Decidir: split-screen vs câmera compartilhada |
| **R22** | Split-screen / viewport duplo | P2 | ⚪ NÃO INICIADO | Não investigado | R21 | Avaliar viabilidade técnica |
| **R23** | HUD/indicadores dois jogadores | P2 | ⚪ NÃO INICIADO | Não investigado | R21 | Pós-versão funcional |
| **R24** | Save/load dois personagens | P2 | ⚪ NÃO INICIADO | Não investigado | R01, R03 | Pós-versão funcional |
| **R25** | Estabilidade / regressão P1 | P0 | 🟡 PARCIAL | P1 intacto se isolamento total respeitado | Regras de não-interferência documentadas | Todos | Testes de regressão em Dolphin |
| **R26** | Validação dinâmica gates | P0 | 🔴 BLOQUEADO | 3 gates fechados exigem Dolphin JIT (não Interpreter) | Savestate limpo + Wiimote 2 + Dolphin JIT | R05-R17 | Preparar ambiente de teste |

---

## RESUMO POR PRIORIDADE

| Prioridade | Total | Concluído | Bloqueado | Parcial | Não Iniciado |
|---|---|---|---|---|---|
| **P0** | 17 | 4 (R01-R04) | 10 (R05-R15) | 2 (R16-R17) | 1 (R26) |
| **P1** | 5 | 0 | 5 (R18-R21) | 0 | 0 |
| **P2** | 2 | 0 | 0 | 0 | 2 (R22-R23) |
| **P3** | 1 | 0 | 0 | 0 | 1 (R24) |

---

## CRITICAL PATH (CAMINHO CRÍTICO)

```
R26 (ambiente teste) 
    → R15 (frame hook P1) 
        → R05 (controlador P2 nativo: R06, R07, R08, R09)
            → R10 (input canal 1: R11, R12)
                → R13 (dispatcher P2: R14, R16, R17)
                    → R14 (entity update P2)
                        → R18 (movimento) + R19 (animações) + R20 (ataque)
                            → R21 (câmera)
                                → R22-R24 (P2/P3)
```

**Tempo estimado crítico:** R26 + R15 + R05 + R10 + R13 + R14 = **6 missões sequenciais mínimas** antes de movimento funcional.

---

**Arquivo original:** `docs/relatorios/MATRIZ_REQUISITOS_COOP.md`  
**Data original:** 08/12/2026  
**Copiado para central oficial:** 10/12/2026