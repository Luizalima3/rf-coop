> ⚠️ **DOCUMENTO HISTÓRICO (Dolphin).** A implementação atual usa ModernGekko.
> Estado atual: `00-comum/historico/ESTADO_ATUAL.md`. Endereços: `00-comum/docs/ENDERECOS.md`.

# Documentação Técnica Central — Co-op em Rune Factory Frontier

Jogo: **Rune Factory: Frontier**, Nintendo Wii, NTSC-U, RUFEMV, Disco 1 Rev 0.
Emulação: Dolphin. Arquitetura alvo: PowerPC **Gekko/Broadway**, 32 bits, Big-Endian.
Nenhuma ISO foi modificada ou distribuída.

> **ESTADO HONESTO:** isto **NÃO é um mod co-op jogável**. Existe um protótipo de
> sincronização por UDP entre dois Dolphins e um "puppet" que é a NPC da vassoura
> do próprio jogo. **Não há segundo personagem independente, não há segundo
> sistema de entrada e não há coop local verdadeiro.** O objetivo final exige
> **dois personagens controláveis de forma independente e dois controles**.

## Convenção de evidência

| Marca | Significado |
|---|---|
| **[COMPROVADO]** | Medido em RAM/depuração ou demonstrado por assembly/decompilação com endereço e evidência. |
| **[PROVÁVEL]** | Inferência forte a partir de várias evidências, sem medição direta. |
| **[HIPÓTESE]** | Ideia de trabalho; pode estar errada. |
| **[NÃO VERIFICADO]** | Ainda sem evidência; não usar como fato. |

Endereços de heap (MEM2, `0x90...`) podem mudar entre sessões. Endereços em BSS
(`0x80...`) tendem a ser estáveis nesta versão, mas devem ser revalidados. Um
endereço presente no mapa de memória **não significa** que pertença ao jogo ou
que seja utilizável: sempre confirmar região, tipo e versão.

---

## 1. Visão geral do projeto

- **Objetivo final:** co-op local verdadeiro — dois jogadores independentes,
  cada um com seu controle, personagem, animação, câmera/interação e estado
  sincronizados.
- **Abordagem atual:** dois processos Dolphin (`Dolphin.exe` e `Dolphin2.exe`),
  cada um com seu perfil (`-u dolphin1` / `-u dolphin2`), ligados por um bridge
  Python via **UDP** em loopback. `DME_DOLPHIN_PROCESS_NAME` separa os processos.
- **O que já funciona (protótipo):**
  - leitura dos 4 canais de controle pelo jogo;
  - puppet NPC movido por posição/escrita controlada;
  - sincronização de variáveis de progresso (HP/RP/ouro/madeira/nível/atributos).
- **O que não funciona ainda:** segundo Raguna, spawn de ator, entrada do
  jogador 2, câmera, combate, colisão, animação e interação compartilhadas.

**Não confundir:** o fato de um valor mudar na RAM com o personagem ter se
movido na tela. Vários campos são espelhos/cópias recalculadas pelo jogo.

---

## 2. Arquitetura do Nintendo Wii

| Componente | Papel |
|---|---|
| **Broadway** | CPU principal, IBM PowerPC 32-bit Big-Endian. |
| **Hollywood** | GPU + controladora de sistema/vídeo. |
| **Starlet** | CPU ARM secundária, IOS (segurança/periféricos). |

Memória:

| Região | Base | Tamanho | Uso |
|---|---|---|---|
| MEM1 | `0x80000000` | 24 MB | RAM rápida; quase todo código/variáveis estáticas do jogo. |
| MEM2 | `0x90000000` | 64 MB | RAM externa; heap, objetos dinâmicos, entidades de desenho. |

Total: 88 MB. A maioria dos ponteiros do jogo aparece em `0x80......` ou
`0x90......`. Verificar sempre se o endereço é código, BSS, heap ou espelho.

Registradores PowerPC relevantes para engenharia reversa:

