# Adendo — profundidade 4, cópias de `+0x9C` e varredura reproduzível

**Data:** 14/12/2026  
**Base auditada:** `main` em `4f2f2af0de3a83dd40832ec7c2d95fe16a780c69`  
**Escopo:** análise estática dos dumps C e dos artefatos versionados.  
**Não executado:** Dolphin, GDB, DME, leitura/escrita de RAM, hooks, patches ou savestates.

## 1. Resultado executivo

A profundidade 4 acrescenta **13 alvos novos** a partir dos caminhos da profundidade 3. Dez possuem corpo nos dumps C e foram examinados; nenhum desses dez contém acesso literal a `+0x9C` como campo do objeto. Três helpers (`FUN_802DE9F0`, `FUN_802DE7F4`, `FUN_802DEA10`) têm símbolo e tamanho registrados, mas não têm corpo C nos dumps examinados. O status de profundidade 4 permanece **P — parcial**, não “fechada”. **[SUPERADO pelo §7.3: os três helpers foram desmontados do DOL e são helpers de lista sem acesso a `+0x9C`; a profundidade 4 está fechada no escopo analisado.]**

Foi encontrada uma escrita dinâmica de `+0x9C` dentro de `FUN_8011FE08`. O caminho de chamada prova, porém, que a base é `DAT_804B9DA0 + 0xE0`, um manager/array global; não é `Player+0x9C`. O Player fornece o vetor de posição em `Player+0xCF4`, mas o destino da escrita é a estrutura global.

A revisão dos três casos classificados anteriormente como “cópias entre objetos distintos” corrigiu a linguagem: são **três ocorrências em que os registradores-base da leitura e da escrita diferem**. Registradores diferentes não provam objetos diferentes, pois podem apontar para o mesmo objeto. A análise semântica dos corpos indica que os casos não são escritores de `Player+0x9C`:

- `FUN_8004D368`: copia o campo `param_1[0x27]` (byte offset `+0x9C`) para `DAT_803C64A4`, dentro de um snapshot global de estrutura/configuração.
- `FUN_8004D6A8`: faz o caminho inverso, copiando o valor global para `param_1[0x27]`.
- `FUN_802CD8CC`: constrói um recurso gráfico. `FUN_802D194C` coloca o resultado em `param_9[10]`; a rotina consulta a tag `timg` no provedor de recursos.

**Conclusão sobre o gate:** a origem do bit 31 de `Player+0x9C` permanece **P**. Nenhum escritor direto do bit 31 no Player foi identificado nesta rodada, mas escritas calculadas/indiretas, templates e runtime ainda não estão totalmente fechados. A POC continua **NÃO APROVADA**.

## 2. Revisão dos três casos com registradores-base diferentes

### `FUN_8004D368` — snapshot para globais

No decompilado (`decomp_001.c`, a partir da linha 4325), a rotina copia diversos campos de `param_1` para variáveis globais `DAT_803C6408...`. O campo de índice `0x27` equivale a `param_1 + 0x9C` e alimenta `DAT_803C64A4`. A rotina não escreve em um Player identificado; o destino é o bloco global de snapshot.

Chamadores visíveis incluem `FUN_80052648`, que usa `&DAT_803CB950` e percorre `DAT_803CB934`, e `FUN_80054BC8`, que prepara campos de uma estrutura antes de chamar o snapshot.

### `FUN_8004D6A8` — restauração do snapshot

O corpo em `decomp_001.c`, a partir da linha 4442, percorre `DAT_803C6408...` e preenche `param_1`. O campo global `DAT_803C64A4` volta para `param_1[0x27]`. É o caminho inverso do snapshot anterior, não uma transferência demonstrada entre duas instâncias Player.

### `FUN_802CD8CC` — construção de recurso gráfico

O corpo em `decomp_023.c`, a partir da linha 25067, prepara um descritor/objeto de recurso e consulta o provedor por meio da tag `timg`. Um chamador identificado, `FUN_802D194C`, armazena o resultado em `param_9[10]`. A semântica observada é de recurso gráfico/textura, não de Player.

