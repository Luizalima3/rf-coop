# Correlação entidades da cena × assets locais

**Data:** 13/12/2026
**HEAD:** `4a9449b8892403b5b878adad002e69edec014a75` (branch `main`)
**Modo:** somente leitura (RAM via shim DME e arquivos locais). Nenhuma escrita na
RAM, nenhum spawn/hook/patch, nenhum asset alterado, nenhum commit.

**Legenda:** **C** = CONFIRMADO ESTATICAMENTE · **CR** = CONFIRMADO EM RUNTIME
(registro desta sessão, leitura) · **FE** = FORTE EVIDÊNCIA · **H** = HIPÓTESE ·
**NI** = NÃO INVESTIGADO · **NE** = NÃO ENCONTRADO · **REFUTADO** = o oposto foi
demonstrado.

---

## 1. Resumo

- Os 14 registros do pool de cena desta sessão são **geometria de mapa**, não
  personagens: todas as entidades têm callback `0x8007BF90` (não skinned), flags
  `+0x34 = 0x3036`, `+0x7B4 = 0`, e nomes HXMB de recursos de mapa (`MPR08`,
  `MPR08_R0..R6`, `LIGHT01_00/01`, `ROOF_05/06/07`, `R_+030_00..04`).
- Os nomes HXMB dessas raízes coincidem com blocos HXMB de
  `Map/MAP12/MAP12.bin`; `MPR08` só aparece em `MAP12.bin`/`MAP12_TexPack.bin`
  e `R_+030` só em `MAP12.bin` entre os assets extraídos. **FE** de que o pool
  atual é MAP12.
- As duas figuras femininas da captura **não estão presentes nesta sessão**.
  A sessão da captura tinha `pool[5]` vivo; a atual não. Nada foi escrito para
  recriá-lo.
- As raízes de ator existentes foram identificadas por nome HXMB exato:
  slot 0 → `PC00N` (`Chara/PC00N_model.bin`); slot 7 → `PC07N_L`
  (`Chara/PC07N_L_model.bin`).
- Nenhum osso chamado `BROOM` existe nos modelos Chara extraídos; armas/props
  aparecem como ossos (`WEAPON_L/R`, `PROP1/2`) dentro do HXHB.
- O ID `+0x74` das raízes **coincide numericamente** com entradas
  `Script/Face/FACE*.hvt` do mapeamento do DAT, mas esse critério foi
  **REJEITADO**: o mesmo nó tem HXMB de mapa (`MPR08`), não de face.

---

## 2. Sessão Dolphin e limitações

| Item | Valor |
|---|---|
| Dolphin | 2609b, PID 3988, `Interpreter64`, D3D11, HLE |
| Jogo | Rune Factory: Frontier (RUFEMV) |
| GDB stub | **inativo** (portas 9090/9091 fechadas) |
| Marcador de retrace `0x80570FF4` | `0x6799 → 0x679B → 0x679D` nas 3 capturas |
| Cena | índice 0 (`DAT_80471A18`) → `0x8046D8C8` |
| Contagem `cena+0x2288` | 14 (validada; capacidade de layout 50) |

Breakpoint em `FUN_8007B1A8` não pôde ser usado sem o GDB stub. `b1a8_hits.json`
registra `capturado: false` com o motivo; nenhum dado foi inventado.

---

## 3. Método de identificação

### 3.1 Recurso HXMB em `raiz+0x70`

`FUN_8007B194(raiz)` encaminha `*(raiz+0x70)` e `*(raiz+0x74)` para
`FUN_80040144`. O ponteiro em `+0x70` aponta para um bloco **HXMB** (assinatura
`HXMB` confirmada em memória). O HXMB tem:

- `+0x08`: quantidade de entradas;
- `+0x10`: passo das entradas (`0x5C` nos exemplos);
- `+0x30`: primeira entrada, com nome ASCII de 16 bytes.

