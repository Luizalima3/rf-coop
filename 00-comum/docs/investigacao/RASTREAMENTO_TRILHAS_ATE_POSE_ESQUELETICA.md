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

### 18.2 Origem e evolução de `+0x54` - auditoria PPC (20/12)

Escritores confirmados por desmontagem do main.dol (Capstone):

| Função | Instrução | Objeto-base | Valor escrito | Contexto |
|---|---|---|---|---|
| `FUN_80064B48` (`0x80064B4C`) | `stfs f1, 0x54(r3)` | container em r3 | `(float)param_1` | setter puro (função de 0xC bytes) |
| `FUN_8006B570` (`0x8006B5A0`) | `stfs f0, 0x54(r4)` | container em r4 | `FLOAT_805725D8` | reset na inicialização |
| `FUN_800B3B64` (`0x800B3BC8/0x800B3BCC`) | `lfs f0, 0x54(r5)` + `stfs f0, 0x54(r3)` | r5 = `[Player+0x70]`, r3 = `Player+0x1668` | cópia | troca de animação, seguida de `FUN_800355AC(nó, 0)` |
| `FUN_800B5018` (`0x800B5080`) | `stfs f0, 0x54(r4)` com `r4 = [Player+0x70]`; `f0 = *(HXAB+0x18) - FLOAT_80572C00` | r4 | duração HXAB − 1 passo | ajuste no cruzamento de blend (condição `param_1 < 0 <= Player+0x10C`) |
| `FUN_800B5018` (`0x800B5098/0x800B50AC`) | `stfs f0, 0x58(r3)` | `[Player+0x70]` e nó `+0x1668` | `Player+0x10C` | parâmetro de blend |
| `FUN_800B5018` (`0x800B5088`) | `stfs f1, 0x60(r3)` | `[Player+0x70]` | 0 (`FLOAT` em r2) | zera fase de blend |

Chamadores (decomp):
- `FUN_80064B48`: `FUN_800DBD88:202`, `FUN_800ED694:745` (script), `FUN_801D5548`,
  `FUN_801D7CE4:410/485`, `FUN_80212A74:22` (a pista registrada).
- `FUN_800B3B64`: `FUN_800B2674:10` e `FUN_800B3C0C:18` (métodos do Player).
- `FUN_8006B570`: `FUN_80073D0C:36` e `FUN_800B4010:80` (init/reset).
- `FUN_800B5018`: slot `+0x50` da vtable do Player (sem chamador direto).

Varredura de incremento (todo o text1): procurei `stfs ...,0x54(rY)` precedido de
`lfs ...,0x54(rW)` e uma soma float. **8 ocorrências, nenhuma no container de
animação** - duas famílias: interpolador `FUN_802F13F4` (base r3/r6) e
`FUN_8032D1E8` (pílha r1). Não há, no escopo analisado, um `tempo += delta` por
frame para `+0x54`.

Diagrama dos dois relógios:

```
Relogio das trilhas (C1)            Relogio do container (C2)
[Player+0x70]+0x70                 [Player+0x70]
  +0x14 duracao                      +0x54 tempo
  +0x1C tempo                        +0x58/+0x5C/+0x60 blend
  FUN_800AE9B4 (avanca)               escritores: FUN_80064B48 (set),
  FUN_80040728 (avalia)               FUN_800B5018 (blend), FUN_800B3B64 (copia p/ no),
  FUN_8004049C (canais)               FUN_8006B570 (reset)
                                      -> FUN_800355AC -> pose HXAB
```

Classificação:
- **C:** os quatro escritores acima e seus valores.
- **C:** `FUN_800AE9B4`/`FUN_80040728` não acessam `+0x54` (varredura PPC nas duas: 0 ocorrências) - operam o relógio das trilhas.
- **F:** `+0x54` é o tempo de reprodução dentro do HXAB (0..duração), ajustado nas transições.
- **P:** incremento contínuo por frame (pode ocorrer em módulo REL ou por instruções não capturadas pela varredura) e a unidade temporal.
- **R:** "FUN_800B5018 avança a animação" - ela corrige o relógio no blend, não avança continuamente.

### 18.3 O incremento contínuo de `+0x54` - LOCALIZADO (20/12)

**`FUN_80035500(container)`**, chamada ao final de `FUN_800355AC`:

