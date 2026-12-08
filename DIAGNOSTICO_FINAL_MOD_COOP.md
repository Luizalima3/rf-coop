# DIAGNÓSTICO FINAL DO MOD COOP — RF-Coop

**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone + revisão de histórico Dolphin — **zero acesso ao Dolphin nesta missão**

---

## RESUMO EXECUTIVO

O projeto RF-Coop está em **32% de progresso funcional oficial** (peso: Criação 10% + Render 10% + Controlador 20% + Entrada 15% + Movimento 15% + Animações 10% + Câmera 10% + Estabilidade 10%). 

**O que funciona (comprovado dinamicamente em Dolphin):**
- Spawn do 2º Raguna no slot 5 (pool5) — registro na lista de atores, mesh visível, transform própria
- Renderização do 2º corpo — callback `FUN_8007C164` ativo, matriz de mundo atualizada
- Registro na lista ligada de atores (`0x8046B7E4`) com limite 9

**O que NÃO funciona (bloqueadores críticos):**
1. **Controlador P2 inexistente** — segundo recurso alocado mas sem vtable, subobjetos, idx, dispatcher, input, destrutor
2. **Entrada independente ausente** — canal 1 existe mas zero consumidores; globals P1 hardcoded
3. **Atualização por frame ausente** — frame hook P1 não identificado; dispatcher P2 mockado sem entity update
4. **Associação entidade↔controlador P2** — `entity_p2+0x3314` não setado; `entity_p2+0x08` não preenchido
5. **Subobjetos sem init de conteúdo** — alocação confirmada, mas conteúdo interno desconhecido

**Status dos Gates (inalterados):**
```python
FRAME_HOOK_DISPATCHER_LINK_CONFIRMED = False
CTRL2_NATIVE_INIT_CONFIRMED = False
CHANNEL1_INPUT_CONFIRMED = False
```

---

## SITUAÇÃO POR COMPONENTE

| Componente | Peso | Status Real | Evidência Principal |
|---|---|---|---|
| **Criação 2º personagem** | 10% | ✅ **FUNCIONAL** | Spawn slot 5 confirmado em Dolphin (pool5 registrado, mesh visível) |
| **Renderização independente** | 10% | ✅ **FUNCIONAL** | Callback `0x8007C164` ativo, 66 filhos, matriz própria |
| **Controlador P2** | 20% | ❌ **AUSENTE** | Recurso 2 alocado (0x474B) mas vtable=lixo, sem idx, sem subobjetos init |
| **Entrada independente** | 15% | ❌ **AUSENTE** | Canal 1 em `0x803C0880` existe mas zero consumidores; globals P1 hardcoded |
| **Movimento independente** | 15% | ❌ **AUSENTE** | Sem controlador → sem comandos → sem movimento |
| **Animações e estados** | 10% | ⚠️ **PARCIAL** | Estrutura de animação existe mas sem controlador para alimentar estados |
| **Câmera dois jogadores** | 10% | ❌ **AUSENTE** | Câmera segue apenas P1 (`DAT_805711C0`) |
| **Estabilidade e integração** | 10% | ⚠️ **FRÁGIL** | Spawn funcional mas controlador ausente causa vazamento e instabilidade |

---

## EVIDÊNCIAS-CHAVE (CLASSIFICADAS)

### CONFIRMADO ESTATICAMENTE
- `FUN_800A3310` aloca 2 recursos (loop 2×) → `param_9[1]` e `param_9[2]`
- `FUN_8009ABD8` inicializa vtable (7 entradas) + ponteiros subobjetos `+0x14/+0x18`
- `FUN_800A2D40` getter: `*(ent + idx*4 + 4)` — 4 instruções PowerPC
- `FUN_800A3580` setter: `*(ent + 0x3314) = idx` — valida `idx < 2`
- `FUN_8009BF04` dispatcher: `*(ctrl + 0x28 + cmd*4) = value`
- `FUN_80097EA8` chama `FUN_8009ABD8` **apenas para recurso 1**
- `FUN_800A3310` chama `FUN_800A3580(param_9, 0)` **hardcoded idx=0**
- Subobjetos alocados via heap arena 2 (`thunk_FUN_80118BE8/C38(2)`)
- Canal 1 em `0x803C0880` (`GetPlayerInputStruct(1)`) — stick X/Y em `+0x58/+0x5C`
- `RefreshPlayerInputPointers` hardcoded: `DAT_805711C8=0`, `DAT_805711CC=canal 0`
- Zero XREFs leitura de `0x803C0880` (canal 1 ignorado pelo jogo)
- Mailbox P2 proposta `0x80408280-0x804082F0` — **zero XREFs em todo repo**
- Destrutor `FUN_800996E4` libera subobjetos via `vtable[0]+0x18` (loop i=1..5)