Exemplo (raiz do slot 0, HXMB em `0x919216E0`):
`PC00N_1`, `PC00N_2`. Exemplo (raiz do slot 7, HXMB em `0x91934780`):
`02 - DEFAULT`, `NPC_GOODS_01`, `NPC_GOODS_02`, `PC07N_L_01`, `PC07N_L_02`.

### 3.2 Nome do nó em `entidade+0x3C`

`entidade+0x3C` aponta para um nó cujo primeiro campo é um nome ASCII de 16
bytes. Exemplos lidos: `PC07N_L` (corpo do slot 7), `PC00_OL1` (parte do slot 0),
`TO_00` (entrada do pool), `BIP01` (filho do esqueleto do Raguna).

### 3.3 Holder em `entidade+0x38`

O holder é uma tabela de entradas de 0x20 bytes: nome (`TO_00`, `R_+030_00`, ...)
no início e ponteiro de modelo em `+0x1C`. O modelo apontado contém, nos primeiros
6 words, uma caixa (mín/máx simétricos) e descritores de textura/material.

### 3.4 Assets locais

Modelos `Chara/*_model.bin` são contêineres FBTI com blocos HXMB, HXHB e HXGB
(`ANALISE_ASSETS_DAT.md`). O HXMB local foi comparado entrada por entrada com o
HXMB de runtime; o HXHB local fornece nomes de ossos/partes.

---

## 4. Inventário de runtime

Artefato: `00-comum/evidencias/pool_cena_20261213/inventario_hxmb_runtime.json`.

| Raiz | HXMB `+0x70` | ID `+0x74` | Nomes HXMB |
|---|---|---|---|
| `0x91DBB480` (pool 0-2) | `0x91CF9480` | `0x3E4` | `MPR08`, `MPR08`, `MPR08_1`, `MPR08_1`, `MATERIAL #2066` |
| `0x91DC1280` (pool 3) | `0x91D76DC0` | `0x3EB` | `MPR08`, `MPR08_1`, `MPR08_R0` |
| `0x91DC15C0` (pool 4) | `0x91D796C0` | `0x3EC` | `MPR08`, `MPR08_1`, `MPR08_R1` |
| `0x91DC1900` (pool 5) | `0x91D7B680` | `0x3ED` | `MPR08`, `MPR08_R2`, `ROOF_05`, `R_+030_01` |
| `0x91DC1C40` (pool 6) | `0x91D7C080` | `0x3EE` | `MPR08`, `MPR08_R3`, `ROOF_06` |
| `0x91DC1F80` (pool 7) | `0x91D7E620` | `0x3EF` | `MPR08`, `MPR08_R4`, `ROOF_07`, `R_+030_03` |
| `0x91DC22C0` (pool 8-10) | `0x91D7F020` | `0x3F0` | `LIGHT01_00`, `LIGHT01_01`, `MPR08_R5` |
| `0x91DC27A0` (pool 11-13) | `0x91D7F960` | `0x3F1` | `LIGHT01_00`, `LIGHT01_01`, `MPR08_R6` |
| `0x929FC940` (slot 0) | `0x919216E0` | `0x44F` | `PC00N_1`, `PC00N_2` |
| `0x92A020C0` (slot 7) | `0x91934780` | `0x3FB` | `02 - DEFAULT`, `NPC_GOODS_01`, `NPC_GOODS_02`, `PC07N_L_01`, `PC07N_L_02` |

Entidades do pool (todas com `+0x34 = 0x3036`, `+0x37 = 0`, `+0x5C = 0x8007BF90`,
`+0x7B4 = 0`, `+0x7B0 = 1.0`):

