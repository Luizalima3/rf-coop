# AUDITORIA DE IDENTIDADE — CONTROLADOR DE MOVIMENTO `0x8036F2C8` E SUA RELAÇÃO COM RAGUNA

> **Data:** 12/12/2026 · **Natureza:** análise estática exclusiva (decomp Ghidra +
> Capstone sobre `main.dol`/`text1.bin`/`data5.bin`/`data1.bin`). Nenhuma escrita,
> hook, spawn, Dolphin, savestate, patch ou experimento dinâmico. Nenhum commit.
> **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA · H = HIPÓTESE ·
> P = PENDENTE · R = REFUTADO.

---

## 1. OBJETIVO

Resolver: **quem é o proprietário do controlador de vtable `0x8036F2C8` e qual
entidade ele movimenta?** Especificamente: Raguna, o objeto do jogador
(`DAT_80571140`) ou outra entidade.

---

## 2. ESTADO ANTERIOR

Da auditoria definitiva de bindings
(`AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md`):

- Bitmap de input **global e fixo** em `0x8049287E` (`0x1800` bits); `FUN_800A6ADC`
  **não** consulta `ctrl+0x10` nem `+0x3314`.
- ID = offset de bit + largura + sinal. No ciclo do ator só há `0x36` (efeito) e
  `0x35` (animação): nenhum ID de movimento comprovado.
- O único caminho contínuo stick→posição identificado na varredura estática
  realizada do código executável principal é a classe `0x8036F2C8`
  (`FUN_80180574`/`FUN_80180768`). **A existência de outros caminhos não foi
  definitivamente excluída.**
- `DAT_80571140` = objeto do jogador criado por `FUN_800EB4F0`.
- Estratégia C insuficiente para isolar movimento; POC-1 bloqueada.

**Estado do Git:** o repositório já possuía centenas de modificações locais antes
desta sessão (linhas de arquivos de documentação, evidências e ferramentas). Nada
foi commitado, revertido ou sobrescrito por esta auditoria.

---

## 3. ORIGEM DO CONTROLADOR

### 3.1 Única referência de código ao construtor

Varredura completa de `text1` por `bl` com alvo `0x8017FE00`: **1 sítio**,
`0x80086118`, dentro de `FUN_80085A3C` (C).

Varredura das seções de dados por ponteiros para `0x8017FE00`:

| Seção | Endereço | Contexto |
|---|---|---|
| `data1` | `0x80029160` | Tabela de descritores de métodos `(descritor, função, tamanho)` da família `0x8017E700..0x80183Axx` |

Nenhuma referência a `0x8036F2C8` ou `0x8036F32C` foi encontrada em `text` ou
`data` (C). O vtable é atribuído apenas no construtor, por materialização literal:

```
0x8017FE1C: lis  r3, 0x8037
0x8017FE28: addi r3, r3, -0xD38      ; r3 = 0x8036F2C8
0x8017FE38: stw  r3, 0(r31)          ; *objeto = vtable
```

### 3.2 Como o objeto é selecionado no dispatcher

`FUN_80085A3C` percorre descritores de 0x24 B vindos de `FUN_8007D150(...)+0x60`
(contagem em `+0x5C`) e cria objetos conforme as flags do descritor em `+0x18`
(`uVar5`). O caminho até `FUN_8017FE00` foi reconstruído pelo aninhamento do decomp
e **confirmado em assembly para a condição decisiva**:

```
0x8008609C: rlwinm. r0, r3, 0, 6, 6    ; testa uVar5 & 0x02000000
0x800860A0: beq     0x80086120          ; se bit 25 == 0, salta
...
0x800860CC: li      r4, 0x194           ; tamanho da instância
0x80086118: bl      0x8017FE00          ; construtor
```

Condições do caminho (as externas derivadas do aninhamento do decomp — FE):

| Bit de `uVar5` | Exigência |
|---|---|
| `0x00000001` | 0 |
| `0x00000002` | 0 |
| `0x00000004` | 0 |
| `0x00000400` | 0 |
| `0x00003800` | 0 |
| `0x00000070` | 0 |
| `0x00004000` | 0 |
| `0x00100000` | 0 |
| `0x00400000` | 0 |
| `0x00200000` | 0 |
| **`0x02000000`** | **1 (C em assembly)** |

