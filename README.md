# RF-Coop — Navegação Rápida

## Estrutura da Documentação

> **Central oficial:** `00-comum/docs/` — toda a documentação histórica, técnica e operacional.

```
00-comum/docs/
├── ESTADO_CONSOLIDADO.md          # Estado atual enxuto (LEIA PRIMEIRO)
├── LOG.md                         # Cronologia completa de sessões
├── ESTADO_ATUAL.md                # Registro histórico de sessões (preservado)
├── PLANO_CONTINUACAO_RF_COOP.md   # Plano de execução (fases T1–T7)
├── RECONCILIACAO_ESTADO_REPOSITORIO.md  # Reconciliação do estado do repo
├── PROCEDIMENTO_ABERTURA_DOLPHIN.md       # Como abrir o Dolphin
├── RF-Coop_Documento_Mestre_Tasks.md      # Documento mestre de tasks (fases 0-10)
├── mapas/                         # Mapas de memória, endereços, estruturas
├── relatorios/                    # Auditorias, investigações, validações
├── investigacao/                  # Investigações técnicas detalhadas
├── auditorias/                    # Auditorias formais
├── caves_hooks/                   # Artefatos de caves, hooks, dispatchers
├── organizacao/                   # Documentos de organização do projeto
└── controles/                     # Documentação de controles e input

00-comum/ferramentas/
├── caves_hooks/                   # Geradores e instaladores (v3, v20)
│   ├── gerar_caves_v3.py
│   ├── instalar_controller_v3.py
│   └── spawn_pc07_seguro.py
├── debug/                         # Retomada GDB, screenshots
├── spawns/                        # Scripts de spawn (históricos)
└── dispatcher_fix_v2.py           # Auditoría estática do dispatcher

01-engenharia-reversa/
├── decomp/decomp_ruf/             # Decompilação Ghidra
├── executavel/sys/                # main.dol, boot.bin
└── sondas/                        # Scripts de investigação dinâmica

02-implementacao/
├── C-dolphin/                     # Automação Dolphin, injetores, testes
├── D-modulo-powerpc/              # Módulo PowerPC (caves, linker)
└── B-modernegekko/                # ModernGekko (não suporta hooks atualmente)

rfcoop-cli/                        # CLI de testes (82 testes unitários passando)
```

## Fluxo de Trabalho Atual

1. **Boot:** `02-implementacao/C-dolphin/automacao/iniciar_sessao_slot5.ps1` (ver `00-comum/docs/PROCEDIMENTO_ABERTURA_DOLPHIN.md`)
2. **Retomar core:** `02-implementacao/C-dolphin/automacao/gdb_resume.py`
3. **Injetar hook:** `02-implementacao/C-dolphin/injetores/inject_hook.py --apply`
4. **Spawns:** `00-comum/ferramentas/spawns/` (spawn_com_registro.py etc.)
5. **Controller v3:** `00-comum/ferramentas/caves_hooks/instalar_controller_v3.py`

## Task Atual

**Retomar a preparação do spawn PC07** (sessão anterior perdida — savestate s05 recarregado):
1. `inject_hook.py --apply` → 2. liberar slot 5 residual → 3. retomar core via GDB → 4. `spawn_pc07_seguro.py --apply --confirm WRITE`.

Estado corrente: hook original, pool[5] residual, limite=1, mailbox limpa
(ver `00-comum/docs/ESTADO_CONSOLIDADO.md` §3).

## Gates Oficiais (Status Atual)

| Gate | Status | Evidência Necessária |
|------|--------|---------------------|
| `FRAME_HOOK_DISPATCHER_LINK_CONFIRMED` | ❌ False | Hook dinâmico + Dolphin |
| `CTRL2_NATIVE_INIT_CONFIRMED` | ❌ False | `FUN_8009ABD8(ctrl2, subB, subA)` no Dolphin |
| `CHANNEL1_INPUT_CONFIRMED` | ❌ False | `rfcoop test input --channel 1` c/ Wiimote 2 |

## Progresso Funcional Oficial

**32%** — inalterado desde a última validação dinâmica.
- Investigação estática: ✅ Completa
- Testes CLI (mock): ✅ 82/82 PASS
- Validação dinâmica (Dolphin): ❌ **ZERO** testes com jogo rodando

---

> **Documentos técnicos principais** (em `00-comum/docs/`):
> - `investigacao/INVESTIGACAO_FINAL_SEGUNDO_RAGUNA.md` — Investigação final consolidada
> - `relatorios/DOCUMENTACAO_TECNICA_CONTROLADOR_P2.md` — Documentação técnica da CLI `rfcoop-cli`

> **Central de documentação única:** `00-comum/docs/` (índice: `00-comum/docs/INDEX.md`)