- **GPR** `r0`–`r31` (`r1` = stack pointer, `r3`–`r10` = argumentos/retorno).
- **FPR** `f0`–`f31` — coordenadas X/Y/Z e matrizes usam floats/paired-singles.
- **Especiais:** `LR` (link register/retorno), `CTR` (contador/indireção),
  `CR` (condition register), `MSR`, `GQRs` (Gekko paired-single).

Referências: WiiBrew (arquitetura e hardware) e IBM PowerPC Architecture —
links literais na **§12**.

---

## 3. Ferramentas de engenharia reversa

| Ferramenta | Finalidade neste projeto | Obrigatória? |
|---|---|---|
| **Dolphin Debugger** (`-d`) | pausar, ver registradores, breakpoints/watchpoints de RAM via GDB RSP (porta 9090/9091). | não — há alternativas (análise estática). |
| **Dolphin Memory Engine (DME)** | busca de endereços/ponteiros e leitura/escrita de RAM em processo separado. **Não faz breakpoints.** | não. |
| **Cheat Engine** | varredura rápida; precisa de configuração Big-Endian. | não — DME cobre o caso. |
| **Ghidra** | descompilação de `main.dol`, xrefs, decompilação C, nomes/comentários. | não — mas é a ferramenta principal usada. |
| **Loader GameCube/Wii** | importar `.dol`, `.rel`, dumps de RAM. Alternativa: importar raw com `PowerPC:BE:32:Gekko_Broadway`. | não. |
| **Python + sockets UDP** | bridge entre os dois Dolphins, automação de testes, leitura via DME. | não. |

Links literais de todas as referências fornecidas: **§12**.

---

## 4. Fluxo de engenharia reversa

1. **Extrair os arquivos do jogo** a partir da cópia do usuário (Dolphin →
   Propriedades → Sistema de Arquivos → Extrair). Nunca distribuir a ISO.
2. **Identificar `main.dol` e módulos `.rel`.** Neste jogo, **não há `.rel`**:
   todo o código verificado está no `main.dol` (SHA-256 confere com a cópia
   extraída em `.config/game_files/NTSC-U/sys/main.dol`).
3. **Importar no Ghidra** com `PowerPC:BE:32:Gekko_Broadway`; o projeto atual é
   projeto Ghidra local do RFF, programa `/main.dol`, 13.232 funções.
4. **Localizar estruturas na RAM** com DME/pontos de leitura; separarEspelhos de fontes.
5. **Identificar funções que leem/escrevem os campos** por watchpoints e xrefs.
6. **Configurar breakpoints quando autorizado.** O GDB stub é mono-conexão:
   ao desconectar, o listener fecha; pesquisas novas exigem novo `-d`.
7. **Relacionar endereços dinâmicos às funções estáticas** pelo PC do_stop e
   desassembly ao redor (mínimo 10 instruções antes/depois).
8. **Identificar o ciclo de vida das entidades** — criação, registro, callback
   de transformação, callback de desenho, remoção.
9. **Formular e testar hipóteses de criação do segundo personagem**, uma
   mudança por experimento, registrando feito/falhou/evidência.

---

## 5. Arquitetura já descoberta no Rune Factory: Frontier

