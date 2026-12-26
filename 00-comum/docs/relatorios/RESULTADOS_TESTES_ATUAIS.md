# RESULTADOS TESTES ATUAIS — 06/12/2026

---

## 1. Classificação dos testes

| Categoria | Descrição |
| --- | --- |
| Estático | Análise de arquivos/binários sem abrir o Dolphin |
| Simulado | Testes com mocks (resolver, UDP) |
| Integração offline | Scripts Python que não escrevem na RAM |
| Leitura real de memória | `--check` (leitura DME) |
| Escrita real de memória | `--apply --confirm WRITE` |
| Teste funcional visual | Screenshot + confirmação do usuário |

## 2. Testes executados e resultados

| # | Teste | Categoria | Resultado | Evidência |
| --- | --- | --- | --- | --- |
| 1 | Contexto PowerPC v3 | Estático | **18/18 PASS** | `test_powerpc_context_v3.py` |
| 2 | Cave v4 (Unicorn PPC) | Estático | **35/35 PASS** | `teste_ppc_real_v4.py` |
| 3 | Spawn estático v3 | Estático | **22/22 PASS** | `test_estatico_spawn_v3.py` |
| 4 | Spawn estático v1 | Estático | **16/16 PASS** | `test_estatico_spawn.py` |
| 5 | Instruções PowerPC | Estático | **10/10 PASS** | `test_instrucoes_powerpc.py` |
| 6 | Resolução dinâmica | Simulado | **15/15 PASS** | `test_dynamic_resolution.py` |
| 7 | Dispatcher v2 estático | Estático | ✅ completa | `dispatcher_fix_v2.py --test` |
| 8 | Gerador v5 (branches/ABI) | Estático | ✅ PASS | `gerar_caves_v5.py` |
| 9 | Gerador v11 (spawn) | Estático | ✅ PASS | `gerar_spawn_v11.py` |
| 10 | Leitura RAM (slot 5 livre) | Leitura real | ✅ slot livre confirmado | `verificar_slot_livre.py` |
| 11 | Spawn PC05 | Escrita real | ✅ criado + registrado + renderizado | LOG 06/12 (13) |
| 12 | Spawn PC07 | Escrita real | ⚠️ PARCIAL — mailbox consumida, pool não criado | LOG 06/12 (24)(27) |
| 13 | Teste visual (2 corpos) | Teste funcional visual | ✅ APROVADO | usuário confirmou |
| 14 | UDP coop (2 janelas) | Integração offline | ✅ (não é coop local) | `teste_final.py` |
| 15 | Instalador transacional v3 | Estático | ✅ completa | `instalar_controller_v3.py` |

## 3. Testes NÃO executados

| # | Teste | Motivo |
| --- | --- | --- |
| D1-D10 | Testes dinâmicos no Dolphin | Requerem autorização + spawn PC07 |
| D4 (movimento Y) | Requer controle independente comprovado | — |
| D7 (animação) | Requer spawn PC07 (classe PC07) | — |
| D9 (câmera dupla) | Requer D4-D8 | — |
| `FUN_80073390(5)` | **PROIBIDO** (causou congelamento) | — |
| `--apply` do dispatcher_fix_v2 | Requer autorização + caves realocadas | — |

## 4. Testes que NÃO puderam ser executados (bloqueados)

| Teste | Bloqueio |
| --- | --- |
| Spawn PC07 (execução) | savestate s05 com pool5 residual + ABI de FUN_800A4260 corrigida mas não executada |
| Movimento Y/X | Depende do spawn PC07 + controller/dispatcher |
| Animação independente | Depende do spawn PC07 |
| Câmera dupla | Depende de D4-D8 |

## 5. Correções aplicadas nesta auditoria

| Arquivo | Defeito | Correção |
| --- | --- | --- |
| `disasm.py` | `Path.with_name()` — caminho inválido | `parents[2]` |
| `teste_ppc_real_v4.py` | `ROOT = parents[1]` — binário movido | `parents[3]` + fallback |
| `instalar_controller_v2.py` | `parents[2]` — perfil movido | `parents[4]` |
| `test_*.py` (6 arquivos) | `sys.path.insert(0, dirname(__file__))` | `dirname(dirname(abspath(__file__)))` |

## 6. Correções de branches (gerador v5/v11)

| Problema | Correção | Validação |
| --- | --- | --- |
| Branch relativo à origem+4 | Branch relativo à **própria** instrução | Capstone decodifica o destino REAL |
| r3 restaurado da stack por cima do resultado | Resultado mantido em r12; r3 = r12 no fim | teste automatizado |
| r14 usado sem salvar | `stmw/lmw r14` completos | teste automatizado |
| LR fora do frame | Frame 192 B, LR em 188(r1) | teste automatizado |
