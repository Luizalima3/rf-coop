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

## 14. Tentativa de captura dinâmica do Player (20/12)

Ferramenta: `localizar_estrutura_trilhas.py` (somente leitura, valida cada
ponteiro antes de acessar). Execução com dois Dolphins em gameplay
(PIDs 36896 e 27744):

```
DAT_80571140 (Player Object) = 0x00000000   (nos dois)
BLOQUEADO: estrutura [Player+0x70]+0x70 não acessível nesta sessão
```

**Motivo técnico específico:** o Player Object global é nulo no gameplay de
campo (fato já documentado em dois boots independentes). Sem instância, não
existem `Player+0x70`, o objeto de animação, nem os cinco canais para ler.
Não é limitação de ferramenta nem de permissão de leitura - é o jogo não ter
criado o objeto.

**O que desbloqueia:** um estado de jogo em que `DAT_80571140 != 0` (o
Player Object é criado por `FUN_80075094` sob condições específicas; o modo
que o instancia ainda não foi localizado). Até lá, a frente acessível em
gameplay é o pipeline do ator humanoide (`0x80363E80`, componentes
`+0x26C`), cujas vtables são legíveis ao vivo (`0x803501E8` no puppet).

**Watchpoint de escrita:** não utilizado - o GDB stub não está habilitado
nesta configuração (o `GDBPort` foi removido do INI porque travava o boot) e
não há objeto para observar. Alternativa segura: quando o Player Object
existir, usar o stub em modo debug com breakpoint de escrita apenas
read-only de registradores.

## 15. Auditoria dos recursos de animação (20/12) - segunda linha de investigação

Os assets extraídos do jogo existem localmente fora do Git
(`01-engenharia-reversa/assets/dat_extraido/`). Inventário:

- extensões: `.Hvt` 644 · `.bin` 515 · `.arc` 152 · `.Mod` 98 · **`.Mot` 49** ·
  `.Hvb` 34 · `.Hvc` 27 · `.dat` 14 · `.edg` 14 · `.nod` 13 · `.pnt` 7 ·
  `.breft/.breff` (efeitos) · `.Hvk` 1;
- `.Mod` = modelo, `.Mot` = animação ("motion");
- `MS00_0` é o modelo do protagonista (`"MS00_0_F"` apareceu na auditoria da
  vtable do Player), com `MS00_0.Mod` (40800 B), `MS00_0.Hvt` (65664 B) e
  `MS00_0.Mot` (227904 B).

Formato `MS00_0.Mot` (lido do arquivo):

- magic `FBTI0001` (8 B);
- `+0x08` u32 = 13 (número de animações);
- `+0x0C` u32 = 0x10; `+0x10` u32 = 0x80 (fim do cabeçalho);
- 13 pares `(tamanho, offset)` a partir de `+0x10`: a soma dos tamanhos
  (0x379C0) + 0x80 = 0x37A40 = tamanho EXATO do arquivo (CONFIRMADO);
- cada entrada é um recurso **`HXAB0001`** (o container de animação já citado na
  documentação do projeto).

Cabeçalho HXAB (primeira entrada em 0x80):

- `+0x08` = 0x38 · `+0x0C` = 0x30 · `+0x10` = 0x2D0 · `+0x14` = 1;
- `+0x18` float 46.0 · `+0x1C` float 1.0;
- `+0x28` = tamanho da entrada (0x4C40) · `+0x2C` = 0x4C34;
- a partir de `+0x34`, registros de 12 bytes: `[offset de dados] [float] [id]`
  - ex.: (`0x730`, 14.325, id 1), (`0x744`, 0.0, id 2), (`0x758`, 10.148, id 3),
  (`0x76C`, 14.28, id 4), (`0x780`, id 5), (`0x794`, id 6) ...

Interpretação (H, não comprovada): a tabela de trilhas/canais do arquivo, com
offset dos dados, duração (float) e id por trilha. Isso fornece a **segunda
linha independente de investigação** recomendada: o parser do HXAB carrega
esses registros e deve ser o criador dos objetos de canal da estrutura em
memória (`[Player+0x70]+0x70`).