> Correção metodológica: o fato de `base_origem != base_destino` em registradores não autoriza concluir que os objetos são distintos. A nova documentação usa “bases de registradores diferentes” e só afirma a identidade quando o fluxo de dados permite demonstrá-la.

## 3. Profundidade 4 e escrita indexada

O artefato estruturado está em `00-comum/evidencias/analise_callbacks_9c_profundidade4.json`.

### Escrita dinâmica em `FUN_8011FE08`

A expressão decompilada é:

```c
param_1[iVar3 * 0x20 + 0x27] = (int)fVar2;
```

Como `param_1` é `int *`, o deslocamento em bytes é `iVar3 * 0x80 + 0x9C`. O caminho completo observado:

```text
FUN_800B52D8
  -> FUN_800AEF78(Player, índice)
     -> FUN_800AEF6C() = &DAT_804B9DA0
     -> FUN_8010A794(&DAT_804B9DA0, índice, Player+0xCF4)
        -> FUN_8011FE08(&DAT_804B9DA0+0xE0, slot, vetor)
```

`FUN_8011FE08` atualiza os componentes X/Y/Z nos deslocamentos `+0x94`, `+0x98` e `+0x9C` do registro selecionado. Logo, existe uma escrita dinâmica em um campo de registro cujo offset relativo é `+0x9C`, mas o destino real é:

```text
DAT_804B9DA0 + 0xE0 + slot * 0x80 + 0x9C
```

Não é `Player+0x9C`. O valor de origem vem do vetor do Player em `+0xCF4`; isso não transforma o destino global em memória do Player.

### Três helpers sem corpo C

- `FUN_802DE9F0` (`.text`, tamanho `0x20`): os chamadores usam `(cabeça, 0)` para obter o primeiro item e `(cabeça, item)` para obter o próximo. Padrão de iterador de lista.
- `FUN_802DE7F4` (`.text`, tamanho `0x70`): os chamadores o usam para associar/inserir itens em listas e em seguida atualizam contadores/estado de nós. Padrão de manipulação de lista.
- `FUN_802DEA10` (`.text`, tamanho `0x1C`): usado em loop com `(parâmetro, item atual)`, padrão de iteração de lista.

Esses padrões não apontam para o Player, mas os corpos não estão disponíveis; por isso continuam pendentes em vez de serem declarados sem acesso a `+0x9C`.

Dois alvos auxiliares encontrados na expansão são rótulos ABI, não funções independentes: `0x80255A04` (`_savegpr_25`) e `0x80255A50` (`_restgpr_25`). Foram excluídos da contagem dos 13 alvos.

## 4. Scanner reproduzível adicionado ao pacote

O arquivo `00-comum/ferramentas/diagnostico/varrer_escritas_9c.py` foi preparado para ler o cabeçalho DOL e varrer todas as seções de texto declaradas no DOL. Também aceita uma seção `.text` bruta com endereço-base informado.

O JSON produzido registra:

- SHA-256 e tamanho do arquivo de entrada;
- seções de texto, offsets e endereços virtuais;
- stores D-form que atingem qualquer byte do campo `[+0x9C, +0xA0)` (incluindo stores parciais e `stmw`);
- casos de cópia candidata reconhecidos por `lwz` em `+0x9C` seguido de store `stw` no mesmo bloco linear;
- constantes que provam a ativação direta do bit 31;
- stores indexados encontrados, que precisam de análise adicional porque o endereço depende de registrador;
- limitações explícitas da propagação de dados.

Comando para execução local no binário do projeto:

```bash
python 00-comum/ferramentas/diagnostico/varrer_escritas_9c.py \
  --dol 01-engenharia-reversa/executavel/sys/main.dol \
  --symbols 01-engenharia-reversa/decomp/decomp_ruf/config/symbols.txt \
  --out 00-comum/evidencias/varredura_escritas_9c_reproduzida.json
```

A ferramenta **não foi executada no `main.dol` original nesta rodada**, pois o binário proprietário não está versionado no repositório e não foi disponibilizado no ambiente desta execução. Portanto, os 62 registros do JSON anterior não foram alegados como reproduzidos. O scanner foi validado com seis testes unitários sintéticos e `py_compile`.

