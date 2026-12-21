# TAREFA 53 - DECODIFICACAO DOS SCRIPTS NATIVOS E BUSCA POR CONSTRUCAO DO SLOT 5

> HEAD inicial: `c3c8426015d245d7edd03ccf964080b8bbd62637` (branch `main`; HEAD final: commit desta tarefa).
> DOL `main.dol`: sha256 `6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11` - confere.
> Somente leitura: nenhum Dolphin, nenhuma memoria do jogo, nenhum savestate, nenhum spawn/despawn,
> nenhum hook, nenhuma alteracao de ROM/DAT/scripts. `REUTILIZACAO_SLOT5_COMPROVADA = False`.
> Legenda: C = confirmado · F = forte · H = hipotese · P = pendente.

## 1. Resumo

**Classificacao: D - FORMATO OU DADOS INSUFICIENTES.**

Os recursos de script foram localizados e inventariados (12 recursos de script, ids DAT 912-923),
a cadeia de interpretacao do DOL foi parcialmente mapeada (leitor de parametros da pilha da VM),
mas **o laco que busca e decodifica os registros de bytecode nao foi localizado**. Sem ele nao e
possivel provar fronteiras de registro; portanto **nenhuma ocorrencia de 0x4B, 0xB, 0xC ou do
slot 5 pode ser classificada como valida ou invalida**. Isso nao prova ausencia - apenas que a
decodificacao nao foi fechada.

## 2. DOL

`6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11` (3.803.104 B) - conferido.

## 3. Inventario dos recursos de script

Origem do FILE_ENTRY_MAPPING: dicionario id -> caminho em
`99-referencias/ferramentas/Rune-Factory-Frontier-Tools/src/bin_dat/constants.py`.
Diretorio local: `01-engenharia-reversa/assets/dat_extraido/Script/`.

| ID DAT | Caminho logico | Arquivo local | Tamanho | sha256 (12) | Assinatura | Container/payload |
|---:|---|---|---:|---|---|---|
| 912 | Script/talk.arc | talk.arc | 131.936 | `4b30171bf728` | U8/arc | container |
| 913 | Script/generalA.arc | generalA.arc | 23.680 | `8291499fc342` | U8/arc | container |
| 914 | Script/script.bin | script.bin | 2.686.631 | `5fd98dc8c3a9` | `00000000 0028fe93` | payload (header + tabela) |
| 915 | Script/mc.bin | mc.bin | 1.967.311 | `7c225da34aab` | `MYCF` | payload |
| 916 | Script/text.bin | text.bin | 114 | `5ea7fa875375` | `TEXT` | payload pequeno |
| 917 | Script/debug_script.bin | debug_script.bin | 3.561.363 | `fa47610cf7fd` | `00000000 0036577f` | payload de debug |
| 918 | Script/debug_mc.bin | debug_mc.bin | 3.348.737 | `f38a1e6486f0` | - | debug |
| 919 | Script/debug_text.bin | debug_text.bin | 6.706 | `48b45d0b4f56` | - | debug |
| 920 | Script/def_motion.bin | def_motion.bin | 23.460 | `0b2a4c5d9c0e` | - | definicao |
| 921 | Script/def_face.bin | def_face.bin | 1.708 | `b3a5a26d29fe` | - | definicao |
| 922 | Script/face.arc | face.arc | 440.128 | `be51903bd50b` | U8/arc | container |
| 923 | Script/talk_next.arc | talk_next.arc | 7.808 | `4a72ae22a810` | U8/arc | container |

Os ids seguintes (`Script/Face/FACE*.hvt`) sao recursos **visuais HXTB**, nao scripts de evento -
como a tarefa alerta, estar no diretorio `Script` nao os torna scripts.

Hashes completos podem ser recalculados com o mesmo comando (script de inventario em
`C:\Users\JAN\AppData\Local\Temp\opencode\inventario_scripts.py`, fora do Git). Nenhum binario
proprietario foi copiado para o repositorio.

