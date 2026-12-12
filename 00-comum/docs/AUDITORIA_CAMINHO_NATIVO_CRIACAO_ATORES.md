# AUDITORIA DO CAMINHO NATIVO DE CRIAÇÃO DE ATORES

**Data:** 12/12/2026 · **Tipo:** Estática (main.dol + decompilação + Capstone) · **Somente leitura**

---

## 1. Resumo executivo

A cadeia de criação de ator está comprovada estática e pontualmente até o registro na lista
(`FUN_800A4260 → … → FUN_800731EC → vtable+0x48 → … → FUN_8007B03C`). Três elos permanecem
sem evidência: o **dispatcher por frame do método virtual `+0x98`**, a **entrada do ator
registrado na cadeia de desenho** e a **associação ator ↔ controlador de entrada**.
Nenhum segundo ator foi criado. O conjunto mínimo de mecanismos está listado na §9 com
classificação honesta.

## 2. Estado anterior da investigação

Reutilizado de `CONHECIMENTO_TECNICO_CONSOLIDADO.md` §§3-8, `MATRIZ_FUNCOES_E_EVIDENCIAS_SPAWN.md`
e `GRAFO_SPAWN_NATIVO.md`. Nada já concluído foi refeito.

## 3. Cadeia de criação reconstruída

| Elo | Evidência | Classificação |
|---|---|---|
| `FUN_800A4260` chamado pelo frame-loop | `decomp_004.c:110-164`; hook `0x800F35E8` documentado | CONFIRMADO (existência); chamador exato PROVÁVEL |
| `FUN_800A4260 → FUN_800731A8/184/C8` | `decomp_004.c:137-152` | CONFIRMADO |
| `→ FUN_80072D2C` (estado 0) | `decomp_004.c:154` | CONFIRMADO |
| callbacks `FUN_80073014/90/10C` concluem sub-estados | `decomp_002.c:11216-11250` | CONFIRMADO |
| `FUN_800731EC` por frame | chamado de `FUN_8005cc54` (`decomp_001.c:16898`); varre 33 slots | CONFIRMADO |
| `FUN_800731EC → vtable+0x48` | `decomp_002.c:11310-11320` | CONFIRMADO |
| `→ FUN_80093AD4 → FUN_800F2B5C → FUN_800622F8` | Anexos A4/A8; `bl` scan | CONFIRMADO |
| `→ FUN_8007B0F4/B03C` (lista) | `decomp_002.c:11320-11330`; A6 | CONFIRMADO |
| flags `+0x9C`, `FUN_800A4490`, 10× `+0x4C` | `decomp_002.c:11326-11334` | CONFIRMADO |

## 4. Dispatcher por frame (`+0x98`)

- Método identificado nas vtables das famílias: `+0x98 = FUN_8006E668` (Raguna) e
  `+0x98 = FUN_800661D8` (família AFB38) — CONFIRMADO por referência de dados.
- **Varredura desta rodada:** busca no `.text` do DOL pelo padrão
  `lwz rX, 0x98(rY)` seguido de `bctrl` em até 6 instruções → **0 ocorrências**.
  Resultado negativo; o dispatcher pode carregar o offset com outra forma (base diferente,
  tabela de métodos intermediária) ou estar em módulo carregado em runtime.
- **NÃO LOCALIZADO.** Não confundir com `+0x48` nem com `FUN_800A4490`.
- Pista parcial: `FUN_80074EB8` (`decomp_002.c:12494-12520`) percorre a lista `0x8046B7E4` e
  chama métodos de vtable (`+0x54`, `+0x0C`, `+0x10`) para entradas com `ator+0x27 < 0`.
  É um caminho real de iteração da lista, mas **não** comprova chamada do `+0x98` (PROVÁVEL
  que o update por frame esteja em rotinas desse tipo).

## 5. Cadeia de desenho

- Cadeia de baixo nível mapeada (CONFIRMADO, `ESTADO_CONSOLIDADO` §1):
  `FUN_800318A8 → FUN_800317E0 → ent+0x5c → FUN_8007C164 → FUN_80031620 → GX`.
- Como um ator registrado chega a essa cadeia: **NÃO LOCALIZADO**. Não há evidência de que a
  remoção da lista pare o desenho (NÃO COMPROVADO).

## 6. Cadeia de atualização

