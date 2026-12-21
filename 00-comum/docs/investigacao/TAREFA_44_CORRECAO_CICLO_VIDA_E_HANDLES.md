# TAREFA 44 - CORRECAO DE FALSOS EVENTOS DE DESTRUICAO E HANDLES L1/L2/L3

> HEAD inicial: `a65617cf57ddf7513c962cb321bc70cac4c07d69`. Auditoria ESTATICA/OFFLINE:
> nenhuma conexao ao Dolphin, nenhum spawn/despawn, nenhuma escrita.
> `REUTILIZACAO_SLOT5_COMPROVADA = False`; `--apply` de producao bloqueado.
> Legenda: C = confirmado (codigo) · F = forte · H = hipotese · P = pendente · D = dinamico.

## 1. Incompatibilidade do sentinela L2 - C

O observador le handles como `u32` (`struct.unpack(">I")`): o valor de memoria
`0xFFFFFFFF` chega como `4294967295`. O analisador usava `SENTINELA_VAZIO["L2"] = -1`,
entao um L2 vazio era tratado como handle **valido**.

**Representacao canonica escolhida:** manter os dados brutos **unsigned**.
`SENTINELA_VAZIO = {"L1": 0, "L2": 0xFFFFFFFF, "L3": 0}`. O valor legado `-1` (JSON
antigo) e aceito **explicitamente** por `normalizar_handle`, convertido para
`0xFFFFFFFF` e marcado `legado_normalizado: True`. L1 e L3 nao mudaram (evidencia:
`FUN_80057D6C` grava `*piVar6 = 0`; `FUN_80058F78` zera o recurso em `+0x00`).

## 2. Instancia viva x declarante x titular - C

| Conceito | Definicao |
|---|---|
| INSTANCIA VIVA | ponteiro validado em MEM1/MEM2 + `+0x260` lido como **inteiro 1** |
| DECLARANTE | instancia viva com IDs armazenados `0/0/2` |
| TITULAR | instancia com **aquisicao comprovada** de um recurso |

Identidade: `slot:ator:g<geracao>`. Desaparecer e reaparecer, ou trocar o ponteiro,
cria nova geracao. Na T43, `decl_a`/`decl_b` eram conjuntos de **declarantes** e
`novos`/`saidos` mediam entrada/saida dessa categoria - nao nascimento/morte.

Eventos agora separados: `instancia_criada`, `instancia_destruida`,
`instancia_substituida`, `declarante_entrou`, `declarante_saiu`, `ids_mudaram`,
`classe_mudou`, `raiz_mudou`, `reconstrucao_possivel`, `transicao_desconhecida`.

## 3. Deteccao de destruicao corrigida - C

A destruicao vem de `vivos_antes - vivos_depois`, com a situacao da amostra posterior:

- se o slot foi lido e esta inativo -> `instancia_destruida`;
- se a leitura foi incompleta, ou o slot esta ausente em amostra parcial ->
  `transicao_desconhecida` (nunca morte);
- se o mesmo slot aparece vivo com **outro ponteiro** -> `instancia_substituida`
  (excluida da destruicao).

Uma instancia viva que muda os IDs de `0/0/2` para outros (ou o contrario) gera
`ids_mudaram`, **nunca** destruicao.

## 4. Sobreviventes corrigidos - C

`SOBREVIVENTES_ESTAVEIS = vivos_antes ∩ vivos_depois` (mesma identidade). Um ator
recem-criado nunca entra nesse conjunto. A titularidade de cada sobrevivente vem de:
- aquisicao comprovada durante a captura; ou
- baseline **explicitamente documentado** (`--baseline-slots`, com fundamento estatico).

O Player presente desde a primeira amostra e baseline, nao aquisicao observada.
Sem baseline declarado, nenhum declarante e promovido automaticamente a titular.

## 5. Validacao de handles - C

Cinco categorias: `valido_igual`, `valido_para_nulo`, `nulo_para_valido`,
`valido_para_outro_valido`, `ilegivel` (+ `nulo_igual`).
`valido_para_outro_valido` e **inconclusivo** (nao vira liberacao forcada automatica).
Perda de handle e classificada por janela posterior (>= 3 amostras legiveis):
`persistente` -> `TITULAR_SOBREVIVENTE_CORROMPIDO`; `transitoria` -> `LIBERACAO_FORCADA`;
`inconclusiva` quando nao ha janela suficiente.

`BALANCEADO` exige: mesma instancia adquiriu e foi destruida; decremento exato de 1;
handle **nao sentinela antes e depois** e igual; sobrevivente estavel; titularidade
do sobrevivente demonstrada; sem evento concorrente.

