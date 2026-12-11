# PLANO TESTE SPAWN PC07 — Protocolo dinâmico (NÃO EXECUTAR sem autorização)

**Data:** 12/12/2026 · **Status:** DOCUMENTO — nenhuma fase foi executada.
Pré-requisito: `AUDITORIA_PRE_SPAWN_PC07_12_12.md` veredicto `PRONTO_PARA_SPAWN`.

## Autorizações necessárias (cada uma separada e explícita)

| # | Operação | Endereços/funções |
| --- | --- | --- |
| W1 | Restaurar `pool[5]` se leitura mostrar 0 | `0x804863EC` ← valor do backup do boot (4 B) |
| W2 | Corrigir byte de classe se necessário | `0x8049B14E` (1 B) |
| W3 | Ajustar limite de atores | `0x8046B7EC` (4 B) |
| W4 | ~~Mitigação reuse-path~~ **RESTRITA (pt.3):** só como último recurso; ver DECISOES_TECNICAS §pt.3 — W4 não adquire refs e o despawn libera em modo 1 ignorando refcount | principal(+0x18)=1, subs(+0/+8/+0x10)=2 |
| W4′′ | Alternativa preferida quando recurso já em cache: despawnar temporariamente o consumidor existente (se dispensável) antes do spawn | ver pt.3 |
| W5 | **Acionar o spawn nativo** | chamada `FUN_800A4260(5, &pos)` (via hook/cave existente ou GDB) |
| W6 | Rollback do spawn | `FUN_80073390(5)` + **verificação de saúde do Raguna obrigatória** (pt.3: o despawn libera recursos em modo 1, ignorando refcount) |

## FASE 1 — Estado inicial (leitura; `leitura_pre_spawn_pc07.py`)

1. Backup completo dos valores lidos (JSON + SHA-256 automático da ferramenta).
2. Confirmar Raguna intacto: `pool[7]`, vtable `0x80363E80`, `+0x260==1`,
   principal==2, presente na lista, posição estável.
3. Confirmar ausência de ator duplicado (`bianca_duplicated == false`).
4. Checar frame counter avançando.

## FASE 2 — Preparação

1. Classe 0x23 (`0x8049B14E` = 0x08; se já correto, NÃO escrever).
2. Limite > count (se já correto, NÃO escrever).
3. **Verificar recursos (DECISÃO REVISADA 12/12 pt.3):** ler os 3 ids da def
   `def = 0x23*0x18 - 0x7FCC9628` (`ushort(def+8)`, `ushort(def+2)`,
   `int(def+0xC)`) e varrer `0x80469958`/tabelas L2/L3.
   - **Todos ausentes** → prosseguir sem W4 (fluxo limpo: a Bianca adquire
     contadores próprios; despawn dela fica balanceado).
   - **Algum presente** → preferir W4" (despawnar temporariamente o consumidor
     existente se dispensável). **W4 (principal=1 + subs 2/2/2) apenas como
     último recurso para o teste único de validação**: NÃO adquire refs e o
     rollback `FUN_80073390(5)` libera recursos em modo 1 IGNORANDO refcount
     (`FUN_80057C80`/`FUN_80058F78`) — pode liberar recursos ainda usados pelo
     Raguna. Se W4 for usado, rollback REQUER verificação de saúde do Raguna
     (vtable, `+0x260==1`, raiz≠0, posição, render).
4. Posição da Bianca: deslocada de Raguna (ex.: +40 em X), via mailbox/parâmetro
   do `FUN_800A4260` (param `&pos`, 3 floats).
5. Registrar rollback planejado: exatamente os endereços que W4/W3/W2 escreverem
   (nenhum "rollback em bloco inteiro").

## FASE 3 — Spawn (após W5 autorizado)

Monitorar por frame (leitura, 1×/frame):

- principal `0x80486800`: 0→1→2
- subs (+0x00/+0x08/+0x10): 1→2 (três, em qualquer ordem)
- `pool[5]+0x260`: 0→1 (após finalize)
- `pool[5]+0x268`: 0→raiz≠0
- `lista_count`: +1; novo nó com `ator == pool[5]`
- Raguna: posição/`+0x260`/vtable inalterados
- Timeout: 600 frames → se principal==1 com subs<2, SUSPEITA de reuse-path → abortar leitura e reportar (não escrever).

## FASE 4 — Resultado

Critérios de SUCESSO: principal==2; `+0x260==1`; raiz≠0; nó único na lista;
classe no nó/objeto coerente; Raguna intacto; sem travamento.
Registrar: JSON de antes/depois + screenshots (ferramentas existentes).

## FASE 5 — Rollback

- Se falhou antes do finalize: `FUN_80073544(5)`-equivalente NÃO é chamado
  manualmente; documentar campos escritos e restaurar somente eles.
- Se finalizou: rollback = autorização W6 (despawn nativo `FUN_80073390(5)`)
  e verificação pós: principal==0, nó removido, Raguna intacto.
- Nunca sobrescrever backups: novos diretórios com timestamp.

## O que este plano NÃO cobre

- Segundo controlador (rodada futura; ver lista priorizada em A.6 da auditoria).
- Mudanças no hook/dispatcher existentes.
