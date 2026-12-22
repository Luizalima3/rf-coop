# TAREFA 59 - CICLO DE VIDA SEGURO E ESTABILIZACAO DO PUPPET PC00N

> Data: 22/12/2026. Reabertura da T41 com os fatos da T58. Analise ESTATICA
> (decomp versionado + `full_disasm.txt`) e guardas OFFLINE. Nenhuma escrita no
> jogo, nenhum despawn executado nesta tarefa.
> Legenda: C = confirmado estaticamente · F = forte · H = hipotese · P = pendente ·
> D = confirmado dinamicamente · R = refutado.

## 1. Escopo

Transformar a construcao comprovada do puppet PC00N (T58: rota nativa
`FUN_800A4340`, visivel nas duas instancias) em um procedimento que nao
comprometa o Player, os recursos compartilhados ou a estabilidade - ou
demonstrar que ainda nao ha forma segura.

## 2. Ciclo de vida mapeado

| Fase | Caminho | Evidencia |
|---|---|---|
| Construcao | `FUN_800A4340(5,&pos)` -> `FUN_80072AC4` -> `FUN_80072F78` -> vtable `+0x48` -> `FUN_800622F8` (adquire L1/L2/L3 com refcount++) -> `+0x260 = 1` -> insere em `DAT_8046B7E4` -> estado do slot = 2 | T39/T58 C+D |
| Atualizacao | `FUN_80074EB8` -> `+0x0C` (animacao -> `+0x4C`) -> `+0x10` (TRS -> matriz) | T58 C |
| Destruicao nativa | `FUN_800A4580` (transicoes de area) -> `FUN_80073390`: remove das listas, vtable `+0x18`, recalcula ids pelo **def corrente** (`FUN_8007DAD4`), `FUN_80057C10(tbl, idx, 1)` (L1, **modo 1**), `FUN_80058F78(tbl, def+0xC, 1)` (L3, **modo 1**), L2 por `FUN_80058468` (**modo 1**), `FUN_80073544` -> estado 0 | T41 C |
| Pseudo-teardown apos construir | `FUN_800A4340` -> `FUN_800A4490` -> `FUN_800A41B4` | correcao abaixo |

**Correcao desta tarefa (C):** `FUN_800A41B4` **NAO libera recursos** - consulta
`FUN_800A74E4(-1,-1)` e toca som de evento (`FUN_800F33B4`) conforme
`FUN_8014DA9C(slot,0xC)` (`decomp_004.c:86-106`). A frase "teardown de
`FUN_80072AC4` (modo 0)" da T41 refere-se ao ramo de **substituicao**
(`piVar5[0x98] != 0`) dentro do proprio `FUN_80072AC4`
(`decomp_002.c:11015-11030`), que chama `FUN_80057C10(...,0)` e
`FUN_80058F78(...,0)`, nao a `FUN_800A4490`.

## 3. Modos de liberacao (C)

- **Modo 0** (`FUN_80057C80`/`FUN_80057D6C` para L1/L2; `FUN_80058F78` para L3):
  decrementa 1 referencia; so libera o handle ao zerar/flag.
- **Modo 1** (`FUN_80057C10`/`FUN_80058F78`): libera o handle mesmo com
  contador > 0 ou outros titulares.
- O puppet PC00N e o Player compartilham os ids `L1=0/L2=0/L3=2` (T41 §1).

## 4. Estrategias para encerrar/recriar sem corromper o Player

| Estrategia | Semantica | Preserva o Player? | Custo/risco | Evidencia |
|---|---|---|---|---|
| A - restaurar def antes do despawn | despawn libera PC05N em modo 1 | sim (ids PC00N nao tocados) | vaza PC00N (+1/ciclo) e pode corromper outro ator 0x1B que detenha PC05N | C mecanismo / F risco |
| B - patch: modo 0 so no slot 5 | decrementa exatamente 1 ref | sim, se o puppet detem as refs | exige patch; se a construcao falhou parcialmente, decrementa o que e do Player | C semantica / P implementacao |
| C - nunca destruir | n/a | sim | transicoes de area chamam `FUN_800A4580` -> `FUN_80073390`; exige impedir o despawn nativo | P |
| **D - patch: PULAR a liberacao no slot 5** | nenhuma liberacao; refs vazam (+1/ciclo) | **sim, garantido** | vazamento permanente e lento; nenhuma chance de liberacao forcada | H (nova nesta tarefa) |
| E - recursos privados para o puppet | ids proprios | sim | exige duplicar L1/L2/L3 sob ids livres e carregar o mesmo modelo de novo; estrutura do registro por id nao mapeada | H/P |

Analise:
- **A** e desaconselhada como procedimento: mode 1 e o unico ponto do ciclo que
  pode destruir recursos vivos de terceiros.
- **B** e a semanticamente correta. Os dois pontos de patch sao os `li 5,1`
  antes de `FUN_80057C10` (`0x8007343C`) e o correspondente antes de
  `FUN_80058F78` (`0x800733F0`-`0x80073410` da cadeia auditada na T41), mais o
  caminho de `FUN_80058468` para L2. Uma cave guardada trocaria `li 5,1` por
  `li 5,0` somente quando o slot for 5.
- **D** e mais conservadora que B: elimina qualquer liberacao no slot 5. E a
  primeira candidata que garante zero risco ao Player, ao preco de vazamento
  deterministico.
- **E** continua teorica: a tabela L1/L2 por idx (`0x803509A0`) mapeia idx para
  pares de recursos; criar ids privados exige entender a carga por id e
  duplicar arquivos - nao mapeado.

## 5. Guardas offline implementadas