Limitações do scanner: a propagação de registradores é linear e conservadora; registradores-base diferentes não estabelecem identidade de objetos; stores indexados são contados, mas não resolvidos; rotinas de cópia (`memcpy`) e escritas indiretas precisam de rastreamento próprio. O resultado é um inventário reproduzível de candidatos, não uma prova absoluta de ausência de qualquer escritor indireto.

## 5. Validação local desta ferramenta

```text
python -m unittest -v
Ran 7 tests — OK
python -m py_compile varrer_escritas_9c.py test_varrer_escritas_9c.py
OK
```

Os sete testes cobrem leitura do cabeçalho DOL, store direto de `0x80000000`, cópia candidata de `+0x9C`, store parcial que sobrepõe o campo, `stmw`, quebra de proveniência em branch e rejeição de seção fora do arquivo. São testes sintéticos da ferramenta, não testes da ROM.

## 6. Pendências remanescentes

1. Obter/executar a ferramenta contra o `main.dol` original para gerar o manifesto real com hash e contagens atualizadas. **[RESOLVIDO no §7: executado no DOL local; hash e contagens registrados.]**
2. Obter assembly/decompilação dos três helpers `0x802DE...` para fechar a profundidade 4 sem inferir apenas pelo padrão de chamada. **[RESOLVIDO no §7.3: desmontados do DOL; helpers de lista sem `+0x9C`.]**
3. Se necessário, expandir profundidade 5 dos caminhos de recursos/listas; isso não deve ser confundido com o caminho de escrita global `DAT_804B9DA0`.
4. Continuar a busca por escritores calculados do bit 31, templates de inicialização e caminhos indiretos que tenham como destino comprovado uma instância Player.
5. Executar V1/V2/V3 e estabilidade de P1 em runtime somente com sessão explicitamente preparada e autorizada.

**Estado final:** profundidade 4 parcial; origem do bit 31 do Player pendente; runtime pendente; POC **NÃO APROVADA**.

---

## 7. Execução local no `main.dol` do projeto (continuação, 14/12/2026)

O binário original **está disponível localmente** em
`01-engenharia-reversa/decomp/decomp_ruf/original/main.dol`, então o scanner
foi executado de verdade:

```bash
python 00-comum/ferramentas/diagnostico/varrer_escritas_9c.py \
  --dol 01-engenharia-reversa/decomp/decomp_ruf/original/main.dol \
  --symbols 01-engenharia-reversa/decomp/decomp_ruf/config/symbols.txt \
  --out 00-comum/evidencias/varredura_escritas_9c_reproduzida.json
```

**Entrada:** 3.803.104 bytes, SHA-256
`6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11`,
15.402 símbolos, 793.904 instruções.

| Métrica | Resultado |
|---|---:|
| Stores que atingem `[+0x9C, +0xA0)` | 500 |
| Cópias candidatas de `+0x9C` | 4 |
| Cópias com registradores-base diferentes | 4 |
| Stores de constante com bit 31 | 4 |
| Stores com origem não resolvida | 311 |
| Stores indexados no texto | 1026 |

### 7.1 Os quatro stores de constante com bit 31 não são o Player

| PC | Função | Base | Constante | Interpretação |
|---|---|---|---|---|
| `0x800BEADC` | `FUN_800BEA2C` | `r3` | `0xFFFFFFFF` | inicialização em massa de registros de 0x20 B (padrão `0,0,0,-1`) em um array; não é o Player |
| `0x8018D90C` | `FUN_8018D8E8` | `r3` | `0xFFFFFFFF` | inicialização de estrutura cujos campos `+0x88/+0x8C/+0x90` são usados como dimensões; não é o Player |
| `0x801A51AC` | `FUN_801A4E50` | `r1` | `0x80000000` | **pilha**, não objeto do jogo |
| `0x80269744` | `FUN_802695C4` | `r1` | `0x80830000` | **pilha**, não objeto do jogo |