**Interpretação:** o objeto é criado pelo subsistema de objetos de cena a partir
dos dados de mapa; a flag `0x2000000` é a condição de tipo. O significado semântico
dessa flag não está documentado no repositório e os dados de mapa não estão
disponíveis (P).

---

## 4. CONSTRUÇÃO E INSTANCIAÇÃO

```
FUN_80085A3C (dispatcher de objetos de cena)
  → aloca 0x194 B (FUN_80040DB8/94E80/40CD8)
  → FUN_8017FE00 (construtor da classe 0x8036F2C8)
       ├─ FUN_80083D34 (construtor da base; vtable 0x80351200)
       │     ├─ FUN_80070A70 (init do nó/matriz)
       │     ├─ *objeto = 0x80351200
       │     └─ vtable+0x48 → FUN_801804B8 (override da subclasse)
       │            ├─ FUN_80182DB8 (constantes de movimento)
       │            └─ FUN_80182CBC(objeto, 0)
       └─ *objeto = 0x8036F2C8; objeto[0x41] = 0x8036F32C (sub-vtable em +0x104)
  → vtable+0x48 (init)
  → vtable+0x20 (set posição inicial do descritor)
  → objeto+0x1C..0x24 = descritor +0x14/+0x10
  → objeto[0x22] = tipo do descritor; objeto[0x24] = flags do descritor
  → FUN_8008722C (registro por tipo)
  → FUN_8007B03C(lista, objeto)   [registro em lista]
  → vtable+0x4C(objeto, 1)
  → vtable+0x58 / +0x64 conforme flags
```

- Instâncias possíveis: **múltiplas** (o laço percorre todos os descritores; a
  mesma classe pode ser criada mais de uma vez se houver mais de um descritor com
  a flag 0x2000000 e as demais condições). C/FE.
- Atualização: pelo laço de objetos de cena da lista registrada (mesmo modelo de
  `FUN_80074EB8` para atores).
- Remoção/destruição: `vtable+0x08` = `FUN_8017FF18` (destrutor) e `vtable+0x18` =
  `FUN_800840B8` (libera o nó).

---

## 5. VTABLE `0x8036F2C8`

`lbl_8036F2C8` (data5, 0x64 B = 25 entradas; `symbols.txt:31853`):

| Slot | Endereço | Função | Papel comprovado |
|---|---|---|---|
| +0x00 | 0 | — | — |
| +0x04 | 0 | — | — |
| +0x08 | `0x8017FF18` | destrutor | `*obj = 0x8036F2C8`; libera `+0x18C`; `FUN_80083D84` |
| **+0x0C** | `0x80180574` | update de campo | movimento stick quando `+0xAC==1`; senão clamp de solo e posição |
| **+0x10** | `0x80180028` | update de matriz/entidades | grava posição em pool[0] e `param_1[0x2F]` |
| +0x14 | `0x80083EB8` | render | usa nó `+0x70` |
| +0x18 | `0x800840B8` | libera nó | `+0x70 = 0` |
| +0x1C | `0x80070828` | set posição (vetor) | grava `+4/+8/+0xC` |
| +0x20 | `0x80070844` | set posição (floats) | grava `+4/+8/+0xC` |
| +0x24 | `0x8005D1BC` | set yaw | grava `+0x14` |
| +0x28 | `0x8005B3B8` | get posição | retorna `+4` |
| +0x2C | `0x80062990` | get float | retorna `+0x14` (yaw) |
| +0x30 | `0x80070820` | get ponteiro | retorna `+0x28` |
| +0x34 | `0x80070D58` | consulta nó/bone | `FUN_80031CF8` |
| +0x38 | `0x80070E18` | consulta nó/bone | `FUN_80031BE0` |
| +0x3C | `0x80071134` | nó | — |
| +0x40 | `0x80071038` | nó | — |
| +0x44 | `0x80070ED8` | nó | — |
| **+0x48** | `0x801804B8` | init | constantes de movimento; `+0x18C=-1`; `+0x190=0x1032` |
| +0x4C | `0x8005E7A0` | set flag | `rlwimi` em `+0x80` |
| +0x50 | `0x800844B0` | nop | — |
| +0x54 | `0x800844A8` | retorna 0 | — |
| +0x58 | `0x800844A4` | nop | — |
| +0x5C | `0x8008449C` | retorna 0 | — |
| +0x60 | `0x80084150` | rotaciona por nó | usa `+0x78` |

