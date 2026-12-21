# TAREFA 42 - INSTRUMENTACAO READONLY DOS RECURSOS L1/L2/L3 E PREPARACAO DA PROVA DE OWNERSHIP

> HEAD: `c0393eb2b2547518b27892d195dc54a5a98585ba`. Nenhuma escrita, nenhum spawn,
> nenhum despawn, nenhuma chamada manual. `REUTILIZACAO_SLOT5_COMPROVADA = False`;
> `--apply` de producao bloqueado.
> Legenda: C = confirmado (codigo/assembly) · F = forte · H = hipotese · P = pendente · D = dinamico.

## 1. Reconciliacao

- Nenhum processo Dolphin disponivel nesta sessao (verificado): a captura dinamica fica **P**.
- Estado tecnico mais recente: Tarefa 41 (§9) - Estrategia A descartada, B candidata, sem
  solucao comprovada de destruicao segura.
- Infraestrutura reaproveitada: `debugger_dolphin/observar_ciclo_vida_slots.py`,
  `debug/camada_leitura.py` (`SessaoLeitura`) e `core/conexao_segura.py`. Nada de novo sistema de conexao.

### 1.1 Correcao de offsets (importante)

A T40 registrou os ids do ator como `+0x29/+0x2A/+0x3F/+0x3E` - **sao indices de palavra**
(`piVar5[0x29]` em `FUN_800622F8`). Os **byte offsets reais** sao:

| Campo | Byte offset | Evidencia |
|---|---|---|
| id L1 | `+0xA4` | `FUN_800622F8` `piVar5[0x29] = *puVar7` |
| id L2 | `+0xA8` | `piVar5[0x2A] = *(ushort *)(...+2)` |
| id L3 | `+0xFC` | `piVar5[0x3F] = iVar11` |
| flag de esqueleto | `+0xF8` | `piVar5[0x3E] = 1` |

A ferramenta usa os byte offsets. A T41 dizia que a cadeia do destrutor nao toca `+0x3E`:
com o offset correto, `FUN_80064AC8` **grava `+0xF8 = 0`** - a flag e limpa, embora os ids
`+0xA4/+0xA8/+0xFC` nao sejam lidos.

## 2. Recursos observados (validacao estatica)

| Recurso | ID | Endereco | Campos | Fonte |
|---|---|---|---|---|
| L1 | 0 | lista com cabeca em `0x80469958` (nao e o contador) | objeto: `+0x00` handle, `+0x10` id, `+0x14` no, `+0x18` contador, `+0x1C` flag | `FUN_80057D6C` |
| L2 | 0 | `0x80469958 + 0*0xC + 0x20 = 0x80469978` | `+0x1C` handle, `+0x20` contador, `+0x24` flag | `FUN_80057C80`, `FUN_80058314` |
| L3 | 2 | `0x8046A200 + 2*0x14 + 0xC = 0x8046A234` | `+0x00` recurso, `+0x04` tabela de ossos, `+0x0C` contador | `FUN_80058F78` |

O L1 e resolvido andando a lista ligada ate o objeto com `id == 0`, validando cada ponteiro
(`MEM1/MEM2`, alinhado, limite de 64 nos). Se nao encontrar: `status = desconhecido`
(nunca um valor inventado).

## 3. Estado dos atores por amostra

`ler_slot` coleta: estado do slot (`0x804866FC+slot*0x34`), `pool[slot]`, vtable,
`+0xAC` classe, `+0x70` raiz, `+0x254`, `+0x260`, ids `+0xA4/+0xA8/+0xFC`, flag `+0xF8`,
presenca na lista. Cada amostra grava `pid`, `t`, `frame`, a lista de atores (cabeca,
contagem, objetos com validacao de no) e os recursos L1/L2/L3.

`titulares_pc00n()` identifica titulares por **ator vivo (`+0x260 == 1`) que declara
`L1=0, L2=0, L3=2`** - nao por ponteiro nao nulo nem por estado 2, e nao pelo contador global.

## 4. Eventos

O analisador (`analisar_ownership_recursos.py`) reconhece:

- **A - Baseline:** primeira amostra valida com titulares: contadores, handles e slots.
- **B - Aquisicao:** slot que passa a ser titular: contadores/handles antes e depois.
- **C - Destruicao:** slot que deixa de ser titular: contadores/handles antes/depois,
  sobreviventes e estado deles.
