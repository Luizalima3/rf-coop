# Tarefa 27 — Corrigir parser HXTB e tornar reproduzível a análise de +0x70 (21/12/2026)

HEAD inicial: `22d7a8df0ac2ca8f7111c691dbd5d93245d06322`. HEAD final: idem (sem commit).

## 1. Causa da falha do parser principal (Tarefa 26)

O parser v1 interpretava o campo de entrada `+0x18` como **fim do bloco**. Nas 82
amostras Chara esse campo é sempre 0; o fim real é implícito (`beg[i+1]`, último
bloco até `0x20 + tamanho_regiao`). Com `end = 0 < beg`, o parser gerava
"intervalos invertidos" para PC00N e PC07N_L. O XML de teste
(`00-comum/evidencias/legado_tmp5/x.xml`, 20/12/2026 22:20) registra exatamente essa falha
(`end=0x7000 > tamanho 0x7e`) numa execução anterior à correção — não é a
execução atual.

## 2. Parser v2 (`parsear_hxtb.py`, `versao_parser: "2.0"`)

- Política de fim de bloco **explícita** (nunca automática):
  - `fim_explicito` — usa `+0x18` da entrada como fim;
  - `fim_implicito_por_proxima_entrada` — variante Chara (perfil validado na
    Tarefa 26: 82 amostras com `+0x18`/`+0x1C` de entrada sempre 0);
  - sem política: `politica: "indefinida"` com erro registrado, sem inventar
    tamanhos.
- Contradições detectadas e reportadas (fim explícito exigido mas entradas com
  fim 0; modo implícito com fim ≠ 0).
- Validações: magic, stride, tabela dentro do arquivo, tamanho autorreferente,
  tamanho da região, primeiro `beg` == fim da tabela (modo implícito), offsets
  crescentes, offsets repetidos, blocos negativos, blocos fora do arquivo,
  sobreposições, bloco vazio.
- Campos brutos preservados (`inicio_bloco_bruto`, `fim_bloco_bruto`,
  `reservado_bruto`); fim/tamanho efetivos em campos separados; política e
  versão no JSON.
- Confusão eliminada: `+0x18` do cabeçalho é "tamanho da região de dados";
  `+0x18` da entrada é "fim (variante) OU 0" — documentado e separado.

## 3. Inventariador (`inventariar_hxtb_chara.py`)

Agora delega ao parser principal (mesma regra, zero parsers paralelos):

- sem reconstrução de `begs` por iteração;
- sem `begs.index(beg)` (índice real da entrada usado);
- magic/stride/limites validados antes de ler entradas;
- hash h137 verificado por entrada;
- offsets repetidos detectados; nenhum tamanho negativo publicado.
Testes próprios em `test_inventariar_hxtb_chara.py` (4 testes, fixtures
sintéticos + contrato).

## 4. Análise de +0x70 (`analisar_referencia_hxhb.py`, v2)

- **16 combinações independentes**: bind/invbind × produto (Hc×invHp ou
  invHp×Hc; invHc×Hp ou Hp×invHc) × ordem de quaternion (wxyz/xyzw) ×
  conjugado — resultados por osso em `por_osso[chave]`.
- `n` por combinação = número de registros reais (71 PC07, 56 PC00) — sem
  duplicação. `quats_unitarios` duplicado da v1 eliminado (a v1 contava a
  lista do primeiro par de produtos, dobrada: 142/112).
- Escala: mínimo sobre as 6 permutações com nome da permutação.
- Det bruto reportado por osso (nenhuma reflexão detectada).
- Resumo reproduzível a partir de `por_osso` (verificado nos testes
  sintéticos de contagem).

### Resultado (PC07N_L: 73 ossos, 71 quats unitários; PC00N: 59, 56)

| combinação (melhores) | PC07 mediana | PC00 mediana |
| --- | --- | --- |
| bind\|Hc×invHp\|q=xyzw\|conj=True | **0.000°** (65/71 <5°) | **0.000°** (56/56) |
| invbind\|Hp×invHc\|q=xyzw\|conj=False | **0.000°** (65/71) | **0.000°** (56/56) |
| q=xyzw demais ordens | 5°–31° | 5°–7° |
| q=wxyz (todas) | 166°–180° | 172°–180° |