## 4. Formato binario identificado (parcial) - C apenas nos campos lidos

`script.bin`:
```
+0x00 = 0x00000000
+0x04 = 0x0028FE93   (tamanho do arquivo - 0x14)
+0x08 = 0x00000001
+0x0C = 0x00000000
+0x10 = 0x00000000
+0x14 = 0x00000005   +0x18 = 0x000000A6   +0x1C = 0
+0x20 = 0x00054521   +0x24 = 0x000545C7   (delta 0xA6 = word anterior)
+0x28 = 0x01000000   +0x2C = 0x000006D6
+0x30 = 0x00054C9D ...
+0x50 = 0x00238AE8   +0x54 = 0x0028D86C   +0x58 = 0x01010000
```
Ha uma regiao com pares inicio/fim e valores de tamanho, mas o **layout exato dos registros nao
foi provado** - nao tratei nenhum desses campos como tabela de offsets definitiva.

`mc.bin`: magic `MYCF`; `text.bin`: magic `TEXT` (+0x08 = 3, +0x0C = 0x1A, +0x10 = 0x20).

## 5. Estrutura dos registros e argumentos - NAO PROVADA (P)

Nao estabeleci: identificador de comando, tamanho do registro, argumentos, alinhamento,
ponteiros relativos/absolutos, terminador. Sem isso, ocorrencias de bytes `0x4B/0x05/0x0B/0x0C`
em blocos binarios **nao podem** ser chamadas de comandos.

## 6. Funcoes do DOL de leitura/interpretacao (C)

| Funcao | Endereco | Papel |
|---|---|---|
| `FUN_8010D6F0` | 0x8010D6F0 | dispatcher de eventos de script (recebe parametros decodificados) |
| `FUN_8010EBD4` | 0x8010EBD4 | wrapper: se nao ha parametros, chama `FUN_800A2F2C`; depois `FUN_8010D6F0` |
| `FUN_800A2F2C` | 0x800A2F2C | monta os parametros do comando a partir da pilha da VM |
| `FUN_8009F044` | 0x8009F044 | le a contagem de parametros do topo da pilha (`ctx+0x14` base, `ctx+0x1C` profundidade) |
| `FUN_8009F094` | 0x8009F094 | le parametro de indice PAR (topo - (i*2+2)) |
| `FUN_8009F100` | 0x8009F100 | le parametro de indice IMPAR (topo - (i*2+3)) |
| `FUN_800A2D40` | 0x800A2D40 | obtem o contexto da VM |
| `FUN_800A36D0` | 0x800A36D0 | valida o contexto |
| `FUN_800ED694` | 0x800ED694 | handler de comandos; recebe `param_3` = parametros ja decodificados |

`FUN_800ED694` nao tem chamador direto: e despachado por uma tabela de dados em
`data5:0x8035BA88` (regiao mista com ponteiros e strings). O site que indexa essa tabela **nao**
foi localizado: nao ha `lis/ori` literal para `0x8035BA88` no text1 (busca por imediato).

## 7. Comandos que alcancam FUN_800ED5F4 (C parcial)

- Chamadas em `FUN_800ED694`: `0x800ED9BC` (ramo `iVar7 == 0xB`) e `0x800EDA34` (ramo
  `iVar7 < 0xD`). O `iVar7` vem de `(int)uVar18` no inicio do handler; a numeracao de opcode
  pertence a VM, nao ao handler.
- ABI: `r3 = slot` (= `*param_3`), `r4 = &pos`.
- O wrapper normaliza o byte `0x8049B036 + slot*0x38` quando ele vale 1 ou 2.

## 8. Ocorrencias de slot 5 - NAO VERIFICADO

Nenhum registro valido pode ser declarado sem as fronteiras. Resultado: **P** (nem encontrado,
nem refutado). Nao apresento tabela de candidatos porque um `5` em um bloco binario nao prova o
campo de slot.

