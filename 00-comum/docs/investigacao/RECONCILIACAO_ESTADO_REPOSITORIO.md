# RECONCILIAÇÃO DO ESTADO DO REPOSITÓRIO — 10/12/2026

---

## 1. Estado do Git

| Item | Valor |
|---|---|
| HEAD local | `b36b1648` |
| HEAD remoto (origin/main) | `b36b1648` |
| Branch | `main` |
| Último commit | "organizar" |
| Arquivos commitados | 2.454 |
| Diferenças locais vs HEAD | **nenhuma** (`git status --porcelain` vazio) |
| Arquivos não commitados | **nenhum** (tudo rastreado) |

**Conclusão:** local == remoto. Toda a documentação e ferramentas criadas
nestes sessões já estão no HEAD commitado. Nenhum trabalho local perdido.

---

## 2. Arquivos da Linha A (Dolphin + PowerPC)

### Presentes (verificados)

| Arquivo | Estado |
|---|---|
| `00-comum/historico/ESTADO_ATUAL.md` | ✅ com histórico (atualização 10/12) |
| `00-comum/docs/ESTADO_CONSOLIDADO.md` | ✅ enxuto (atualizado 10/12) |
| `00-comum/historico/LOG.md` | ✅ cronologia completa |
| `00-comum/docs/planos/PLANO_CONTINUACAO_RF_COOP.md` | ✅ atualizado 10/12 |
| `00-comum/docs/investigacao/RECONCILIACAO_ESTADO_REPOSITORIO.md` | ✅ este arquivo |
| `00-comum/docs/auditorias/AUDITORIA_CONTROLLER_HOOK_V3.md` | ✅ correções v3 |
| `00-comum/docs/investigacao/CAMINHO_DESENHO_REAL_06_12.md` | ✅ |
| `00-comum/docs/investigacao/ABI_FUN_800A4260_CONFIRMADA.md` | ✅ ABI definitiva |
| `00-comum/docs/investigacao/CONTEXTO_CHAMADOR_80212a8c.md` | ✅ chamador nativo |
| `00-comum/docs/mapas/MAPA_TABELA_CONTROLADORES_06_12.md` | ✅ tabela de controladores |
| `00-comum/docs/mapas/MAPA_CONTROLADOR_REAL_06_12.md` | ✅ estrutura do ctrl real |
| `00-comum/evidencias/controller_v2/` | ✅ 20+ binários (v2-v5, spawn v5-v11) |
| `00-comum/ferramentas/caves_hooks/` | ✅ gerar_caves_v3.py, instalar_controller_v3.py, spawn_pc07_seguro.py |

### Ausentes (não existem mais)

| Arquivo | Status |
|---|---|
| `dispatcher_fix_v2.py` | **RENOMEADO** — conteúdo em `00-comum/ferramentas/caves_hooks/dispatcher_fix_v2.py` |
| `dispatcher_fix.py` | Idem (renomeado) |
| `fix_cave_addresses.py` | Movido para `caves_hooks/` |
| `final_verify.py` | Movido para `caves_hooks/` |
| `instalar_controller_v2.py` | **MOVIDO** para `00-comum/ferramentas/caves_hooks/` |
| `spawn_classe_raguna.py` | **SUBSTITUÍDO** por `spawn_pc07_seguro.py` |
| `spawn_slot5.py` | Movido para `00-comum/ferramentas/spawns/` |
| `teste_ram_epilogo.py` / `teste_unitario_cave.py` | **DESATUALIZADOS** — usar `teste_ppc_real_v4.py` |

---

## 3. Arquivos da Linha B (ModernGekko)

| Arquivo | Estado |
|---|---|
| `02-implementacao/B-modernegekko/rfcoop/mod.c` | ✅ com `FRAME_HOOK_RETURN = 0x8003CE20` |
| `02-implementacao/B-modernegekko/rfcoop/coop_auto.py` | ✅ |
| `02-implementacao/B-modernegekko/rfcoop/iniciar_duas_janelas.py` | ✅ |
| `02-implementacao/B-modernegekko/rfcoop/diagnostico/` | ✅ (11 scripts) |
| `02-implementacao/B-modernegekko/runtime/ModernGekko/PROVENANCE.md` | ✅ presente |
| `02-implementacao/B-modernegekko/rfcoop/build/Mods/rfcoop.mgm.dll` | ✅ presente |

---

## 4. Divergências de endereços (0x92A02020 vs 0x92A0599C)

