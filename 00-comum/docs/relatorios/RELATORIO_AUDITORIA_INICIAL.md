# RELATORIO_AUDITORIA_INICIAL (TASK 0)

**Data:** 03/12/2026 · **Status:** CONCLUÍDA · **Classificação:** CONFIRMADO (sobre arquivos inspecionados diretamente)

## 1. Arquivos prioritários — presença e estado

| Arquivo | Presente | Estado |
|---|---|---|
| `02-implementacao/A-gecko-powerpc/assembly/hook_epilogo_80233864_v4.s` | ✅ | 117 linhas; coerente com o binário (v. §3) |
| `02-implementacao/A-gecko-powerpc/ferramentas/compilar_hook_v4.py` | ✅ | usa devkitPPC em `E:\GAMES\mod\...` (verificado: binário existe) |
| `02-implementacao/A-gecko-powerpc/testes/teste_ppc_real_v4.py` | ✅ | 324 linhas; 24 grupos de cenários; executado nesta sessão |
| `02-implementacao/A-gecko-powerpc/testes/diag_ppc_v4.py` | ✅ | presente (não re-executado; coberto pela bateria) |
| `00-comum/ferramentas/resolver_entidade_v9.py` | ✅ | 292 linhas após adição de identidade |
| `02-implementacao/C-dolphin/testes/teste_reader_real_integrado.py` | ✅ | corrigido nesta sessão (falso positivo do índice 5) |
| `02-implementacao/B-modernegekko/binarios/hook_v4.bin` | ✅ | 212 bytes |
| `02-implementacao/B-modernegekko/binarios/hook_v4_disasm.txt` | ✅ | 56 linhas; corretivo do Capstone |
| `00-comum/docs/AUDITORIA_CAVE_V4_03_12.md` | ✅ | presente |
| `00-comum/docs/CONFIRMACAO_FC006040_DESMONTAGEM_03_12.md` | ✅ | reescrito na sessão anterior (endereços corrigidos) |
| `00-comum/docs/TESTE_READER_REAL_INTEGRADO_RESULTADO_03_12.md` | ✅ | presente |
| `00-comum/historico/ESTADO_ATUAL.md` | ✅ | atualizado com bloco 03/12 na sessão anterior |

## 2. Hashes verificados nesta sessão (recalculados, não lidos de relatório)

| Binário | Tamanho | SHA-256 |
|---|---|---|
| `hook_v4.bin` | 212 | `8e8ef5aaad4c0a844b0caba8e0c14279f7b99b8095c8eb966b3d92e5831084aa` (CONFIRMADO = informado) |
| `hook_epilogo.bin` (v1) | 184 | preservado, não testado |
| `hook_v2.bin` | 196 | preservado, não testado |
| `hook_33834.bin` | 88 | preservado |
| `hook_31520.bin` | 356 | preservado |

Nenhum binário foi sobrescrito ou apagado.

## 3. Inconsistências encontradas e estado da correção

| # | Inconsistência | Correção |
|---|---|---|
| 1 | `CONFIRMACAO_FC006040` com endereços deslocados e instrução errada (`fabs f0,f12`) | **Já corrigida** na sessão anterior: FC006040 = `fcmpo cr0,f0,f12` em 0x80408D74/80/90 |
| 2 | Falso positivo do teste do índice 5 (região zerada aceita como FOUND) | **Corrigida** (sessão anterior + reforço nesta: prova de valores e classificação de identidade) |
| 3 | "lfs no lugar de fabs" reportado na reconciliação | **REFUTADO como divergência**: o `lfs f0,4(r11)` em 0x80408D88 é a releitura de Y prevista na linha 88 do `.s`. Fonte/binário/objdump correspondem |
| 4 | Capstone 5.0.9 não decodifica `fcmpo` (FC006040) e interrompe a desmontagem | Documentado; segunda ferramenta (devkitPPC objdump) decodifica 53/53 instruções |
| 5 | Resolvedor não distinguia candidato estrutural × callback válido × confirmado | **Corrigida nesta sessão** (`classificar_identidade`), sem quebrar API |
| 6 | Ferramentas Python (capstone/unicorn) ausentes no Python global | Instaladas nesta sessão: capstone 5.0.9, unicorn 2.1.4 |

## 4. Testes já executados e seus limites (executados nesta sessão, não lidos de relatório)

| Teste | Comando | Resultado |
|---|---|---|
| Desmontagem dupla v4 | `auditar_binario_v4.py` (Capstone + devkitPPC objdump) | objdump 53/53; Capstone para em FC006040 |
| Unicorn cave v4 | `teste_ppc_real_v4.py` | **35/35 PASS** (Unicorn 2.1.4) |
| Bateria v9 | `teste_resolvedor_v9_completo.py` | **18/18 PASS** |
| Integrado v9 | `teste_reader_real_integrado.py` | PASS (incl. índice 5 com prova de identidade) |

Limites: tudo em **emulação/offline**. Nada no Dolphin. Nenhuma execução online.

## 5. Tarefas pendentes (ordem da missão)

1. ~~Task 0~~ ✅ — este relatório.
2. ~~Task 1~~ ✅ — `RELATORIO_RECONCILIACAO_CAVE_V4.md` (nenhuma v5 necessária).
3. ~~Task 2~~ ✅ — `TESTES_UNICORN_CAVE_RECONCILIADA.md`.
4. ~~Task 3~~ ✅ — `RELATORIO_VALIDACAO_RESOLVEDOR_V9.md`.
5. Task 4 — plano de experimentos Dolphin (pendente).
6. Task 5 — preparação do ambiente Dolphin (pendente).
7. Tasks 6–12 — G1..G7 + injeção (exigem Dolphin em gameplay e/ou autorização).

## 6. Regras verificadas durante a auditoria

- Nenhuma escrita na RAM do Dolphin nesta sessão (nenhum Dolphin hookado).
- Nenhum commit/push realizado.
- Nenhum arquivo antigo sobrescrito: novos relatórios com nomes novos;
  única edição em código foi a compatível do v9 e o teste integrado.
- `pool[0]` e slot 7 não foram usados como fonte universal em nenhum teste novo.