Próximo passo (offline, sem Dolphin): parsear o HXAB completo (contagens,
trilhas por osso, keyframes) e procurar no DOL o parser que lê `HXAB0001` -
uma referência ao magic no executável localiza o carregador diretamente.

## 16. O carregador do HXAB localizado (20/12)

Os magics não existem como strings literais no DOL; foram localizados como
imediatos montados em instruções (`lis 0x4858` + `addi 0x4142` = "HXAB"). Seis
funções montam o magic; a decisiva é **`FUN_800776B4`**:

```c
iVar3 = *piVar1;                       // magic do sub-bloco do recurso
if      (iVar3 == 0x48584842) DAT_804865E0 = FUN_8003B444(piVar1);  // HXHB
else if (iVar3 == 0x48584742) DAT_804865E4 = FUN_80038CE4(piVar1);  // HXGB
else if (iVar3 == 0x48584142) DAT_804865EC = FUN_80031EDC(piVar1);  // HXAB
else if (iVar3 == 0x48584D42) DAT_804865E8 = FUN_8003E048(piVar1);  // HXMB
...
FUN_80031268(DAT_804865E0, DAT_804865E4, -1, DAT_804865DC);   // textura
FUN_80040040(DAT_804865DC, DAT_804865E8, 0xFFFFFFFF);          // modelo
FUN_80035740(DAT_804865DC, DAT_804865EC, 1);                   // animacao
```

**`FUN_80035740` é o binder de animação** (evidência no decomp):

- lê o bloco HXAB: `+0x08` contagem, `+0x0C` base, `+0x10` base da tabela de
  índices (entradas de `0x14` bytes, índice `short`);
- para cada entrada: `FUN_80042818(modelo+0x4C, entrada)` resolve um índice;
- nó do osso = `*(model+0x38) + *(model+0x3C) * indice` (mesmo layout
  contagem/base/passo do visual);
- verifica `flags(+0x34) & 0x800` e `+0x64 != 0`;
- **grava `no_osso+0xC0 = entrada_hxab` e `no_osso+0xC4 = float`** (duração ou
  escala temporal, ajustada por `*(float *)(entrada+8)`).

Consequência: o vínculo animação ↔ modelo acontece **por entrada visual de osso**
(ponteiro da entrada HXAB em `+0xC0`, tempo/escala em `+0xC4`), não apenas na
estrutura de trilhas do Player. A cadeia passa a ser:

```
recurso FBTI (.Mot)
  -> FUN_800776B4 (separa sub-blocos por magic)
  -> FUN_80031EDC (parse do HXAB)
  -> FUN_80035740 (liga cada entrada HXAB ao no do osso: +0xC0/+0xC4)
  -> FUN_800AE9B4/FUN_80040728 (relogio e avaliacao)
  -> FUN_8004049C (canais)
  -> ??? (pose final)
```

Pendente: corpo de `FUN_80031EDC` (alocação das entradas HXAB) e o consumo de
`+0xC0/+0xC4` por frame (quem lê o nó do osso para atualizar a matriz).

## 17. Cadeia completa do recurso até os avaliadores de canal (20/12)

Leitura integral de `FUN_80031EDC`, `FUN_80031DDC`, `FUN_80031D44`,
`FUN_80031FE0` e `FUN_80034A78`:

- `FUN_80031EDC(hxab)`: converte offsets relativos em absolutos (`+0x0C`, `+0x10`,
  `+0x2C`), percorre `+0x08` entradas de `0xC` bytes e chama `FUN_80031DDC` em
  cada; marca `+4 = 0` (consumido).
- `FUN_80031DDC(entrada)`: resolve três referências tipadas (`+4/+8/+0xC`) por
  `FUN_80031D44(tipo, offset, base)`; `+0x10` vira absoluto; percorre `byte[+3]`
  registros de `0x18` bytes e chama `FUN_80031FE0` em cada; `+0x14` absoluto.
- `FUN_80031D44(tipo, offset, base)`: se `tipo != 0`, lê a contagem
  `DAT_803359E0[tipo]` e processa essa quantidade de registros de `0x18`.
  `DAT_803359E0` = início de `data4.bin` = `[0, 0, 1, 3, 0, 1, 2, 3, 4, ...]`
  (lida do DOL); logo depois aparece a string `RUNEFACTORY.bin`.
