# Auditoria do controlador `0x8036F2C8` (16/12/2026)

**Fontes:** vtable `0x8036F2C8` e `0x803500D0` do DOL, `decomp_012.c`
(`FUN_80180028` 18755, `FUN_80180574` 19016, `FUN_80180768` 19079,
`FUN_80180AE4` 19208, `FUN_8018150C` 19662), `decomp_002.c`
(`FUN_80067984` 3808, `FUN_80067CF0` 3942).
**Legenda:** C = confirmado · P = provável · H = hipótese.

---

## 1. Correção da cadeia de input do `pool[0]`

| Slot da vtable `0x803500D0` | Destino (DOL) | Papel |
|---|---|---|
| `+0x0C` | `FUN_80067984` | máquina de estados que chama `FUN_800C0808` |
| `+0x10` | `FUN_80067CF0` | atualização visual/componentes |
| `+0x28` | `FUN_800555B4` | getter de posição |

A atribuição anterior (input em `+0x10`) estava **errada**; a correta é
`+0x0C = FUN_80067984`. **C** pela leitura da vtable no DOL.

Além disso, `FUN_800C0B1C` só chama `FUN_800B00C0` quando
`DAT_80571140 != 0`; com o singleton nulo há um caminho alternativo. Isso
**não prova** que `pool[0]` movimente o Raguna. **C** para a estrutura;
**H** para qualquer associação.

## 2. Cadeia do controlador `0x8036F2C8`

| Slot | Destino (DOL) | Fato |
|---|---|---|
| `+0x0C` | `FUN_80180574` | atualiza posição/estado; chama `FUN_80180768` |
| `+0x10` | `FUN_80180028` | atualiza globais e o subobjeto `+0xBC` |
| `+0x28` | `FUN_8005B3B8` | getter de posição |

### 2.1 `FUN_80180574` (C, corpo)

- Só age se `DAT_805706E0 == 4` **e** `DAT_805711EC == 0`.
- Se `param_1[0x2B] == 1`: se `pool[0xA4] != 0xB`, chama
  `FUN_800C42FC(pool[0])` e grava `param_1[0x3F] = 0x52`; chama
  `FUN_80180768`; copia `param_1[0x57..0x59]` para a tabela de câmera
  `DAT_803D1AA0/98/9C + DAT_805710E0*0x6D0`.
- Senão: obtém a posição por `vtable+0x28`, chama
  `FUN_80089FC8(x, z, &DAT_8046D8C8 + DAT_80471A18*0x4150, 0, 0)` (colisão/altura
  na cena global), `FUN_80182984`, grava `param_1[1..3] = posição` e
  `FUN_80182CBC(param_1, 1)`.
- Depois: `FUN_80084004`; alvos opcionais `param_1[0x30]/[0x31]` via
  `FUN_80185F70`; slot `param_1[99]` via `FUN_8010A85C` ou `FUN_80120914`.

### 2.2 `FUN_80180028` (C, corpo)

- `piVar5 = DAT_804863D8; DAT_804863D8[0x21] = ...` (o índice `0x21` cai em
  `0x8048645C`, a tabela de bytes já usada por `Player+0x54`; é escrita de tipos
  misturados, não um slot do pool).
- Se `param_1[0x2F] != 0` (campo **`+0xBC`**), chama
  `(*(*(param_1[0x2F]) + 0x24))(dVar7)`.

**Conclusão:** `objeto+0xBC` é um ponteiro para subobjeto cujo método `+0x24`
recebe um float. A identidade desse subobjeto (Raguna? pool[7]? outro ator?) **só
pode ser resolvida em runtime**. **P.**

### 2.3 `FUN_8018150C` (C, corpo)

Lê `DAT_805711CC + 0x58` e `+0x5C` (stick analógico global) e o tipo de controle
em `+0xFC`. É a prova de que esse caminho consome o analógico.

## 3. O que falta e como capturar

| Alvo | Endereço/expressão | Estado |
|---|---|---|
| Instância viva do controlador | objeto com vtable `0x8036F2C8` | P |
| Alvo opcional | `objeto+0xBC` | P |
| Modo | `objeto+0xAC` | P |
| Condições | `DAT_805706E0`, `DAT_805711EC` | P |

Captura mínima futura (read-only, DME):
1. varrer MEM1+MEM2 por um objeto cujo primeiro word seja `0x8036F2C8`;
2. validar alinhamento e faixa;
3. ler `+0xAC`, `+0xBC`, `DAT_805706E0`, `DAT_805711EC`;
4. se `+0xBC` for ponteiro plausível, ler sua vtable e comparar com a do Raguna
   (`0x80363E80`) ou com `pool[7]` (`0x929EA3A0`).

Não assumir que o alvo opcional é o Raguna.

---

## 4. Captura em runtime (17/12/2026)

Ferramenta: `00-comum/ferramentas/debugger_dolphin/capturar_controlador_8036F2C8.py`
(somente leitura, varredura de MEM1+MEM2 por instâncias).

| Item | Resultado | Classe |
|---|---|---|
| vtable `0x8036F2C8` no DOL/data | presente (assinatura `FUN_80180574` em `+0x0C`, `FUN_80180028` em `+0x10`) | **D/C** |
| Instâncias vivas apontando para ela | **0** em MEM1 e MEM2 | **D** |
| `DAT_805706E0` / `DAT_805711EC` | `4` / `0` (condições de `FUN_80180574` satisfeitas) | **D** |
| `pool[7]` | `0x929EA3A0` | **D** |

**Conclusão:** nesta sessão a classe `0x8036F2C8` **não está instanciada**; só a
vtable existe nos dados do DOL. Assim `+0xAC`/`+0xBC` não podem ser lidos agora.
Isso é consistente com a identificação anterior do `0x1F41` como singleton do
sistema de montaria (cena 7): a instância existe apenas na cena que a cria
(`FUN_80085A3C` quando o descritor de mapa tem a flag `0x2000000`).

**Próxima captura mínima:** repetir esta ferramenta em uma cena com montaria/
controlador ativo (ou logo após a transição que o cria) e ler `+0xAC`, `+0xBC` e
a vtable do alvo.