| Endereço / símbolo | Papel | Evidência |
|---|---|---|
| `DAT_804863D8` | pool de **33** ponteiros de atores. | decomp + RAM |
| `pool[0] = 0x929E48E0` | NPC da vassoura; vtable `0x803500D0`. | RAM/decomp |
| `pool[7] = 0x929EA3A0` | Raguna. | RAM/decomp |
| `FUN_8006454C` (`0x8006454C`) | caminho de construção da matriz do ator; ponto do hook Raguna. | decomp + breakpoint |
| `FUN_800625B8` (`0x800625B8`) | máquina de estados; escreve `+0x84/88/8C` (`PC 0x80062890`, `stfs`). | watchpoint Z2 |
| `FUN_80031520` (`0x80031520`) | cópia da matriz 3×4 do ator para o nó; `psq_st` em `0x80031544`. | watchpoint Z2 |
| `FUN_802337A0` (`0x802337A0`) | multiplicação de matrizes; lê o nó em `0x802337E4`. | watchpoint Z3 |
| `FUN_8007B158` | callback de transformação padrão da entidade (`+0x58`). | xref + RAM |
| `FUN_8007BF90` | caminho de desenho que consome a matriz global em `+0x50`. | decomp |
| `FUN_8007C164` | callback de desenho instalado em `+0x5C` no estado medido. | RAM + decomp |
| `FUN_800317E0`, `FUN_800318A8` | despacho/percorrimento das listas de entidades (`+0x78/+0x80/+0x88`). | decomp |
| `FUN_800716F4` (`0x800716F4`) | construção dos 33 objetos / spawn inicial do ator. | decomp |
| `FUN_80072AC4` (`0x80072AC4`) | registro/configuração do ator (modelo, flags, lista). | decomp |
| `FUN_8007C250` | instala callback de desenho em `+0x5C`. | decomp |
| `FUN_80030D1C` / `FUN_80030DF0` | percorrem gerenciador (contagem `+0x34`, base `+0x38`, passo `+0x3C`) e montam listas. | decomp |
| `FUN_800A4914` | setter central de variáveis (HP/RP/ouro/...). | decomp |
| `FUN_80043290` | `ReadAllControllerChannels`: lê 4 canais por frame. | decomp + xref |
| `GetPlayerInputStruct` (`0x80043C20`) | `0x803BFF2C + jogador*0x954` (0..3). | Ghidra |
| `RefreshPlayerInputPointers` (`0x800A8474`) | `DAT_805711CC = GetPlayerInputStruct(DAT_805711C8)`. | Ghidra |

**Ressalvas:** `FUN_800716F4` e `FUN_80072AC4` têm o fluxo principal entendido,
mas o ciclo de vida completo (remoção/destruição) ainda não foi validado
dinamicamente. A entidade do NPC da vassoura não foi localizada de forma
confiável nesta sessão; não usar igualdade de posição como critério.

---

## 6. Estrutura da entidade de cena de Raguna

Entidade de desenho identificada: **`0x92A05990`**.

| Offset | Significado | Evidência |
|---|---|---|
| `+0x00` | Matriz global (12 floats) | RAM |
| `+0x30` | Ponteiro para matriz do nó pai (`0x92A020C0`) | RAM + watchpoint |
| `+0x38` | Modelo/recurso | RAM |
| `+0x3C` | Esqueleto | RAM |
| `+0x48` | Filho/próxima entidade | RAM |
| `+0x4C` | Ponteiro para matriz local (`= entidade + 0x68`) | RAM + watchpoint |
| `+0x50` | Ponteiro para matriz global (`= entidade + 0x00`) | RAM + watchpoint |
| `+0x54` | Animação/pose | RAM |
| `+0x58` | Callback de transformação (`0x8007B158`) | RAM + Ghidra |
| `+0x5C` | Callback de desenho (`0x8007C164` no estado medido) | RAM + Ghidra |
| `+0x68` | Matriz local (identidade no estado medido) | RAM |

Operação confirmada dinamicamente:

```
M_global = M_pai × M_local
FUN_802337A0( *(+0x30), *(+0x4C), *(+0x50) )
```

Endereços corretos de translação X:

- global: `0x92A0599C`
- local: `0x92A05A04`
- nó pai: `0x92A020CC`

> **Atenção:** `0x92A059FC` **NÃO** é a translação X da matriz local.

Matriz global medida: `[1,0,0,52, 0,1,0,1, 0,0,1,323]` — casa do Raguna.

---

## 7. Hooks e comunicação UDP (protótipo existente)