**Descoberta:** o registro `+0x3C..+0x48` é um quaternião unitário na ordem
**(x, y, z, w)** — NÃO (w, x, y, z) como a v1 assumia. Com `xyzw` e o produto
`Hc × inv(Hp)` (ou sua forma equivalente `Hp × inv(Hc)`), o ângulo mediano é
0.000° e o erro de escala é 0.

Paridade observada: `bind|Hc×invHp|conj=True` ≡ `invbind|Hp×invHc|conj=False`
(mesmos ângulos por osso). A relação matemática correta é

`inverse(Hc × inverse(Hp)) = Hp × inverse(Hc)`

ou seja, as duas matrizes são **inversas uma da outra** - NÃO são iguais.
(Ambas têm a mesma parte rotacional a menos de inversão, por isso os mesmos
ângulos em módulo; a igualdade `Hc×inv(Hp) = Hp×inv(Hc)` só valeria para
matrizes que comutassem, o que não é o caso geral - teste
`test_identidade_inversa_nao_igualdade` em `test_retarget_pose.py`.)
Distinguir "bind" de "inverse bind" exige o consumidor real
(FUN_80031620), não a comparação com o quaternion. A semântica de `+0x70`
permanece **P** nesse ponto específico; o que ficou esclarecido é a ordem
`xyzw` do quaternion (evidência geométrica, não de fluxo de dados).

## 5. Baseline vs. novo

- O que mudou por correção de agregação: n desduplicado (71/56, não 142/112);
  16 combinações separadas em vez de listas agrupadas por hipótese.
- O que mudou na interpretação: a ordem de componentes `xyzw` (não testada
  explicitamente como tal na v1) explica o campo; a conclusão "não provado"
  da v1 se devia à ordem errada, não à hipótese.
- Continua incompatível: qualquer leitura com ordem `wxyz`.
- Não pôde ser avaliado: bind vs invbind (indistinguível por dados locais;
  requer FUN_80031620 em runtime).

## 6. Evidência e testes

- XML obsoleto `00-comum/evidencias/legado_tmp5/x.xml` (20/12 22:20, pré-correção): origem documentada
  (execução intermediária da Tarefa 26 com o construtor de teste desalinhado);
  preservado como histórico de falha.
- Suíte real executada nesta sessão (21/12/2026, PowerShell, Windows x64,
  Python local, sem binários proprietários no CI):
  `python -m pytest 00-comum/ferramentas/tests -q -p no:cacheprovider`
  → **453 passed, 1 skipped in 14.07s** (o skip é o teste de PC00N.Hvt que
  depende do binário local — na execução real ele roda).
- O XML de teste da suíte é gerado ad hoc (`00-comum/evidencias/legado_tmp5/x.xml`); não há workflow
  de CI nesta sessão (não exigido; os binários proprietários não versionados
  limitam reprodutibilidade total em CI).
- JSONs novos: `diretorio_hxtb_v2_pc00n_pc07n_l.json`,
  `inventario_hxtb_v2_pc00n_pc07n_l.json`, `analisar_referencia_hxhb_v2.json`.
  Os JSONs v1 da Tarefa 26 NÃO foram apagados (baseline histórico).

## 7. Pendências sobre +0x70

1. Distinguir bind de inverse bind: requer observar `FUN_80031620` consumindo
   a matriz em runtime (ordem de composição com a matriz acumulada).
2. Confirmar a ordem `xyzw` contra o consumidor real (a prova atual é
   geométrica, não de fluxo de dados).
3. Carregador de `.Hvt` ainda não localizado no DOL (bloqueio da Tarefa 26).

## 8. Nota da Tarefa 28 (21/12/2026)

- A relação de §4 foi corrigida: `inverse(Hc × inv(Hp)) = Hp × inv(Hc)` - inversas, não iguais.
- O quaternião `+0x3C..+0x48` é unitário; a ordem `xyzw` continua **evidência geométrica** (0° em 71/71 e 56/56 com conjugação), **sem consumidor comprovado**.
- O TRS de runtime (entrada visual `+0x98`) **não** vem de HXHB `+0x3C`: vem dos dados da trilha HXAB apontada por `entrada+0xC0`.
- `+0x70` permanece **P**; a inversão na cadeia GX é da matriz de normais (`FUN_802544F0`), não da de posição (`FUN_802544A0`).
- Os 6 registros `NPC_GOODS` têm `+0x4C = 0` e `+0x70` identidade - semântica distinta dos humanoides (F).
- Detalhe completo: `AUDITORIA_PIPELINE_ANIMACAO_RF_FRONTIER.md` §26.