```c
duracao = *(float *)(*(int *)(param_1 + 0x48) + 0x18);   // HXAB+0x18 = duracao
*(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54)
                          + *(float *)(param_1 + 0x58) * *(float *)(*(int *)(param_1 + 0x48) + 0x1c);
if (*(ushort *)(param_1 + 0x30) & 2)
    *(float *)(param_1 + 0x5c) += *(float *)(param_1 + 0x58);
tempo = *(float *)(param_1 + 0x54);
if (tempo < 0) { if (!(flag & 1)) { +0x54 = 0; return 1; } +0x54 = tempo + duracao; return 0; }
if (tempo < duracao) return 0;
if (!(flag & 1)) { +0x54 = duracao; return 1; }
+0x54 = tempo - duracao; return 0;
```

Instruções PPC correspondentes (main.dol): `0x80035514 lfs f?, 0x54(r3)`,
`0x80035524 stfs ..., 0x54(r3)`, `0x80035538 lfs 0x54(r3)`, `0x80035558 stfs 0x54(r3)`.

Respostas finais:
1. **Quem escreve continuamente:** `FUN_80035500`, por frame, quando o nó é atualizado.
2. **Origem do valor:** `+0x54 += +0x58 * *(HXAB+0x1C)` - velocidade do nó (float em
   `+0x58`, alimentado por `Player+0x10C`/transições) multiplicada pelo passo por
   frame do recurso (`HXAB+0x1C` = `0x3F800000` = 1.0 na primeira animação).
3. **Unidade temporal:** unidades de tempo do HXAB (provável frame; `+0x1C = 1.0`
   e duração `46.0` → 46 unidades). **P** até confirmação em runtime.
4. **Relação com `anim+0x1C`:** subsistemas independentes no escopo analisado -
   o relógio das trilhas (`FUN_800AE9B4`) não acessa `+0x54` e este não acessa
   `+0x1C`. Nenhuma cópia entre eles foi encontrada. **P** para sincronização
   indireta não observada.
5. **Função por frame:** `FUN_800355AC` → `FUN_80035500` (e avaliadores
   `FUN_80035258/35368`).
6. **Caminho completo até `FUN_800355AC`:** `FUN_800B3B64` (troca de animação) e
   `FUN_800B2674`/`FUN_800B3C0C` (métodos do Player) chamam; a máscara `param_2`
   controla o modo normal/blend.

Reconciliação: a primeira varredura por padrão (`lfs 0x54` + soma + `stfs 0x54`
numa janela de 12 instruções) não achou este sítio porque a soma usa
registradores intermediários (`lfs 0x58`, `lfs 0x48`, `fadds` com f0). A
listagem completa de sítios por função (`varrer_054_completo.py`) revelou
`FUN_80035500` com 5 escritas e leituras intercaladas. A conclusão anterior
"não há incremento no escopo analisado" fica **REFUTADA**.

## 19. FUN_800355AC é recorrente? (20/12)

Chamadores (decomp; `FUN_80035500` só é chamada por `FUN_800355AC` em
`800355ac:59/62`):

| Chamador | Chamada | Objeto (r3) | Contexto |
|---|---|---|---|
| `FUN_8005A4F0:128` (fase `param_10 & 0x40`) | `FUN_80069F38()` | - | **update recorrente do jogo** |
| `FUN_80069F38:16` | `FUN_800355AC(DAT_80472B1C, 0)` | container global | se `FUN_80059E38() != 0`, `DAT_80571170 != 0` e `DAT_8057118C & 0x8000` |
| `FUN_800B3C44:9` (Player vtable+0x0C, por frame) | `FUN_800B3C0C(Player)` | Player | update do Player |
| `FUN_800B3C0C:18` | `FUN_800B3B64(Player, 0)` | Player | se `+0xEA0 != 0` e timer `+0xEA4 += FLOAT_80572C60` >= limiar |
| `FUN_800B3B64:15` | `FUN_800355AC(+0x1668, 0)` | nó visual | após copiar `[+0x70]+0x54` -> nó `+0x54` |
| `FUN_800B2674:10` | `FUN_800B3B64(Player, 1)` | Player | troca de animação |
| `FUN_80064B54:9` | `FUN_800355AC(+0x70, 0)` | container | caminho de desenho/registro |
| `FUN_8007787C:6` | `FUN_800355AC(DAT_804865DC, 0)` | handle visual | logo após carregar HXAB |
| `FUN_80084004:14` | `FUN_800355AC(+0x70, 0)` | container | chamado por `FUN_80180574` (montaria), `FUN_8019893C`, thunks |
| `FUN_800C9F10` (4x) | `FUN_800355AC(param_1[0x1C], 0)` | container | chamado por `FUN_80173AF4` |
| `FUN_800CA1FC:7` | `FUN_800355AC(+0x70, 0)` | container | - |