| Item | Endereço | Papel |
|---|---|---|
| Cave principal | `0x80408000` | hook de frame (C), 1× por frame em `0x8003CE20` |
| Cave Raguna | `0x80408A00` | hook de override, 300 bytes |
| Hook de frame | `0x8003CE20` | branch para a cave principal |
| Hook Raguna | `0x8006454C` | branch para a cave Raguna |
| Mailbox Raguna | `0x80408240` | `seq`, `x`, `y`, `z`, `valid`, estados internos em `+0x1C+` |
| Mailbox receptor slot 0 | `0x80408200` | mailbox antigo do puppet (sem consumidor no build atual) |
| Mailbox spawn | `0x80408220` | comando de spawn (parado) |

Regras operacionais já aprendidas:

- O state `-s` carrega **pausado** e sobrescreve o código em RAM: hooks devem
  ser injetados **depois** da carga.
- Retomada sem GUI: relançar com `-d`, conectar GDB na porta 9091 e enviar `c`
  (o timeout no envio é esperado; confirmar pelo contador `0x80570FF4`).
- `Z2` = write, `Z3` = read, `Z4` = access no stub do Dolphin.
- Cliente/teste **nunca** deve zerar `0x1C+` do mailbox Raguna: ali vive o
  estado interno do hook (origem salva/flag).

Arquitetura de duas instâncias:

```
Dolphin A (Dolphin.exe)  --UDP-->  Dolphin B (Dolphin2.exe)
     |                                  |
  bridge A                           bridge B
     |                                  |
  lê pool[7] local              escreve mailbox/override
```

**Limites do protótipo:**

- **[COMPROVADO]** movimentação **visual** de um puppet NPC remoto com
  coordenadas sintéticas foi demonstrada nos dois sentidos (centroide
  NPC−Raguna monotônico nas duas janelas).
- **[COMPROVADO]** a ponte UDP troca ~200 pacotes por lado e altera valores em
  RAM; o Raguna do guest seguiu a série sintética em **RAM**.
- **[NÃO VERIFICADO]** a origem real de movimento do segundo jogador.
- **[NÃO VERIFICADO]** criação de segundo personagem independente.
- Portanto, **o protótipo de duas instâncias não é coop local verdadeiro**.

---

## 8. Resultados negativos importantes

Para não repetir investigações:

1. **[COMPROVADO]** alterar os campos de posição do ator (`pool[7]+0x84/88/8C`,
   `ator+0x1F4`, matriz raiz) **não foi suficiente** para deslocar Raguna na
   tela. Teste A/B com X=52 vs X=300 por 7 s: deslocamento de cenário **0 px**,
   personagem no mesmo ponto do tapete.
2. **[COMPROVADO]** a matriz global da entidade (`+0x00`) é o dado que o
   caminho de desenho consome (`FUN_8007BF90` via `+0x50`). Ainda falta provar
   qual fonte a reescreve após o hook.
3. **[COMPROVADO]** o NPC da vassoura **foi movido visualmente** pelo hook; é o
   único puppet com prova visual de centroide até agora.
4. **[PROVÁVEL]** a entidade `0x92A02150` (par `0x92A021B8`) é um **anexo de
   Raguna** (arma/sombra), não um segundo NPC.
5. **[COMPROVADO]** `0x807B7FDC` é vértice/espelho de câmera, não posição
   autoritativa; escrever nele é reescrito pelo jogo.
6. **[COMPROVADO]** vtable `0x803C66C4` só existe no ator BSS do jogador;
   `0x804B9F14` está em outro referencial e não é fonte para a ponte.

---

## 9. Estratégias para criar o segundo personagem

Nenhuma foi escolhida como definitiva.

### A. Segundo ator Raguna no pool + nova entidade de cena
- Funções: `FUN_800716F4`/`FUN_80072AC4`, `FUN_800622F8`, `FUN_8005854C`,
  `FUN_80031268`, `FUN_8007B03C`, `FUN_8007B13C`, `FUN_8007C250`.
