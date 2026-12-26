# T114a — Motion nativo independente do puppet (prova isolada)

**Resultado (26/12/2026): HIPÓTESE COMPROVADA no escopo isolado.** Com uma
única instância e um comando roteirizado aplicado na entrada da seleção
nativa de motion, o puppet do slot 5 executou os motions comandados
(11, 12, 27, 0) em três ciclos (os dois primeiros completos; o motion 0 do
último foi truncado pelo fim da coleta — 13/59 fases), com recurso resolvido
pela tabela do próprio NPC, fase avançando do zero e poses distintas por
fase — sem tocar o jogador local nem a identidade de nenhum ator.

**Limite explícito:** o método foi intervenção via breakpoint do depurador
nas sessões registradas em `00-comum/evidencias/t114a/`. Isso **não** é a
ponte de produção (driver/cave/mailbox): repetir sem depurador é trabalho
futuro (T114b/E2). Nenhuma cave foi instalada nestas sessões.

## Método das sessões

Quatro sessões locais em `evidencias/t114a/` (JSONL + capturas, cena 12/33 do s05):

| Sessão | Conteúdo | Papel |
|---|---|---|
| `1798262304…` | Observação de `entry` (formato antigo, sem `previous`/`trs`) | Exploratória |
| `1798262381…` | Observação + identidade (`npc`); nenhum `applied` | Controle de observação |
| `1798262449…` | `applied` [11,12,0]×3 com backup | Corroboração |
| `1798262579…` | `applied` [11,12,27,0]×3 com backup, TRS completo, 37 imagens | **Sessão principal** (SHA-256 de `eventos.jsonl`: `DE93979E…DBF7F6`) |

Intervenção (sessões 3–4): breakpoint na entrada de `FUN_800F33F8`
(LR registrado `0x8013dfa4`, dentro do despachante do grafo
`FUN_8013DF88`); em cada hit, backup dos registradores (`[ator, anterior, 1, 1]`),
substituição do índice somente quando o ator é o slot 5 da sessão, retomada.
Eventos `backup`/`applied` pareados no mesmo frame; `end`/`fim` com zero
breakpoints ao final.

## Evidência de comportamento (sessão principal, verificador offline)

`analisar_motion_slot5.py` sobre a sessão principal: **12/12 etapas aprovadas** —
para cada comando: recurso == tabela do NPC no índice, raiz == raiz do slot 5,
fase progredindo a partir de 0 com poses TRS distintas por fase:

| Motion comandado | Fases/poses distintas por ciclo | Duração observada (fases) |
|---|---|---|
| 11 | 37–39 | ~39 |
| 12 | 13–15 | ~15 |
| 27 | 32 | ~34 |
| 0 | 13–59 (último ciclo truncado pelo fim da coleta) | ~59 |

Controles simultâneos aprovados pelo verificador: identidade completa dos
slots 0/5 inalterada em `base`/`backup`/`applied`/`end` (0 divergências em 26
assinaturas); jogador local com posição constante e **nunca** recebendo os
índices comandados — ele visita os motions próprios 0/1 em repouso
(`prev` +0x100 alterna 0↔1; recurso em `root+0x48` acompanha a tabela dele),
o que inicialmente reprovava a premissa antiga do verificador
("jogador sempre em motion 0") e foi corrigido no controle de referência,
sem afrouxar nenhuma exigência sobre o puppet.

A sessão `[11,12,0]×3` corrobora: `previous` do slot 5 segue exatamente a
sequência aplicada em cada ciclo. As duas sessões de observação sustentam o
baseline (slot 5 em repouso no índice 0, reaplicando-o).

## Origem semântica do índice (análise estática)

Fontes: `decomp_006.c:18208` (`FUN_800F33F8`), `decomp_002.c:2095`
(`FUN_80064C6C`), `decomp_010.c:2098` (chamador `FUN_8013DF88`).

- `FUN_800F33F8(ator, idx, p3, p4)`: se `idx >= contagem` da tabela, `idx = 0`;
  grava `ator+0x138 = byte(tabela + idx*0x24)` e chama `FUN_80064C6C`.
- `FUN_80064C6C`: se `ator+0xF8 != 0` e (`p4 != 0` ou `ator+0x100 != idx`):
  `ator+0x104 = ator+0x100` (anterior); `ator+0x100 = idx` (atual);
  `ator+0x114 = p3`; resolve o recurso com
  `FUN_800590B4(SDA, ator+0xFC, idx)` e submete com
  `FUN_80035740(ator+0x70, recurso, 0)`.
- O chamador `FUN_8013DF88` (avaliação do grafo HXAB, via
  `FUN_800ED518`/`FUN_800ED39C`) passa o índice selecionado pelo grafo
  naquele quadro. **Conclusão semântica:** o índice é a saída por ator da
  avaliação do grafo de animação — não um ID global de animação. Nomes
  específicos dos clips 11/12/27 permanecem **não identificados** (só as
  durações em fases os distinguem); rotular 11="andar" etc. seria invenção.

Limite do clamp: índice fora da tabela vira 0 silenciosamente — um driver
futuro deve validar a faixa contra a tabela do NPC antes de comandar
(as sessões já o fazem: 128 entradas nas tabelas dos slots 0/5, 26 na do 7).

## Inventário da região AUX (pré-condição para driver futuro)

Base `0x8040D200` (objeto auxiliar, ≥0x300 B conferidos zerados na T87;
`AUX_TAM` do instalador cobre o estado delta). Ocupação conhecida:

| Offset | Uso | Fonte |
|---|---|---|
| +0x00 | vtable PC00N | instalador T92 |
| +0x04/+0x14 | posição / yaw (getters) | T87/T92 |
| +0x90 | delta de entrada do integrador (puppet) / vetor de bancada | T89-T92 |
| +0x100 | vetor delta (12 B) | cave T92/T93 |
| +0x10C | modo (0 calc / 1 delta) | instalador |
| +0x110 | validade (publicada por último) | T96 |
| +0x114 | sequência publicada | T96 |
| +0x118/+0x11C/+0x120 | flag de consumo / última consumida / contador — **da cave** | T96 |
| +0x25C..+0x264 | scratch do cálculo nativo (grupo/vida) | T86/T87 |
| +0x298 | campo de modo lido pelo cálculo | mover_aux |

**Candidato livre para mailbox de motion:** `+0x124..+0x25B` (0x138 B) —
dentro da região zerada conferida, sem sobreposição com os usos acima
(o `0x124` no código da cave é offset de **pilha**, não da AUX; conferido).
Fora da AUX: cave de condução em `0x8040D600`, cave de pose em `0x8040C000`,
sites de despawn em `0x8040D080/0x8040D0C0`. Nenhum endereço novo deve ser
assumido sem revalidar esta tabela na sessão de instalação.

## O que NÃO foi provado

- Driver/mailbox/cave de produção para motion (só depurador, por hit).
- Nomes semânticos dos clips 11/12/27.
- Comportamento fora do s05, sob combate/itens/transições (ver T115).
- Transporte do comando entre instâncias (E2/B1) e combinação T114b.
- Reaplicação concorrente: nas sessões o grafo local do puppet estava em
  repouso; quem vence quando grafo e comando disputam o mesmo quadro
  segue **P** (o ramo `p4 != 0` força reaplicação — usado implicitamente).

## Veredito por critério do roadmap

- Hipótese (comando válido antes da resolução nativa, só no slot 5
  identificado, recurso resolvido pelo ator de destino): **comprovada (D)**
  no escopo isolado.
- T114a **concluída** como prova isolada. E3 **não** fecha com isto:
  exige T114b (comando real via E2) — ver roadmap §5.