| idx | Entidade | Holder/skel (nome) | HXMB da raiz |
|---|---|---|---|
| 0 | `0x91DBE328` | `TO_00` | `MPR08` |
| 1 | `0x91DBE3F0` | `TO_01` | `MPR08` |
| 2 | `0x91DBE4B8` | `TO_02` | `MPR08` |
| 3 | `0x91DC13D8` | `R_+030_00` | `MPR08_R0` |
| 4 | `0x91DC1718` | `R_+030_02` | `MPR08_R1` |
| 5 | `0x91DC1A58` | `R_+030_01` | `MPR08_R2` / `ROOF_05` |
| 6 | `0x91DC1D98` | `R_+030_04` | `MPR08_R3` / `ROOF_06` |
| 7 | `0x91DC20D8` | `R_+030_03` | `MPR08_R4` / `ROOF_07` |
| 8 | `0x91DC2418` | `R_+030_02` | `MPR08_R5` / `LIGHT01` |
| 9 | `0x91DC24E0` | `R_+030_00` | `MPR08_R5` / `LIGHT01` |
| 10 | `0x91DC25A8` | `R_+030_01` | `MPR08_R5` / `LIGHT01` |
| 11 | `0x91DC28F8` | `R_+030_00` | `MPR08_R6` / `LIGHT01` |
| 12 | `0x91DC29C0` | `R_+030_01` | `MPR08_R6` / `LIGHT01` |
| 13 | `0x91DC2A88` | `R_+030_02` | `MPR08_R6` / `LIGHT01` |

---

## 5. Inventário local

Artefato: `00-comum/evidencias/pool_cena_20261213/chara_hxmb_hxhb.json`.

| Arquivo | HXMB | HXHB (nº de nomes) | SHA-256 |
|---|---|---|---|
| `Chara/PC00N_model.bin` | `PC00N_1`, `PC00N_2` | 60 nomes lidos (59 no relatório antigo; o último pode ser espúrio) (`BIP01`, `WEAPON_L/R`, `PC00_OL1`...) | `6c240891f42a71f9e3eb94ca122381bc91342c7fe7a6dc0a3ec09609b4082558` |
| `Chara/PC00S_model.bin` | `PC00S_01`, `PC00S_02` | 34 | — |
| `Chara/PC00W_model.bin` | `PC00W_1`, `PC00W_2` | 66 | — |
| `Chara/PC01N_model.bin` | `NPC_GOODS_01/02`, `PC00_D`, `PC00_D1/2`, `PC00_S` | 80 nomes lidos (77 no relatório antigo) | `7838f1ff3cbc7a9853fc392f127cd7fb00393e79dcd62f8df379678140b4392b` |
| `Chara/PC01S_model.bin` | `PC01S` | 46 | — |
| `Chara/PC01S1_model.bin` | `PC01S1` | 49 | — |
| `Chara/PC01W_model.bin` | `PC01W_00..04` | 83 | — |
| `Chara/PC13N_model.bin` | `NPC_GOODS_02`, `PC13N_01/02` | 78 | — |
| `Chara/PC13S_model.bin` | `PC13S` | 46 | — |
| `Chara/PC13S1_model.bin` | `PC13S1` | 48 (`PC13S1_BODY`, `PC13S1_HAIR`...) | `20a5b62784e9f41214f49a2dc2ad48e1c0838bc4ac6703e4b9dabefa4fd942b3` |
| `Chara/PC13W_model.bin` | `PC13W_00..04` | 84 | — |
| `Map/MAP12/MAP12.bin` | contém HXMB `MPR08...`, `R_+030_*`, `ROOF_05` | — | `08fd6be8fbded12c4bf6b649feb479a65810ac703039c4d91bc0cf2a8f8dc28d` |

Observações:

- `PC01N` tem HXMB chamado `PC00_D/PC00_S`; isso mostra que nomes de arquivo não
  são identidade de personagem. Não inferir nada disso.
- `PC13S1` tem HXHB `PC13S1_BODY`/`PC13S1_HAIR`: são nomes de partes do modelo,
  não prova de que sejam ossos articulados.
- Nenhum HXMB/HXHB Chara contém o termo `BROOM`.

---

## 6. Critérios de correspondência

### Aceitos