Ciclo recorrente mínimo (Player):

```
FUN_800B3C44 (vtable+0x0C, por frame)
  -> FUN_800B3C0C: timer Player+0xEA4 += FLOAT_80572C60
       (se +0xEA0 == 0 retorna; se timer < FLOAT_80572C00 retorna)
     -> FUN_800B3B64(Player, 0)
          -> copia [+0x70]+0x54 -> nó+0x54
          -> FUN_800355AC(nó+0x1668, 0)
               -> FUN_80035258/35368 (avalia HXAB -> pose)
               -> FUN_80035500: +0x54 += +0x58 * *(HXAB+0x1C)  (wrap em HXAB+0x14/0x18)
```

Respostas com classificação:
1. **C:** `FUN_80035500` incrementa `+0x54` quando chamada.
2. **F (sim, recorrente):** `FUN_800355AC` roda no ciclo do jogo para o container
   global (`FUN_8005A4F0` fase `0x40`) e para o nó do Player de forma **periódica**
   via timer `+0xEA4` (não apenas na troca de animação). Também roda em eventos
   (troca, carga HXAB, montaria).
3. **F:** o mesmo container è atualizado continuamente no caso global; no nó do
   Player a cadência é limitada pelo timer.
4. **F com risco comprovado de sobrescrita:** a cada chamada de `FUN_800B3B64`,
   `+0x54` do nó é **sobrescrito** pela cópia de `[+0x70]+0x54` antes do
   incremento (`lfs 0x54(r5)` + `stfs 0x54(r3)` em `0x800B3BC8/0x800B3BCC`).
   O relógio sobrevive no container do controlador; o do nó é re-baseado.
5. **F:** o tempo alimenta a avaliação HXAB que produz a pose do esqueleto.
6. **P:** aplicável ao puppet remoto sem alterar o Player local - depende de
   provar que o container do puppet é atualizado por caminho próprio; não testado.

## 20. Reconciliação: o caminho recorrente do nó do Player é NO-OP (20/12)

Identidades dos objetos (não deduzir por layout):

- **S** = `*(Player+0x70)` (controlador; `+0x54` tempo, `+0x58` velocidade,
  `+0x48` HXAB, `+0x70` objeto de trilhas C1).
- **V** = `*(Player+0x1668)` (nó visual; handle criado por `FUN_8005854C`).
- **G** = `DAT_80472B1C` (container global usado no update recorrente).
- **O** = demais containers passados a `FUN_800355AC` (`DAT_804865DC` etc.).
- S e V vêm de criações separadas (`FUN_800622F8:44` × `FUN_800AFB38:75`); ser o
  mesmo objeto é **H**: em `FUN_800B3B64` o tempo é copiado de S para V, o que
  sugere objetos distintos (copiar um campo para si mesmo seria inócuo).

**REFUTADO (PPC):** "`FUN_800355AC` roda periodicamente no nó do Player via
timer `+0xEA4`". Em `FUN_800B3B64`:

```
800B3B6C: cmpwi r4, 0
800B3B84: beq   0x800B3BE4        ; param_2 == 0 -> PULA todo o bloco
800B3BC8: lfs   f0, 0x54(r5)      ; r5 = *(Player+0x70) = S
800B3BCC: stfs  f0, 0x54(r3)      ; r3 = *(Player+0x1668) = V
800B3BD4: bl    0x800355AC        ; avalia V
800B3BE4: stw   r31, 0xEA0(r30)   ; sem o bloco: só zera estado
800B3BEC: stfs  f0, 0xEA4(r30)
```