**Base:** vtable `0x80351200` (0x68 B, 26 entradas): `+0x0C = FUN_80084004`,
`+0x10 = FUN_80083F8C`, `+0x1C..+0x44` = acessores genéricos de posição/rotação/nó,
`+0x48 = FUN_80083E44`. A classe `0x8036F2C8` é uma **subclasse de objeto de cena
com transformação**, não uma classe de ator do pool.

---

## 6. ANÁLISE DE `param_1[0x2F]` (= `+0xBC`)

- **Inicialização:** `FUN_8017FE00` (`decomp_012.c:18670`): `param_1[0x2f] = 0`
  (C). Nenhuma outra escrita a `+0xBC` foi encontrada em toda a família
  `0x8017Exxx..0x80180xxx` (C para chamadas literais).
- **Uso em `FUN_80180028`** (`decomp_012.c:18939-18974`), somente se `!= 0`:
  - lê os nós `0xD3` do próprio modelo (`vtable+0x34`);
  - grava posição `+4/+8/+0xC` e espelho `+0x84/+0x88/+0x8C`;
  - normaliza o yaw e chama `vtable+0x24(yaw)` do alvo;
  - chama `FUN_800ED39C(tabela por slot, alvo[0x97], 0x13)` e, se o valor mudou,
    `vtable+0x54(...)` no alvo.
- **Padrão equivalente no jogo (C):** `FUN_801B0B54` (`decomp_014.c:12182-12233`)
  procura um ator com `+0x84 == 0x1F41`, pega `piVar8 = *(int **)(ator + 0xBC)`,
  grava a posição nele, chama `vtable+0x24` (yaw) e `vtable+0x54` (animação), e
  **zera** `ator+0xBC`. Ou seja, `+0xBC` é um campo genérico de "entidade
  referenciada/atrelada" usado por classes de ator.
- **Vtable do alvo:** não comprovada. Se `+0x2F` apontasse para o ator Raguna,
  esperaríamos `vtable+0x24` (set yaw) e `vtable+0x54` compatíveis com
  `0x80363E80` (`FUN_8005D1BC` e `FUN_8013DF88`) — compatível em assinatura, mas
  **não há evidência de que seja ele**.

**Conclusão §6:** `param_1[0x2F]` é um alvo opcional de posicionamento/animação.
Seu valor é **0 em operação normal** (nunca escrito estaticamente); o bloco só
executa se algum código externo o preencher. **Identidade: PENDENTE.**

---

## 7. ANÁLISE DE `DAT_804863D8`

- `0x804863D8` = base do array de 33 ponteiros do pool (C; `FUN_800716F4` aloca os
  33 objetos no boot; monitor lê `pool[0..32]`).
- `DAT_804863D8` no decomp = **pool[0]** (primeiro ponteiro do array) e o código o
  trata como objeto com vtable `0x803500D0` (C).
- Escritas em `FUN_80180028`:
  - `pool[0]+0x84/0x88/0x8C` e `pool[0]+0x04/0x08/0x0C` = posição lida do nó
    `0xD2` do controlador (`decomp_012.c:18929-18937`);
  - `pool[0]->vtable+0x24(yaw)` (set yaw).
- `FUN_80180988` (`decomp_012.c:19158-19204`) chama `pool[0]->vtable+0x54(0x53...)`
  (pedido de animação) e `FUN_800C42FC(pool[0])`.
