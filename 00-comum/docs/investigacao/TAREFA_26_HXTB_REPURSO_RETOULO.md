# Tarefa 26 — Decodificar HXTB e investigar referência independente de repouso (21/12/2026)

HEAD inicial/final: `599573cf359e2e7a92cd0a9bb8ab7b30dfa21f77` (sem commit; mudanças não commitadas).
Fontes externas de estrutura: [lib-runefactoryfrontier.c](https://github.com/quatric/nintoolbox/blob/master/project/src/lib-runefactoryfrontier.c) e o [.h](https://github.com/quatric/nintoolbox/blob/master/project/src/lib-runefactoryfrontier.h) correspondente.

## 1. Estrutura HXTB0001 confirmada (fato, com validação)

- Cabeçalho 0x20 B, tudo BE: magic `HXTB0001`; +0x08 stride (0x20); +0x0C contagem;
  +0x10/+0x14 = 0 nas amostras; +0x18 tamanho da região de dados (`arquivo − 0x20` —
  inclui a própria tabela de entradas); +0x1C tamanho total do arquivo (autorreferente).
- Entrada 0x20 B: nome ASCII 16 B; +0x10 hash u32 BE; +0x14 início do bloco;
  +0x18 e +0x1C **sempre 0 nas 82 amostras Chara** (o nintoolbox chama +0x18 de "end",
  mas nos Chara ele é 0; em Face\*.hvt há 1 entrada com +0x14=0x40 e +0x18=0x50 —
  semântica de +0x18 varia e NÃO é inferida).
- **Fim dos blocos nas Chara é implícito**: `fim(i) = beg(i+1)`; o último bloco vai
  até `0x20 + tamanho_regiao`. Verificado em 82/82 arquivos Chara
  (primeiro `beg` == fim da tabela de entradas; `begs` ordenados).
- **Hash de nome DECIFRADO (novo)**: `h = 0; for c in nome: h = (h*137 + c) mod 2^32`.
  Validado em **121/121** entradas de todos os `Chara/*.Hvt`. Distinguir:
  `NPC_GOODS_01`=0x787FF04C, `02`=…4D (+1), `PC00_00B`=0x870192EC,
  `PC00_00S`=0x870192FD (+0x11 = 'S'−'B') — consistente com hash multiplicativo.

## 2. Blocos de PC00N e PC07N_L

| Arquivo | SHA-256 | Entradas |
| --- | --- | --- |
| PC00N.Hvt (262304 B) | `230c1d01b91924fe…201c4293` | 2: `PC00_00B` (16 B), `PC00_00S` (262192 B) |
| PC07N_L.Hvt (147680 B) | `d9b80965aa3c4934…bdf22c7` | 3: `NPC_GOODS_01` (16 B), `NPC_GOODS_02` (16 B), `PC07N_L` (147520 B) |

- Blocos de 16 B (os "goods"): entropia 1,6–2,0; 8 u16 com campos discretos
  (0x80/0xC0/0x8C0/0x20C0; 0x20/0x40/0x80/0x100/0x200; constante 0x0E01 ou 0x0E03;
  contagens 0/1/2). **Não são matrizes.** Parecem parâmetros de peça/equipamento.
- Bloco grande de cada arquivo: entropia 6,78–7,23 bits/byte (≈ comprimido ou
  cifrado). **Zero** candidatos a matriz 3x4 (colunas unitárias) no bloco PC00N;
  sem magic conhecido (não é Yaz0/Yay0/zlib/ADX; sem sub-magic HX embutido).
- PC07N_L e PC07N_M têm payloads grandes **diferentes** (3238 bytes divergem,
  primeiro em 0x4271) — não é cópia por tamanho.

## 3. Conclusão do critério (§8)

**C.** O conteúdo dos blocos não pôde ser decodificado com segurança.
NÃO há evidência de referência de repouso independente no HXTB dos Chara:
os blocos grandes são dados opacos (entropia ~7), e os de 16 B são parâmetros
pequenos, não matrizes. Nada aqui esclarece a semântica de HXHB `+0x70`
(permanece **P**).

Identificado/pendente:

- Cabeçalho interno de 16 B do bloco grande (mesma forma dos blocos "goods"),
  seguido de payload opaco; descompressor desconhecido.
- Carregador HXTB não localizado no DOL/decomp: a única ocorrência de "HXTB0001"
  no DOL é o literal em VA `0x8034c420` (offset 0x348520), SEM referência estática
  (nenhum lis/addi pair, nenhum ponteiro no .data apontando para ele).
  Nenhum `.Hvt`/`.Hvb` como string no DOL nem em data5.bin — o acesso é por ID
  de arquivo do DAT (via gerenciador de recursos L1/L2/L3, IDs 1/7/… no
  `FILE_ENTRY_MAPPING`).
- Para avançar: traçar dinamicamente (breakpoint no retorno do loader de arquivo
  do DAT com ID 1/78/… montado em RAM) ou decifrar o descompressor do payload
  (o mesmo que descomprime `.Hvb`? pendência §. de HXAA).

## 4. Revisão de `analisar_referencia_hxhb.py` (§6)

Refeito explicitamente: 2 hipóteses (bind/invbind) × 2 ordens de produto ×
2 ordens de quaternião (wxyz, xyzw) × 2 conjugados = 8 combinações por osso,
com resultado **por osso** no JSON (`por_osso`), `det_bruto` reportado por osso
(reflexão nula em todas as combinações: det bruto ≥ 0 — o dado não tem reflexão),
e erro de escala com mínimo sobre as 6 permutações (sv ordenado vs campos de
ordem desconhecida).

Resultado: **nenhuma combinação explica `+0x70`** (medianas 166°–180°,
`<5°` ≤ 5/142 ossos apenas por ruído; `erro_escala_perm` = 0.0 em todas
porque a escala armazenada é (1,1,1)). O relatório antigo (166°–180°) fica
como histórico; a conclusão de "não provado" (P) permanece e agora está
justificada por varredura completa das combinações simples. A evidência
está em `00-comum/evidencias/hxtb/analisar_referencia_hxhb_revisado.json`.

## 5. Entregáveis e evidências

- `00-comum/ferramentas/experimentos/parsear_hxtb.py` — parser estrutural com
  validações (magic, stride, limites, autorreferente, invertidos, fora do
  arquivo, sobreposições).
- `00-comum/ferramentas/tests/test_parsear_hxtb.py` — 13 testes (positivo
  sintético + negativos; skip se o PC00N.Hvt não existir).
- `00-comum/ferramentas/experimentos/inventariar_hxtb_chara.py` — inventário
  com fim implícito + verificação h137.
- `00-comum/evidencias/hxtb/diretorio_hxtb_pc00n_pc07n_l.json` e
  `inventario_hxtb_pc00n_pc07n_l.json` — JSONs reproduzíveis.
- `analisar_referencia_hxhb.py` reescrito + JSON revisado.
- Suíte completa: `python -m pytest 00-comum/ferramentas/tests -q` →
  **452 passed, 1 skipped** (21/12/2026).

## 6. Regras respeitadas

Nenhuma escrita em RAM/ROM/save/cave; nenhum Dolphin aberto; nenhum hook
alterado; nada commitado.