## 6. Validacao do JSON - C

`validar_amostra`/`validar_serie` agora rejeitam:
`bool` como PID/frame/contador/ponteiro/flag/ID; frame nao inteiro; PID nao inteiro ou
variavel; `+0x260` que nao seja inteiro 1 para "vivo"; contador nao inteiro ou
negativo; `status == "ok"` com contador ou handle ausente; slot duplicado; indice de
slot fora de 0..32. Erro de leitura (`erro` do slot) e ausencia em amostra parcial sao
distintos de valor nulo: nao encerram instancia.

## 7. Bugs encontrados nos testes antigos

- Usavam `-1` como "handle vazio" do **L1** (o sentinela real e `0`), criando falsos
  `valido_para_outro_valido`.
- Modelavam o despawn como **ausencia de slot em amostra parcial**, que o
  analisador corretamente trata como desconhecido - os testes so passavam porque o
  criterio antigo nao distinguia isso.
- O criterio `min(despawns, cargas)` (T42) reduziu casos de ordem a um numero.

## 8. Testes novos e riscos cobertos

`test_analisar_ownership_recursos.py` - 27 testes, mapeados aos 32 casos da tarefa:

| # | Teste | Risco |
|---|---|---|
| 1, 1b | `test_01_*` | L2 bruto `0xFFFFFFFF` vazio; legado `-1` normalizado |
| 2 | `test_02_*` | L2 vazio nao comprova aquisicao |
| 3 | `test_03_*` | L2 vazio nao comprova balanceamento |
| 4-6 | `test_04_05_06_*` | IDs mudam com ator vivo: sem destruicao nem BALANCEADO |
| 7-8 | `test_07_08_*` | entrar na categoria declarante nao cria instancia |
| 9-11 | `test_09_10_11_*` | A morre enquanto B nasce: B nao e sobrevivente; inconclusivo |
| 12 | `test_12_*` | sobrevivente preexistente reconhecido |
| 13 | `test_13_*` | sobrevivente sem aquisicao nao e titular automatico (com/sem baseline) |
| 14 | `test_14_*` | handle sentinela antes/depois: nao balanceado |
| 15 | `test_15_*` | handle ilegivel: nao balanceado |
| 16 | `test_16_*` | `+0x260 == True` (bool) rejeitado |
| 17-18 | `test_17/18_*` | status ok com contador/handle ausente rejeitado |
| 19-20 | `test_19/20_*` | erro de leitura e ausencia parcial nao sao morte |
| 21 | `test_21_*` | slot duplicado rejeitado |
| 22 | `test_22_*` | troca de ponteiro = substituicao, nao destruicao |
| 23 | `test_23_*` | reconstrucao visual com ator vivo |
| 24 | `test_24_*` | classe + IDs mudam juntos |
| 25-26 | `test_25_26_*` | destruicao real, -1, handle preservado, sobrevivente -> BALANCEADO |
| 27 | `test_27_*` | decremento > 1 nao e balanceado |
| 28 | `test_28_*` | L1/L2/L3 com resultados diferentes no mesmo ciclo |
| 29-32 | `test_29..32_*` | frame repetido, frame retrocedendo, PID divergente, recurso nao resolvido |

## 9. Suite

`python -m pytest 00-comum/ferramentas/tests -q` -> **617 passed in 13.77s**.

## 10. Limitacoes pendentes

- Nenhuma captura dinamica: a matriz real continua `DADOS_INSUFICIENTES` e as
  conclusoes de ownership seguem **P**.
- `FUN_80064D84` e `H` como identificador de reconstrucao visual (a assinatura
  "raiz mudou com ator vivo" nao prova o caminho).
- A titularidade por baseline depende de identificacao documentada do Player em runtime.
- Modo 0 (Estrategia B) nao implementado nem validado.

> **CORRECAO (Tarefa 45):** os pontos abaixo foram endurecidos no analisador:
> (a) aquisicao exige que o candidato declare o ID do recurso especifico;
> (b) exige estabilidade numa amostra posterior valida;
> (c) `+0x260 == 2` (ou outro inteiro) e DESCONHECIDO, nao inativo;
> (d) a janela de perda comeca depois da transicao;
> (e) o baseline e resolvido por identidade (slot+classe+vtable+IDs), nao pelo numero do slot;
> (f) a agregacao geral so e BALANCEADO com os tres recursos balanceados.
> Ver `TAREFA_45_FECHAMENTO_CAUSALIDADE_OWNERSHIP.md`.