- **Pool[0] no vtable `0x803500D0`:** `+0x0C=FUN_80067984`, `+0x10=FUN_80067CF0`
  (update), `+0x24=FUN_8005D1BC` (set yaw), `+0x28=FUN_800555B4` (get posição),
  `+0x48=FUN_80066FAC` (construtor), `+0x54=FUN_800BF030` (C pelo dump de data5).

---

## 8. ANÁLISE DE POOL[0]

**Pool[0] representa Raguna? NÃO de forma geral.**

Evidência dinâmica **já existente** (sem nova execução), do monitor C++ de
11/12 (`00-comum/evidencias/spawn_pc07_controlado/monitor_transicao_cpp_20261211_185611.json`,
amostra 100):

| Item | Valor |
|---|---|
| pool[0] | `0x929E48E0`, estado 0, `vivo_260 = 0` |
| pool[7] | `0x929EA3A0`, vtable `0x80363E80`, estado 0, `vivo_260 = 0` |
| slot ativo | **slot 9** (estado 2, `vivo_260 = 1`) |
| lista | count 1 |

Ou seja: nesta sessão o único ator ativo era o **slot 9**; pool[0] e pool[7]
estavam **inativos**. Isso REFUTA a suposição "pool[0] = Raguna sempre". O
Raguna pode ocupar slots diferentes conforme a cena (a documentação já registrava
slot 7 na taverna, slot 0/19 em outras cenas).

**Consequência:** qualquer função que escreva em pool[0] (como `FUN_80180028`)
não pode ser classificada automaticamente como "movimenta Raguna"; ela movimenta
o objeto que estiver no slot 0 naquela cena.

---

## 9. ANÁLISE DE `DAT_80571140`

- **Criação:** `FUN_80075094` (`decomp_002.c:12557+`), chamada 1× por
  `FUN_80073FE4` (`decomp_002.c:12097`) no update da cena.
- **Fábrica:** `FUN_800EB4F0(uVar9, ...)` escolhe a classe pelo índice `uVar9`
  (registro da tabela de 70×0x60 B): caso 0 → `FUN_8014FB80` (vtable
  `0x80366250`); caso 1 → `0x8035B878`; caso 2/3 → `FUN_80165C20` (+
  `0x8035B680`); caso 4 → `FUN_80165DD4`; etc. (C).
- **Registro:** `FUN_8007B03C(&DAT_8046AD74, piVar6)` (`decomp_002.c:12656`) →
  lista secundária varrida por `FUN_80074EB8` (C).
- **Global:** `DAT_80571140 = piVar6` (`decomp_002.c:12650-12653`), zerado em
  `decomp_002.c:10750/11537/11624`, `decomp_004.c:12105/12219`.
- **Vtable do caso 0 (`0x80366250`):**

| Slot | Função | Papel |
|---|---|---|
| +0x0C | `FUN_800B3C44` → `FUN_800B38AC` | ações (bits `+0x1628`, `FUN_800B1048/0D78`) |
| +0x10 | `FUN_800B5F28` | matriz visual (chama `FUN_8007E64C`) |
| +0x1C | `FUN_800661E8` | set posição |
| +0x20 | `FUN_800555DC` | set posição |
| +0x24 | `FUN_800B5010` | set yaw |
| +0x28 | `FUN_800555B4` | get posição |
| +0x2C | `FUN_800B0000` | — |
| +0x48 | `FUN_8007DF64` | construtor de família |

- **Tamanho:** `0x16A8` B (casos 0/1) (C).
- **Relação com o controlador `0x8036F2C8`:** nenhuma referência cruzada
  estática. O controlador não usa `DAT_80571140`; o objeto do jogador não usa a
  vtable `0x8036F2C8` (C).

**Respostas sobre `DAT_80571140`:** (1) não comprovado que controle o
personagem; (2) não é só representação de script (tem update de ações e matriz);
(3) mantém estado de controle/ações; (4) **não demonstrado** que ligue controle
físico ao ator do mundo; (5) **nenhuma referência comprovada** a Raguna ou ao pool.

---

## 10. RELAÇÃO ENTRE CONTROLADOR E JOGADOR