- Distinção exigida: ator **registrado** (CONFIRMADO pelo `FUN_8007B03C`), ator **atualizado**
  por frame (NÃO COMPROVADO para o caminho da vtable; PROVÁVEL via `FUN_80074EB8`),
  ator **desenhado** (NÃO COMPROVADO), ator com **comportamento independente** (NÃO COMPROVADO).

## 7. Associação ator-slot-controle

| Item | Evidência | Classificação |
|---|---|---|
| Manager `0x805711C0`, índice global `+0x3314` | docs 10/12 + estático | FORTE EVIDÊNCIA |
| `ctrl[0]=0x80B3EDE0`, `ctrl[1]=0x80B3B900` (bloco cru) | evidência ao vivo 10/12 | FORTE EVIDÊNCIA |
| Init de `ctrl[1]`: `FUN_8009ABD8(ctrl1, FUN_80118C38(2), FUN_80118BE8(2))` | arquitetura documentada | HIPÓTESE |
| `FUN_8007E64C(ator)` processa o controle do ator | docs + grafo | CONFIRMADO (chamada) |
| Ator ↔ slot ↔ dispositivo: associação real | sem teste dinâmico | **NÃO COMPROVADA** |
| Dois controles reconhecidos pelo Dolphin = dois personagens | não | **CONTRADITO** (não há evidência; netplay não cria 2º personagem) |
| Separação real controle 0/1 | gates falsos (`CTRL2_NATIVE_INIT_CONFIRMED`, `CHANNEL1_INPUT_CONFIRMED`) | **NÃO COMPROVADA** |

## 8. Ciclo de vida e destruição

- Criar → finalizar → registrar (comprovado). Despawn `FUN_80073390` libera L1/L3 em **modo 1**
  (risco comprovado). Teardown total `FUN_80073584` zera `pool[i]` (quando roda: não localizado).
- Reuso de slot: `pool[i]` nunca realocado no fluxo normal; o bloco de estado volta a 0.
- Rollback seguro: **somente savestate** (modo 1 no despawn é inseguro).

## 9. Menor conjunto de mecanismos necessários

| Componente | Classificação |
|---|---|
| Alocação/reutilização de slot | INDISPENSÁVEL (pool pré-alocado, blocos livres) |
| Inicialização do objeto (`+0x48` etc.) | INDISPENSÁVEL |
| Aquisição de recursos | INDISPENSÁVEL — **caminho seguro NÃO COMPROVADO** (W4 bloqueada) |
| Registro na lista `0x8046B7E4` | INDISPENSÁVEL (mecanismo comprovado) |
| Estado válido (`+0x260`, bloco) | INDISPENSÁVEL |
| Atualização por frame | INDISPENSÁVEL — **dispatcher NÃO COMPROVADO** |
| Desenho | INDISPENSÁVEL — **entrada NÃO COMPROVADA** |
| Associação a controle independente | INDISPENSÁVEL para coop — **NÃO COMPROVADO** |
| Destruição/limpeza segura | CONDICIONAL (para encerrar o teste; modo 1 é arriscado) |

## 10. Riscos e dependências

Recursos L1/L2 compartilhados entre todas as classes; modo 1 ignora refcount; W4 sem
consentimento de segurança; AppHangB1 congelado; GDB stub de uso único; sessão Dolphin instável.

## 11. Lacunas ainda abertas

1. Dispatcher por frame do `+0x98` (varredura documentada nesta auditoria; elo ausente).
2. Entrada do ator registrado na cadeia de desenho.
3. Associação ator ↔ slot ↔ controle e inicialização de `ctrl[1]`.
4. Liberação/balanceamento dos recursos compartilhados após despawn.
5. Por que `+0x205` não refletiu a transição de área observada.

## 12. Veredicto sobre a viabilidade técnica

**Não é possível ainda responder com evidência completa ao critério final.** O que é
comprovado: uma cadeia nativa de criação e registro existe e funciona para um ator.
O que falta: dispatcher de atualização, caminho de desenho do ator e associação de controle
independente. **Elo ausente principal:** o dispatcher por frame (`+0x98`) e a associação
ator ↔ controle. **Evidência necessária:** captura dinâmica com breakpoints nessas chamadas
(quando autorizada) ou localização estática das rotinas em módulos carregados em runtime.
