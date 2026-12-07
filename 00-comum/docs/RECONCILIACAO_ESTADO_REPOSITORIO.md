# RECONCILIAÇÃO DO ESTADO DO REPOSITÓRIO — 06/12/2026

---

## 1. Estado do Git

| Item | Valor |
|---|---|
| HEAD local | `a0d9dde75424ba1efa0ac4e773a164ac5545afa9` |
| HEAD remoto (origin/main) | `a0d9dde75424ba1efa0ac4e773a164ac5545afa9` |
| Branch | `main` |
| Último commit | "boa" |
| Arquivos commitados | 2.454 |
| Diferenças locais vs HEAD | **nenhuma** (`git status --porcelain` vazio) |
| Arquivos não commitados | **nenhum** (tudo rastreado) |

**Conclusão:** local == remoto. Toda a documentação e ferramentas criadas
nestas sessões já estão no HEAD commitado. Nenhum trabalho local perdido.

## 2. Arquivos da Linha A (Dolphin + PowerPC)

### Presentes (verificados)

| Arquivo | Estado |
|---|---|
| `00-comum/docs/ESTADO_ATUAL.md` | ✅ com histórico (atualização 06/12-5) |
| `00-comum/docs/auditorias/AUDITORIA_SPAWN_SEGUNDO_RAGUNA.md` | ✅ |
| `00-comum/docs/auditorias/AUDITORIA_CONTROLLER_DISPATCHER.md` | ✅ |
| `00-comum/docs/auditorias/AUDITORIA_ANIMACAO_INDEPENDENTE.md` | ✅ |
| `00-comum/docs/auditorias/AUDITORIA_CAMERA_DUPLA.md` | ✅ |
| `00-comum/docs/ESTADO_CONSOLIDADO.md` | ✅ enxuto |
| `00-comum/docs/AUDITORIA_CONTROLLER_HOOK_V3.md` | ✅ correções v3 |
| `00-comum/docs/investigacao/CAMINHO_DESENHO_REAL_06_12.md` | ✅ |
| `00-comum/docs/investigacao/ABI_FUN_800A4260_CONFIRMADA.md` | ✅ ABI definitiva |
| `00-comum/docs/investigacao/CONTEXTO_CHAMADOR_80212a8c.md` | ✅ chamador nativo |
| `00-comum/docs/mapas/MAPA_TABELA_CONTROLADORES_06_12.md` | ✅ tabela de controladores |
| `00-comum/docs/MAPA_CONTROLADOR_REAL_06_12.md` | ✅ estrutura do ctrl real |
| `00-comum/docs/RECONCILIACAO_ESTADO_REPOSITORIO.md` | ✅ este arquivo |
| `00-comum/evidencias/controller_v2/` | ✅ 20+ binários (v2-v5, spawn v5-v11) |

### Ausentes (não existem mais)

| Arquivo | Status |
|---|---|
| `dispatcher_fix_v2.py` | **RENOMEADO** — o conteúdo está em `00-comum/ferramentas/caves_hooks/dispatcher_fix_v2.py` (movido na reorganização de 06/12) |
| `dispatcher_fix.py` | Idem (renomeado) |
| `fix_cave_addresses.py` | Movido para `caves_hooks/` |
| `final_verify.py` | Movido para `caves_hooks/` |
| `instalar_controller_v2.py` | **MOVIDO** para `00-comum/ferramentas/caves_hooks/` (caminho corrigido: `parents[4]`) |
| `spawn_classe_raguna.py` | **SUBSTITUÍDO** por `spawn_pc07_seguro.py` (não executado — aguarda slot 5 livre) |
| `spawn_slot5.py` | Movido para `00-comum/ferramentas/spawns/` |
| `teste_ram_epilogo.py` / `teste_unitario_cave.py` | **DESATUALIZADOS** — caveto epílogo (v1) obsoleto; usar `teste_ppc_real_v4.py` |

## 3. Arquivos da Linha B (ModernGekko)