1. **Lista HXMB ordenada idêntica entre runtime e arquivo local.**
   - slot 0: runtime `[PC00N_1, PC00N_2]` = `Chara/PC00N_model.bin`. **C**.
   - slot 7: runtime `[02 - DEFAULT, NPC_GOODS_01, NPC_GOODS_02, PC07N_L_01,
     PC07N_L_02]` = `Chara/PC07N_L_model.bin`. **C**. (`PC07N_S` compartilha os
     quatro primeiros nomes, mas não `PC07N_L_01`.)
2. **Ocorrência literal do nome em container de mapa.**
   - `MPR08` ocorre em `Map/MAP12/MAP12.bin` e `MAP12_TexPack.bin`;
   - `R_+030` em `MAP12.bin`;
   - `ROOF_05` em MAP05/09/12/19/21;
   - `LIGHT01` em MAP01/03/... (vários).
   Em MAP12 os blocos ao redor de `MPR08` têm a mesma sequência HXMB do runtime
   (`MPR08`, `MPR08`, `MPR08_1`, `MPR08_1`, `MATERIAL #2066`). **FE** de MAP12.
3. **Nome do nó em `entidade+0x3C`** para identificar a parte (`TO_00`,
   `PC07N_L`, `PC00_OL1`). **C** (o nome é lido diretamente; a semântica da parte
   vem do HXHB local).

### Rejeitado

- **`+0x74` como índice do mapeamento do DAT.** Os valores `0x3E4`,
  `0x3EB..0x3F1`, `0x3FB`, `0x44F` coincidem com entradas
  `Script/Face/FACE*.hvt` (`FILE_ENTRY_MAPPING`). Mas o HXMB do mesmo nó é
  `MPR08`/`PC00N`/`MPR08`, não uma face. A coincidência numérica não é aceita
  como identidade; o campo `+0x74` permanece **NI**.

---

## 7. Tabela de correlação

| Entidade Dolphin | Modelo/recurso | Arquivo local | Partes | Callback | Evidência | Identidade |
|---|---|---|---|---|---|---|
| `0x91DBE328` | HXMB `MPR08` (`0x91CF9480`) | `Map/MAP12/MAP12.bin` | `TO_00` | `0x8007BF90` | HXMB de mapa em MAP12; `+0x34=0x3036`; `+0x7B4=0` | **não identificada** (prop de mapa) |
| `0x91DBE3F0` | HXMB `MPR08` | `Map/MAP12/MAP12.bin` | `TO_01` | `0x8007BF90` | idem | **não identificada** |
| `0x91DBE4B8` | HXMB `MPR08` | `Map/MAP12/MAP12.bin` | `TO_02` | `0x8007BF90` | idem | **não identificada** |
| `0x91DC13D8` | HXMB `MPR08_R0` | `Map/MAP12/MAP12.bin` | `R_+030_00` | `0x8007BF90` | idem | **não identificada** |
| `0x91DC1718` | HXMB `MPR08_R1` | `Map/MAP12/MAP12.bin` | `R_+030_02` | `0x8007BF90` | idem | **não identificada** |
| `0x91DC1A58` | HXMB `MPR08_R2`/`ROOF_05` | `Map/MAP12/MAP12.bin` | `R_+030_01` | `0x8007BF90` | idem | **não identificada** |
| `0x91DC1D98` | HXMB `MPR08_R3`/`ROOF_06` | `Map/MAP12/MAP12.bin` | `R_+030_04` | `0x8007BF90` | idem | **não identificada** |
| `0x91DC20D8` | HXMB `MPR08_R4`/`ROOF_07` | `Map/MAP12/MAP12.bin` | `R_+030_03` | `0x8007BF90` | idem | **não identificada** |
| `0x91DC2418` | HXMB `MPR08_R5`/`LIGHT01` | `Map/MAP12/MAP12.bin` (MPR08_R5); `LIGHT01` também em outros MAPxx | `R_+030_02` | `0x8007BF90` | idem | **não identificada** |
| `0x91DC24E0` | HXMB `MPR08_R5`/`LIGHT01` | idem | `R_+030_00` | `0x8007BF90` | idem | **não identificada** |
| `0x91DC25A8` | HXMB `MPR08_R5`/`LIGHT01` | idem | `R_+030_01` | `0x8007BF90` | idem | **não identificada** |
| `0x91DC28F8` | HXMB `MPR08_R6`/`LIGHT01` | idem | `R_+030_00` | `0x8007BF90` | idem | **não identificada** |
| `0x91DC29C0` | HXMB `MPR08_R6`/`LIGHT01` | idem | `R_+030_01` | `0x8007BF90` | idem | **não identificada** |
| `0x91DC2A88` | HXMB `MPR08_R6`/`LIGHT01` | idem | `R_+030_02` | `0x8007BF90` | idem | **não identificada** |
| `0x929FC940` (raiz slot 0) | HXMB `PC00N` (`0x919216E0`) | `Chara/PC00N_model.bin` | `PC00N_1/2`; filhas `PC00_OL1`... | B90 nas partes lidas; corpo C164 registrado em `INVENTARIO_ENTIDADES_FUN_8007BF90.md` | HXMB local idêntico | **não identificada** (modelo PC00N) |
| `0x92A05990` (corpo slot 7) | HXMB raiz `PC07N_L` (`0x91934780`) | `Chara/PC07N_L_model.bin` | `PC07N_L` | `0x8007C164` | HXMB local idêntico; `+0x34=0x3136`; pos `(52,1,323)` | ator do slot 7 (“Raguna” no projeto) |