`FUN_800B3C0C` chama `FUN_800B3B64(Player, 0)` → nada de animação acontece; e
`+0xEA0 = 0` faz `FUN_800B3C0C` retornar cedo nos frames seguintes. A cópia
S+0x54→V+0x54 e a avaliação de V ocorrem somente na troca de animação
(`FUN_800B2674:10`, `param_2 = 1`).

**Escritores de S+0x54 (todos por evento):**

| Função | Contexto | Confiança |
|---|---|---|
| `FUN_80064B48` (`stfs 0x54(r3)`) | setters de tempo (scripts/eventos) | C |
| `FUN_800B5018` (`0x800B5080`) | correção no cruzamento de blend | C |
| `FUN_8006B570` (`0x8006B5A0`) | reset na inicialização | C |
| `FUN_80035500` | só se `FUN_800355AC` for chamada com S - nenhum chamador provado passa S | P |

**Quem realmente avança um relógio continuamente:** o caminho recorrente
`FUN_8005A4F0` (fase `param_10 & 0x40`) → `FUN_80069F38` → `FUN_800355AC(G, 0)`
→ `FUN_80035500(G)`: G+0x54 += G+0x58 × *(HXAB+0x1C). **F** para G.

**Hipótese de reconciliação (H):** se `G == S` (DAT_80472B1C for o controlador do
Player), então S+0x54 é avançado pelo caminho recorrente e o nó V recebe a cópia
na troca. Não comprovado estaticamente - os endereços de G e de S são obtidos por
caminhos distintos (global literal × `Player+0x70`), e o teste de identidade
exige leitura em runtime.

**Ordem de avaliação (C, do corpo de FUN_800355AC):** primeiro a pose
(`FUN_80035258`/`FUN_80035368`, linhas 26/51) e **só no final** o incremento
`FUN_80035500` (linhas 59/62). Portanto o incremento afeta a PRÓXIMA avaliação,
não a pose já calculada; a duração/wrap de `+0x54` são tratados dentro de
`FUN_80035500` depois da pose.

**Papel real de `Player+0xEA4`:** é um timer de cadência/reset (acumula
`FLOAT_80572C60` por frame, compara com `FLOAT_80572C00`), não entra no cálculo
do tempo de animação. **C.**

**Reaproveitamento no puppet (P):** o ator humanoide tem nós visuais equivalentes
a V (entradas com `+0xC0/+0xC4`) e pode ser avaliado por `FUN_800355AC` com um
tempo próprio fornecido por `FUN_80064B48`; a independência do Player local não
foi demonstrada sem runtime.

### 20.1 Classificação do argumento de cada chamador de FUN_800355AC

| Chamador | Argumento (r3) | Objeto |
|---|---|---|
| `FUN_800B3B64:15` | `*(Player+0x1668)` | **V** |
| `FUN_80069F38:16` | `DAT_80472B1C` | **G** |
| `FUN_8007787C:6` | `DAT_804865DC` (handle do recurso) | O |
| `FUN_80064B54:9` | `*(param_1+0x70)` (ator do spawn; vtable `+0x4C` em `FUN_800731EC`) | O |
| `FUN_80084004:14` | `*(param_1+0x70)` (montaria `FUN_80180574`, `FUN_8019893C`, thunks) | O |
| `FUN_800C9F10` (4x) | `param_1[0x1C]` (via `FUN_80173AF4`) | O |
| `FUN_800CA1FC:7` | `*(param_1+0x70)` (sem chamadores no decomp) | O |

**Resposta central da Etapa 3: NÃO existe chamada comprovada a FUN_800355AC
cujo primeiro argumento seja S.** S+0x54 não é incrementado por
FUN_80035500 em nenhum caminho demonstrado - só recebe valores de evento
(`FUN_80064B48`, `FUN_800B5018`, `FUN_8006B570`). A única forma de S+0x54
avançar continuamente seria `G == S` (H, requer runtime).

**FUN_800B3C0C (C):** timer `+0xEA4 += FLOAT_80572C60` por frame; limiar
`FLOAT_80572C00`; ao atingir, chama `FUN_800B3B64(param,0)` (no-op de animação,
`beq 0x800B3BE4`) e grava `+0xEA4 = FLOAT_80572BF8`, `+0xEA0 = 0`, `+0xCC = 0`.
Sem `+0xEA0 != 0`, retorna imediatamente - é contador de atraso pós-troca, não
cadência contínua.

