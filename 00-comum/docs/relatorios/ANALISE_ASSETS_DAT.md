# Análise dos assets extraídos de RUNEFACTORY.dat

**Consolidação:** 03/12/2026  
**Jogo:** Rune Factory Frontier (Wii NTSC-U), Game ID `RUFEMV`

> Este documento registra resultados de engenharia reversa dos arquivos extraídos. “Confirmado” descreve estrutura observada diretamente nos bytes; “hipótese” descreve uma interpretação ainda não demonstrada. Os assets originais permanecem fora do repositório.

## 1. Extração do DAT

Foi usado o projeto [99-referencias/ferramentas/Rune-Factory-Frontier-Tools](https://github.com/master801/Rune-Factory-Frontier-Tools). A ROM foi extraída com DolphinTool, gerando localmente `DATA/files/RUNEFACTORY.bin` e `DATA/files/RUNEFACTORY.dat`. O script principal do extrator fica em `src/main_bin_dat.py`.

Dependências utilizadas no ambiente virtual:
- `kaitaistruct==0.11`
- `setuptools<82`, para manter `pkg_resources`, utilizado pela ferramenta.

O README do extrator estava desatualizado para esta execução. O comando que funcionou, executado dentro da pasta `src`, foi:

```cmd
python main_bin_dat.py --bin="C:\Users\JAN\rf coop\01-engenharia-reversa\assets\rom_extraida\DATA\files\RUNEFACTORY.bin" --dat="C:\Users\JAN\rf coop\01-engenharia-reversa\assets\rom_extraida\DATA\files\RUNEFACTORY.dat" --out="C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido" --mode EXTRACT
```

**Resultado observado:** 1.931 entradas percorridas até a última sem erro. `FILE_ENTRY_MAPPING` contém 1.930 mapeamentos conhecidos; a diferença significa apenas que uma entrada não está coberta pelo mapeamento identificado.

A inspeção de `src/bin_dat/extract.py` indicou que o BIN é aberto em `r+b`, mas o fluxo observado lê o DAT e grava os arquivos de saída. Não foi observada alteração intencional do BIN.

Caminhos locais da pesquisa:
- `C:\Users\JAN\rf coop\01-engenharia-reversa\assets\rom_extraida\DATA\files\RUNEFACTORY.bin`
- `C:\Users\JAN\rf coop\01-engenharia-reversa\assets\rom_extraida\DATA\files\RUNEFACTORY.dat`
- `C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\`

São caminhos específicos da máquina e não devem ser tratados como portáveis.

## 2. Inventário de personagens

Diretório analisado: `01-engenharia-reversa/assets/dat_extraido/Chara/`.

Foram observados modelos como `PC00N_model.bin`, `PC00S_model.bin`, `PC00W_model.bin`, `PC01N_model.bin`, `PC01S_model.bin`, `PC01S1_model.bin`, `PC01W_model.bin` e `PC13S1_model.bin`. Animações incluem `pc00_motion.bin`, `pc00_motion_D.bin`, `pc00_motion_R.bin`, `pc00_motion_W.bin`, `pc01_motion.bin`, `pc01_motionW.bin` e `pc13_motion.bin`, além de recursos PC02–PC35.

| Arquivo | Tamanho em bytes |
|---|---:|
| PC00N_model.bin | 77.888 |
| PC00S_model.bin | 66.240 |
| PC00W_model.bin | 87.872 |
| PC01N_model.bin | 87.936 |
| PC01S_model.bin | 84.512 |
| PC01S1_model.bin | 88.320 |
| PC01W_model.bin | 77.632 |
| PC13S1_model.bin | 86.688 |
| pc00_motion.bin | 2.239.744 |
| pc01_motion.bin | 549.536 |
| pc13_motion.bin | 860.800 |

**Não identificado:** o significado exato dos IDs PC00/PC01/PC13 e dos sufixos N/S/S1/W/D/R. Não atribuir identidade de personagem apenas pelo nome do arquivo.

## 3. Contêiner FBTI dos modelos

### Estrutura confirmada

Os modelos examinados começam com `FBTI0001`. Nos exemplos analisados:
- `+0x00`: assinatura `FBTI0001`;
- `+0x08`: quantidade de blocos, valor 3;
- `+0x10`: tabela de entradas;
- cada entrada ocupa 8 bytes (offset e tamanho);
- os três blocos aparecem em sequência até o fim do arquivo.

Assinaturas encontradas: `HXMB0001`, `HXHB0001` e `HXGB0001`. A organização e os limites estão confirmados. “HXMB = metadados” e “HXGB = geometria” são interpretações plausíveis, mas ainda não demonstradas pela decodificação interna.

### Offsets e tamanhos medidos

Offsets relativos ao início do arquivo:

| Modelo | HXMB offset/tamanho | HXHB offset/tamanho | HXGB offset/tamanho |
|---|---|---|---|
| PC00N | `0x40 / 0x1E0` | `0x220 / 0x2BC0` | `0x2DE0 / 0x10260` |
| PC00S | `0x40 / 0x1A0` | `0x1E0 / 0x1980` | `0x1B60 / 0xE760` |
| PC00W | `0x40 / 0x1A0` | `0x1E0 / 0x3100` | `0x32E0 / 0x12460` |
| PC01N | `0x40 / 0x4A0` | `0x4E0 / 0x3980` | `0x3E60 / 0x11920` |
| PC01S | `0x40 / 0xE0` | `0x120 / 0x2240` | `0x2360 / 0x126C0` |
| PC01W | `0x40 / 0x400` | `0x440 / 0x3C00` | `0x4040 / 0xEF00` |
| PC13S1 | `0x40 / 0xE0` | `0x120 / 0x23C0` | `0x24E0 / 0x12DC0` |

## 4. HXHB: esqueleto e estruturas auxiliares

### Registros

Nos modelos PC00N, PC01N e PC13S1, o campo do cabeçalho `+0x28` vale `0x78`, igual ao passo observado entre registros. A sequência começa em `0x48` relativo ao bloco HXHB.

| Modelo | Tamanho HXHB | Stride | Registros nomeados |
|---|---:|---:|---:|
| PC00N | `0x2BC0` | `0x78` | 59 (índices 0–58) |
| PC01N | `0x3980` | `0x78` | 77 (índices 0–76) |
| PC13S1 | `0x23C0` | `0x78` | 48 (índices 0–47) |

HXHB contém nomes de ossos e registros associados. Exemplos: `BIP01`, `BIP01 PELVIS`, `BIP01 SPINE`, `BIP01 L THIGH`, `BIP01 R THIGH`, calves, feet, neck, head, clavicles, upperarms, forearms, hands e fingers.

PC00N também contém acessórios e roupas (`WEAPON_L/R`, `SKIRT_00..05` e variantes, olhos e peças `PC00_*`). PC01N contém `DUMMY01`, `BIP01 PROP1/PROP2`, `NPC_GOODS_*`, elementos de cabelo/ribbon e `PC01_B_EYE00`. PC13S1 inclui `PC13N_0004`, `PC13S1_BODY` e `PC13S1_HAIR`; BODY/HAIR parecem nomes de partes do modelo, não necessariamente ossos articulados.

Bytes depois do último registro nomeado não devem ser tratados automaticamente como registros extras.

### Campo `+0x70`: tabela auxiliar

O u32 em `registro+0x70` aponta para uma região dentro do bloco HXHB. Os destinos avançam `0x30` bytes e há um destino por registro nomeado:

| Modelo | Primeiro destino | Passo | Último destino | Fim da tabela |
|---|---:|---:|---:|---:|
| PC00N | `0x1BF0` | `0x30` | `0x26D0` | `0x2700` |
| PC01N | `0x2460` | `0x30` | `0x32A0` | `0x32D0` |
| PC13S1 | `0x16D0` | `0x30` | `0x1FA0` | `0x1FD0` |

Cada estrutura auxiliar contém 12 floats big-endian que se organizam coerentemente em uma matriz 3×4:

```text
[m00 m01 m02 tx]
[m10 m11 m12 ty]
[m20 m21 m22 tz]
```

As três primeiras colunas parecem representar orientação/escala e a última, translação. A forma 3×4 é fortemente sustentada pelos valores. **Ainda não foi determinado** se são matrizes locais, globais, bind pose, inversas de bind pose ou outra representação do skinning.

Exemplos PC13S1:
- `BIP01 L CALF` → `0x1850`;
- `BIP01 R CALF` → `0x1880`;
- `BIP01 SPINE2` → `0x18B0`;
- `PC13S1_BODY` → `0x1F70`;
- `PC13S1_HAIR` → `0x1FA0`.

### Outros campos HXHB

| Campo | Observação | Estado |
|---|---|---|
| `+0x58` | valores como `FF0000FF`, `E0C657FF`, `1C1CB1FF`, `AEBACBFF` | possível cor/metadado visual |
| `+0x5C` | `40260009`, `00260000`, `00360000` | desconhecido |
| `+0x60` | normalmente `00000080`; alguns cabelos/ribbons `00005180` | possível flag/configuração |
| `+0x64` | frequentemente `FFFFFFFF` | possível sentinela |
| `+0x68`, `+0x6C` | pares de valores de 16 bits | possíveis índices/referências hierárquicas |
| `+0x70` | offset para estrutura auxiliar de 0x30 bytes | padrão confirmado |

`+0x68/+0x6C` ainda não foram provados como referências pai/filho. Os floats em `+0x00..+0x0F` não foram classificados como quaternion, pois não apresentam normalização consistente.

## 5. HXAB: animações

### Arquivos e cabeçalho

| Arquivo | Tamanho | Blocos |
|---|---:|---:|
| pc00_motion.bin | 2.239.744 | 128 |
| pc01_motion.bin | 549.536 | 26 |
| pc13_motion.bin | 860.800 | 32 |

Os blocos examinados começam com `HXAB0001`. Campos observados, relativos ao início do bloco e big-endian:

| Offset | Observação |
|---|---|
| `+0x00` | `HXAB0001` |
| `+0x08` | normalmente 77 (`0x4D`), alguns 78/79 |
| `+0x0C` | 48 (`0x30`) |
| `+0x10` | geralmente 972 (`0x3CC`), também 984/996 |
| `+0x14` | 1 |
| `+0x18` | float variável (17, 28, 32, 37, 40, 47, 48, 57, 60, 72, 75, 100, 105, 120, 130, 165, 350 etc.) |
| `+0x1C` | float 1.0 |
| `+0x20`, `+0x24` | normalmente zero |
| `+0x28` | inteiro igual ao tamanho do bloco |
| `+0x2C` | próximo do tamanho; significado desconhecido |
| `+0x30` | zero |
| `+0x34` | 2512, 2544 ou 2576 |
| `+0x38` | float 83.19176 (`0x42A6622E`) |
| `+0x3C` | `0x00010000` |

`+0x28` como tamanho do bloco foi confirmado. `+0x18` pode estar ligado a tempo/duração/velocidade, mas a unidade não foi identificada. `+0x3C` pode ser fixed-point 16.16, ainda como hipótese.

### Tabela e descritores

Nos blocos analisados de `pc13_motion.bin`, a tabela começa em `+0x48`, com registros de 12 bytes. Os 8 bytes em `+0x40` parecem pertencer ao cabeçalho/limite.

Cada registro observado contém:
1. 4 bytes de ID/configuração;
2. 4 bytes com offset relativo para descritor;
3. 4 bytes interpretáveis como float, ainda sem semântica definida.

O descritor tem 16 bytes: 4 bytes de configuração/flags e três u32 (P1, P2, P3). Os offsets são relativos ao início do bloco HXAB. As regiões podem ser contíguas ou sobrepostas e não precisam estar em ordem crescente.

### Animação 1 de pc13_motion.bin

- início no arquivo: `0x4DE0`;
- tamanho: `0x46E0`;
- `+0x08 = 77`;
- tabela em `+0x48`;
- 75 registros válidos, IDs 2–76.

| Configuração | Quantidade |
|---|---:|
| `01080100` | 47 |
| `01010100` | 22 |
| `07080100` | 4 |
| `07010100` | 2 |

Dois aparentes registros posteriores foram descartados: um coincide com texto ASCII `BIP01` e outro está fora da região válida.

Exemplos:
- ID 2, `07010100`: P1 `0x1180`, P2 `0x1258`, P3 `0x1268`;
- ID 3, `07010100`: P1 `0x1274`, P2 `0x135C`, P3 `0x136C`;
- ID 4, `01080100`: P1 `0x1418`, P2 `0x1378`, P3 `0x1424` (P2 antecede P1).

### Hipótese TRS

Para a configuração `01010100`, os dados são compatíveis com:
- P1: 3 floats de translação;
- P2: 4 floats de quaternion;
- P3: 3 floats de escala.

Exemplo observado: P1 aproximadamente `(-4.9364, 0.04737, 4.33086)`, P2 aproximadamente `(0.7071, 0, 0.7071, 0)` e P3 aproximadamente `(0.00479, 0.00479, 0.00479)`.

É uma hipótese forte, não uma decodificação final. Falta ligar os IDs aos nomes dos ossos e determinar ordem de aplicação/interpolação. `01080100`, `07080100` e `07010100` continuam sem interpretação.

## 6. Resumo de confiança

### Confirmado por inspeção
- Extração de 1.931 entradas sem erro.
- FBTI com três blocos nos modelos examinados.
- HXMB/HXHB/HXGB em sequência.
- HXHB com stride `0x78` e 59/77/48 registros nomeados em PC00N/PC01N/PC13S1.
- `+0x70` aponta para regiões de `0x30` bytes, com passo regular.
- As regiões contêm 12 floats big-endian organizáveis em matrizes 3×4.
- Arquivos de movimento examinados contêm blocos HXAB.
- Tabela HXAB em `+0x48`, stride 12, descritores de 16 bytes e offsets P1/P2/P3 relativos ao bloco.

### Fortemente sustentado
- Matrizes 3×4 associadas aos registros de osso/parte.
- `01010100` como canal TRS.
- `+0x58` como cor/metadado visual.

### Em aberto
- Semântica interna de HXMB e HXGB.
- Identidade de PC00/PC01/PC13 e significado dos sufixos.
- Espaço e finalidade exata das matrizes 3×4.
- Relações pai/filho em `+0x68/+0x6C`.
- Mapeamento dos IDs HXAB para ossos.
- Significado das demais configurações e campos do cabeçalho.

## 7. Próximos passos

1. Testar `+0x68/+0x6C` como possíveis índices hierárquicos e conferir raiz e pares L/R.
2. Testar multiplicação pai × filho das matrizes 3×4.
3. Relacionar IDs dos canais HXAB aos registros HXHB.
4. Decodificar/interpolar TRS e comparar com as matrizes do modelo.
5. Comparar variantes PC00N/S/W e PC01N/S/W.
6. Cruzar assets com o carregamento real do jogo para identificar qual modelo/animação pertence ao Raguna. Não inferir identidade apenas pelo nome.

## 8. Script associado

`00-comum/ferramentas/inspecionar_hxhb_auxiliar.py` lê o FBTI, localiza HXHB, percorre registros usando o stride do cabeçalho e imprime os 12 floats de cada estrutura indicada por `+0x70`. É somente leitura: não modifica arquivos nem interage com o Dolphin.

Exemplo:

```cmd
python 00-comum/ferramentas/inspecionar_hxhb_auxiliar.py "C:\caminho\PC13S1_model.bin"
```

## 9. Versionamento

Não adicionar ao GitHub a ROM, `RUNEFACTORY.bin`, `RUNEFACTORY.dat`, `01-engenharia-reversa/assets/rom_extraida/`, `01-engenharia-reversa/assets/dat_extraido/`, modelos, animações, texturas, sons ou outros assets extraídos. Manter esses arquivos localmente e ignorados pelo Git. Versionar somente documentação original, scripts próprios e dados sintéticos mínimos.

**Atenção ao histórico:** `.gitignore` não remove blobs já incluídos em commits. Foi identificado anteriormente um blob de `RUNEFACTORY.dat` de aproximadamente 545,92 MB ainda alcançável no histórico local. Antes de fazer push a partir desse histórico, revisar e limpar a história com backup, preservando os arquivos extraídos fora do Git.