Os 73 filhos da raiz do Raguna estão enumerados em
`00-comum/evidencias/pool_cena_20261213/` (captura da sessão anterior); só o corpo
skinned foi resumido aqui.

---

## 8. Vassoura, armas e props

- Nenhum nome `BROOM` foi encontrado nos HXMB/HXHB dos modelos Chara extraídos
  (**NE**). Isso não prova que a vassoura não exista: ela pode estar sob um nome
  genérico.
- Ossos de arma/prop observados:
  - `WEAPON_L`, `WEAPON_R` em `PC00N` e `PC00S`;
  - `BIP01 PROP1`, `BIP01 PROP2` em `PC00W`, `PC01*`, `PC13*` e em muitos outros modelos.
- Se a vassoura for anexada à mão, ela tende a ser um mesh sob um osso
  `WEAPON_*`/`PROP*` **dentro do esqueleto** da personagem (parte do HXHB), não
  uma entidade independente. Se ela tiver matriz e callback próprios na árvore
  visual, é entidade separada.
- **Não foi possível decidir**: a sessão da captura não está ativa e não houve
  breakpoint. A decisão exige observar, no runtime, se o objeto que se move com a
  vassoura aparece em `+0x34/+0x3C/+0x5C` próprios ou apenas como osso do HXHB.

---

## 9. Animação (HXAB)

Artefato: `00-comum/evidencias/pool_cena_20261213/hxab_resumo.json`.

| Arquivo | Blocos HXAB | `+0x08` do 1º bloco |
|---|---:|---:|
| `pc00_motion.bin` | 128 | 65 |
| `pc01_motion.bin` | 26 | 77 |
| `pc13_motion.bin` | 32 | 77 |

`+0x08` é próximo do número de registros HXHB (`PC00N` 60, `PC01N` 80), mas não
igual. Não é prova de mapeamento osso↔canal.

A extração de IDs da tabela em `+0x48` não foi reproduzida nesta sessão para
esses blocos (o primeiro word lido não se comportou como ID sequencial). O
mapeamento ID HXAB → osso HXHB continua **NI**; o exemplo de `pc13` em
`ANALISE_ASSETS_DAT.md` (IDs 2–76) é histórico e não foi revalidado aqui.

---

## 10. As duas figuras femininas

**Estado: NÃO IDENTIFICADAS.**

Dados objetivos desta sessão:

- a lista de atores tem só o slot 7; o pool de slots tem só 0 e 7 ativos;
- `pool[5]` (a segunda figura da sessão da captura, segundo
  `AUDITORIA_VISUAL_SLOT5_E_CORRELACAO.md`) está inativo (`+0x254 = 4`);
