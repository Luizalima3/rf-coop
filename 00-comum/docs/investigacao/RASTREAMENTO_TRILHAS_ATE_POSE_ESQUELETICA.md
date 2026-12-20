# RASTREAMENTO DAS TRILHAS ATÉ A POSE ESQUELÉTICA

> Data: 20/12/2026 · Natureza: engenharia reversa ESTÁTICA (decomp versionado).
> Nenhum Dolphin acessado, nenhuma escrita, nenhuma captura.
> Legenda: C = CONFIRMADO · F = PROVÁVEL/FORTE · H = HIPÓTESE · R = REFUTADO · P = PENDENTE.

## 1. Resumo executivo

O caminho `tempo → trilhas → avaliação` está demonstrado:
`FUN_800AE9B4` avança o tempo do objeto de animação em `[Player+0x70]+0x70`
(`+0x14` duração, `+0x1C` tempo atual), `FUN_80040728` filtra trilhas com flags
`0x700` e `FUN_8004049C` avalia canais/subtrilhas gravando resultados comprimidos
na trilha (`+0x1C..+0x2A`, `+0x23`).

O elo `saída das trilhas → transformação dos ossos → matriz de desenho` NÃO foi
localizado estaticamente. As buscas por padrões textuais no dump não encontram
leitores dos campos de saída fora da própria `FUN_8004049C`; acessos por
registrador base calculado exigem o ambiente Ghidra local com referências
cruzadas por endereço efetivo.

## 2. Diagrama da cadeia

```
Player update (FUN_800B5F28)
  -> FUN_800AE9B4            avanca tempo (+0x1C) com wrap em +0x14          [C]
     -> FUN_80040728         percorre trilhas ativas (flags 0x700)           [C]
        -> FUN_8004049C      avalia canais (vtable+0x14) e subtrilhas       [C]
           -> trilha+0x1C..+0x2A / +0x23 (resultados comprimidos)            [C]
              -> [CONSUMIDOR NÃO LOCALIZADO]                                 [P]
                 -> matrizes de ossos (FUN_80031620 compõe, FUN_8004CC20 GX) [C parcial]
                    -> desenho (FUN_800318A8 -> FUN_8007B1A8 -> callback)    [C]
```

Distinção de grandezas: tempo atual (`+0x1C`), duração (`+0x14`), índice de
trilha (posição no array `+0x0C + i*0x10`), ID de animação (não localizado no
Player), resultado interpolado (bytes da trilha), pose final (não demonstrada).

## 3. Leitores dos campos de saída

| Campo | Leitores estáticos encontrados | Evidência | Conclusão |
|---|---|---|---|
| `trilha+0x1C..+0x1E` | nenhum além de `FUN_8004049C` | grep no dump | P |
| `trilha+0x20..+0x22` | nenhum além de `FUN_8004049C` | grep no dump | P |
| `trilha+0x23` | nenhum além de `FUN_8004049C`; ocorrências de `+0x23` são outros objetos | `decomp_000.c:13606`; `decomp_023.c:19385` etc. | P |
| `trilha+0x24..+0x26` | nenhum além de `FUN_8004049C` | grep no dump | P |
| `trilha+0x28..+0x2A` | nenhum além de `FUN_8004049C` | grep no dump | P |

Limitação da busca: os greps cobrem o texto do decomp; acessos via ponteiro
base calculado (`lwz rX, off(rY)`) não produzem padrão textual reconhecível.

## 4. Canais e vtables

| Canal | Endereço | Vtable resolvida | Método chamado | Significado |
|---|---|---|---|---|
| canal 1 | `trilha+0x34` | não | `vtable+0x14(tempo, &local)` | P (3 bytes → `+0x1C..+0x1E`) |
| canal 2 | `trilha+0x38` | não | idem | P (3 bytes → `+0x20..+0x22`) |
| canal 3 | `trilha+0x3C` | não | idem | P (float limitado → byte `+0x23` por `FLOAT_80571FE0`) |
| canal 4 | `trilha+0x40` | não | idem | P (3 bytes → `+0x24..+0x26`) |
| canal 5 | `trilha+0x44` | não | idem | P (3 bytes → `+0x28..+0x2A`) |