- O controlador `0x8036F2C8` é um objeto de cena independente, criado pelo
  dispatcher de mapa (flag `0x2000000`), **não** é o objeto `DAT_80571140`
  (classes e vtables distintas; nenhuma referência cruzada) (C).
- Ambos rodam no mesmo frame de cena: o objeto do jogador é criado/atualizado em
  `FUN_80073FE4` antes de `FUN_80074FD4` (varredura dos atores) (C).
- O controlador escreve em pool[0] (`DAT_804863D8`) e em `param_1[0x2F]`, não em
  `DAT_80571140` (C).

**Relação comprovada:** nenhuma direta. **Hipótese:** ambos participam do mesmo
subsistema de jogador de campo (o controlador posicionaria o ator do jogador e o
objeto `DAT_80571140` carregaria o estado/ações). **Não demonstrada.**

---

## 11. RELAÇÃO ENTRE CONTROLADOR E RAGUNA

| Critério | Resultado | Evidência |
|---|---|---|
| Mesma classe/vtable do Raguna (`0x80363E80`)? | **NÃO** | vtable `0x8036F2C8` distinta (C) |
| O controlador referencia o ator Raguna? | **NÃO comprovado** | nenhuma referência estática (C) |
| Escreve em pool[7]? | **NÃO** — escreve em pool[0] | `decomp_012.c:18929-18937` (C) |
| Pool[0] é Raguna? | **NÃO em geral** | JSON de 11/12: pool[0] inativo, Raguna no slot 9 (C) |
| O controlador move o jogador? | **HIPÓTESE** | lê stick, move posição, pede animação em pool[0] (FE para o mecanismo, P para a identidade) |

**Conclusão §11:** a associação controlador→Raguna é **PROVÁVEL no máximo**,
baseada em comportamento (stick, modo de campo, animação), e **não provada**.

---

## 12. DESTINOS DAS POSIÇÕES

| Escrita | Origem da referência | Vtable | Offset | Valor | Chamador | Significado | Relação com Raguna |
|---|---|---|---|---|---|---|---|
| `obj+4/8/C` | `&obj` (self) | `0x8036F2C8` | +0x04..0x0C | 3 floats | `FUN_80180768`/`FUN_80180574` | posição do controlador | DESCONHECIDA |
| `pool[0]+4/8/C` | `DAT_804863D8` | `0x803500D0` | +0x04..0x0C | 3 floats | `FUN_80180028` | posição do ator do slot 0 | NÃO comprovada (slot variável) |
| `pool[0]+0x84/88/8C` | idem | idem | +0x84.. | 3 floats | `FUN_80180028` | espelho de posição | idem |
| `pool[0]+0x14` | idem | idem | +0x14 | float | `FUN_80180028` via vtable+0x24 | yaw | idem |
| `alvo+4/8/C`, `alvo+0x84..` | `param_1[0x2F]` | desconhecida | +0x04.. | 3 floats | `FUN_80180028` | posição do alvo atrelado | DESCONHECIDA |
| `alvo+0x14` | idem | idem | +0x14 | float | `FUN_80180028` via vtable+0x24 | yaw | DESCONHECIDA |
| `ator+0x10/14/18` | scripts | ator | +0x10.. | 3 floats | `FUN_800ED694` | posição local do ator | C (ator) |

**Propagação:** a posição do controlador é copiada para pool[0] e para o alvo
`+0x2F`; a do ator Raguna é composta pela matriz (`FUN_8006454C`) a partir de
`+0x10..`. **Não foi encontrada** a função que copie a posição do controlador para
`+0x10..` do ator Raguna.

---

## 13. CADEIA DE ATUALIZAÇÃO