### CONFIRMADO DINAMICAMENTE (Dolphin)
- Spawn slot 5 funciona: `pool5=0x929E8CE0`, vtable Raguna, estados 2/2/2
- Registro na lista `0x8046B7E4` com limite 9 → ator visitado por `FUN_8006454C`
- Callback desenho `0x8007C164` ativo, 66 filhos, mesh `PC07W_*`
- `b=0x08` no slot 5 → classe `0x23` (Raguna) em vez de `0x1B` (Bianca)
- Limite `0x8046B7EC=9` antes do spawn → registro nativo na lista de atores
- Mesh `PC07W_*` renderiza (corpo visível na taverna)

### PROVÁVEL
- Canal 1 atualizado a 60Hz pelo driver KPAD (padrão Wii, sem XREF escrita)
- Frame hook P1 em `FUN_80097F68` (mencionado, não confirmado)
- Init conteúdo subobjetos via vtable callbacks (não rastreado estaticamente)

### NÃO COMPROVADO / DESCONHECIDO
- **Init conteúdo subobjetos** — zero escritas visíveis nos heap pointers
- **Frame hook P1 exato** — candidatos: `FUN_8003CE20` (blr), `FUN_800F35E8` (pós-FUN_8006454C), `FUN_8006454C` (entry), `FUN_80097F68` (mencionado)
- **Quem preenche `entity_p2+0x08`** — `FUN_800A3310(entity_p2)` ou escrita manual?
- **Tamanho/estrutura subobjetos** — heap allocator runtime
- **Mapeamento botões canal 1** — offsets variam por `devType`

---

## CONTRADIÇÕES RESOLVIDAS NA ANÁLISE

| Documento A | Documento B | Contradição | Resolução |
|---|---|---|---|
| `ANALISE_RECURSO_SECUNDARIO`: recurso 2 "zumbi" | `CICLO_VIDA`: P1 90% reconstruído | Recurso 2 alocado mas inoperante | ✅ Consistente: recurso 2 existe mas falta init completa |
| `ANALISE_SUBOBJETOS`: init conteúdo DESCONHECIDO | `RESOLUCAO_BLOQUEADOR_SUBOBJETOS`: init não identificada | Mesmo diagnóstico | ✅ Consistente |
| `AUDITORIA_INTERVALOS`: mailbox P2 livre | `MAPA_INTERVALOS`: mesma região proposta | Mesma região `0x80408280-0x804082F0` | ✅ Consistente |
| `ESTADO_ATUAL`: dispatcher não funcional | `ANALISE_ATUALIZACAO`: cave dispatcher mockado | Dispatcher P2 existe mas sem controlador real | ✅ Consistente |

---

## CONCLUSÃO DO DIAGNÓSTICO

**O mod coop está travado em 32% por 3 bloqueadores técnicos reais (não dúvidas):**

1. **Controlador P2 nativo** — Segundo recurso alocado mas sem vtable, subobjetos, idx, dispatcher, input, destrutor. Requer 3 patches cirúrgicos + módulo CTRL2.
2. **Frame hook seguro** — Loop principal 1×/frame não identificado estaticamente. Cave dispatcher mockado executa múltiplas vezes/frame.
3. **Validação dinâmica** — 3 gates fechados exigem teste em Dolphin JIT (não Interpreter).

**Caminho mais curto para 2 personagens controláveis:**
1. Identificar frame hook P1 real (caller de `RefreshPlayerInputPointers`/`FUN_800A86F0`)
2. Aplicar 3 patches cirúrgicos (idx 1, 2ª init ABD8, módulo CTRL2)
3. Testar em savestate limpo (slot 5 livre, Wiimote 2 conectado) no Dolphin JIT
4. Validar 3 gates dinamicamente → só então abrir gates

**Não precisa mais investigar:** Spawn, renderização, classe slot 5, lista de atores, mesh, callback desenho — todos comprovados dinamicamente.

---

**Arquivo:** `DIAGNOSTICO_FINAL_MOD_COOP.md`  
**Data:** 08/12/2026  
**Metodologia:** Análise estática Ghidra/Capstone + revisão de histórico Dolphin — zero acesso ao Dolphin nesta missão