# Auditoria de assembly das ações do Player Object

Artefatos **estáticos** da auditoria dos 36 objetos de ação do Player Object
(`DAT_805711D4 + 0x128` → `DAT_804BF068`).

## Arquivos

| Arquivo | Conteúdo |
|---|---|
| `scripts/auditar_acoes.py` | Ferramenta reproduzível: lê o binário, reconstrói a tabela de ações, desmonta os métodos e classifica os efeitos diretos |
| `manifesto_funcoes.csv` / `.json` | 74 métodos únicos, com ações/slots/vtables associados e SHA-256 dos binários de entrada |
| `resultados_desmontagem.json` | Resultado por método: instruções, escritas no objeto de ação/Player/globais, chamadas diretas/indiretas |
| `assembly/<endereço>.asm` | Desmontagem de cada método |
| `relatorio_auditoria.md` | Classificação por método e resumo |
| `logs/execucao.txt` | Comando usado e resumo da execução |

## Entradas (não versionadas)

Os binários do jogo **não** estão no Git (material proprietário). Para reproduzir,
eles precisam existir localmente em:

- `01-engenharia-reversa/executavel/main_dol_extraido/text1.bin` (base virtual `0x800308A0`)
- `01-engenharia-reversa/executavel/main_dol_extraido/data5.bin` (base virtual `0x8034C400`)
- `01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump/decomp_012.c`

Identificação observada nesta execução:

| Entrada | Tamanho | SHA-256 |
|---|---|---|
| `text1.bin` | 3.166.176 B | `fb1f489c95e6a03db0eab0aee1e64a0aa86e67202e8fc2fbf7ee4a929bbd2b0d` |
| `main.dol` | 3.803.104 B | `6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11` |
| `data5.bin` | 334.464 B | calculado pelo script e gravado no manifesto |

Não há hash de referência externo no repositório; a identificação é pela seção e
pelo mapa `mapa_secoes.csv` (`text1` em `0x800308A0`, `data5` em `0x8034C400`).

## Uso

```bash
python 01-engenharia-reversa/acoes/auditoria_assembly/scripts/auditar_acoes.py \
  --text1 01-engenharia-reversa/executavel/main_dol_extraido/text1.bin \
  --data5 01-engenharia-reversa/executavel/main_dol_extraido/data5.bin \
  --decomp 01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump/decomp_012.c \
  --out 01-engenharia-reversa/acoes/auditoria_assembly
```

Requisito: Python 3 com `capstone` (já usado pelos testes estáticos do projeto).

## Resultado reproduzido (12/12)

- 36 ações (ids `0x00–0x23`) e **76 métodos únicos** (correção: o parse anterior
  alinhado a 8 B errava entradas fora de ordem e contava 74).
- 0 escritas diretas no objeto de ação; 0 escritas diretas em `DAT_80571140`,
  `DAT_805711D4` ou no bitmap.
- `bctrl`: 65 na vtable do Player (24 métodos), 2 na vtable do objeto de ação
  (2 métodos) e 1 não resolvido em subobjeto do Player (`0x8016B994`).
- `bl`: 100 chamadas, seguidas recursivamente até `--profundidade` (default 3),
  com detecção de ciclos.
- Com profundidade 3: 46 métodos sem efeitos no grafo, 1 com callbacks no Player,
  25 com acesso não resolvido, 3 com `bctrl` não resolvido e 1 com callback no
  objeto de ação.
- 3 métodos alcançam escritas em globais (RNG e contador) em profundidade 2;
  nenhum passa o objeto de ação em `r3` para um destino que escreva em `r3`.
- Profundidade dos callbacks e das chamadas além do limite: PENDENTE.

## Testes

```bash
python -m pytest 01-engenharia-reversa/acoes/auditoria_assembly/tests/test_auditar_acoes.py -q
```

12 casos sintéticos em PowerPC: escrita/leitura de global, escrita no objeto de
ação, escrita no Player, `bctrl` conhecido/desconhecido, branch, múltiplas
saídas, acesso não resolvido, `bl` com efeito em 1 nível, recursão em 2 níveis
com limite e ciclo.

## Convenção e limites

- Na entrada dos métodos, `r3` = objeto de ação (entrada de 8 B `[vtable, id]`) e
  `r4` = Player Object; a proveniência é rastreada por `mr`/`addi`/`lwz`.
- A delimitação de função é heurística: primeiro `blr`. Para os métodos auditados
  isso é suficiente; funções com múltiplas saídas são marcadas quando não
  delimitadas.
- A classificação cobre **efeitos diretos**: escritas no objeto de ação, no
  Player e nos globais `DAT_80571140`, `DAT_805711D4` e `0x8049287E`.
  Chamadas diretas e indiretas são registradas, mas a profundidade não é
  resolvida automaticamente; por isso a conclusão de compartilhamento é
  **FORTE EVIDÊNCIA**, não prova final.
