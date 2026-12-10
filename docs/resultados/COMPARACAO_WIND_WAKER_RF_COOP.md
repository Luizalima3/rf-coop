# COMPARAÇÃO — WIND WAKER MODS × RF-Coop

## 09/12/2026

| Técnica encontrada | Projeto | Arquivo/função | Aplicação no RF-Coop | Dificuldade | Risco |
| --- | --- | --- | --- | --- | --- |
| Spawn de actor nativo duplicado | ww-multiplayer | `fopAcM_create` (lib Zelda) | ✅ já provado: `FUN_800A4260` slot 5 | Feito | Baixo |
| Hook no **update do actor** c/ troca de contexto de input por jogador | ww-multiplayer | hooks em `daPy_lk::execute` | Substitui nossa busca por frame-hook global; janela confinada à entidade 2 | Média | Médio |
| Trampoline que preserva instrução original | ambos | hook handler | Já praticamos (`hook_trampoline.s`) | Feito | Baixo |
| `((fn)0xADDR)(...)` para chamar nativas | ww-multiplayer | módulos C | Chamar `FUN_800A4260/BF04/3580` do módulo C | Baixa | Baixo |
| Caves mapeadas + patch DOL reversível | ww-multiplayer | build.py/Freighter | Ampliar `inject_hook.py`; cave nova (não 0x80408000) | Média | Baixo |
| Puppet visual por buffer externo | ww-online | mem client Go + pose buffer | Plano B se coop nativo falhar | Média | Baixo p/ P1, mas sem coop real |
| Detecção dinâmica de RAM/versão Dolphin | ww-online | mem module | Endurecer scripts Python | Baixa | — |
| `icbi`/isync pós-patch (JIT) | cena GC/Wii | — | Já documentado (JIT 06/12); aplicar em todos os patches futuros | Baixa | Baixo |
| Validação de bytes originais antes de patch | ww-multiplayer | installer | ✅ já fazemos (`require_original`) | Feito | — |
| Símbolos decomp para achar funções | zeldaret/tww | símbolos .map | Usar padrões p/ achar nosso "update por entidade" | Média | — |

## O que NÃO serve

- **Endereços/offsets do WW** — motor e layout diferentes.
- **Protocolo de rede do ww-online** — nosso objetivo é coop **local**.
- **Puppet como arquitetura principal** — não atende "coop verdadeiro" (sem colisão/NPC/estado).

## Conclusão

A técnica de maior impacto é o **hook por-entidade com contexto de input**, que resolve o nosso bloqueio #1 (ponto de execução) usando o padrão validado pela cena WW, combinada com nossas descobertas nativas (tabela local de ctrl + spawn por slot).