- `FUN_80031FE0(registro, base)`: absoluta `+0xC/+0x10` e grava em `+0x14` o
  avaliador retornado por `FUN_80034A78(registro)`.
- **`FUN_80034A78` é a fábrica dos canais**: seleciona por `byte[+3]`
  (categoria) e `byte[+2]` (tipo) entre 18 implementações concretas:
  - categoria 0: `FUN_800324F4, FUN_800329E0, FUN_80033914, LAB_800346D0,
    FUN_80034600, FUN_80034668`;
  - categoria 1: `FUN_800325C4, FUN_80032C20, FUN_80033B34, LAB_80034768`;
  - categoria 2: `FUN_800326F4, FUN_80033140, FUN_80033E34, FUN_80034840`;
  - categoria 3: `FUN_800328FC, FUN_80033288, FUN_80033F7C, LAB_800349D0`.

**Resposta à pergunta central (parcialmente):** os objetos/avaliadores dos canais
são criados pelo **parser do recurso HXAB** (`FUN_80031EDC`), que grava em cada
registro o ponteiro de função escolhido por **tipo** em `FUN_80034A78`. Não há um
único construtor de classe fixo - a "classe" do canal é o tipo do registro no
recurso, e o comportamento é uma das 18 funções acima.

O significado de cada categoria/tipo (translação, rotação, escala, cor...) exige
ler os corpos das 18 funções - próximo passo delimitado, offline.

### 17.1 Classificação das categorias por formato de saída (20/12)

Lendo um avaliador de cada categoria (`FUN_80034A78` seleciona por tipo):

| Categoria | Exemplo lido | Saída (evidência no corpo) | Interpretação |
|---|---|---|---|
| 0 | `FUN_800324F4` | 1 float (`*param_2`) | escalar |
| 1 | `FUN_800325C4` | 3 floats (`param_2[0..2]`) | vetor (3 componentes) |
| 2 | `FUN_800326F4` | 4 floats (`param_2[0..3]`) | quaternion (rotação) |
| 3 | `FUN_800328FC` | 4 bytes (`*(char*)param_2 .. +3`) | empacotado (cor RGBA ou quaternion comprimido) |

Todos interpolam entre dois keyframes com fator de `FUN_800323CC`, aplicando
escala (`+4`) e offset (`+8`) do registro; os dados de keyframe vêm de
`registro+0x10`.

Relação com os cinco canais do avaliador: os buffers de saída de 3 bytes são
compatíveis com a categoria 3 (4 bytes, dos quais 3 são copiados) e o canal
float com a categoria 0. A atribuição exata por trilha depende dos bytes de
tipo do recurso HXAB - verificável offline no `MS00_0.Mot`.

### 17.2 Parse do MS00_0.Mot (20/12)

- Cada animação HXAB tem **56 trilhas** (`+0x08`), base `+0x0C`, tabela de
  índices `+0x10`.
- A **tabela de 0x14 bytes contém nomes de ossos**: `BIP01`,
  `BIP01 PELVIS`, `BIP01 SPINE`, ... (lidos do arquivo) - 56 entradas.
- Array de trilhas (0xC bytes cada, lido do arquivo): `u16` = índice do osso
  (identidade i→i nesta animação), `u32` = offset HXAB (incrementa 0x14 por
  trilha, apontando para dados), `f32` = valor alternado (duração?).
- O cabeçalho HXAB `+0x04` contém a string `"1001"` (versão), zerada por
  `FUN_80031EDC` após o parse.
- **Ambiguidade aberta (P):** o decomp mostra passo `0xC` no laço de
  `FUN_80031EDC`, mas `FUN_80031DDC` lê campos até `+0x10` da entrada; a
  contagem de registros por tipo não pôde ser fechada por isso. A tabela de
  tipos `DAT_803359E0` e a fábrica `FUN_80034A78` continuam válidas como
  mecanismo, mas o mapeamento trilha→avaliador exige uma leitura em runtime
  ou uma desmontagem focada do laço de `FUN_80031EDC` no Ghidra.

### 17.3 Resolvido por instrução PPC (20/12)

Desmontagem direta do main.dol (Capstone):