- o pool de cena contém 14 props de mapa (MAP12), nenhuma entidade de personagem;
- não há GDB stub para parar em `FUN_8007B1A8`.

| Critério do pedido | Resultado |
|---|---|
| Entidade = figura com vassoura | **não determinado** |
| Entidade = figura parada | **não determinado** |
| Independentes | **não determinado** |
| Mesmo node/contexto | **não determinado** |
| B90 ou C164 | figuras não localizadas; o pool é B90 |
| Movimento na entidade/esqueleto/objeto filho | **não determinado** |
| Outra raiz de desenho | **não determinado** |

Não há evidência para chamar a figura parada de reflexo ou duplicação.

---

## 11. Classificação consolidada

| Afirmação | Classificação |
|---|---|
| Pool atual = 14 registros, todos B90, `+0x34=0x3036`, `+0x7B4=0` | **C + CR** |
| Nomes HXMB do pool = `MPR08*`, `LIGHT01*`, `ROOF_0*`, `R_+030_*` | **C** (leitura) |
| Esses recursos vêm de `MAP12.bin` | **FE** |
| Slot 0 = modelo `PC00N` por HXMB idêntico | **C** |
| Slot 7 = modelo `PC07N_L` por HXMB idêntico | **C** |
| `+0x74` é índice de face do DAT | **REFUTADO** como critério |
| Vassoura é osso `WEAPON/PROP` | **H** |
| Vassoura é entidade independente | **H** (sem evidência) |
| `BROOM` existe nos assets Chara | **NE** |
| Mapeamento ID HXAB ↔ osso | **NI** |
| Figura com vassoura / figura parada identificadas | **NÃO IDENTIFICADAS** |

---

## 12. Reprodução

1. Abrir o Dolphin na cena desejada e conectar via shim:
   `sys.path.insert(0, "00-comum/ferramentas/dme_shim")`.
2. Ler a cena: `indice = u32(0x8046D8C8+0x4150)`;
   `cena = 0x8046D8C8 + indice*0x4150`; `contagem = s32(cena+0x2288)`.
3. Para cada `i < contagem`: `raiz = u32(cena+i*0x8C+0x7A4)`,
   `ent = u32(cena+i*0x8C+0x7A8)`, `mask = u32(+0x7AC)`, `f32(+0x7B0)`,
   `u32(+0x7B4)`, `u32(+0x7B8)`.
4. HXMB da raiz: `recurso = u32(raiz+0x70)`; ler `count = u32(recurso+8)`,
   `stride = u32(recurso+0x10)` e os nomes em `recurso+0x30+j*stride` (16 bytes).
5. Nome do nó: `no = u32(ent+0x3C)`; string de 16 bytes em `no+0`.
6. Modelo: `holder = u32(ent+0x38)`; `modelo = u32(holder+0x1C)`.
7. Local: `python 00-comum/ferramentas/debug/inspecionar_hxhb_auxiliar.py
   <Chara\PCxx_model.bin>` para as matrizes auxiliares do HXHB; HXMB/HXHB por
   assinatura FBTI.

Ferramentas do repositório usadas: `inspecao_pool_cena.py`,
`inspecionar_hxhb_auxiliar.py`. Scripts auxiliares desta análise ficaram em
`%TEMP%\opencode` (não versionados).

---

## 13. Artefatos

Em `00-comum/evidencias/pool_cena_20261213/` (versionados no commit
`3f1e4ea3`, fase 5):

- `pool_cena_snapshot.json` / `.txt`
- `comparacao_3_capturas.json`
- `b1a8_hits.json`
- `inventario_hxmb_runtime.json`
- `correlacao_hxmb_assets.json`
- `busca_nomes_assets.json`
- `chara_hxmb_hxhb.json`
- `hxab_resumo.json`
- `arvores_cena_objetos.json`
- `arvore_slot7_raguna.json`
- `referencia_captura.txt`
- `RELATORIO_SESSAO.md`