- Precisa ser independente: slot do pool, struct de input, matriz da entidade,
  estado de animação, câmera e flags globais do jogador.
- Risco: ator do jogador é singleton em BSS (`0x804B9DA0`) e há ponteiros
  espalhados (`FUN_800F2C58` usa `DAT_804B9E80`).
- Evidência: construtores e pool existem. **Falta provar** que um segundo slot
  pode receber modelo de Raguna sem colidir com estado global.

### B. Reutilizar ator NPC e trocar modelo/animação
- Funções: `FUN_8005854C`/`FUN_80031268`, callbacks já existentes.
- Risco: IA do NPC, animação de vassoura e callbacks compartilhados.
- Evidência: mesmo construtor para todos os slots. **Falta** localizar a
  entidade do NPC e validar troca de modelo.

### C. Segunda entidade visual ligada a um ator independente
- Funções: `FUN_8007B03C` + `FUN_800309E0` + `FUN_80030D1C`.
- Menor acoplamento com o ator global, mas **não cria lógica de jogador**.
- Evidência: entidades são independentes e há listas de desenho. **Falta**
  fonte própria de pose/animação.

### D. Outra arquitetura possível
- `FUN_800652E8` já é um callback de transformação "com câmera" instalado pelo
  construtor do jogador em sub-objeto `0xD`; explorar sub-objetos pode ser mais
  barato que um ator novo. **[HIPÓTESE]**
- Procurar slot/entidade nunca usada em nenhum mapa, como `J_TEST` no Skyward
  Sword. **[HIPÓTESE]**

---

## 10. Sincronização futura (ainda não implementada)

Requisitos do coop local verdadeiro:

- dois sistemas de entrada independentes (canal 0 e canal 1 sem deslocamento);
- movimento e rotação próprios por jogador;
- animação, combate, dano e colisões;
- câmera (ou câmera aceitável por jogador);
- mudança de mapa consistente para os dois;
- menus e diálogos sem travar o outro jogador;
- estado do mundo com dono único (host autoritativo);
- fazenda, plantações e **Runeys** sincronizados.

Diferença de escopo:

- **coop local:** dois controles, preferencialmente duas janelas/Dolphins ou
  uma única instância com dois controles; sincronização de baixa latência e
  estado compartilhado consistente.
- **coop online:** mesma ideia com transporte pela internet; exige NAT,
  autoridade, reconexão e anti-desync. O bridge UDP atual é apenas protótipo
  em loopback.

---

## 11. Roadmap

| Etapa | Estado | Evidência |
|---|---|---|
| ETAPA 1 — análise estática inicial | **CONCLUÍDA** | `AGENTS.md`, `00-comum/historico/LOG.md`, Ghidra (`main.dol` importado) |
| ETAPA 2 — watchpoints e análise dinâmica | **CONCLUÍDA (parcial)** | 8 rodadas Z2/Z3 em 4 endereços; PCs e funções registrados em relatório de sessão, ainda não consolidado em arquivo do projeto |
| ETAPA 3 — transformação e entidade de desenho | **CONCLUÍDA (parcial)** | `M_global = M_pai × M_local`, entidade `0x92A05990` medida |
| ETAPA 4 — ciclo de vida das entidades | **PENDENTE DE ANÁLISE / VALIDAÇÃO** | há relatório estático em sessão; falta consolidação e prova dinâmica de criação/remoção |
| ETAPA 5 — criação do segundo personagem visual | **NÃO INICIADA** | nenhum spawn confirmado |
| ETAPA 6 — segundo sistema de entrada | **NÃO INICIADA** | apenas leitura dos 4 canais do jogo |
| ETAPA 7 — sincronização de gameplay | **PARCIAL** | apenas variáveis de progresso e poses sintéticas |
| ETAPA 8 — integração e testes finais | **NÃO INICIADA** | QA cobre só o protótipo |

---

## 11.1 — Etapas 15–17: pool de atores e ciclo de vida