Nenhum canal foi classificado como translação/rotação/escala sem evidência.

## 5. Origem do ID da animação

- Para o **Player Object**: não identificado. O objeto de trilhas vem do recurso
  visual carregado; nenhum campo de ID de recurso foi localizado.
- A tabela `DAT_8049B004` NÃO é do Player: é cache compartilhado por
  grupo/componente dos atores humanoides (`FUN_80094864` grava,
  `FUN_801B449C` lê no render).
- A seleção de ação do Player (`+0xDA4 → FUN_800B3C44 → ...`) não foi ligada a
  troca de recurso de animação nesta rodada (P).

## 6. Caminho de atualização das matrizes dos ossos

- `FUN_80031620` compõe matrizes por osso (tabelas `+0x38/+0x3C` da geometria) e
  `FUN_8004CC20` carrega a matriz para o GX - C (código).
- `FUN_8007038C` (atores) monta a matriz do componente e `FUN_800315C0` a copia
  para o nó visual - C.
- O Player usa `FUN_800315C0` em `FUN_800B5F28:244` sobre o handle `+0x59A` - C.
- Não demonstrado: que a saída das trilhas do Player escreva nessas matrizes.

## 7. Comparação Player × puppet

| Aspecto | Player Object (`0x80366250`) | Ator humanoide (`0x80363E80`) |
|---|---|---|
| Relógio | `FUN_800AE9B4`/`FUN_80040728` | por componente (`FUN_800F31D8`) |
| Estrutura de animação | objeto em `[+0x70]+0x70` | 12 componentes `+0x26C+i*0xAC` |
| Avaliador | `FUN_8004049C` (trilhas) | pose por componente (`FUN_8007038C`) |
| ID corrente | não localizado | `DAT_8049B004` (cache compartilhado) |
| Mesmo formato de recurso? | P | P |
| Mesma representação de trilhas? | P | P |
| Conversão direta de ID? | P | P |
| Pose independente por ator? | F (estruturas por instância) | F |
| Cache compartilhado com risco de colisão? | não observado | sim (`DAT_8049B004`) |
| Reproduzir animação em ator remoto sem tocar no Player local? | P | P |

## 8. Evidências (função, endereço, instrução)

- `FUN_800AE9B4`: `lfs` de `+0x14`/`+0x1C`; wrap com constante `FLOAT_80572C00`.
- `FUN_80040728`: laço em `+0x08`, entrada `+0xC + i*0x10`, teste `lhz` de
  `+0x14` com `0x700`, chamada de `FUN_8004049C`, `stfs` em `+0x1C`.
- `FUN_8004049C`: `lhz +0x14` com `0x200/0x100`; `stw/stb` em `+0x1C..+0x2A`;
  `stb` em `+0x23` após conversão por `FLOAT_80571FE0`.
- `FUN_800622F8:44`: `piVar5[0x1C] = FUN_8005854C(...)`.
- `FUN_800AFB38:75`: `piVar1[0x59a] = FUN_8005854C(...)`.
- `FUN_800B5F28:244-245`: `FUN_800315C0(param_1[0x59a], &local_58)` e
  `FUN_800AE9B4(param_1)`.
- `FUN_80094864:14-22`: índice `DAT_8049F1B6[(id-0x287)*0x10]`, chamada de
  `FUN_800F31D8(ator, ator+i*0xAC+0x26C, ...)`, gravação em `DAT_8049B004`.
- `FUN_801B449C`: laço de 12 ids de `DAT_8049B004` → `FUN_80210C98` (render).

## 9. Classificação

- CONFIRMADO: relógio e avaliador de trilhas; marcador de sucesso em `+0x98`;
  `+0x1668`/`+0x166C` como visual/efeito; `DAT_8049B004` compartilhada.
