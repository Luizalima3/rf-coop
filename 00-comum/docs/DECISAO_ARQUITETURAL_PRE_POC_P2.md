# DECISÃO ARQUITETURAL PRÉ-POC DO SEGUNDO JOGADOR

> **CORRECAO (20/12/2026) - ver investigacao/AUDITORIA_CAMPOS_PLAYER_E_RELOGIO_ANIMACAO.md:**
> Player+0x166C (= +0x59B) e ponteiro de emissor de efeito NW4R, NAO controlador de
> animacao nem contador de quadro; Player+0x1668 (= +0x59A) e o handle/modelo visual.
> O quadro de animacao do Player NAO foi localizado. O pipeline dos atores humanoides
> (0x80363E80, componentes em +0x26C) e distinto do Player Object (0x80366250).
> Proximo objetivo: relogio de animacao do no visual (FUN_800AE9B4/FUN_80040728).

> **Data:** 12/12/2026 · **Natureza:** análise estática exclusiva. Nenhuma
> execução, RAM, hook, spawn, Dolphin, savestate ou commit.
> **Legenda:** C = CONFIRMADO · FE = PROVÁVEL · H = HIPÓTESE · R = REFUTADO ·
> P = PENDENTE.

---

## 1. RESUMO EXECUTIVO

| Pergunta | Resposta |
|---|---|
| O Player Object pode ser instanciado 2×? | **SIM estruturalmente (C)** |
| Pode ser registrado 2×? | **SIM na lista (C)**, mas `FUN_80075094` sobrescreve `DAT_80571140` |
| Pode ser atualizado 2×? | **PENDENTE**: depende do gate `+0x9C` bit 31 e de `+0x140` |
| Pode ser destruído sem afetar P1? | **NÃO hoje (C)**: o teardown zera o global sem identidade |
| Ações são compartilháveis? | **PARCIAL**: 37 métodos analisados sem estado; 37 não analisados |
| Corpo visível de Raguna? | **PENDENTE** |

**Decisão:** **PARCIAL** — a arquitetura de dois Player Objects é a mais
sustentada, mas a POC não pode começar antes de resolver (i) a origem do bit 31
de `+0x9C`, (ii) a correção de identidade do teardown e (iii) um caminho de
registro que não sobrescreva o global de P1.

---

## 2. IDENTIDADE DO PLAYER OBJECT E DO ATOR RAGUNA

| Objeto | Classe | Tamanho | Papel | Evidência |
|---|---|---|---|---|
| `DAT_80571140` | vtable `0x80366250`+ | `0x16A8` B | Entidade articulada do jogador: input, movimento, colisão, ações, matriz, modelo, animação | C (estrutura); FE (corpo visível) |
| Ator do pool | `0x80363E80` | ~`0xB34` B | Personagem do mundo com update próprio | C |
| `pool[0]` | `0x803500D0` | `0x164C` B | Front-end da máquina de input; espelha a montaria | C |

- **A associação Player ↔ ator é PENDENTE.** Não há referência estática entre
  eles fora do sistema de montaria/eventos (C para chamadas literais).
- O nó visual do Player (`+0x1668`) é um handle de modelo por instância (C).
- O ator tem posição local, matriz mundial e nó próprios; o Player tem matriz e nó
  próprios. **Não foram encontrados escritores de posição que recebam o Player
  a partir do ator, nem o contrário** (C literal).
- Classificação: Player Object = corpo visível de Raguna é **FORTE EVIDÊNCIA**,
  não CONFIRMADO. O ator `0x80363E80` ser o corpo é **HIPÓTESE**.
- Para resolver: medição read-only de `ator+0xE0`, posições e nó (§13).

---

## 3. FLUXO DE CRIAÇÃO E REGISTRO

```
FUN_80073FE4 (frame de cena)
  → FUN_80075094(uRam80571144 = id de entrada)
      → FUN_800EB4F0(id) → FUN_8014FB80 (vtable) 
          → +0xC4 FUN_8007E210 (grava +0x54 = id)
          → +0xC0 FUN_800AFB38 (L1/L2, modelo +0x59A, visual, contadores)
      → DAT_80571140 = objeto            (decomp_002.c:12650-12653)
      → FUN_8007B03C(&DAT_8046AD74, obj) (decomp_002.c:12656)
      → obj+0x15C = nó da lista          (decomp_002.c:12657)
      → vtable+0x144(1)
```