### Convenção de evidência acrescentada

| Marca | Significado |
|---|---|
| **[COMPROVADO ESTATICAMENTE]** | Demonstrado por assembly/decompilação/xref no `main.dol`. |
| **[COMPROVADO EM RUNTIME]** | Lido do Dolphin em sessão autorizada (Etapa 15). |
| **[FORTE INDÍCIO]** | Conclusão sustentada por várias evidências, sem prova direta. |
| **[HIPÓTESE]** | Ideia de trabalho; pode estar errada. |
| **[PENDENTE]** | Exige teste em runtime ou análise ainda não feita. |

As marcas antigas `[COMPROVADO]`, `[PROVÁVEL]`, `[HIPÓTESE]` e
`[NÃO VERIFICADO]` continuam válidas no restante do documento; as novas marcas
são mais estritas e **não** substituem retroativamente o histórico.

### Correções a registros anteriores

1. **`0x804B9DA0 + 0x70` NÃO é ponteiro de container.** A Etapa 15 leu `0x56`
   nesse campo — é um ID pequeno. O ponteiro do container está no **ator do
   pool**: `0x929EA3A0 + 0x70 = 0x92A020C0`. **[COMPROVADO EM RUNTIME]**
2. **`0x804863D4` (valor `0x38`) não está comprovado como contador do pool.**
   Não há xref estático para ele; a contagem real é implícita: **33 slots**
   (`0..0x20`). **[COMPROVADO ESTATICAMENTE]**
3. A Etapa 16 afirmou que os 13 thunks dos slots 1–13 chamam
   `FUN_8013DB70`; isso foi confirmado no assembly — os bytes do `bl` diferem
   apenas porque o deslocamento relative muda com o endereço do thunk.
   **[COMPROVADO ESTATICAMENTE]**
4. A Etapa 16 sugeriu "duplicar o handle" como hipótese; a Etapa 14 já havia
   demonstrado que `FUN_8005854C` cria container novo com o handle compartilhado.
   **Não duplicar o handle.** **[COMPROVADO ESTATICAMENTE]**

### Estruturas confirmadas

| Endereço / símbolo | Papel | Evidência |
|---|---|---|
| `0x804863D8` | array de 33 ponteiros de atores, stride `4` | COMPROVADO ESTATICAMENTE + RUNTIME |
| `0x804B9DA0` | jogador **lógico** (BSS), vtable `0x803C66C4`; `+0x70 = 0x56` | RUNTIME |
| `0x929EA3A0` | ator **visual** do pool (slot 7), vtable `0x80363E80` | RUNTIME |
| `0x92A020C0` | container visual de Raguna; 73 entradas, base `0x92A02150`, stride `0xC8` | RUNTIME |
| `0x92A05990` | entrada visual 72 (Raguna): flags `0x3136`, modelo `0x91938254`, esqueleto `0x91936D28`, pose `0x919386A0`, `+0x58=0x8007B158`, `+0x5C=0x8007C164` | RUNTIME |
| `DAT_804866E4` / `DAT_804866FC` | estados por slot, stride `0xD` words (52 bytes): `0` livre, `1` carregando, `2` pronto/removido | ESTÁTICO |
| `DAT_804866E8/F0/F4/F8`, `DAT_80486700` | registros por slot, stride `0x34`, com handles e posição/rotação pedidas | ESTÁTICO |
| `DAT_8046B7E4` | lista ligada de atores ativos: `+0` próximo, `+4` anterior, `+8` ator, `+0xC` vtable `0x803C81F4` | ESTÁTICO |
| `PTR_LAB_803502D0` | jumptable com 33 construtores, passo `0x8C` | ESTÁTICO |
| `0x80363E80` | vtable da classe do Raguna; `+0x18` destrutor, `+0x28` posição, `+0x2C` yaw, `+0x48` configuração, `+0x98` atualização | ESTÁTICO |
| `0x80469958` | tabela de recursos; entrada `0x56` em `0x803371E8`: modelos `0x54`/`0x39` | ESTÁTICO |

