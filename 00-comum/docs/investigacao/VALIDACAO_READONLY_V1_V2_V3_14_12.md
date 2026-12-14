# Validação read-only no Dolphin — V1, V2, V3 e identidade visual (14/12/2026)

**Modo:** somente leitura (`read_bytes` via shim DME). Nenhum savestate carregado,
nenhum ator criado, nenhuma escrita na RAM, nenhum hook/patch, nenhum breakpoint.
**Dolphin:** 2609b, PID 3988, `Interpreter64`, D3D11, HLE, RUFEMV.
**GDB stub:** ausente (portas 9090/9091 sem listener).
**HEAD:** `3f1e4ea3`.

**Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA · H = HIPÓTESE ·
P = PENDENTE · R = REFUTADO.

**Artefato bruto:** `00-comum/evidencias/validacao_v1_v2_v3_20261214.json`
(5 amostras a 100 ms).

---

## 1. Resultado por verificador

| Verificador | O que foi lido | Resultado |
|---|---|---|
| **V1** (Player ↔ ator) | `DAT_80571140`, pool 0..32 (vtable, `+0x260`, `+0xE0`, `+0xE4`, posição) | **P** — `DAT_80571140 = 0x00000000`; não há Player Object para comparar com o ator. Sem caminhada dirigida, não há delta. |
| **V2** (canal físico 1) | `0x803BF6E8+0x954+0x840` (canal 1), `0x803C0880+0x58/+0x5C`, canal 0 | **P** — stick do canal 1 = `0.0/0.0`; `0x803C0880+0x58/+0x5C` = `0.0/0.0`; canal 0 = `0.0/0.0`. Não há evidência de segundo controle físico sendo movido. |
| **V3** (gate de P2) | `Player+0x9C` bit 31 | **P** — nenhum Player registrado (`DAT_80571140` nulo); nada a ler. |

Não criei um segundo Player (proibido). Não preenchi dados ausentes.

---

## 2. Leituras registradas (C para os valores lidos)

| Endereço | Valor | Observação |
|---|---|---|
| `0x80570FF4` (retrace) | `0xF0C3 → 0xF0C5 → 0xF0C7` | avança; é marcador de retrace, não contador lógico |
| `0x80471A18` (índice de cena) | `0` | cena `0x8046D8C8` |
| `0x8046D8C8+0x2288` | `14` | contagem do pool |
| `0x80571140` | `0x00000000` | Player Object não registrado na sessão |
| `0x804863D8[0]` | `0x929E48E0`, vtable `0x803500D0` | `pool[0]` |
| `0x804863D8[7]` | `0x929EA3A0`, vtable `0x80363E80` | ator humanoide |
| `0x804863D8[1..32]` | ponteiros não nulos | objetos pré-alocados; estado não avaliado aqui |
| `0x803C003C+0x840+0x58/0x5C` | `0.0/0.0` | canal 1 |
| `0x803C0880+0x58/0x5C` | `0.0/0.0` | player input do canal atual |
| `0x803C003C+0x840+0x104` | `0xFF000000` | semântica **não provada**; não chamar de erro |

As cinco amostras do pool são idênticas entre si (posições e ponteiros) no
intervalo de 0,5 s.

---

## 3. Identidade das duas figuras

**Não executado.** A cena atual não é a da captura de 13/12:

- o pool atual é geometria de mapa MAP12 (`MPR08`, `ROOF_*`, `R_+030_*`,
  `LIGHT01`) — ver `CORRELACAO_ENTIDADES_CENA_ASSETS.md`;
- na leitura anterior, `pool[5]` estava inativo (`+0x254 = 4`);
- carregar o savestate da captura é proibido nesta tarefa.

Não há imagens novas: não há ferramenta autorizada de captura de tela do jogo
nesta sessão e não se deve interagir com o Dolphin.

---

## 4. Conclusões

| Afirmação | Classificação |
|---|---|
| O GDB stub não está ativo nesta sessão | **C** |
| `DAT_80571140` está nulo nesta sessão | **C** |
| O Player não pode ser associado ao ator por delta de posição agora | **P** |
| O canal 1 entrega stick independente neste momento | **P** (valores 0.0; nada foi movido) |
| O bit 31 de `Player+0x9C` tem valor conhecido para P1/P2 | **P** |
| As duas figuras da captura são entidades do pool | **P** (não decidido; pool atual é MAP12) |
| As duas figuras são reflexo/duplicação | **H** sem evidência |

---

## 5. Próxima leitura necessária

Sessão preparada pelo usuário com:

1. jogo em campo, caminhando (para V1), com o Player Object registrado;
2. segundo controle físico conectado e movimentado (para V2);
3. Player de P2 já criado pela fábrica, se autorizado (para V3);
4. savestate da captura de 13/12 carregado (para identidade visual).

Com a sessão pronta, rodar o monitor read-only existente e repetir as leituras
acima; nenhum breakpoint de software (`Z0`) deve ser usado.