**Respostas:**

1. `FUN_80075094` **sempre substitui** `DAT_80571140` quando cria um objeto
   (não há teste de "primeiro jogador") (C).
2. **Caminho alternativo de registro sem substituir o global:** chamar a fábrica
   diretamente e registrar com `FUN_8007B03C(&DAT_8046AD74, obj)` gravando
   `obj+0x15C`. Não existe caminho pronto no código original (H), mas é
   estruturalmente possível (C).
3. A fábrica **não** registra automaticamente: o registro é feito por
   `FUN_80075094` (C).
4. O índice do Player (`+0x54`) é independente do slot do pool: são arrays
   distintos (`DAT_8049E2E0[idx]` vs `0x804863D8[slot]`) (C).
5. Dois objetos **podem** ocupar `0x8046AD74` simultaneamente: lista genérica
   `[head,+0][tail,+4][count,+8][free,+0xC]`, sem checagem de unicidade (C).
6. Contadores por índice: o construtor incrementa `DAT_8049E2E0[idx]` e
   `DAT_8049E470[idx]`; o teardown decrementa só `E470` (C) → vazamento.
   Com índices distintos não há colisão entre P1 e P2 (FE).
7. Dependências que pressupõem P1 único: `DAT_80571140`, `DAT_805711C8`,
   `DAT_805711CC`, bitmap, manager `+0x3314` e a tabela de ações (C).

---

## 4. FLUXO DE UPDATE

```
FUN_8005A4F0 (fase +0x0C)
  mask & 2: lista 0x8046B7E4 (se +0x9C<0)
            + DAT_80571140+0x0C  (se +0x9C<0)      [decomp_001.c:15401-02]
  mask & 4: lista 0x8046AD74 (se +0x9C<0 e +0x140()==0) [15413-14]

FUN_8005A814 (fase +0x10)
  mask & 2: DAT_80571140+0x10 (se +0x9C<0)            [15496-97]
            + lista 0x8046B7E4
  mask & 4: lista 0x8046AD74 (mesmo gate)             [15523-24]
```

1. Objeto atualizado diretamente pelo global: **`DAT_80571140`** (C).
2. Objetos atualizados pela lista: todos os nós de `0x8046AD74` que passam no
   gate (C).
3. A segunda instância seria atualizada pela lista **sem** usar o global **somente
   se** `+0x9C` bit 31 estiver setado e `+0x1A8` (vtable `+0x140`) for 0 (FE).
4. `+0x9C < 0` = gate de "jogador habilitado" (FE).
5. Origem do bit 31: **P**. Os construtores conhecidos apenas o preservam
   (`FUN_80061FF8`, `FUN_800AFB38`); não há escrita explícita em `text1` (C);
   há 166 cópias `lwz +0x9C → stw +0x9C` que o preservam; pode vir de memória
   reciclada do heap (H) ou de um template (H). **[SUPERADO 14/12: `FUN_80061FF8`
zera os 4 bytes de `+0x9C` antes de setar o bit 28; a herança direta do heap não
se sustenta. A origem do bit 31 continua P por caminhos indiretos.]**
6. `vtable+0x140 = FUN_8005A80C = return *(r3+0x1A8)` (C): se o objeto tem um
   anexo em `+0x1A8`, ele é **pulado** na varredura da lista (é atualizado por
   outro caminho).
7. Reentrância: os métodos virtuais podem alterar listas e o próprio Player;
   a ordem entre objetos importa (P). Não há proteção visível (C).

**Não inferir que o segundo Player será atualizado apenas porque a lista aceita
vários nós.**

---

## 5. FLUXO DE INPUT

```
4 canais KPAD (0x803BF6E8 + canal*0x954; input em +0x844)
  → ProbeControllerType grava stick +0x58/+0x5C
  → DAT_805711C8 (índice do jogador, fixo em 0 no DOL)
  → RefreshPlayerInputPointers: DAT_805711CC = GetPlayerInputStruct(índice)
  → FUN_800C677C/6880 (deadzone)
  → FUN_800C0B1C (chamada por pool[0]+0x10)
  → FUN_800B00C0(Player, stick) → +0xD30..
```