Classificação: **C** para os valores lidos; **FE** para “não é o Player” nos dois
primeiros (identidade do objeto por contexto de código, não por runtime).

### 7.2 Cópias candidatas: 4, não 3

Além das três já discutidas, a varredura real encontrou
`0x80095564` em `FUN_80095014`, uma cópia de bloco dos campos `+0x8C..+0xCC`
(`lwz` de `r4` → `stw` em `r3`). A identidade dos objetos **não** é demonstrada
por registradores-base diferentes; por contexto é uma cópia de estrutura, não
uma evidência de escrita em `Player+0x9C`.

### 7.3 Os três helpers `0x802DE...` fechados por assembly

Desmontados do DOL local:

| Função | Tamanho | Instruções-chave | Acessa `+0x9C`? |
|---|---:|---|---|
| `FUN_802DE9F0` | 0x20 | lê `r3+0`, `r3+0xA`, `r4+4` | **não** |
| `FUN_802DE7F4` | 0x70 | escreve `r3+0/+4/+8/+0xA`, `r5+0/+4` | **não** |
| `FUN_802DEA10` | 0x1C | lê `r3+4`, `r3+0xA`, `r4` | **não** |

São helpers de lista (iteração/inserção), como o padrão de chamada sugeria.
**Profundidade 4 fechada no escopo:** 10 corpos C examinados + 3 helpers por
assembly, nenhum acesso a `+0x9C`. Profundidade 5+ continua **P**.

### 7.4 `FUN_8011FE08`: destino confirmado

Cadeia relida no decomp versionado:

```text
FUN_800AEF78(Player, idx)  decomp_004.c:9312
  -> FUN_800AEF6C() = &DAT_804B9DA0        decomp_004.c:9302
  -> FUN_8010A794(base, idx, Player+0xCF4) decomp_008.c:1345
     -> FUN_8011FE08(base + 0xE0, slot, vetor)
        param_1[iVar3*0x20 + 0x27] = ...    decomp_008.c:18422
```

O destino é `DAT_804B9DA0 + 0xE0 + slot*0x80 + 0x9C` (registro de 0x80 B de um
manager global), **não `Player+0x9C`**. **C.**

### 7.5 Conclusão após a execução real

- 0 stores de constante que ativem o bit 31 em uma instância Player identificada;
- 4 stores de constante com bit 31 no DOL inteiro, todos fora do Player;
- 4 cópias candidatas de `+0x9C`, sem identidade de objeto demonstrada;
- escrita dinâmica em `+0x9C` pertence a um array global;
- **origem do bit 31 do Player: P**; profundidade 5+: **P**; runtime V1/V2/V3: **P**;
- **POC NÃO APROVADA.**

## 8. Validação local desta rodada

```text
python -m pytest 00-comum/ferramentas/tests/test_varrer_escritas_9c.py -q
7 passed
python -m pytest 00-comum/ferramentas/tests -q
149 passed
python -m py_compile varrer_escritas_9c.py
OK
```

Sem CI configurado no projeto: os números são execuções locais.

---

## 9. Ampliação do rastreamento do bit 31 (14/12/2026)

O scanner passou a rastrear `oris`, `ori`, `or`, `and`, `andc`, `rlwinm` e
`rlwimi` especificamente para o bit 31 (além dos stores indexados já contados).
Dois testes novos cobrem `oris r3,r0,0x8000` (ativa o bit 31 mesmo com origem
desconhecida) e `rlwinm` com máscara que exclui o bit 31 (limpa).

Nova execução no mesmo DOL (SHA-256
`6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11`):

| Métrica | v1 | v2 |
|---|---:|---:|
| Stores que atingem o campo | 500 | 500 |
| Stores com bit 31 provado | 4 | 4 |
| Stores de constante com bit 31 | 4 | 4 |
| Origens não resolvidas | 311 | 148 |
| Cópias candidatas | 4 | 167 |
| Cópias com bases diferentes | 4 | 4 |
| Stores indexados | 1026 | 1026 |

