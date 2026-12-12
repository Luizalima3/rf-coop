# INVESTIGAÇÃO — FUN_800E4034 E REGISTROS 0x8000C4xx

**Data:** 13/12/2026 · **Tipo:** Estática (main.dol + Capstone) · **Somente leitura**

---

## 1. Disassembly de FUN_800E4034

`0x800E4034..0x800E40B7` (132 B, `index.tsv:3168`):

```
0x800E4034: stwu r1,-0x10(r1); mflr r0; stw r0,0x14(r1); stw r31,0xc(r1)
0x800E4044: mr r31,r3
0x800E4048: bl 0x800545E4                 # gerenciador de heap
0x800E404C: lwz r0,0x10(r3); cmpwi r0,0; beq 0x800E4074
0x800E405C: lwz r5,0xc(r6); mr r4,r31; lwz r3,0(r3); addi r6,r6,0x18
0x800E406C: bl 0x80040E98                 # libera (heap principal)
0x800E4074: lwz r0,0x20(r3); cmpwi r0,0; beq 0x800E4090
0x800E4080: mr r4,r31; addi r3,r3,0x24; bl 0x80094EC0   # libera (heap secundário)
0x800E4090: (ramo alternativo) bl 0x80040E98
0x800E40A4: epílogo; blr
```

## 2. Parâmetros e retorno

- **r3 = objeto a liberar** (`param_1`).
- **Sem retorno** (`blr` após restaurar LR; idioma void).
- Consulta o gerenciador `FUN_800545E4()` e libera via `FUN_80040E98` (heap principal)
  ou `FUN_80094EC0` (heap secundário), conforme flags em `+0x10`/`+0x20`.
- Mesmo idioma de "operator delete" já documentado em outras funções do projeto
  (ex.: `FUN_80058158`, `FUN_80065210`).

## 3. Funções vizinhas relevantes

- `FUN_800E40B8` (imediatamente seguinte): outro prólogo com `stmw r27` e chamada a
  `FUN_800545E4` — aparenta ser uma rotina de alocação/construção da mesma família de
  heap. **Proximidade não prova relação**; não foi analisada em profundidade.
- `FUN_800545E4`: gerenciador de heap (recorrente em todo o código do jogo).

## 4. Estrutura dos registros de 0x18 bytes

Registros lidos em `0x8000C46C` e `0x8000C484` (idênticos):

```
word0 = 0x28080000   word1 = 0x00000098   word2 = 0x00000010
word3 = 0x00000000   word4 = 0x8A80001F   word5 = 0x800E4034
```

- `word5` é **ponteiro de função validado**: aponta para `FUN_800E4034`, função real de
  liberação de heap (disassembly acima). **CONFIRMADO.**
- `word1 = 0x98` e `word2 = 0x10` parecem tamanho/alinhamento; `word4 = 0x8A80001F` pode ser
  flags/typeinfo. **NÃO COMPROVADO.**
- `word0 = 0x28080000` só decodifica como `cmplwi r8,0`; o registro **não é código**.

## 5. Produtores encontrados

**NÃO LOCALIZADOS** no DOL.

## 6. Consumidores encontrados

**NÃO LOCALIZADOS** no DOL: nenhum acesso efetivo à região `0x8000C4xx` foi encontrado
(scanner validado), e nenhum ponteiro para os registros existe fora da própria tabela.

## 7. Chamadores identificados

- `FUN_800E4034` **não tem chamadores por branch** no dump; é referenciada por 86 posições
  de dados (`0x8000BB98`, `0x8000BBB8`, …), i.e., como campo final de 86 descritores irmãos.
- Nenhuma chamada indireta a esses campos foi observada no código do DOL.

## 8. Relação com as fábricas

**NÃO COMPROVADA.** A tabela `0x80021C54+` associa cada fábrica a um desses descritores
(ex.: `FUN_800EAE04 → 0x8000C484`), mas nenhum código lê a associação. Hipótese preservada
e não comprovada: a tabela registra, por classe, a fábrica e o descritor de destruição da
classe.

## 9. Hipóteses não comprovadas

| Hipótese | Classificação |
|---|---|
| Descritores são metadados de classe (tamanho, flags, destrutor) | POSSÍVEL |
| A tabela de fábricas é consumida por um módulo REL | POSSÍVEL |
| `0x8A80001F` é typeinfo/flags de classe | NÃO COMPROVADA |
| Os descritores são usados em runtime para alocar/destruir entidades | NÃO COMPROVADA |

## 10. Próximas etapas

1. Obter REL originais e procurar referências a `0x80021C54`, aos descritores e a `FUN_800E4034`.
2. Decodificar a estrutura completa da região `0x8000BBxx-0x8000C5xx` (86 descritores) e
   verificar se há um índice ou ponteiro de entrada para ela.
3. Investigar `FUN_800E40B8` (alocação) como par do destrutor.
4. Sem REL, a cadeia real de consumo permanece inacessível estaticamente pelo DOL.

---

# ADENDO 13/12/2026 — FUN_800E40B8 (alocador par)

Disassembly `0x800E40B8-0x800E41C4`:

```
0x800E40D8: bl 0x800545E4               # gerenciador de heap
0x800E40F8: li r4, 0x16A8
0x800E40FC: bl 0x80040DB8               # aloca 0x16A8 B (heap principal)
   (ramo alternativo: 0x80094E80 com r4=0x20, r5=0x16A8; e 0x80040CD8)
0x800E414C: bl 0x8014FB80               # construtor base
0x800E4150: lis r3,-0x7FCA; addi r3,r3,-0x4788
0x800E4158: stw r3,0(r31)               # vtable 0x8035B878
0x800E4178: li r5, 0x56                 # tipo 0x56
0x800E4180: bctrl                      # vtable+0xC4 (init generico)
   falha -> vtable+0x08 (destrutor, r4=1) e retorna 0
```

**CONFIRMADO:**
- `FUN_800E40B8` é a fábrica/alocadora par: aloca **`0x16A8`** bytes (`0x1690 + 0x18`),
  chama o construtor base `FUN_8014FB80`, grava a vtable **`0x8035B878`** e despacha
  `+0xC4` com o tipo **`0x56`**, destruindo o objeto se a inicialização falhar.
- Mesmo idioma das fábricas `FUN_800EAE04`/`FUN_800EAF18` (tipo `0xB4`/`0xB5`):
  uma família de fábricas por classe, cada uma com vtable e tipo próprios.

**NÃO COMPROVADO:** que os descritores de `0x8000C4xx` descrevam essas classes
(tamanhos `0x98`/`0x10` não correspondem a `0x16A8`/`0x1690`); que haja um consumidor
para os descritores; qualquer relação com o seletor das fábricas.

**Limitação de REL:** o repositório não contém módulos REL; eles existem dentro do disco do
jogo (material proprietário, local). As ferramentas em
`99-referencias/ferramentas/Rune-Factory-Frontier-Tools` podem ajudar na extração quando o
disco estiver disponível localmente. A ausência no repositório não prova ausência no jogo.
