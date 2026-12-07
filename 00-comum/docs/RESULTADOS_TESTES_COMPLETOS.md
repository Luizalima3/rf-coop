# Resultados dos Testes Completos — 06/12/2026

**Versão testada:** commit local `HEAD` (branch principal), estado do
workspace em 06/12/2026 ~23:00, com as correções abaixo aplicadas.
`git status --short` limpo antes das correções; 3 arquivos alterados
(documentados em §4).

---

## 1. Correções aplicadas nesta auditoria (Categoria A)

| Arquivo | Defeito | Correção | Backup |
| --- | --- | --- | --- |
| `00-comum/ferramentas/disasm.py` (linha 53) | `Path(__file__).with_name("01-...")` — `with_name` substitui o **nome do arquivo** pelo diretório, gerando caminho inválido → 18 testes falhavam com `Invalid name '...'` | `Path(__file__).resolve().parents[2] / "01-engenharia-reversa" / ... / "text1.bin"` | não aplicável (1 linha) |
| `02-implementacao/A-gecko-powerpc/testes/teste_ppc_real_v4.py` | `ROOT = parents[1]` apontava para `A-gecko-powerpc`, e o binário está em `02-implementacao/B-modernegekko/binarios/` → `FileNotFoundError hook_v4.bin` | `ROOT = parents[3]` + fallback para o caminho histórico | não aplicável |

## 2. Testes executados e resultados

| # | Teste | Arquivo | Resultado | Evidência |
| --- | --- | --- | --- | --- |
| 1 | Contexto PowerPC v3 | `test_powerpc_context_v3.py` | **18/18 PASS** (antes: 18 FALHA por caminho) | preservação de r0-r31/LR/CR/CTR, instrução real do text1.bin |
| 2 | Cave v4 (Unicorn PPC real) | `teste_ppc_real_v4.py` | **35/35 PASS** (antes: FileNotFound) | `SHA-256 8e8ef5aa...`, 0 falhas, offsets sem colisão |
| 3 | Testes estáticos spawn v3 | `test_estatico_spawn_v3.py` | **22/22 PASS** | frame 48 B, DONE não recria |
| 4 | Testes estáticos spawn (v1) | `test_estatico_spawn.py` | **16/16 PASS** | |
| 5 | Instruções PowerPC | `test_instrucoes_powerpc.py` | **10/10 PASS** | |
| 6 | Resolução dinâmica | `test_dynamic_resolution.py` | **15/15 PASS** | resolve entidades via tabela com mock |
| 7 | Validação estática dispatcher v2 | `dispatcher_fix_v2.py --test` | ✅ completa (ver §3) | branches/confs corretos, mas **bloqueador de memória** |
| 8 | `teste_unitario_cave.py` | binário `hook_epilogo.bin` | **NÃO EXECUTÁVEL** — arquivo não existe (`02-implementacao/A-gecko-powerpc/port/binarios/` não existe; o histórico foi movido/reorganizado) | registro histórico do epílogo (obsoleto desde a v4) |
| 9 | Leitura RAM (pool5/estado) | sessão Dolphin | ✅ completa | dados em `AUDITORIA_SPAWN_SEGUNDO_RAGUNA.md` |
| 10 | Teste da classe `b=0x08` | `teste_classe_pc07_slot5.py --apply` | executado **com autorização** (Categoria B — o usuário autorizou explicitamente nesta sessão: "so quero que funcione") | falhou com slot não liberado; reversão OK |

## 3. Validação estática do dispatcher (resumo)

Ver `AUDITORIA_CONTROLLER_DISPATCHER.md` para o detalhe. Resumo:
todos os branches/encodings conferem; **bloqueador crítico**: a cave do
dispatcher sobrepõe as 3 mailboxes (`0x80408220/240/260`).

## 4. Estado pós-correção

Arquivos modificados (com as correções): `disasm.py`,
`teste_ppc_real_v4.py`, e os relatórios novos desta auditoria.
Nenhum binário regenerado (não era necessário — os binários existentes
estão íntegros: SHA-256 conferido).

## 5. Pendente de autorização (Categoria B)

1. `dispatcher_fix_v2.py --apply --confirm WRITE` **com os endereços
   corrigidos** (proposta em `AUDITORIA_CONTROLLER_DISPATCHER.md` §4).
2. Testes dinâmicos D1-D10 (ver `PLANO_TESTES_DOLPHIN.md`).
3. Re-spawn do slot 5 com slot liberado + `b=0x08` (ver
   `AUDITORIA_SPAWN_SEGUNDO_RAGUNA.md` §6).