### Criação e configuração

1. Boot: `FUN_80071230` zera 33 ponteiros e chama `FUN_80073544(slot)`;
   `FUN_800716F4` dispara os 33 construtores da jumptable.
2. Construtor dos slots 1–13: `FUN_80040CD8` aloca **`0xB34` bytes**,
   `FUN_8013DB70` grava a vtable `0x80363E80`, `stwx` grava o ponteiro em
   `DAT_804863D8[slot]`. **[COMPROVADO ESTATICAMENTE]**
3. Spawn: `FUN_800A4260` — `r3 = slot`, `r4 = ponteiro para triplo de posição`;
   não recebe ID. Chama `FUN_80072D2C(slot, pos, ...)`. **[ESTÁTICO]**
4. `FUN_80072D2C` — `r24 = slot`, `r25 = &posição`, `r26 = &DAT_804890C8`;
   o ID vem de `FUN_8007DAE8(slot)` (dados do mapa `DAT_8049B035/36[slot*0x38]`).
   Carrega 3 recursos e marca o estado `1`. **[ESTÁTICO]**
5. `FUN_800731EC` percorre 33 slots e chama `vtable+0x48` com
   `(ator, ID derivado, posição, rotação)`.
6. `vtable+0x48` = `FUN_8013DC80` (stub: `+0x258=1`, `+0xB20=0`, `+0xB24=-1`,
   `+0xB2C=0`, `+0xB30=float`) → tail-call `FUN_80093AD4`.
7. `FUN_80093AD4` escreve `+0xA0`, `+0x25C = def(ID)+4`, `+0x260 = 1`,
   aloca bloco de `0x74` em `+0x268`, chama `FUN_800D04EC` e
   `FUN_800F2B5C` → `FUN_800622F8` → `FUN_8005854C` → `FUN_80031268`
   (container visual em `ator+0x70`). **[ESTÁTICO]**

**ID e posição independentes:** o assembly de `FUN_800A4260`/`FUN_80072D2C`
não mostra argumento de ID; o ID é derivado do slot e do mapa. Não foi
encontrada API nativa que aceite classe + ID + posição arbitrários.
**[COMPROVADO ESTATICAMENTE para as funções analisadas; PENDENTE para uma API
ainda não descoberta]** Para P2 com ID próprio seria preciso adaptar
`FUN_8007DAE8` ou chamar `+0x48` com ID escolhido — **não implementado**.

### Atualização global

- `FUN_800AB4E0` percorre `DAT_8046B7E4` e chama `vtable+0x98` de cada ator.
- `FUN_800AB534` percorre a mesma lista e chama `+0x9C` conforme flags/ID.
- `FUN_8005A414` copia `+4..+0x18` → `+0x28..+0x3C` para todos os atores da
  lista (e também para `pool[0]` e para `DAT_8046AD74`).
- `FUN_800ABE6C` é o agregador que chama `FUN_800AB4E0` e `FUN_800AB534`;
  chamadores: `FUN_8010C4D0` e `FUN_8010C69C`. **[COMPROVADO ESTATICAMENTE]**
- **Não foi provado** que `FUN_800ABE6C` rode uma vez por frame. **[PENDENTE]**

### Atualização individual e dependências

| Função | Papel | Dependência de P1 |
|---|---|---|
| `FUN_800625B8` | máquina de estados; vtable `+0x5C/+4C/+58/+60/+B0` | reutilizável com ator próprio |
| `FUN_8007E314` | atualização de ator; chama `FUN_800625B8` | reutilizável com ator próprio |
| `FUN_800F2C58` | grava `DAT_804B9E80` via `FUN_80120914` | **exige variante** |
| `FUN_8006454C` / `FUN_800652E8` | matriz/pose; usam `+0x60` e `DAT_8057118C` | **exige variante** |
| `FUN_800A86F0` | analógico → bits em `DAT_803541C0..CC` | não utilizável para P2 |
| `FUN_80067984` | máquina de estados do jogador; escreve `DAT_8057118C` | não utilizável para P2 |

