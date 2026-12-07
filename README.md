# RF-Coop — navegação rápida

## Estrutura
- `00-comum/docs/` — documentação (subpastas: auditorias, mapas, planos, relatorios, experimentos, caves_hooks, controle, organizacao)
- `00-comum/docs/ESTADO_ATUAL.md` — **estado consolidado (leia primeiro)**
- `00-comum/docs/LOG.md` — cronologia completa
- `00-comum/docs/RF-Coop_Documento_Mestre_Tasks.md` — documento mestre de tasks (plano de fases 0-10)
- `00-comum/docs/PROCEDIMENTO_ABERTURA_DOLPHIN.md` — como abrir o Dolphin (fixado)
- `00-comum/ferramentas/` — ferramentas (subpastas: spawns, experimentos, testes, debug, arquivo, caves_hooks)
- `00-comum/ferramentas/caves_hooks/` — geradores de cave, dispatcher e instalador seguro
- `00-comum/ferramentas/caves_hooks/instalar_controller_v2.py` — instalador do controller v2 (--check/--apply/--rollback/--init-ctrl)
- `00-comum/evidencias/` — binários, backups, imagens
- `01-engenharia-reversa/decomp/decomp_ruf/` — decomp e disassembly
- `02-implementacao/` — caves, perfis Dolphin, automação

## Fluxo de trabalho atual
1. Boot: `02-implementacao/C-dolphin/automacao/iniciar_sessao_slot5.ps1` (ver docs/PROCEDIMENTO_ABERTURA_DOLPHIN.md)
2. Retomar core: `02-implementacao/C-dolphin/automacao/gdb_resume.py`
3. Injetar hook: `02-implementacao/C-dolphin/injetores/inject_hook.py --apply`
4. Spawns: `00-comum/ferramentas/spawns/` (spawn_com_registro.py etc.)
5. Controller v2: `00-comum/ferramentas/caves_hooks/instalar_controller_v2.py`

## Task atual (Documento Mestre §7)
T2.1 concluída (savestate limpo pendente de criação) — ver
`00-comum/docs/relatorios/T2.1_SAVESTATE_LIMPO_SLOT5.md`.
- `rf_coop_toolkit/` — toolkit (venv, coop-anything-reference, ferramentas, devolutiva)
