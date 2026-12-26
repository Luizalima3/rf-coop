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