- Infraestrutura de 4 canais: **C estático**.
- Segundo controle físico funcional: **P (runtime)**.
- `DAT_805711C8` é global e só recebe 0 no DOL (C).

---

## 6. FLUXO DE RENDERIZAÇÃO

```
FUN_8005854C cria handle de modelo por instância → Player+0x1668 (C)
FUN_800B5F28: matriz a partir de +0x1C..+0x24, yaw +0x14, +0x84..
              → FUN_800315C0(handle, matriz) (C)
Travessia de desenho: pipeline compartilhado FUN_800318A8/FUN_800317E0
              (inscrição e desenho do handle do Player: P)
Câmera: classe própria (FUN_80195CE8/801963A4); alvo primário P
```

Dois nós distintos por instância: **FE** (handles alocados por chamada). Renderer desenhar os dois: **P**.

---

## 7. FLUXO DE DESTRUIÇÃO

```
FUN_80074C4C
  → FUN_8007AFF0(&0x8046AD74, obj+0x15C)      (remove nó)
  → vtable+0x18 = FUN_800B29B0
       if (+0x140() != 0):
           +0x144(obj,0)
           FUN_8006D7CC(pool[0])   → se pool[0]+0x290 ∈ {0x18,0x19,0x1A}:
                                     FUN_800C4F2C(pool[0])  ← LÊ DAT_80571140
           DAT_80571140 = 0        (incondicional)          [decomp_004.c:12219]
       libera 7 subobjetos +0x593
       DAT_8049E470[idx]--                                  [decomp_004.c:12239]
  → vtable+0x08 = FUN_800E41CC → FUN_800AF8A0
       libera handle de modelo +0x59A, subobjetos, animação e memória
```

**Riscos (C):**
- O teardown de P2 **apaga o ponteiro global de P1** se `DAT_80571140` apontar para P1.
- `FUN_8006D7CC` pode chamar `FUN_800C4F2C`, que **lê** o global durante o teardown.
- `DAT_8049E2E0` não é decrementado (vazamento).
- Recursos L1/L2/L3 são compartilhados por refcount; a liberação modo 1 continua sendo risco.

**Correção mínima proposta (não executada):**
`if (DAT_80571140 == param_1) DAT_80571140 = 0;`
- Com 1 jogador o comportamento é idêntico (C).
- Com 2, P2 não apaga P1.
- **Não adicionar decremento de contador** sem provar a simetria: o incremento de `E2E0` não tem par, mas a correção deve ser avaliada separadamente.

---

## 8. GLOBAIS QUE PRECISAM SER CONTEXTUALIZADAS

| Global | Tipo | Contextualização |
|---|---|---|
| `DAT_80571140` | ponteiro do Player | escopo salvar/restaurar no update e teardown |
| `DAT_805711C8` | índice de input | escopo por jogador (escrita + refresh) |
| `DAT_805711CC` | struct de input atual | derivado do índice; restaurar |
| `0x8049287E` bitmap | estado de bindings | escopo/segundo bitmap para P2 |
| `DAT_805711C0+0x3314` | ctrl selecionado | escopo para bindings de P2 |
| `DAT_804BF068+0x128` | tabela de ações | compartilhável (FE), pendente 37 métodos |
| `DAT_8049E2E0/E470[idx]` | contadores | por índice; E2E0 vaza |
| `pool[0]` | ator de input | compartilhado; não é Raguna |

---

## 9. CAMPOS POR INSTÂNCIA E COMPARTILHADOS

| Por instância (duplicar) | Compartilhado (manter) |
|---|---|
| Player Object `0x16A8` | mundo e colisão de mapa |
| posição `+0x04..`, `+0x84..`, `+0xCF4..` | câmera (1 alvo) |
| yaw `+0x14`, velocidade `+0xD30..` | framebuffer |
| ação corrente `+0xDA4` | tabela de ações (FE) |
| modelo `+0x1668`, animação `+0x166C` | recursos L1/L2 por refcount |
| índice de input e ponteiro de contexto | listas de cena |

---

## 10. MATRIZ DE RISCOS PARA P1