- PROVÁVEL: tempo `+0x1C` como relógio da animação do Player.
- HIPÓTESE: `+0x70` e `+0x59A` serem o mesmo objeto; unidade temporal.
- REFUTADO: `+0x98/+0x94` como quadro/velocidade; `+0x166C` como animação;
  `+0x148` como detentor do estado vivo.
- PENDENTE: consumidor das trilhas, ID do recurso, pose aplicada, blend/loop.

## 10. Menor próximo passo necessário

Com o Ghidra local: referências cruzadas por **endereço efetivo** para os
campos `trilha+0x1C..+0x2A` e para a base do array de trilhas
(`[Player+0x70]+0x70+0x0C`), restringindo aos módulos do modelo visual. Sem isso,
nenhuma nova captura é justificável: ela repetiria dados sem saber quem os
consome.

## 11. Ghidra: ambiente e primeiras consultas (20/12)

- Ghidra 12.2 local em `E:\GAMES\mod\ghidra_12.2_PUBLIC_20261016\ghidra_12.2_PUBLIC`
  (headless funcional; Java 25). `pyghidra 3.2.0` instalado e operando com
  `GHIDRA_INSTALL_DIR`.
- Projeto `RFCoop` (temp, fora do Git) importado de
  `main_dol_para_desassemblador.elf` (ELF32 PPC BE, entrada `0x8000403C`);
  análise automática concluída (94 s, "Analysis succeeded").
- Consultas (`consultar_ghidra.py`):
  - `FUN_80040728` - **13 chamadores** por referência: `FUN_80083F8C`,
    `FUN_800AE9B4`, `FUN_8014F2CC`, `FUN_80180028`, `FUN_8018B458`,
    `FUN_801CC49C`, `FUN_801D0318`, `FUN_801DC890`, `FUN_801E7230`,
    `FUN_8020B8B0`, `FUN_8020FA60`, `FUN_80222BB4`, `FUN_801AE440`.
  - `FUN_800AE9B4` e `FUN_8004049C`: sem referência no modelo do Ghidra,
    **mas** o binário tem `bl` direto (verificado por Capstone em
    `FUN_800B5F28`: alvos `0x800AE9B4`, `0x802337A0`, `0x80233A2C`, ...).
    Limitação conhecida do modelo de referências do Ghidra nesta base -
    não usar "sem xref" como prova de ausência.
- Varredura por registrador-base no DOL (`varrer_padrao_animacao.py`):
  `fn_800309E0` acessa `+0x34..+0x44` no mesmo registrador; a leitura mostra que
  é o inicializador de **RenderEntity**, não da trilha. Os offsets `+0x34..+0x44`
  existem em **duas estruturas distintas** - armadilha documentada (H).
- Padrão ANIM_OBJ (`+0x0C/+0x10/+0x14/+0x1C` na mesma variável) nos chamadores
  descompilados: **nenhum** match acima do limiar - o consumidor das trilhas
  continua **P**.
- Busca ampla dos escritores de `+0x34..+0x44` no decomp: dezenas de estruturas
  não relacionadas (ex.: `FUN_800F6CD0` inicializa objeto por tabela de cena em
  `DAT_803D19FC/1A00/1A04`, não o objeto de animação) - coincidência de offset
  NÃO é prova. Nenhum inicializador da trilha foi confirmado.
- Conclusão operacional: resolver a vtable dos canais exige leitura do objeto em
  runtime (`[Player+0x70]+0x70`) ou fluxo de dados por endereço efetivo que as
  referências estáticas do Ghidra não fornecem para objetos de heap.

## 13. Evidência PPC do mecanismo dos canais (20/12)

Desmontagem real de `FUN_8004049C` (main.dol, Capstone PPC32 BE), canal 1:

```
800405BC: 809f0034  lwz    r4, 0x34(r31)      ; r4 = objeto do canal 1
800405C0: 2c040000  cmpwi  r4, 0
800405C4: 41820030  beq    0x800405F4
800405C8: 81840014  lwz    r12, 0x14(r4)      ; r12 = vtable+0x14
800405CC: fc20f890  fmr    f1, f31           ; f1 = tempo
800405D0: 38610018  addi   r3, r1, 0x18      ; r3 = buffer de saida (pilha)
800405D4: 7d8903a6  mtctr  r12
800405D8: 4e800421  bctrl                    ; metodo(buffer, canal, tempo)
800405DC: 88010018  lbz    r0, 0x18(r1)
800405E0: 981f001c  stb    r0, 0x1c(r31)     ; copia 3 bytes para a trilha
800405E4: 88010019  lbz    r0, 0x19(r1)
800405E8: 981f001d  stb    r0, 0x1d(r31)
800405EC: 8801001a  lbz    r0, 0x1a(r1)
800405F0: 981f001e  stb    r0, 0x1e(r31)
```

O mesmo padrão se repete para `+0x38` (buffer `r1+0x14` → `+0x20..+0x22`),
`+0x40` (`r1+0x10` → `+0x24..+0x26`), `+0x44` (`r1+0xC` → `+0x28..+0x2A`) e
`+0x3C` (`r1+0x8` → float escalado por `FLOAT_80571FE0` → byte `+0x23`).

Assinatura CONFIRMADA do método de canal:
`void *metodo(void *buffer_saida, void *canal, float tempo)` - o primeiro
argumento é um buffer de 3 bytes (ou 1 float no canal 3) preenchido pelo canal.

Tabela individual dos cinco canais:

| Canal | Campo | Ponteiro | Vtable | Método | Tipo de saída | Destino |
|---|---|---|---|---|---|---|
| 1 | `+0x34` | P (set por inicializador desconhecido) | P | `vtable+0x14` (C) | 3 bytes (C) | `+0x1C..+0x1E` (C) |
| 2 | `+0x38` | P | P | `vtable+0x14` (C) | 3 bytes (C) | `+0x20..+0x22` (C) |
| 3 | `+0x3C` | P | P | `vtable+0x14` (C) | 1 float (C) | `+0x23` escalado (C) |
| 4 | `+0x40` | P | P | `vtable+0x14` (C) | 3 bytes (C) | `+0x24..+0x26` (C) |
| 5 | `+0x44` | P | P | `vtable+0x14` (C) | 3 bytes (C) | `+0x28..+0x2A` (C) |

Construtores/vtables dos canais: **NÃO resolvidos (P)**. O ponteiro é carregado
de `trilha+0xNN`; quem grava esses ponteiros não foi localizado no decomp
estaticamente.

Relação com a pose esquelética: **não demonstrada**. `FUN_80031620` e
`FUN_8004CC20` compõem/carregam matrizes de ossos no desenho, mas nenhum
caminho de dados ligando `+0x1C..+0x2A` a eles foi encontrado.

## 12. Hipótese de trabalho para as saídas das trilhas (H, não comprovada)

Os tamanhos das saídas de `FUN_8004049C` por canal são:

| Canal | Saída | Tamanho |
|---|---|---|
| 1 | `+0x1C..+0x1E` | 3 bytes |
| 2 | `+0x20..+0x22` | 3 bytes |
| 3 | `+0x23` | 1 byte (float escalado) |
| 4 | `+0x24..+0x26` | 3 bytes |
| 5 | `+0x28..+0x2A` | 3 bytes |

O padrão 3+3+1+3+3 é compatível com **dois pares RGB + alpha** (animação de cor de
material) ou com **dois vetores de 3 componentes + 1 escalar** (rotação/posição
comprimidas). NÃO há evidência para escolher entre as duas.

Consequência metodológica: o relógio localizado em `Player+0x70` pode pertencer a
um objeto de animação de material/textura, e não ao esqueleto. Não usar esse
relógio como prova de "quadro da animação do personagem" até resolver a vtable
dos canais.