`00-comum/ferramentas/core/seguranca_slot5.py` (funcoes puras, 13 testes em
`tests/test_seguranca_slot5.py`):

- `avaliar_despawn(ids_def, ids_puppet, contadores, titulares, ids_player,
  modo)` -> `{permitido, riscos, avisos}`; bloqueia modo 1 com recursos do
  Player, def divergente, contador zerado e outro titular em modo 1; em modo 0
  com titular compartilhado gera AVISO (seguro apenas se o puppet realmente
  adquiriu).
- `pode_restaurar_def(def_atual, def_original, ator_vivo)` -> bloqueia
  restauracao com ator vivo (T41 §4: `+0x8C` reage a divergencia).
- `estado_do_ciclo(...)` -> classificacao textual
  (`slot_livre` / `puppet_compartilha_recursos_do_player` /
  `puppet_com_recursos_proprios`).
- `ids_do_def(idx, l3, tabela_l12)` -> ids pedidos pelo def.

Qualquer ferramenta que venha a despawnar ou restaurar def deve importar
estas guardas e recusar quando `permitido` for False.

**Implementado nesta tarefa (offline):**

- `caves_hooks/gerar_despawn_guardado.py` -> `despawn_guardado_1.bin`
  (0x8040D000) e `despawn_guardado_2.bin` (0x8040D040), 16 B cada,
  verificadas com Capstone: se `r28 != 5` refazem a chamada original; se
  `r28 == 5` pulam a liberacao e voltam para `0x80073444`/`0x80073460`.
- `caves_hooks/instalar_despawn_guardado.py`: `--verify` (SessaoLeitura),
  `--apply --confirm DESPAWN_GUARDADO --savestate`, backup JSON com sha256,
  avaliacao das guardas gravada no backup, reversao automatica em falha,
  `--rollback` com checagem de valor esperado. Lembra que o patch so ativa
  apos `Debug -> JIT -> Clear Cache` (icache do JIT64).
- `tests/test_despawn_guardado.py` (9 testes) + `tests/test_seguranca_slot5.py`
  (13). Suite completa: **727 passed**.
- Execucao somente-leitura na instancia viva: preflight OK. A avaliacao da
  guarda com dados reais evidenciou que os campos de ids documentados na T41
  §3 (`+0x29/+0x2A/+0x3F`) e os contadores ainda NAO casam com o runtime
  (ids do jogador lidos como `(22,129,0)`, L2 na sentinela `0xFFFFFFFF`) -
  o layout continua **P**; as guardas sao estruturais e as entradas precisam
  ser confirmadas pela captura do item 6.1.

## 6. Experimento futuro definido (NAO executado)

Pre-requisitos antes de qualquer despawn:
1. Captura SOMENTE-LEITURA com os dois titulares vivos (Player + puppet)
   registrando os contadores L1/L2/L3 antes e depois da construcao, para
   comprovar o `+1` da aquisicao (T41 §6 nunca executada). **EXECUTADA em
   22/12/2026 (D):** observador a 20 Hz por 30 s (600 amostras, 0 erros de
   leitura) durante a reconstrucao do puppet na PID 10832:
   baseline `L1/L2/L3 = 1/1/0`; apos a construcao `2/2/1` (delta
   **+1/+1/+1**), `+0x260` `0->1` e estado `0->2` no mesmo instante.
   Evidencia: `evidencias/ciclo_vida/t59_captura_aquisicao.jsonl`.
2. Decidir entre B e D; implementar a cave guardada correspondente com
   backup/rollback e guarda `seguranca_slot5.avaliar_despawn`.
3. Savestate atual, uma instancia por PID, laco de update ativo.
4. Despawn pelo caminho NATURAL (transicao de area ou menu do jogo), nao
   por chamada manual; observacao do estado do slot e dos contadores.
5. Repetir a construcao depois e comparar contadores - so assim
   `REUTILIZACAO_SLOT5_COMPROVADA` pode virar True.

## 7. Conclusao (criterio da tarefa)

**Cumprido pela primeira alternativa** - existe agora um procedimento
tecnicamente justificado e EXECUTADO para encerrar/recriar o puppet sem
corromper os recursos do Player (estrategia D), medido em 22/12/2026 (D):

| Momento | L1 | L3 | Observacao |
|---|---|---|---|
| baseline (so Player) | 1 | 0 | antes da 1a construcao |
| apos 1a construcao | 2 | 1 | `+1` por recurso (aquisicao) |
| apos despawn natural com D | 2 | 1 | NAO liberou (`CONT1=1`, `CONT2=1`); slot em estado 0 |
| apos reconstrucao | 3 | 2 | novo `+1` (vazamento acumula) |

(O L2 resolvido pelo observador foi 1 -> 2 na aquisicao; o endereco fixo lido
depois retorna a sentinela `0xFFFFFFFF`, entao L2 fica **P** na comparacao
pos-despawn. `FUN_80057C10` cobre L1+L2 e foi pulada junto.)

- O despawn foi pelo caminho NATIVO (transicao de area, `FUN_800A4580` ->
  `FUN_80073390`); o patch D estava ativo apos `Debug -> JIT -> Clear Cache`.
- Custo/limites: vazamento de +1 por recurso por ciclo; o patch D precisa
  estar instalado (`0x80073440/0x8007345C`) e ativo (icache). A
  `REUTILIZACAO_SLOT5_COMPROVADA` do codigo permanece **False** de proposito:
  o caminho de producao (`puppet_modelo_pc00n --apply`) nao instala o D.
- NAO provado: estabilidade em muitas recargas (vazamento cresce),
  despawn com outro ator 0x1B vivo, e a via modo 0 (estrategia B).
