# Relatório da sessão Dolphin — pool de cena e figuras femininas

**Data:** 13/12/2026
**Modo:** somente leitura (`read_bytes` via shim DME). Sem `write_bytes` na RAM,
sem spawn, sem mailbox, sem hook/patch, sem alteração de ROM/save/savestate.
**Dolphin:** PID 3988, Dolphin 2609b, `Interpreter64`, Direct3D 11, HLE,
Rune Factory: Frontier (RUFEMV).
**GDB stub:** **INATIVO** nesta sessão (portas 9090/9091 fechadas; nenhum
listener do PID 3988). Breakpoints internos indisponíveis.

---

## 1. Divergência de sessão (bloqueio principal)

A captura de referência é
`00-comum/evidencias/correlacao_slot5_20261213b.png` (13/12/2026 04:52).
O documento `AUDITORIA_VISUAL_SLOT5_E_CORRELACAO.md` registra que, na sessão
da captura, `pool[5]` estava vivo em `(72,1,323)`, a 20 unidades do Raguna em
`(52,1,323)`.

Na sessão atual:

| Slot | Objeto | Raiz visual | Estado `+0x254` |
|---|---|---|---|
| 0 | `0x929E48E0` | `0x929FC940` (PC00) | 2 |
| 5 | `0x929E8CE0` | `0x00000000` | 4 (inativo) |
| 7 | `0x929EA3A0` | `0x92A020C0` (Raguna) | 0 (ativo) |

Os demais slots estão com estado 4. A lista de atores `0x8046B7E4` contém
apenas o Raguna. **A segunda figura da captura não está presente nesta
sessão.** Não carreguei savestate nem dei spawn (proibido pelas restrições).

---

## 2. Pool de cena (14 registros, cena 0)

- `indice de cena` (`0x80471A18`) = 0 → cena `0x8046D8C8`.
- Contagem em `cena+0x2288` = 14 (validada contra a capacidade de layout 50).
- Registro: `cena+0x730+i*0x8C`; campos em `+0x74..+0x88`
  (= `+0x7A4..+0x7B8`).
- Marcador `0x80570FF4` (retrace): avançou entre as capturas
  (`0x6799 → 0x679B → 0x679D`), confirmando que é um marcador que anda, não o
  contador lógico do pool.
- Nas três capturas: ponteiros, flags, matrizes e callbacks **idênticos**;
  só o retrace mudou.

### 2.1 Resumo das 14 entradas

| Grupo `nodeA` | `nodeA+0x74` | Entradas | Máscaras | Callback | `ent+0x34` |
|---|---|---|---|---|---|
| `0x91DBB480` | `0x3E4` | 3 | 2 | `0x8007BF90` | `0x3036` |
| `0x91DC1280` | `0x3EB` | 1 | 2 | `0x8007BF90` | `0x3036` |
| `0x91DC15C0` | `0x3EC` | 1 | 2 | `0x8007BF90` | `0x3036` |
| `0x91DC1900` | `0x3ED` | 1 | 2 | `0x8007BF90` | `0x3036` |
| `0x91DC1C40` | `0x3EE` | 1 | 2 | `0x8007BF90` | `0x3036` |
| `0x91DC1F80` | `0x3EF` | 1 | 2 | `0x8007BF90` | `0x3036` |
| `0x91DC22C0` | `0x3F0` | 3 | 2/4/4 | `0x8007BF90` | `0x3036` |
| `0x91DC27A0` | `0x3F1` | 3 | 2/4/4 | `0x8007BF90` | `0x3036` |

- **Todas** as 14 entradas: `+0x7B4 = 0`, `+0x7B0 = 1.0`,
  `+0x5C = 0x8007BF90` (caminho não skinned). Nenhuma `C164`.
- `+0x7B8` = 0 nas 8 primeiras e `0x2000` nas 6 restantes.
- Consequência estática: com `+0x7B4 == 0`, o laço de `FUN_80089454` **não
  chama** `FUN_8007B1A8` para nenhuma delas nesta sessão.

### 2.2 Origem dos registros

Os 8 `nodeA` acima estão todos na lista de objetos da cena (`cena+8`), que tem
35 objetos nesta sessão. Isso confirma o modelo do populador `FUN_80086DE8`
(itera `cena+8` e grava `+0x7A4 = objeto+0x70`, `+0x7A8 = filho da árvore`).
As raízes dos atores (`0x92A020C0`, `0x929FC940`) **não** estão nessa lista;
logo o pool não recebe entidades do pool de atores nesta sessão.

---

## 3. Entidades inspecionadas

Para cada uma das 14 entradas foram lidos (todos plausíveis e sem falha):
`+0x34` flags, `+0x37` modo, `+0x38` holder, `+0x3C` esqueleto, `+0x40` sub,
`+0x44` material, `+0x50` ponteiro de matriz, `+0x54` matriz alternativa,
`+0x58` callback de atualização, `+0x5C` callback de desenho e os 12 floats de
`+0x00..0x2F`. Todos os modos `+0x37` são 0.
`holder+0x1C` foi seguido e os identificadores do modelo foram registrados.

Raízes de ator:
- Raguna `0x92A020C0`: 73 filhos, passo `0xC8`; corpo skinned em
  `0x92A05990` (`flags 0x3136`, callback `0x8007C164`, esqueleto `0x91936D28`,
  posição `(52, 1, 323)`).
- Slot 0 `0x929FC940` (PC00): 59 filhos, passo `0xC8`, posição
  `(-150.5, 1, 800.4)`; partes desenháveis B90 em `+0x34 = 0x3036`.

---

## 4. Breakpoint em FUN_8007B1A8

**Não executado.** O GDB stub não está escutando; sem ele não há como parar em
`FUN_8007B1A8` sem hook/patch (proibido). `b1a8_hits.json` registra o motivo e
os candidatos pelo filtro estático (nenhum, pois `+0x7B4 == 0` em todas).

---

## 5. Figuras femininas

Não foi possível correlacionar:

1. **Vassoura:** a figura não está nesta sessão (sem segundo ator vivo).
2. **Parada:** idem; o único ator além do Raguna nesta sessão é o slot 0
   (modelo PC00), em `(-150.5, 1, 800.4)`, longe do Raguna.
3. **Independentes?** Não decidido.
4. **Mesmo nó/contexto?** Não decidido.
5. **B90 ou C164?** As 14 entradas do pool são B90; as figuras (humanoides)
   não foram localizadas.
6. **Movimento na entidade/esqueleto/filho?** Não decidido.
7. **Outra raiz de desenho?** Não decidido.

Não declarei que a figura parada é reflexo ou duplicação: **não há evidência**.

---

## 6. Próxima leitura necessária

Com a sessão da captura restaurada (savestate) **e** o GDB stub habilitado:

1. rodar `inspecao_pool_cena.py` e comparar `+0x7A4/+0x7A8` com as raízes
   `0x92A020C0/0x92A07FC0`;
2. parar em `FUN_8007B1A8` e registrar `r3/r4`, flags e callback;
3. capturar 3 momentos da animação da vassoura e comparar matrizes/esqueleto;
4. repetir para a figura parada.

Sem savestate e sem stub, qualquer conclusão sobre identidade visual seria
invenção.

---

## 7. Artefatos

- `pool_cena_snapshot.json` / `pool_cena_snapshot.txt` (3 capturas)
- `comparacao_3_capturas.json`
- `b1a8_hits.json`
- `referencia_captura.txt`