**RESOLVIDO** (documentado em `00-comum/docs/mapas/mapas.md` linha 50 e
`ENDERECOS.md` linha 9):

- `0x92A02020` = **raiz visual do ator no slot 19** (mapa: slot 19 =
  0x929F2B80, raiz = 0x92A02020, posição (-225.0, 46.0, -494.0)).
- `0x92A0599C` = **translação X da entidade de desenho do Raguna**
  (pool[7]+0x70 → filho 65 → +0x0C).
- **São entidades diferentes.** `0x92A02020` é uma raiz de outro slot
  (não o herói); `0x92A0599C` é a matriz da entidade de desenho do herói.
- `coop_auto.py` usa `0x92A02020` — **endereço errado** para mover o herói.
- O correto para mover o herói: `pool[7]+0x70 → filho+0x0C` (relido do
  pool a cada frame).
- **Endereços de heap MEM2 mudam entre sessões** — usar o resolvedor de
  entidades (`resolver_entidade_v9.py`) em vez de endereços fixos.

---

## 5. Hook ModernGekko (`mod.c`)

- `FRAME_HOOK_RETURN = 0x8003CE20` — **CONFIRMADO INVÁLIDO**:
  `0x8003CE20` contém `blr` (epílogo de função), não um ponto de hook.
- O módulo `rfcoop.mgm.dll` compila mas **não ativa** — o recompilador
  foi gerado sem LLVM (`HostCall` ausente), e a configuração
  `--no-mods` impede o carregamento.
- **A Linha B (ModernGekko) não pode fazer hooks neste estado.**

---

## 6. dispatcher_fix_v2.py — localização real

O arquivo existe localmente em:
`00-comum/ferramentas/caves_hooks/dispatcher_fix_v2.py` (551 linhas)

Movido na reorganização de 06/12 (não no GitHub). O instalador atual
(`instalar_controller_v2.py` → v3 → v20) usa os endereços documentados
em `AUDITORIA_CONTROLLER_DISPATCHER.md` §4 (realocados).

**Versões antigas a NÃO usar:**
- `dispatcher_fix.py` (v1) — `00-comum/ferramentas/caves_hooks/dispatcher_fix.py`
- Qualquer script que use as caves `0x80408100/0x804081F0` (colisão com mailboxes)

---

## 7. Resposta às perguntas da missão (atualizado 10/12/2026)

1. **Versão real e atual:** `b36b1648` (local == remoto, main, commit "organizar").
2. **Arquitetura a manter:** Dolphin + PowerPC (Linha A). ModernGekko
   não suporta hooks neste estado.
3. **Funcionando comprovadamente (10/12):**
   - Boot reproduzível + hook injetado/executando
   - Slot 5 preparado (limpo, PC07, limite=2, mailbox ativa)
   - Core rodando em Interpreter64 (frames avançando)
   - Breakpoint na cave (0x80408000) atingido → hook executa
4. **Implementado mas não testado:** controller v3, dispatcher v3, spawn PC07 (via GDB).
5. **Quebrado:** ModernGekko hooks (sem LLVM), `dolphin_memory_engine` não conecta (v1.3.1/1.2.0/1.1.0).
6. **Documentos desatualizados:** `STATUS_PROJETO.md` (arquivado),
   `AUDITORIA_CONTROLLER_DISPATCHER.md` (v2/v3/v4/v5 históricos).
7. **Arquivos inexistentes:** `dispatcher_fix_v2.py` no GitHub (renomeado
   localmente).
8. **Testes que passaram:** 116 estáticos + 82 CLI unitários.
9. **Testes não executados:** todos os dinâmicos (D1-D10) — aguardam `dolphin_memory_engine` + confirmação spawn.
10. **Principal bloqueador (10/12):** `dolphin_memory_engine` não conecta → impede scripts oficiais (`spawn_pc07_seguro.py`, `instalar_controller_v3.py`, etc.). GDB stub single-session limita monitoramento.
11. **Próxima implementação concreta:** Confirmar spawn PC07 via GDB (breakpoint em `FUN_800A4260`) OU resolver `dolphin_memory_engine` → executar `spawn_pc07_seguro.py --apply`.
12. **Procedimento pós-confirmação:**
    1. Confirmar `pool[5]` populado, vtable 0x80363E80, classe 0x23, mesh PC07N_L
    2. `instalar_controller_v3.py --init-ctrl` (T3.x)
    3. `instalar_controller_v3.py --apply --confirm WRITE`
    4. Teste D4 (movimento Y) → D5 → D6 → D7 → D8 → D10