## 9. Setter 0x4B - registros NAO VERIFICADOS

O escritor e `FUN_800A4914:270` (C, T52), com mapeamento `0->0x21, 1->0x1E, 2->0x1F, outros ->
valor`. Nenhuma ocorrencia **valida** do comando 0x4B foi verificada nos scripts (falta o
formato). Comando 0x48 (`DAT_8049912A`, `FUN_800A4914:247`): idem.

## 10. Condicoes de FUN_8013DF88 (C)

Reconfirmadas no decompilado: `DAT_8049912A == ator+0x25C`, `DAT_8049912E != 0x21`,
`FUN_800ED518(...) == 0xD` antes de `FUN_800A4340(DAT_8049912E, NULL)` em `0x8013E004`.
Nenhuma sequencia real que satisfaca isso foi comprovada: **P**.

## 11. `param_1+0x64` em FUN_80212B5C - P

`FUN_802187C4` chama `FUN_80212B5C(*(param_1+100), *(param_1+0x68), pos, ...)`. Quem
preenche `+0x64` e se pode valer 5 **nao foi investigado ate o fim** nesta tarefa: P. Sem prova,
nao classifico como possivel.

## 12. Call graphs

```
script.bin (container)
   -> [VM: laco de fetch/decode NAO LOCALIZADO]        <== lacuna central
        -> pilha da VM (ctx+0x14 base, ctx+0x1C prof)
             -> FUN_8010D6F0 -> FUN_8010EBD4 -> FUN_800A2F2C
                  -> FUN_8009F044 / F094 / F100
        -> tabela de handlers 0x8035BA88 (data5)
             -> FUN_800ED694
                  -> FUN_800ED5F4 -> FUN_800A4340 -> FUN_80072AC4

FUN_8013DF88 (vtable +0x54)
   -> FUN_800A4340(DAT_8049912E, NULL) -> FUN_80072AC4

FUN_802187C4 -> FUN_80212B5C(*(+0x64), pos) -> FUN_800A4340 -> FUN_80072AC4
FUN_80218760 -> FUN_80212A74 -> FUN_800A4260 -> FUN_80072D2C   (mailbox, separada)
```

## 13. Classificacao

**D - FORMATO OU DADOS INSUFICIENTES.**

O que falta exatamente: o laco que (a) percorre o container `script.bin`, (b) empilha opcode e
argumentos, (c) indexa a tabela `0x8035BA88` e (d) chama `FUN_800ED694`. Sem ele nao ha como
provar fronteiras de registro nem correlacionar `0xB/0xC/0x4B` a valores de slot.

O que NAO foi provado e NAO pode ser concluido: ausencia de comandos com slot 5 (seria
classificacao C, que exige decodificacao suficientemente completa).

## 14. Limitacoes

- Nao criei parser: a tarefa exige provar a estrutura antes; um busca-bytes seria enganoso.
- Nenhuma ferramenta nova foi adicionada (`00-comum/ferramentas/analise_scripts/` nao criado).
- Binarios proprietarios nao foram copiados para o Git.
- `script.bin` e `mc.bin` nao foram totalmente decodificados.

## 15. Proximo passo recomendado

1. Achar o laco da VM: procurar quem escreve a pilha `ctx+0x14/ctx+0x1C` (escritores de
   `FUN_8009F044` para tras) ou quem carrega a base da tabela `0x8035BA88` por registrador
   calculado. Alternativa: captura dinamica somente-leitura de `FUN_800ED694` (r3/r4/param_3)
   durante um evento, registrando opcode e argumentos reais.
2. Com o opcode mapeado, varrer `script.bin` por registros validos e so entao procurar
   `0xB/0xC` com slot 5 e `0x4B` com parametro 5.
3. Ate la, a construcao nativa do slot 5 continua **nao comprovada** (T52, classificacao B),
   e `REUTILIZACAO_SLOT5_COMPROVADA` permanece `False`.