```
FRAME de cena (FUN_80073FE4)
  ├─ FUN_80075094 → cria/atualiza o objeto do jogador (DAT_80571140)
  ├─ FUN_80074FD4
  │    ├─ pool[0] → +0x54/+0x0C/+0x10
  │    └─ FUN_80074EB8 (lista de atores + lista 0x8046AD74)
  │         └─ para cada nó marcado (+0x9C bit 31):
  │              +0x54 = FUN_8013DF88 (spawn/efeito/motion)
  │              +0x0C = FUN_8013DD20 (efeito; lê bitmap global 0x36)
  │              +0x10 = FUN_800938DC → FUN_800F35D4
  │                        └─ FUN_8006454C (matriz visual → +4/8/C)
  │                        └─ (+0x148)->vtable+0x10 (ações)
  └─ loop de objetos de cena (lista registrada)
       └─ controlador 0x8036F2C8:
            +0x0C = FUN_80180574 (stick → velocidade → posição própria)
            +0x10 = FUN_80180028 (posiciona pool[0] e +0x2F)
```

**Ordem:** a cena roda antes da varredura (C, já documentado); o controlador é
atualizado no laço de objetos de cena, cuja ordem exata em relação à varredura de
atores não foi determinada (P).

---

## 14. POSSIBILIDADES PARA DOIS PERSONAGENS

| Possibilidade | Evidência favorável | Evidência contrária | Dependências globais | Risco P1 | Viabilidade | O que falta demonstrar |
|---|---|---|---|---|---|---|
| 2 instâncias do controlador `0x8036F2C8` | classe instanciável múltiplas vezes pelo dispatcher (FE); posição própria por objeto (C) | não se sabe o que ele controla; escreve em pool[0] global | pool[0], stick global, bitmap global, lista de cena | ALTO (duas instâncias escreveriam em pool[0]) | BAIXA sem antes atribuir alvos | slots de destino por instância; associação ao ator |
| 2 objetos de jogador (`DAT_80571140`) | fábrica indexada por registro (C); classes por índice (C) | manager/registro global; não comprovado que crie 2º | `DAT_80571140`, lista `0x8046AD74`, ctrl | MÉDIO | MÉDIA | há suporte a 2 registros simultâneos? vTable+0x0C/+0x10 por instância? |
| 1 controlador para Raguna e outro para Bianca | comportamento do controlador (stick) | nenhum vínculo estático demonstrado | pool[0], stick, bitmap | ALTO | INDETERMINADA | identidade de cada controlador |
| Associação independente controlador↔ator | +0x2F genérico (FE) | campo nunca escrito; identidade desconhecida | pool[0] | MÉDIO | MÉDIA | provar quem escreve +0x2F |
| Proxy de movimento por personagem | controlador posiciona ator (H) | escreve pool[0], não o ator | stick/bitmap | MÉDIO | MÉDIA | cadeia de propagação até o ator |

**Nenhuma arquitetura é escolhida sem evidência.** A mais promissora para P2
continua sendo a que já tem mais evidência de isolamento: **produtor próprio
para `ctrl[1]` + alternância escopada do consumidor**, com a ressalva de que o
bitmap e o stick globais exigem troca escopada própria. A identidade do
controlador de movimento precisa ser resolvida antes de qualquer POC de
movimento.

---

## 15. RISCOS PARA P1

| Risco | Causa | Evidência | Mitigação |
|---|---|---|---|
| pool[0] compartilhado | controlador escreve no slot 0 global | C | não usar o controlador para P2 sem atribuir alvo por instância |
| stick global | `DAT_805711CC+0x58/5C` único | C | verificar seleção de canal antes |
| bitmap global | `0x8049287E` único | C | troca escopada do bitmap (768 B) |
| `+0x2F` desconhecido | alvo opcional genérico | C que existe; P quem é | não usar até identificar |
| cena/lista compartilhada | objeto de cena global | C | escopo mínimo |
| scripts | `FUN_8010D6F0` lê `+0x3314` | C | escopo mínimo |

---

## 16. CONCLUSÃO

1. O controlador `0x8036F2C8` é uma **subclasse de objeto de cena com
   transformação** (base `0x80351200`), instanciada por `FUN_80085A3C` quando o
   descritor de mapa tem a flag `0x2000000` (C em assembly) e um conjunto de
   outras flags zeradas (FE).
2. Ele **não é** o ator Raguna (`0x80363E80`) nem o objeto do jogador
   (`0x80366250`); não há nenhuma referência estática entre eles (C).