Os **4 stores de bit 31 continuam os mesmos**, todos fora do Player. O aumento
das cópias candidatas vem da propagação por aliases (`mr`/`or`), não de novos
objetos; as 4 com bases diferentes não mudaram. **Ampliar o rastreamento não
revelou nenhum novo escritor do bit 31.**

Artefato v2: `00-comum/evidencias/varredura_escritas_9c_reproduzida_v2.json`.

Limitações mantidas: stores indexados são contados, não resolvidos; cópias por
`memcpy`/bloco e escritas indiretas não são rastreadas; identidade de objeto
entre bases diferentes não é provada. **Origem do bit 31: P.**

Validação local: **9 testes do scanner**, **151 testes na suíte**,
`py_compile` OK (sem CI no projeto).


---

## 8. Correção do scanner e evidência V3 (14/12/2026)

### 8.1 Defeitos encontrados na V2 (implementação do commit `9c397a03`)

Auditoria do `varrer_escritas_9c.py` da V2 identificou os seguintes defeitos
reais, cada um com efeito demonstrado em teste:

1. **`and`/`andc` X-form não implementados.** O código tratava os opcodes
   primários 28/29 como se fossem `andi.`/`andis.`; os X-forms reais
   (opcode 31, XO 28 e XO 60) caiam no bloco de invalidação genérico.
   Efeito: falso negativo (operacões AND reais não rastreadas).
2. **`andi.`/`andis.` liam o campo RB como registrador-fonte.** A semântica
   real usa imediato de 16 bits. Efeito: falsos negativos/positivos na
   avaliação do bit 31.
3. **Máscara de `rlwinm`/`rlwimi` numerada errada.** `_rotacionado_inclui_bit31`
   usava `mb <= 31 <= me` na numeração numérica; a numeração PowerPC inverte
   a ordem dos bits (bit PowerPC 0 = bit numérico 31). Efeito: máscara
   `rlwinm r3,r0,0,0,30` era considerada eliminadora do bit 31 quando na
   verdade o preserva. Efeito: falso negativo e falso positivo conforme o caso.
4. **`rlwimi` assumia bits preservados como zero.** Quando o destino não é
   constante conhecida, os bits fora da máscara são desconhecidos; o código
   antigo os tratava como 0. Efeito: falso positivo de "constante integral".
5. **`ori` com bit 15 ligado marcava bit31=True.** `ori` atinge apenas a
   metade baixa; nunca altera o bit 31. Efeito: falso positivo.
6. **`or` genérico classificado como cópia.** Qualquer `or rA,rS,rB` herdava a
   proveniência da fonte como se fosse `mr`. Efeito: candidatos derivados
   contados como cópias exatas (os 167 da V2 incluíam esses casos).
7. **Valores parcialmente conhecidos tratados como constantes integrais.**
   Um valor com apenas o bit 31 conhecido herdava `kind="constant"`.
   Efeito: relatórios indicavam constante onde só havia um bit provado.

### 8.2 Correções aplicadas (scanner 3.0)

- Estados separados: `constant` (integral), `load_0x9C` (cópia exata),
  `derived` (linhagem transformada, com cadeia), `unknown`.
- `or` X-form: `mr` (`rD,rS,rS`) preserva cópia; `or` genérico vira `derived`.
- Immediatos zero (`ori/oris/xori/xoris`, `addi`, `andi.`, `andis.`)
  preservam a cópia exata.
- `rlwinm`: bit 31 do resultado = bit (31−SH) da origem se a máscara o
  inclui (MB==0 em MB≤ME, ou máscara circular MB>ME); senão 0.
- `rlwimi`: bit 31 da origem rotacionada se a máscara o inclui; senão
  preservado do destino (três estados).
- `and`/`andc` X-form com lógica trivalente (bit 31 comprovável ou `None`).
- Cadeia de transformações registrada (`transform_chain`) e identidade de
  objeto marcada explicitamente como não comprovada (`object_identity_unproven`).

### 8.3 Testes executados