**+0x58:** `FUN_800B5018` grava `S+0x58 = Player+0x10C` (e `V+0x58` no nó);
`FUN_800B3B64` grava `V+0x58 = FLOAT_80572C00` na troca. `+0x5C` é incrementado
em `FUN_80035500` quando a flag de blend está ativa; `+0x60` é zerado em
`FUN_800B5018`. A flag `+0x30 & 2` pertence ao container avaliado.

## 21. Identidade entre G e S - estático + runtime (20/12)

### 21.1 Argumento de G no PPC (C)

Desmontagem de `FUN_80069F38`:

```
80069F78: 3c608047  lis   r3, 0x8047
80069F7C: 38800000  li    r4, 0
80069F80: 38631ed0  addi  r3, r3, 0x1ED0     ; r3 = 0x80471ED0
80069F84: 80630c4c  lwz   r3, 0xC4C(r3)      ; r3 = *(0x80472B1C)
80069F88: 4bfcb625  bl    0x800355AC
```

**G (endereço efetivo) = o CONTEÚDO de `0x80472B1C`**, não o endereço do global
(caso 2 da especificação). `0x80472B1C = 0x80471ED0 + 0xC4C`.

### 21.2 Snapshots em runtime (D, somente leitura)

Instâncias em gameplay: PID 36896 (Dolphin) e PID 27744 (Dolphin2), 3 snapshots
com 1 s de intervalo (frame avançando ~60/s em cada):

| Snapshot | PID | P | S | V | G | G+0x48 | G+0x54 | G+0x58 |
|---|---|---|---|---|---|---|---|---|
| 0 | 36896 | nulo | inacessível | inacessível | 0x8149C3E0 | 0 | 0.0 | 0.5 |
| 1 | 36896 | nulo | inacessível | inacessível | 0x8149C3E0 | 0 | 0.0 | 0.5 |
| 2 | 36896 | nulo | inacessível | inacessível | 0x8149C3E0 | 0 | 0.0 | 0.5 |
| 0-2 | 27744 | nulo | inacessível | inacessível | 0x8149C3E0 | 0 | 0.0 | 0.5 |

### 21.3 Resultado e classificação

- **C:** `G = *(0x80472B1C)` (PPC) e é um objeto real (0x8149C3E0 nas duas instâncias,
  alocação determinística).
- **D:** `Player Object` global nulo no gameplay de campo → S e V inacessíveis;
  a identidade `G == S` **não pode ser testada neste estado** (nem provada nem
  refutada). É o **Caso B bloqueado por estado**, não uma conclusão.
- **D:** `G+0x54` NÃO avançou em 2 s (~122 frames) neste estado; `G+0x48` (HXAB)
  está nulo, `G+0x58 = 0.5`. O avanço recorrente de G é, portanto, condicional
  (as condições de `FUN_80069F38` não se aplicam aqui) - **P** para o estado em
  que ele avança.
- **H:** como G existe sem o Player Object, a identidade `G ≡ S` exigiria
  coincidência de alocação - possível, não sustentada por estrutura.

### 21.4 Consequências para o puppet remoto

1. O tempo de animação do Player via G: **P** (G não é S por evidência).
2. S é controlador temporal, de configuração ou de eventos: **P** (sem acesso).
3. O puppet remoto precisa de relógio próprio: **F** (as vias do Player são
   orientadas a evento, e G é independente do Player).
4. Alimentar o container HXAB do puppet com tempo independente: **P**
   (o setter `FUN_80064B48` existe e recebe um float; falta provar o ciclo no ator remoto).
5. Campos a reproduzir no objeto visual: `+0x48` HXAB, `+0x54` tempo, `+0x58`
   velocidade, `+0x30` flags.
6. Dependências do Player local: as do caminho do Player (`+0xEA0/+0xEA4/+0x10C`)
   são de ciclo; o mecanismo HXAB em si depende só do container.

## 22. Ciclo de vida de P e de G (20/12)

### 22.1 Player Object global P (C)

Endereço: **`0x80571140`** (constante `PLAYER_OBJ` das ferramentas). Escritores no
decomp:
- `FUN_80075094:97` - `DAT_80571140 = piVar6` (publicação da instância criada);
  `:94` grava 0;
- `FUN_80071230:38`, `FUN_800736DC:42`, `FUN_80073808:80` - zeram (teardown).