| Risco | Prob. | Impacto | Mitigação |
|---|---|---|---|
| Teardown de P2 apaga `DAT_80571140` | Alta (C) | Alto | correção de identidade |
| Reentrância usa o global trocado | Média | Alto | escopo de saída única |
| Tabela de ações compartilhada | Média | Médio | provar stateless dos 37 métodos |
| Contador `E2E0` vaza | Alta (C) | Baixo | correção separada |
| Recursos liberados cedo | Média | Alto | refcount modo 0 |
| Câmera só segue P1 | Alta | Médio | P2 jogável fora da câmera |
| Transição de área reconstrói P2 | Alta (P) | Alto | registrar por instância |
| Colisão entre jogadores | Média | Baixo | comportamento esperado |

---

## 11. ARQUITETURA RECOMENDADA

**A/C híbrida: segundo Player Object completo, com contexto escopado, começando
pelo ciclo de vida.**

Justificativa:
- É o único caminho que dá autoridade de movimento própria (o Player é o
  integrador real, C).
- A tabela de ações tem forte evidência de ser compartilhável (37/74 métodos
  analisados, nenhum com estado próprio).
- A infraestrutura de input de 4 canais existe (C estático).
- O mundo e a colisão podem permanecer compartilhados.

Não é a "arquitetura C" do plano anterior por autoridade: é a conclusão de que o
primeiro marco deve ser **A (segundo Player Object)**, e só depois os marcos de
input/visual. A arquitetura final é híbrida.

---

## 12. BLOQUEIOS QUE IMPEDEM A POC

1. **Origem do bit 31 de `+0x9C`** não provada (gate de update).
2. **Teardown** apaga o global e vaza contador.
3. **Registro** atual sobrescreve `DAT_80571140`; falta caminho de registro manual.
4. **Input** segundo controle não provado em runtime.
5. **Associação Player ↔ ator** não provada.
6. **37 métodos de ação** não analisados.
7. **Inscrição/desenho** do nó do Player não provados.
8. **Transição de área** com 2 Players não avaliada.

---

## 13. MENOR EXPERIMENTO FUTURO TECNICAMENTE SEGURO

**Medição read-only (antes de qualquer escrita):**

- Ler por 30–60 s a 10–15 Hz, durante a caminhada:
  `DAT_80571140`, `DAT_80571140+0x9C`, `+0x1A8`, `+0xDA4`, `+0xD30`,
  `+0xCF4`, `+0x84`, `+0x14`;
  `0x803BFF2C+0x58/+0x5C` e `0x803C0880+0x58/+0x5C`;
  `DAT_805711C8`, `DAT_805711CC`;
  `pool[0..32]` (vtable e `+0x260`), `pool[s]+0xE0`.
- Objetivo: (a) valor real do bit 31; (b) se o Player está na lista e é atualizado
  pela lista ou só direto; (c) se algum ator tem `+0xE0 == DAT_80571140`.
- Se `+0x9C` bit31 for 1 em runtime, o gate está resolvido; se 0, o Player não é
  atualizado pelos caminhos mapeados e há outro caminho (P).

Somente depois, com autorização: Marco 1 (criar/registrar/destruir a 2ª instância
com o global preservado em P1).

---

## 14. CRITÉRIOS DE APROVAÇÃO E ROLLBACK

**Aprovar o Marco 1 quando:**
- a 2ª instância é criada, registrada (nó próprio em `+0x15C`) e destruída;
- `DAT_80571140` continua apontando para P1 (verificado por leitura);
- contadores não ficam negativos (exceto o vazamento conhecido de `E2E0`);
- P1 permanece jogável por 10 minutos;
- nenhum recurso L1/L2/L3 é liberado prematuramente;
- nenhum crash/dangling pointer.

**Rollback:**
- sempre por savestate (despawn não é rollback seguro, C histórico);
- backup do bloco de estado e do ponteiro;
- log de cada escrita com endereço, valor antigo e novo;
- interromper imediatamente se P1 mudar de posição, ação ou vtable.

**Falha caracterizada:** P1 muda, contador negativo, refcount de L1/L2/L3 diminui,
crash, ou `DAT_80571140` deixa de apontar para P1 após o teste.