| Arquivo | Estado |
|---|---|
| `02-implementacao/B-modernegekko/rfcoop/mod.c` | ✅ com `FRAME_HOOK_RETURN = 0x8003CE20` |
| `02-implementacao/B-modernegekko/rfcoop/coop_auto.py` | ✅ |
| `02-implementacao/B-modernegekko/rfcoop/iniciar_duas_janelas.py` | ✅ |
| `02-implementacao/B-modernegekko/rfcoop/diagnostico/` | ✅ (11 scripts: teste_coop, teste_final, teste_eco, etc.) |
| `02-implementacao/B-modernegekko/runtime/ModernGekko/PROVENANCE.md` | ✅ presente |
| `02-implementacao/B-modernegekko/rfcoop/build/Mods/rfcoop.mgm.dll` | ✅ presente |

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

## 5. Hook ModernGekko (`mod.c`)

- `FRAME_HOOK_RETURN = 0x8003CE20` — **CONFIRMADO INVÁLIDO**:
  `0x8003CE20` contém `blr` (epílogo de função), não um ponto de hook.
- O módulo `rfcoop.mgm.dll` compila mas **não ativa** — o recompilador
  foi gerado sem LLVM (`HostCall` ausente), e a configuração
  `--no-mods` impede o carregamento.
- **A Linha B (ModernGekko) não pode fazer hooks neste estado.**

## 6. dispatcher_fix_v2.py — localização real

O arquivo existe localmente em:
`00-comum/ferramentas/caves_hooks/dispatcher_fix_v2.py` (551 linhas)

Movido na reorganização de 06/12 (não no GitHub). O instalador atual
(`instalar_controller_v2.py` → v3 → v20) usa os endereços documentados
em `AUDITORIA_CONTROLLER_DISPATCHER.md` §4 (realocados).

**Versões antigas a NÃO usar:**
- `dispatcher_fix.py` (v1) — `00-comum/ferramentas/caves_hooks/dispatcher_fix.py`
- Qualquer script que use as caves `0x80408100/0x804081F0` (colisão com mailboxes)

## 7. Resposta às perguntas da missão

1. **Versão real e atual:** `a0d9dde` (local == remoto, main).
2. **Arquitetura a manter:** Dolphin + PowerPC (Linha A). ModernGekko
   não suporta hooks neste estado.
3. **Funcionando comprovadamente:** boot, spawn do 2º ator (PC05),
   registro na lista, renderização.
4. **Implementado mas não testado:** controller v5/v20, dispatcher v5,
   frame_cave v5, CTRL2.
5. **Quebrado:** ModernGekko hooks (sem LLVM), spawn PC07 (ABI corrigida
   mas não executada).
6. **Documentos desatualizados:** `STATUS_PROJETO.md` (arquivado),
   `AUDITORIA_CONTROLLER_DISPATCHER.md` (v2/v3/v4/v5 históricos).
7. **Arquivos inexistentes:** `dispatcher_fix_v2.py` no GitHub (renomeado
   localmente).
8. **Testes que passaram:** 116 estáticos (12+35+22+16+10+15+6).
9. **Testes não executados:** todos os dinâmicos (D1-D10) — aguardam
   autorização.
10. **Principal bloqueador:** savestate s05 com pool5 residual (estado
    `+0x254=4`, raiz=0) impede o re-spawn nativo.
11. **Próxima implementação concreta:** T2.2 — obter savestate com slot 5
    livre (Shift+F9 em slot novo) e executar `spawn_pc07_seguro.py --apply`.
12. **Procedimento pós-autorização:**
    1. `verificar_slot_livre.py` (T2.2)
    2. `spawn_pc07_seguro.py --apply --confirm WRITE` (T2.3)
    3. Confirmar mesh PC07N_L visual + RAM
    4. `instalar_controller_v3.py --apply --confirm WRITE` (T3.x)
    5. `instalar_v20.py` (marcador + spawn com a ABI confirmada)
    6. Teste D4 (movimento Y) → D5 → D6 → D7 → D8 → D10
