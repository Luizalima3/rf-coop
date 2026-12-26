# AUDITORIA FINAL DO CAMINHO DE MOVIMENTO E INPUT P2

**Data:** 12/12/2026 · **Tipo:** Estática (decompilação) · **Somente leitura**
**Status:** PARCIAL - núcleo do binding comprovado; IDs de movimento e aplicação do deslocamento PENDENTES.

---

## 1. Resumo executivo

O núcleo do sistema de bindings foi identificado com evidência direta:
`FUN_800A6A24` lê um **bitmap de input** cuja base é obtida por `FUN_800A3A04()`; o ID é um
**offset de bit** e o segundo seletor é a **largura em bits** lida. `FUN_800A6ADC` é o leitor
de conveniência que normaliza opcionalmente o sinal. O mesmo `FUN_800A3A04()` é gravado em
`ctrl[+0x10]` por `FUN_8009ABD8` - ou seja, a estrutura do controlador carrega a base do bitmap.
Os IDs específicos de movimento horizontal/vertical e a função que aplica o deslocamento
**não foram localizados** nesta rodada.

## 2. Estado anterior recuperado

- Cadeia citada: `FUN_8013DD20 → FUN_8014D9A4 → FUN_800A3168 → FUN_800A3130 → FUN_800A6ADC`;
  o ID `0x36` em `FUN_8013DD20` é condição de efeito, **não** binding de movimento comprovado.
- Tabela de 70 registros de binding (`0x60` B), `DAT_805711CC`, offsets `+0x58/+0x5C`,
  `FUN_80116698` - resultados de sessões anteriores (G1-G11), não repetidos aqui.

## 3. Descobertas novas (CONFIRMADO pelo código)

| Endereço | Função | Fato |
|---|---|---|
| `0x800A6ADC` | `FUN_800A6ADC` (`decomp_004.c:2246-2269`) | Leitor de binding: chama `FUN_800A6A24(local, id, largura)`; se `flag`, normaliza o bit de sinal (`~(v & ~mask) + 1`); devolve `local[0]` |
| `0x800A6A24` | `FUN_800A6A24` (`decomp_004.c:2207-2240`) | **Núcleo**: base = `FUN_800A3A04()`; `byte = base + (id >> 3)`; máscara inicial `0x80 >> (id & 7)`; lê `largura` bits MSB→LSB formando o valor; bounds check com `FUN_800A39FC()` |
| `0x8009ABD8` | `FUN_8009ABD8` (`decomp_003.c:14938-14952`) | Grava `ctrl[+0x10] = FUN_800A3A04()` → o controlador contém a base do bitmap |

**Codificação do ID (CONFIRMADO):** `id` = posição em BITS no bitmap; o byte é `id >> 3` e o
bit é `0x80 >> (id & 7)`. O "canal"/campo é a **largura em bits** lida a partir do ID.

## 4. Cadeia completa do movimento

```
input físico (pad)  →  produtor (PENDENTE)  →  bitmap de input (base = FUN_800A3A04())
   →  FUN_800A6A24(id, largura)  [leitura de bits]
   →  FUN_800A6ADC(&v, id, largura, normalizar)
   →  consumidor de movimento (PENDENTE)  →  aplicação do deslocamento (PENDENTE)
```

Elos PENDENTE marcados - não foram preenchidos por suposição.

## 5. Tabela de IDs de binding

**NÃO LEVANTADA nesta rodada.** O mecanismo está provado, mas a varredura sistemática de todas
as chamadas a `FUN_8014D9A4/968/9DC`, `FUN_800A3168/31C0` e a classificação por contexto
(movimento, efeito, menu) permanece pendente. Nenhum ID recebeu nome semântico.

## 6. Produtor analógico

**PENDENTE.** Não investigado nesta rodada (`FUN_800ACD2C`, `DAT_805711CC`, registros de 0x60 B,
tabela de 70 registros, `FUN_80116698`). Endereços como `0x803C0880`, `0x80408260` e
`0x80570FF4` continuam não comprovados para o canal 2.

## 7. Consumidor de movimento

**PENDENTE.** `FUN_800A3130` (`decomp_003.c:20769`) e `FUN_800A3168` (`:20783`) foram localizadas
mas não analisadas em detalhe nesta rodada. A função que converte valores de binding em
velocidade/direção/deslocamento não foi identificada.

## 8. Auditoria do escopo de alternância

| Função | Acessos ao manager/índice | Efeitos colaterais | Risco |
|---|---|---|---|
| `FUN_8013DF88` (+0x54) | não observado no trecho lido | spawn (`FUN_800A4340`), vínculos, flags, scripts/eventos | **ALTO** |
| `FUN_8013DD20` (+0x0C) | não observado | máquina de estados, timer, efeito, consulta de input (`DAT_8057118C & 0x800`) | MÉDIO |
| `FUN_800938DC` (+0x10) | não observado | itera 12 componentes embutidos | MÉDIO |

- Nenhuma das três consulta `+0x3314` diretamente no que foi lido; a seleção de controlador
  ocorre dentro do que elas chamam (não mapeado por completo).
- **Conclusão:** não há evidência suficiente para decidir entre alternância no nó inteiro ou
  somente em `FUN_800938DC`. O escopo mínimo seguro permanece **PENDENTE**.

## 9. Riscos para o P1

- Alternância global durante o nó inteiro expõe spawn/script/efeitos ao `ctrl[1]`.
- Reentrância não comprovada; cada chamada pode reconsumultar o índice (não mapeado).
- Preservação do P1 não demonstrada.

## 10. Reavaliação da Estratégia C

| Pergunta | Resposta | Classificação |
|---|---|---|
| Continua tecnicamente viável? | Sim em princípio: o consumidor recebe a base do bitmap por `ctrl[+0x10]` | PROVÁVEL |
| Produtor separável do consumidor? | Não demonstrado | PENDENTE |
| Alternância do índice é necessária? | Não demonstrado; existe caminho de bitmap dedicado como alternativa teórica | PENDENTE |
| Alternativa sem alternância global? | Registrar um bitmap/ctrl dedicado ao P2 e direcionar a atualização dele | HIPÓTESE |
| Alternância pode afetar scripts/menus/NPCs? | Possível (spawn/scripts em +0x54) | POSSÍVEL |
| P1 recebe o input original? | Não demonstrado | PENDENTE |
| Reentrância/consulta fora do escopo? | Não mapeado | PENDENTE |
| Arquitetura mais segura para POC-1 | Ainda não decidível com evidência | PENDENTE |

## 11. Decisão sobre a POC-1

**BLOQUEADA.** Os critérios da §8 do pedido não foram cumpridos: faltam binding de movimento,
consumidor, aplicação do deslocamento, produtor analógico, acessos ao manager e análise de
preservação do P1.

## 12. Pendências técnicas

1. IDs de binding de movimento horizontal/vertical.
2. Consumidor dos IDs e aplicação do deslocamento.
3. Produtor analógico e distinção de canais.
4. Acessos ao manager `+0x3314` durante a atualização.
5. Escopo mínimo seguro da alternância.
6. Preservação do P1 e efeitos colaterais.

## 13. Referências

- `decomp_004.c:2205-2240` (`FUN_800A6A24`), `:2246-2269` (`FUN_800A6ADC`)
- `decomp_003.c:14938-14952` (`FUN_8009ABD8`)
- `decomp_003.c:20769` (`FUN_800A3130`), `:20783` (`FUN_800A3168`)
- Cadeia citada no pedido: `FUN_8013DD20 → FUN_8014D9A4 → FUN_800A3168 → FUN_800A3130 → FUN_800A6ADC`