3. Seu update `+0x0C` implementa movimento completo com stick, aceleração,
   desaceleração, giro, colisão e bob; o `+0x10` posiciona pool[0] e,
   opcionalmente, `param_1[0x2F]` (C para o código, P para a identidade).
4. Pool[0] **não é sempre Raguna** (evidência existente: inativo enquanto o ator
   ativo era o slot 9) (C).
5. O `+0x2F` é um alvo genérico de "entidade atrelada" (mesmo padrão de
   `FUN_801B0B54`), nunca escrito estaticamente para esta classe (C).
6. A associação controlador→Raguna permanece **NÃO DEMONSTRADA**. Falta a
   referência que ligue o objeto de cena ao ator do jogador.

**Por que a análise estática não é suficiente aqui:** o vtable `0x8036F2C8` não é
referenciado em nenhuma tabela de dados; o único elo é o descritor de mapa, cujos
dados (tipo, flags→classe) **não estão no repositório**. Sem os dados de mapa ou
uma medição em runtime do campo `objeto[0x22]` (tipo) e dos ponteiros do objeto,
o proprietário real não pode ser resolvido só por código.

---

## 17. PRÓXIMA TAREFA ÚNICA

**Obter a identidade do objeto `0x8036F2C8` por uma das duas vias, na ordem:**

1. **Estática:** localizar no DOL o consumidor de `FUN_8008722C` (registro por
   tipo) e a tabela de tipos de objeto de cena; verificar se algum tipo é
   marcado como jogador/veículo/montaria e cruzar com a flag `0x2000000`.
2. **Se (1) não fechar:** medição dinâmica **somente leitura** (com autorização
   específica, fora desta rodada): capturar, durante um frame de caminhada no
   campo, `DAT_80571140`, `pool[0]`, o ponteiro do objeto `0x8036F2C8`
   (`objeto[0x22]` tipo, `objeto[0x2F]`, `+0xAC`) e a posição do ator Raguna.

Critério de conclusão: demonstrar, com referência estática ou leitura,
**qual entidade o controlador movimenta** e se ela é o jogador/Raguna.

---

## REFERÊNCIAS

- `decomp_002.c:24418-24973` (`FUN_80085A3C`; criação em `24643-24653`;
  registro em `24853-24901`).
- `decomp_002.c:12557-12711` (`FUN_80075094`; `DAT_80571140` em `12650-12656`).
- `decomp_002.c:12097` (`FUN_80073FE4` chama `FUN_80075094`).
- `decomp_012.c:18649-18686` (`FUN_8017FE00`), `:18705-18733` (`FUN_8017FF18`),
  `:18757-18977` (`FUN_80180028`), `:18983-19012` (`FUN_801804B8`),
  `:19018-19075` (`FUN_80180574`), `:19081-19140` (`FUN_80180768`),
  `:19210-19280` (`FUN_80180AE4`), `:19664-19734` (`FUN_8018150C`),
  `:19740-19765` (`FUN_801816C0`).
- `decomp_013.c:952-1015` (`FUN_80182DB8`), `:606-769` (`FUN_801826E0`/
  `FUN_80182788`/`FUN_8018287C`/`FUN_801828EC`/`FUN_80182984`).
- `decomp_014.c:12182-12233` (`FUN_801B0B54`, padrão `+0xBC`).
- `decomp_003.c:3200-3266` (`FUN_8008B708`, fonte do estado `+0xAC`).
- `01-engenharia-reversa/decomp/decomp_ruf/config/symbols.txt:31853`
  (`lbl_8036F2C8`).
- `00-comum/logs/exp_auditoria_vtables_12_12.txt` (vtables `0x80363E80`,
  `0x803501E8`).
- `00-comum/evidencias/spawn_pc07_controlado/monitor_transicao_cpp_20261211_185611.json`
  (pool[0] inativo; Raguna no slot 9).
- `00-comum/docs/auditorias/AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md`.
- `00-comum/docs/ESTADO_CONSOLIDADO.md` §27-§29.