### Destruição e risco de dupla liberação

- `FUN_80073390(slot)`: destrutor `+0x18`, liberação de recursos
  (`FUN_80057C10`/`FUN_80058F78`), remoção do nó (`FUN_8007B0F4` +
  `FUN_8007AFF0`), `FUN_80073544(slot)`. **[ESTÁTICO]**
- `FUN_8013DCB0` (destrutor da classe) → `FUN_8013E23C` + `FUN_80093A5C`;
  este libera 12 subobjetos em `+0x26C` (passo `0x2B`) e chama
  `FUN_800F2D8C` → `FUN_80062284` → `FUN_80058638` (container). **[ESTÁTICO]**
- `FUN_802551B8`/`FUN_802551D0` (`DAT_805719B0`) são uma lista **diferente**:
  não foi encontrada chamada dela nos construtores dos slots 1–13.
  **[FORTE INDÍCIO]** Logo a dupla destruição não está demonstrada — mas a
  idempotência dos destrutores ainda é **[PENDENTE]**.

### Slots 1–13

Os 13 thunks alocam `0xB34` bytes, chamam `FUN_8013DB70` e gravam a mesma
vtable `0x80363E80`. A diferença está no ID derivado do slot e nos dados de mapa;
não há evidência estática de que algum esteja livre. **[COMPROVADO ESTATICAMENTE
para a igualdade de classe; PENDENTE para disponibilidade]**

### Arquitetura revisada (sem implementação)

1. Escolher um slot livre entre 1–13 (verificação em runtime).
2. `FUN_800A4260(slot, &pos)` — cria o ator da classe correta com o ID derivado;
  Posição própria é aceita; ID arbitrário **não**.
3. Manter container novo (`FUN_8005854C`) e handle compartilhado com refcount.
4. Instalar callback de transformação próprio (variante de `FUN_800652E8`,
  sem `DAT_8057118C`).
5. Usar destrutor da própria classe; não registrar em `DAT_805719B0` sem
  garantir idempotência.
6. Separar atualização (`FUN_800625B8`/`FUN_8007E314`) das rotinas que gravam
  globais de P1 (`FUN_800F2C58`, `FUN_800A86F0`, `FUN_80067984`).

---

## 12. Referências (fornecidas para consulta)

Links literais fornecidos pelo usuário; **não afirmamos que todos foram
acessados ou verificados nesta sessão**:

- https://wiibrew.org/wiki/Wii_architecture_overview
- https://wiibrew.org/wiki/Hardware
- http://bitsavers.informatik.uni-stuttgart.de/components/ibm/powerpc/SR28-5124-00_PowerPC_Architecture_First_Edition_May93.pdf
- https://wiibrew.org/wiki/Assembler_Tutorial
- https://mariokartwii.com/ppc/
- https://mariokartwii.com/showthread.php?tid=1851
- https://wiibrew.org/wiki/Using_Ghidra_with_the_Wii
- https://github.com/cuyler36/ghidra-gamecube-loader
- https://buggy.cafe/posts/mario_kart_wii_static_analysis_with_ghidra/

---

## Documentação relacionada

- `00-comum/historico/RESUMO_FINAL.md` — estado atual, comandos rápidos e endereços-chave.
- `AGENTS.md` — histórico detalhado de descobertas e evidências.
- `00-comum/historico/LOG.md` — log cronológico (feito / falhou / evidência).
- `00-comum/docs/mapas.md`, `00-comum/docs/slots.md` —(mapas e slots.
- `00-comum/historico/PLAYBOOK_APLICADO.md` — método do repositório `cranebeaker/coop-anything`.
- `00-comum/historico/REQUISITOS_PARA_FINALIZAR.md` — bloqueios e pistas de integração.
