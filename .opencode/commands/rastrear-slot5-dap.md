---
description: Rastreia (somente leitura) a construção nativa do slot 5 no Dolphin DAP com breakpoint condicional r3 == 5
---

Rastreie SOMENTE LEITURA a construção nativa do slot 5 usando o Dolphin DAP
via MCP. Esta captura NÃO deve executar spawn, escrita de memória, hooks,
detours nem manipulação de savestate.

Procedimento:

1. Leia o estado consolidado:
   - `00-comum/docs/ESTADO_CONSOLIDADO.md`
   - `00-comum/docs/INDICE_CONTINUIDADE_IA.md` (histórico completo: `00-comum/historico/HISTORICO_CONTINUIDADE_IA.md`)
   - `00-comum/docs/procedimentos/METODOLOGIA_RASTREAMENTO_VM.md`
   - `00-comum/docs/procedimentos/GUIA_DEBUGGER_DOLPHIN_DAP.md`
2. Verifique a conexão DAP:
   - Use `dolphin_status`.
   - Se não estiver conectado, use `dolphin_connect` apenas se o Dolphin DAP
     já estiver aberto com o perfil isolado. NUNCA abra/encerre Dolphin.
3. Confirme o DOL carregado:
   - Game ID deve ser `RUFEMV`.
   - O DOL esperado tem SHA-256
     `6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11`.
   - Se não for possível confirmar o executável, ABORTE a captura e registre
     o motivo. Não invente sucesso.
4. Configure o breakpoint condicional com `dolphin_breakpoints`:
   - `instructionReference`: `0x800A4340`
   - `condition`: `r3 == 5`
5. Use exclusivamente operações de leitura:
   - `dolphin_memory` somente com `action=read`
   - `dolphin_disassemble`, `dolphin_stack`, `dolphin_variables` (leitura),
     `dolphin_events`
   - `dolphin_execution` apenas para continuar/pausar a sessão isolada
   - PROIBIDO: escrita de memória, congelamento, `setVariable`, injeção,
     detours, alteração de registradores, savestates, mailbox de spawn.
6. Ao parar em `FUN_800A4340`, capture:
   - r3 (slot recebido), r4 (ponteiro de posição - validar antes de ler;
     se válido, 12 bytes), PC, LR, r1, r2, r5..r10, CR, CTR, call stack,
     instruções anteriores e posteriores, frame.
7. Salve a evidência em
   `00-comum/evidencias/rastreamento_construcao_slot5/` (somente relatórios e
   capturas não proprietárias; nunca conteúdo integral de arquivos do jogo).
8. Classifique os resultados SEPARADAMENTE (um nível não implica outro):
   - chamada com slot 5;
   - origem da chamada;
   - entrada no construtor (`FUN_80072AC4`);
   - retorno do construtor;
   - ator construído;
   - recursos adquiridos;
   - ator visualmente confirmado.
9. Se não houver ocorrência: registre duração, frames e cenas observados.
   Uma janela sem ocorrência NÃO prova ausência global.
10. NÃO execute spawn/despawn, NÃO tente construir o puppet, NÃO escreva na
    memória. `REUTILIZACAO_SLOT5_COMPROVADA` permanece False.
11. Ao final: remova breakpoints, `dolphin_disconnect` e encerre somente a
    instância DAP criada para o teste.

Critério de falha segura: se o DAP não estiver conectado, se o executável não
puder ser confirmado como o esperado, ou se alguma ferramenta de escrita for
necessária, PARE e registre o bloqueio em vez de prosseguir.

## Formato de snapshot de leitura para as guardas de titularidade (preparação — não executado)

As guardas offline (`core/seguranca_slot5.py`: `parse_snapshot`,
`avaliar_titularidade`, `avaliar_despawn`) avaliam um snapshot somente-leitura do
slot 5 e dos recursos L1/L2/L3. O leitor canônico é `core/ownership_slot5.py`
(`ler_snapshot`, via DME/`SessaoLeitura`); este formato é a representação pura que
a guarda avalia offline. **Isto é preparação: nenhuma captura foi executada e o
procedimento DAP acima permanece somente-leitura de construção.**

Campos (`None` = indisponível; campo indisponível nunca vira autorização):

| Campo | Fonte canônica (C — descompilação/T75) |
|---|---|
| `pid`, `sessao` | conexão por PID exato (DME) e geração de sessão; indisponível se não capturado |
| `quadro` | `0x80570FF4` (frame) |
| `estado_slot` | word de estado do bloco `0x804866FC + slot*0x34` (2 = ativo) |
| `vivo` | ator `+0x260 == 1` |
| `ids_def` | tabela de def `0x803369D8` + `TABELA_L12` (idx/L3) |
| `ids_puppet` | ator `+0xA4`/`+0xA8`/`+0xFC` (palavras de 32 bits, T75) |
| `contadores` | L1 objeto `+0x18`; L2 `0x80469958 + id*0xC` `+0x20`; L3 `0x8046A200 + id*0x14` `+0x0C` |
| `handles` | L1 objeto `+0x00`; L2 `+0x1C` |
| `titulares`, `ids_player` | ids dos demais atores do pool (`+0xA4/+0xA8/+0xFC`) |
| `prova_aquisicao` | prova causal: baseline por recurso (`contadores_baseline`) + procedência (`baseline_pid`/`baseline_quadro`); a guarda verifica delta exato +1 e baseline do mesmo processo e de quadro anterior (`ownership_slot5.avaliar_aquisicao`, T75); `aquisicao_comprovada=True` sozinho é declaração, não prova |
| `origens` | origem/validade de cada campo (`observado`/`ausente`/`invalido`) |

Regras: campo sem fonte confiável é registrado como `None` (indisponível) e a
guarda permanece conservadora; `parse_snapshot` não inventa titularidade —
`prova_aquisicao` precisa do baseline por recurso e da procedência (pid/quadro),
e a guarda verifica delta +1 e baseline do mesmo processo e anterior; um contador
global positivo, sozinho, nunca comprova propriedade. O parser funciona offline
com snapshots sintéticos (`tests/test_seguranca_slot5.py`).