- `0x80031F6C: 3bff000c addi r31, r31, 0xC` - **passo real da entrada HXAB = 0xC
  (CONFIRMADO)**;
- `0x80031E4C: 801c0010 lwz r0, 0x10(r28)` - `FUN_80031DDC` realmente lê `+0x10`
  da entrada; com passo 0xC isso é o `+4` da entrada seguinte (sobreposição
  existente no código original, registrada como FATO, sem interpretação).

## 18. Cadeia até a pose do osso - FECHADA até as matrizes (20/12)

Consumidor de `+0xC0/+0xC4` localizado:

- `FUN_800355AC(container_visual, mascara)` é o atualizador por frame do nó:
  itera as entradas (`+0x34` contagem, `+0x38` base, `+0x3C` passo) e, para cada
  entrada com `+0xC0 != 0` (animação HXAB ligada por `FUN_80035740`):
  - modo normal: `FUN_80035258(tempo = container+0x54, entrada)`;
  - modo blend (flag 2 em `+0x30`): calcula fator de blend de
    `+0x58/+0x5C/+0x60` e chama `FUN_80035368(tempo, blend, entrada)`;
  - ao final `FUN_80035500(container)`.
- `FUN_80035258`: `entrada_hxab = *(*(entrada+0xC0)+4)`; avalia
  `FUN_80034D78(tempo, entrada+0x98, hxab)`; aplica `+0xC4` conforme flags do
  esqueleto (`ent+0x3C`→`+0x5C` bits `0x8000/0x4000`); avalia `+0xA4` por
  `FUN_80035074` e `+0xB4` por `FUN_800351F4`; marca flag `0x400` em `+0x34`.
- `FUN_80035368`: idem com blend, e aplica em matrizes por `FUN_8004C6DC` e
  `FUN_80042B84`.

Cadeia completa:

```
FBTI/.Mot -> FUN_800776B4 -> FUN_80031EDC (strides 0xC) -> FUN_80031DDC
  -> FUN_80031D44/FUN_80031FE0 -> FUN_80034A78 (avaliador por tipo)
FUN_80035740: liga entrada HXAB ao osso -> +0xC0; escala -> +0xC4; HXAB -> +0x48
FUN_800355AC (por frame): tempo container+0x54, blend +0x58/+0x5C/+0x60
  -> FUN_80035258/FUN_80035368
      -> FUN_80034D78 (avalia HXAB) -> osso +0x98..+0xB4 (pose)
      -> FUN_8004C6DC/FUN_80042B84 (matrizes)
          -> matriz da entrada (+0x50) -> FUN_80031620 (ossos) -> GX
```

Pendente único: quem avança `container+0x54` (tempo do nó) a cada frame -
provavelmente o relógio já localizado (`FUN_800AE9B4`/`FUN_80040728`), a
confirmar por referências ao campo.

### 18.1 Tempo do nó - escritores encontrados (20/12)

| Função | Operação | Evidência |
|---|---|---|
| `FUN_80064B48` | `[+0x70]+0x54 = (float)param_1` | escritor direto do tempo |
| `FUN_800B5018` | gerencia blend: se cruza 0, `+0x54 = *(HXAB+0x18) - FLOAT_80572C00`; grava `Player+0x10C` e `+0x58` | transição de animação |
| `FUN_800B3B64` | copia `[+0x70]+0x54` para o nó `+0x1668` e chama `FUN_800355AC` | liga tempo à pose |
| `FUN_8006B570` | reseta `+0x54 = FLOAT_805725D8` | inicialização |
| `FUN_800C0298/800C0560/800C725C` | leem `+0x54` e chamam `FUN_802558E4(tempo)` | consumidores (conversão de tempo) |

Conclusão: o tempo do nó é um float único por controlador, escrito na troca de
animação (`FUN_800B3B64`/`FUN_800B5018`/`FUN_80064B48`) e consumido por
`FUN_800355AC` (pose) e pelos conversores da família `0x800C`. A ligação exata
com o relógio `FUN_800AE9B4` (que avança o tempo do objeto de trilhas, outro
campo) permanece **P** - são dois tempos distintos (tempo de trilhas em C1+0x1C
e tempo do controlador em [+0x70]+0x54).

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