| Comando | Resultado |
|---|---|
| `python -m pytest 00-comum/ferramentas/tests/test_varrer_escritas_9c.py -q` | **43 passed** |
| `python -m pytest 00-comum/ferramentas/tests -q` (suíte completa) | **185 passed** |
| `python -m py_compile varrer_escritas_9c.py test_varrer_escritas_9c.py` | OK |

Casos de regressão incluídos: máscara MB=1..ME=31 elimina bit 31; MB=0..ME=30
preserva; rotação traz bit para a posição de sinal; origem desconhecida não
inventa resultado; `andi.` zera bit 31; `andis.` depende do bit 15 do imediato;
`and`/`andc` decodificados pelo XO correto; `andc` trivalente; `rlwimi`
preserva bit 31 do destino fora da máscara; `or` genérico ≠ cópia; `mr` = cópia;
`ori` zero preserva cópia; `ori` não-zero deriva; `or` com constante zero não
marca constante integral; bit único conhecido ≠ constante integral;
reatribuição de GPR não prova identidade de objeto; store derivado mantém
linhagem identificável.

### 8.4 Varredura V3

- **DOL:** `01-engenharia-reversa/decomp/decomp_ruf/original/main.dol`
- **SHA-256:** `6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11` (idêntico à V2)
- **Símbolos:** 15.402 (mesmo `symbols.txt` da V2)
- **Saída:** `00-comum/evidencias/varredura_escritas_9c_reproduzida_v3.json`
- **Scanner:** versão 3.0

| Métrica | V2 | V3 |
|---|---:|---:|
| Instruções analisadas | 793.904 | 793.904 |
| Stores tocando `+0x9C` | 500 | 500 |
| Cópias exatas de `+0x9C` (stw @0x9C) | 167 (rotulado "copy candidates") | **4** |
| Stores derivados (linhagem `+0x9C` transformada) | — | **156** |
| Stores com fonte constante | — | **59** |
| Stores com bases de registrador diferentes | 4 | 4 |
| Bit 31 comprovado ligado | 4 | 4 |
| Bit 31 comprovado desligado | — | **57** |
| Bit 31 desconhecido | — | **439** |
| Fonte não resolvida | 148 | 155 |
| Identidade de objeto não comprovada | — | **156** |
| Stores indexados no texto | 1.026 | 1.026 |

### 8.5 Revisão dos quatro stores com bit 31 provado (V3 = V2)

| PC | Função | Constante | Base | Veredito |
|---|---|---|---|---|
| `0x800BEADC` | `FUN_800BEA2C` (decomp_004.c:20399) | `0xFFFFFFFF` | r3 | Inicialização em massa de registros em array global (padrão `0,0,0,-1`); não é Player |
| `0x8018D90C` | `FUN_8018D8E8` (decomp_013.c:8601) | `0xFFFFFFFF` | r3 | Descritor de imagem: `+0x88/+0x8C/+0x90` = dimensões, `+0x94..+0xB8` inicializados com `-1`; não é Player |
| `0x801A51AC` | `FUN_801A4E50` (decomp_014.c:3976) | `0x80000000` | r1 | **Pilha** (`local_10c` em r1); funções de matriz/rotação; não é objeto do jogo |
| `0x80269744` | `FUN_802695C4` (decomp_021.c) | `0x80830000` | r1 | **Pilha**: stubs de código dinâmico (`0x7C98E2A6`, `0x90830000`, `0x4E800020`) montados em `aiStack`/`local_*` de r1; não é objeto do jogo |

Os quatro são os únicos com bit 31 comprovado na varredura integral corrigida.
Nenhum é escrita no objeto Player.

### 8.6 Conclusão consolidada

- **Cópia exata de `Player+0x9C` para outro `+0x9C`:** 4 candidatos na V3
  (na V2 os 167 incluíam derivados rotulados como cópia). Os 4 têm
  `object_identity_unproven` — registradores iguais/diferentes não provam o
  mesmo objeto.
- **Linhagem derivada de `+0x9C`:** 156 stores; todos com `transform_chain`
  registrada; nenhum com bit 31 comprovado como ligado.