Leitores/uso: `FUN_8005A4F0:70-71` (gate de update: `P != 0 && P[0x27] < 0` →
`vtable+0xC`), `FUN_8005A814:28` (`vtable+0x10`), `FUN_8005CC54` (muitos testes
`P != 0`), `FUN_80073D0C:32` (`vtable+0x18`, destruição), `FUN_800AC144:15`,
`FUN_800AE1E4:35`.

Os estados em que P existe não foram determinados (P): em todas as sessões
medidas no gameplay de campo P = 0. Não inventar nomes de cena; a criação só
ocorre pelo caminho de `FUN_80075094`.

### 22.2 Objeto global G (C/D)

- `0x80472B1C` é uma **variável ponteiro**; **G = seu conteúdo** (PPC §21.1).
- Em runtime (duas instâncias): **G = 0x8149C3E0**, `G+0x48 = 0` (sem HXAB),
  `G+0x54 = 0,0` (sem avanço em ~122 frames), `G+0x58 = 0,5`.
- G é um container visual completo: além da avaliação de pose
  (`FUN_80069F38:16`), é **desenhado** por `FUN_8006AC58:95-96`
  (`FUN_800315C0(G, matriz)` + `FUN_800318A8(G, 7)`).
- Escritor de `0x80472B1C` não aparece no decomp (inicialização em outro ponto ou
  dado de boot) - P.

### 22.3 Condições de FUN_80069F38 (C + D)

| Requisito | Código | Runtime observado (2 instâncias) |
|---|---|---|
| A: `FUN_80059E38() != 0` | `DAT_804DFA78 != 0 && FUN_8003C220() != 1` | **FALHA**: `DAT_804DFA78 = 0` |
| B: `DAT_80571170 != 0` | flag "estado != 1" (escrita em `FUN_8005EDC0`, `FUN_8005F3A4`, `FUN_800600F8`; zerada em `FUN_8005D53C`, `FUN_8005F3A4`, `FUN_800600F8`) | **FALHA**: `DAT_80571170 = 0` |
| C: `DAT_8057118C & 0x8000` | bit gerido em `FUN_8005FB58` (set/clear) | OK: `0xFFFFFFFF` |

Consequência: `FUN_80069F38` não executa no estado atual; G+0x54 não avança -
consistente com o medido. Nenhuma equivalência de objetos é afirmada.

### 22.4 Tabela cruzada (somente estados demonstrados)

| Estado do jogo | P existe? | G existe? | G+0x48 válido? | FUN_80069F38 pode executar? |
|---|---|---|---|---|
| Gameplay de campo (medido, 2 instâncias) | Não | Sim (0x8149C3E0) | Não (0) | Não (A e B falsos) |

Estado candidato para capturar P, S, V e G simultaneamente: **P** (não
identificado). Instrução para o usuário: se um dia P != 0 aparecer em alguma tela
(modo especial), rodar `observar_relogios_g_s.py --pid <PID>` e ele mostrará
P/S/V/G juntos.

### 22.5 Conclusões

1. **G**: container visual global (avaliado e desenhado), independente do Player
   Object - **C/F**.
2. Ciclo de vida de G: existe desde o boot; escritor do ponteiro P.
3. G avança somente se A e B forem verdadeiros; hoje não são - **D**.
4. **P**: objeto do jogador (vtable 0x80366250), criado por `FUN_80075094`.
5. Estados em que P existe: **P**.
6. **G == S**: sem evidência; não testável com P nulo - **P**.
7. S: orientado a eventos pelos escritores conhecidos - **F**.
8. HXAB no ator humanoide sem P: o mecanismo (entradas +0xC0/+0xC4, setter de tempo) não depende de P - **F**.
9. O puppet precisa de controle temporal próprio - **F**.

Separação: comprovado estaticamente - §22.1/22.2/22.3 (código); observado em
runtime - valores de P, G, condições e não-avanço; hipótese - identidade G≡S e o
estado que instancia P.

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

## 23. HXAB no ator humanoide: estático + runtime (20/12)

**Runtime (D, somente leitura, PID 21252, slot 7 = 0x929EA3A0, vtable 0x80363E80):**
3 snapshots com 60 frames de intervalo:

