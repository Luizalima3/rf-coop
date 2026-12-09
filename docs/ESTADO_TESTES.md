# ESTADO DOS TESTES — RF-Coop
## Atualizado em 09/12/2026

| Etapa | Hipótese | Procedimento | Estado | Evidência | Bloqueios | Próximo passo |
|---|---|---|---|---|---|---|
| **M01.2** — Auditoria dos testes | Scripts M01/M01.1 mediram corretamente | Revisar `teste_m01_automatico.py`, `m01_1_teste_input_simulado.py`, logs e reports | PASS | 595 amostras, 0 mudanças CH1, dump hex CH0≠CH1, logs consistentes | Bugs encontrados: bug de formatação em `print('CH1 Y min/max/amp: %.4f'%.(...))` que faltava 3º `%` num caso; contadores `changes_ch0/ch1` nunca incrementados em `m01_1` (resolvidos no novo `m02_monitor_boot.py`) | Manter logs em `docs/evidencias/logs/` |
| **M02** — Boot limpo canal 1 | Boot limpo permite WPAD conectar CH1 | Boot sem savestate + gdb_resume + monitor 240s | **INCONCLUSIVO→FAIL parcial** (corrigido em `docs/resultados/M02_1_CORRECAO_E_FRENTES_ABC.md`) | CH0=72B≠0; CH1=10B≠0, dev=0, err=-1; 788 frames monitorados; `DAT_805711C8=0` não prova que o loop de `FUN_80043290` não leia CH1 | Falta input físico real e teste JIT | `frente_a_eventos.py` + verificação de pré-condições (read-only) |
| **M03** — Dispositivos/perfis | Apenas 1 var por teste mostra qual device o jogo reconhece | DInput vs SDL vs XInput; Nunchuk vs Classic; slot isolado | NOT TESTED | — | Requer autorização para alterar `WiimoteNew.ini` | Editar config isolando variável, monitorar CH1 |
| **M04** — Entrada independente | Canal 1 alimenta segundo controlador sem tocar P1 globals | Movimentos X/Y/botões isolados | **BLOCKED** | — | Requer E05 PASS + M03 PASS | — |
| **M05** — Controlador independente | Existe 2ª instância nativa inicializável (FUN_8009ABD8/FUN_800996E4/FUN_80097D44/FUN_8009BBBC/FUN_8009C050/FUN_800A3310) | Análise de ciclo de vida + hook dinâmico (requer autorização) | **BLOCKED** | Docs estáticos existentes; não revisitados dinamicamente | Exige operação invasiva com autorização explícita | Solicitar autorização após E05/M03 |
| **M06** — Atualização independente | Entidade recebe controlador via índice, não hardcoded | Localizar onde personagem é atualizado por entidade | NOT TESTED | Documentos estáticos apenas | Requer M04/M05 | — |
| **M07** — Renderização independente | FUN_80031620 pode desenhar 2ª entidade; rel. com FUN_8007C164 | Investigar lista de entidades, callbacks, meshes | NOT TESTED | Docs estáticos apenas | Requer M06 | — |
| **M08** — Animações/estados | FUN_800F33B4/800F31D8 gerem estados por personagem | Investigar transições por entidade | **BLOCKED** | — | Requer M07 | — |
| **M09** — Câmera 2 jogadores | 2 passes na EFB | Investigar viewport/scissor/UI | **BLOCKED** | FUN_802342E8, 0x803C6308, DAT_803C6300, FUN_8004CA7C, FUN_802543B0, 0x80576C88, FUN_802539E0, FUN_8004CC20, 0x803C6378, 0x803C6404 mapeados | Requer M07 PASS | — |
| **M10** — Integração | Componentes independentes funcionam juntos | Testar sem condições artificiais | **BLOCKED** | — | Requer M05-M09 | — |
| **M11** — Estabilidade | Sessões progressivas >30min sem regressão P1 | Sessões longas | **BLOCKED** | — | Requer M10 PASS | — |

---

## GATES

| Gate | Valor | Justificativa |
|---|---|---|
| `FRAME_HOOK_DISPATCHER_LINK_CONFIRMED` | **False** | Nenhuma evidência dinâmica |
| `CTRL2_NATIVE_INIT_CONFIRMED` | **False** | Nenhuma evidência dinâmica |
| `CHANNEL1_INPUT_CONFIRMED` | **False** | M02 ainda em execução |

## PROGRESSO

- **Investigação:** ~30% médio (M01.2 completo, M02 executado com FAIL documentado, hipóteses refinadas)
- **Implementação:** 0% (nenhuma alteração aplicada nesta rodada)
- **Progresso funcional oficial:** **32% — inalterado**