- **Bit 31:** nenhuma escrita no objeto Player com bit 31 comprovado. As 4
  escritas provadas pertencem a inicialização de estruturas globais e à pilha.
- **Inconclusivos permanecem:** 155 stores com fonte não resolvida,
  1.026 stores indexados (deslocamento dinâmico) e a identidade de objeto dos
  156 candidatos derivados. Estes limites estão registrados no campo
  `limitations` do JSON e **não foram fechados por conveniência**.

**Status do gate `Player+0x9C` / bit 31: continua P (parcial). A POC de
spawn/renderização não recebe alteração de classificação por esta rodada; a
hipótese do POC não depende de escrita direta do bit 31 — a relação entre a
análise de `+0x9C` e o POC não foi demonstrada por código ou evidência até aqui.**


---

## Adendo de execução (15/12/2026) — POC PC07 executado no Dolphin

### O que foi executado (sessão real, não simulada)

1. **Ambiente:** Dolphin 2609b relançado com `CPUCore=0` (**Interpreter64 SC** —
   configurado em `%APPDATA%\Dolphin Emulator\Config\Dolphin.ini`; o JIT não
   executa patches de código em blocos já compilados, motivo da mudança).
   Jogo iniciado por CLI: `Dolphin.exe --exec <RUFEMV> --save_state RUFEMV.s08 --batch`
   (PID 23424, ~1 FPS). Save carregado pelo operador ("Load complete" registrado).
   MEM1 base localizada por `VirtualQueryEx` (0x1800000/0x2000000 MAPPED), MEM2
   0x4000000 (heap 0x9xxxxxxx).
2. **Aplicação:** `spawn_mailbox_slot5.py --apply --confirm WRITE --slot 5`
   executado (tabela de classe byteB=02 + mailbox `{1,5,60.0,1.0,323.0}`).
3. **Hook instalado com backup:** `hook.bin` (268 B, SHA `3ff2ef9c…`) na cave
   `0x80408000` + branch `0x48314A19` em `0x800F35E8`; backup da word original
   (`0x4bf70f65`) em `00-comum/evidencias/poc_pc07/hook_backup_exec.json`.
4. **Spawn confirmado por memória:** mailbox consumida; `pool[5] = 0x929E8CE0`,
   vtable `0x80363E80`, `estado5 = 0x02 (ativo)`, **`+0x260 = 1` (vivo)**, estável
   por >60 s sem desaparecer; registro na lista de atores.
5. **Classe PC07:** spawn inicial criou com byte B=0 → classe `0x1B`; patch
   direto do byte `+0xAF = 0x23` confirmado por leitura (PC07).
6. **Posição:** mailbox reescrita com a pos global do Raguna (`0x804B9F14`) →
   PC07 teleportou para `(-893.7, -10.7, -1801.6)`; reenvios da mailbox são
   consumidos em <1 s.
7. **Rollback/limpeza:** save original intacto; savestate de referência
   preservado; evidências em `00-comum/evidencias/poc_pc07/`.

### Resultado honesto

- **Criação via caminho nativo: FUNCIONA** (ator vivo, registrado, classe PC07
  aplicável, mailbox+hook processados pelo jogo).
- **Renderização visível: NÃO ocorreu nesta sessão.** O offset `+0x4/+0x8/+0xC`
  não é a posição runtime (é proto-spawn); escritas diretas são sobrescritas
  pelo motor em ~3 s; `y=-10.7` fica fora do plano visível. A varredura de
  floats dinâmicos no Raguna (0x0000–0x16A8) não localizou o campo de posição
  runtime nesta amostragem (movimento insuficiente a 1 FPS).
- **Classificação: REPROVADO nesta sessão** para o critério completo
  (criado **e** renderizado). **BLOQUEIO identificado com precisão:** falta o
  offset de posição runtime do ator.
- **Próxima ação única:** varrer floats dinâmicos do Raguna durante movimento
  real do jogador (mais de 2 amostras com deslocamento grande) para achar o
  offset de posição runtime; depois repetir o teleport pelo campo correto e
  validar a renderização visual. Não reabrir outras frentes antes disso.