| Campo | Valor (constante nos 3) |
|---|---|
| ator +0x260 / +0x268 / +0x70 | 1 / 0x92A07FC0 / 0x92A020C0 |
| ator +0x10C / +0x110 | 1,0 / 0,0 |
| no +0x30 flags | 2 |
| no +0x34 contagem | **73** |
| no +0x38 base / +0x3C stride | 0x92A02210 / **200 (0xC8)** |
| no +0x48 recurso HXAB | **0x9215... (não nulo)** |
| no +0x54 tempo | **0,0 (não avançou em 120 frames)** |
| no +0x58 velocidade | 1,0 |
| no +0x5C / +0x60 blend | 0,0 / 0,0 |
| entradas +0xC0 / +0xC4 | ponteiros HXAB válidos / 1,0 |
| pose +0x98..+0xB4 | idêntica nos 3 snapshots |

**Estático:**
- `FUN_80064B54:9` chama `FUN_800355AC(*(param_1+0x70), 0)`; o único chamador
  conhecido é `FUN_800731EC` (finalização do spawn, 10x via vtable+0x4C) - **C**
  para esse chamador; nenhum chamador por frame localizado - **P**.
- `FUN_80064C6C(param_1, id, ...)`: chama `vtable+0x50`, grava ids em `+0x101..`
  e `FUN_80035740(param_1[0x1C], recurso, 0)`, com recurso de
  `FUN_800590B4(+0xFC, id)`; lê `recurso+0x14` para `param_1[0x46]` e
  `DAT_804890C8..D0` para `+0x35..+0x37`. Os campos `+0xFC/+0x100` e o
  `vtable+0x50` são do layout do **Player Object** - é o controlador do Player,
  não o nó do ator humanoide - **F**.
- `FUN_800938DC` chama `FUN_800F35D4` e os 12 componentes (`+0x10`); não acessa
  `ator+0x70` nem `FUN_800355AC` - **C** (negativo).

**Respostas:**
1. HXAB instalado no nó do ator humanoide? **SIM** (D).
2. `FUN_80064B54` só na finalização? Nenhum chamador por frame encontrado - **F**.
3. Quem avança o nó `+0x54` em runtime? Não observado avanço (parado). Candidata
   `FUN_80035500` quando `FUN_800355AC(nó)` executar - **P**.
4. Chamada recorrente a `FUN_800355AC(actor+0x70)`? **Não comprovada** - P.
5. `FUN_800938DC` participa do HXAB? **Não diretamente** - C.
6. `FUN_80064C6C` é do controlador do Player (F), não do nó do ator.
7. HXAB pode animar o puppet sem o Player local? **P** - o mecanismo é por nó
   (entradas +0xC0, tempo +0x54), mas a fonte temporal do nó ainda não foi demonstrada.

## 24. Por que o relógio do nó do Raguna fica parado (20/12)

Runtime read-only (PID 21252, slot 7, nó 0x92A020C0, HXAB 0x9215E9C0):

| Leitura | Valor |
|---|---|
| HXAB+0x08 | 73 (trilhas) |
| HXAB+0x0C | 0x9215E9F0 (base) |
| HXAB+0x10 | 0x9215ED5C |
| HXAB+0x14 | 1 |
| HXAB+0x18 | **20,0** (duração) |
| HXAB+0x1C | **1,0 (passo temporal NÃO nulo)** |
| nó+0x54 / +0x58 | 0,0 / 1,0 |
| callbacks +0x58 | 72× 0x8007B158 (matriz) e 1× 0x800652E8 (orientação) |
| entradas com +0xC0 | 73/73 válidas |

Pela tabela de interpretação: passo != 0 com +0x54 estável ⇒ **ausência de chamada**
ao atualizador (não é passo inválido). Os callbacks das entradas são os já
auditados (§17) e nenhum alcança `FUN_800355AC` - hipótese "callback atualiza o
relógio" **REFUTADA**. Nenhuma sobrescrita posterior de +0x54 foi observada em
120 frames (C/D).

Conclusão: o nó está totalmente configurado (73 trilhas, HXAB válido, passo 1,0,
velocidade 1,0), mas o caminho recorrente que chamaria `FUN_800355AC(nó)` não
existe no que foi demonstrado. Menor próximo passo: localizar no despachante do
ator quem executa `vtable+0x4C` fora da finalização (ou provar que não existe).