- **D - Sobrevivencia:** registrada dentro de C (`sobrevivente_estado`); a classificacao
  marca `TITULAR_SOBREVIVENTE_CORROMPIDO` quando o handle do recurso some com titular vivo.
- **Mudancas:** classe (`+0xAC`) e raiz (`+0x70`) de um titular que continua vivo - a
  assinatura do caminho de reconstrucao `FUN_80064D84` (H) e de troca de classe.

## 5. Classificacao (por recurso)

`BALANCEADO` · `LIBERACAO_FORCADA` · `AQUISICAO_NAO_COMPROVADA` ·
`LIBERACAO_NAO_COMPROVADA` · `TITULAR_SOBREVIVENTE_CORROMPIDO` ·
`DADOS_INSUFICIENTES` · `INCONCLUSIVO`.

Regras: uma variacao de contador sem titular identificado nao conta como aquisicao; um par
de amostras so e comparado com mesmo PID, sem erro de leitura e **frame estritamente maior**
(do contrario e descartado); amostras isoladas nunca bastam.

## 6. Testes offline

`test_analisar_ownership_recursos.py` (14 testes sinteticos): Player + puppet adquirindo a
segunda ref; aquisicao correta dos tres; aquisicao parcial; destruicao balanceada;
liberacao forçada com sobrevivente; handle zerado com contador aparentemente valido;
contador alterado sem titular; troca de classe; reconstrucao visual; leitura incompleta;
frames repetidos; ponteiro invalido; eventos fora de ordem; mudanca de PID.

`python -m pytest 00-comum/ferramentas/tests -q -p no:cacheprovider` -> **604 passed in 13.89s**.

Testes sinteticos **nao** sao validacao dinamica do jogo.

## 7. Procedimento da coleta futura (nao executado)

1. **Player titular:** slot com `+0x260 == 1` e ids `0/0/2` (`titulares_pc00n`).
2. **Segundo titular PC00N:** novo slot com os mesmos ids apos a construcao do puppet.
3. **Baseline:** `--check`/1a amostra com os tres recursos resolvidos e pelo menos 1 titular.
4. **Aquisicao:** o analisador compara contadores/handles antes/depois do novo titular.
5. **Destruicao nativa:** provocar uma transicao de area natural (nunca chamar
   `FUN_80073390`); o despawn atual usa modo 1 e e o que sera observado.
6. **Sobrevivencia:** conferir o outro titular (`+0x260`, raiz, lista, handles).
7. **Interpretacao:** `+1` na aquisicao e `-1` com handle preservado = balanceado;
   contador zerado ou handle perdido com titular vivo = liberacao forcada incompativel.
8. **Inconclusiva quando:** sem dois titulares simultaneos, frame repetido/retrocedido,
   recursos nao resolvidos, menos de uma sequencia valida antes/depois, ou o titular
   destruido nao for o puppet.

Comando sugerido (com Dolphin aberto em gameplay):
```
python 00-comum/ferramentas/debugger_dolphin/observar_ciclo_vida_slots.py \
  --pid <PID> --modo completo --duracao 300 --hz 15 --saida <captura.jsonl>
python 00-comum/ferramentas/debugger_dolphin/analisar_ownership_recursos.py <captura.jsonl> \
  --json <analise.json> --markdown <relatorio.md>
```

## 8. Estado e proximo bloqueio

- Estrategia A: **descartada** (T41).
- Estrategia B: **candidata, NAO implementada**.
- Experimento com dois titulares: **PENDENTE** (exige puppet vivo + transicao natural).
- `REUTILIZACAO_SLOT5_COMPROVADA = False`; `--apply` de producao bloqueado.
- Nenhuma solucao de destruicao segura comprovada.
- **Proximo bloqueio:** obter uma captura em que dois atores vivos declarem `0/0/2` e um
  deles seja destruido naturalmente. Sem isso, a decisao de implementar o modo 0 continua
  sem base empirica.
- O modo 0 **nao** foi validado nesta tarefa: o experimento futuro observa a implementacao
  atual (modo 1).

> **NOTA (Tarefa 43):** o termo "titulares" usado aqui foi refinado. **DECLARANTE** e o
> ator vivo (`+0x260 == 1`) com ids `0/0/2`; **TITULAR COM AQUISICAO COMPROVADA** e a
> instancia cuja aquisicao foi correlacionada ao incremento de um recurso especifico.
> A T42 tratava os declarantes como titulares. Ver `TAREFA_43_AUDITORIA_CORRELACAO_OWNERSHIP.md`.
