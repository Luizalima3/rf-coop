> ⚠️ **DOCUMENTO HISTÓRICO (Dolphin).** O estado atual está em
> `00-comum/historico/ESTADO_ATUAL.md`. Este arquivo descreve a fase antiga, baseada em
> Dolphin. O co-op agora roda no **ModernGekko** por automação.

# Rune Factory Frontier — estado atual do projeto (01/12/2026)

Jogo: Rune Factory Frontier, Wii NTSC-U, RUFEMV, Disco 1 Rev 0.
Emulador: Dolphin 2609b. Nenhuma ISO foi modificada ou distribuída.

> **AVISO HONESTO: isto NÃO é um mod co-op jogável.** É um protótipo de
> sincronização. O "jogador 2" é a NPC da vassoura do próprio jogo, que
> desliza varrendo — não é um segundo Raguna, não tem animação de andar,
> interação, câmera ou dano compartilhados. Não declarar coop funcional.
>
> **Estado no fim da sessão (30/11):** o hook e a ponte alteram os valores de
> posição em RAM (host → guest `82/112/152/112/82`, com restauração automática
> para `(52,1,323)`), **mas o A/B visual controlado foi negativo**: com X=52
> e X=300 travados por 7 s, o Raguna não mudou de lugar na tela. Suas capturas
> mostram o Raguna desenhado normalmente em repouso. Ou seja:
> não há prova visual de que o hook mova o protagonista — só os números em RAM
> mudam. Não declarar co-op funcional.
>
> Capturas e arquivos de teste ficam locais e não são publicados.
>
> **Atualização (01/12, tarde):** o hook do Raguna foi REVALIDADO por RAM no
> host (Dolphin1) com o save de teste — aplicar (52→82→112), restaurar,
> reativar e auto-shutdown por timeout funcionam, slot 0 intacto. Porém o
> teste A/B visual repetiu NEGATIVO com mais duas fontes: manter escritas em
> `ator+0x174`, `ator+0x1F4` ou `pool[7]+0x84` não move o personagem na tela
> (capturas `16-03-09/28/39.png` mostram o Raguna no mesmo ponto). As três
> fontes são espelhos. A fonte autoritativa de desenho continua sem ser
> achada — exige breakpoint de leitura manual no Dolphin ou o caminho do
> StaticRecomp.
>
> **Atualização (02/12, teste A/B NO PORT):** com a automação do
> ModernGekko (cliente novo `mg_automacao.py`), o A/B foi repetido em
> gameplay real do port (Raguna fora da igreja, controle positivo: o
> Nunchuk moveu o personagem +225/-101). Escrever (252,1,323) em
> `0x804B9F94` e em `0x804B9F14` via `write_memory` altera a leitura por
> <1 frame — o jogo reescreve e o personagem NÃO se move (shots
> `AB-A/B/C.png`). **Caminho de dados fechado em dois backends**: a
> fonte autoritativa de desenho não é dado, é a cadeia de atualização
> (feeds de `FUN_800629E8`); mover o protagonista exige instrumentar
> CÓDIGO (breakpoint de leitura no Dolphin ou override C no módulo
> recompilado). Detalhes em `00-comum/historico/LOG.md` e `00-comum/docs/HANDOFF_PORT.md`.

## Protótipo isolado de recompilação estática (01/12/2026)
- Em experimento separado do mod Dolphin, o DolRecomp gerou 195 blocos e o
  runtime ModernGekko carregou `gRUFEMV_recomp.dll` para o título `RUFEMV`
  (entrada `0x8000403C`).
- O teste headless registrou 284 amostras de despacho nativo, chegando a
  `296747008`; a primeira execução recompilada começou em `0x8000403C`.
  Uma verificação adicional confirmou que todos os PCs amostrados ficam nas
  faixas de código do módulo. Isso confirma execução do código PowerPC
  recompilado, não um jogo jogável.
- O runtime estava calculando o hash SHA-256 dos 2,3 GB de arquivos duas
  vezes na inicialização. A cópia isolada do ModernGekko foi ajustada para
  reutilizar os metadados já inspecionados.
- No teste de gameplay de 01/12, com Vulkan e perfil isolado, o runtime
  `StaticRecomp` carregou `gRUFEMV_recomp.dll` e chegou à área externa da
  igreja: HUD visível, Raguna controlável, Spring 2, Monday, 10:00. O
  contador do jogo em `0x80570FF4` avançou durante os testes.
- **Movimento pelo Nunchuk está confirmado em gameplay.** Com o controle
  virtual 1, os eixos de `0x803BFF84/+4` receberam `±1.0`; as coordenadas do
  ator em `0x804B9F14` mudaram em sentidos opostos para esquerda/direita e
  também mudaram com frente/trás. As medições estão em [00-comum/historico/LOG.md](LOG.md).
- O runtime operou lentamente, em torno de 8–11 FPS e 0,27–0,40x da
  velocidade normal. Isso confirma renderização e movimento básico, mas não
  um port pronto para jogar. **Co-op nativo continua não implementado.**
- **Comparação inicial de desempenho (01/12):** no mesmo PC, com Vulkan,
  sem mods e em perfis de teste separados, o modo StaticRecomp ficou perto de
  18 FPS / 35 VPS e terminou a amostra em ~0,16x; o JIT de referência chegou
  a ~30 FPS / 60 VPS e ~1,0x. A comparação foi na abertura, sem alinhar o
  frame exato, então é evidência diagnóstica, não benchmark final. O build já
  era `Release -O3`: não era uma compilação de depuração.
- A amostragem encontrou um loop de espera em `0x8022F45C` em cerca de 28%
  das amostras de despacho. Só 39.607 instruções realmente chegaram ao
  interpretador, contra 173,9 milhões de despachos nativos. O contador bruto
  `hook_fb` também inclui operações de cache atendidas por um caminho rápido;
  não representa 14,9 milhões de chamadas lentas ao interpretador. O loop de
  espera e o custo do despachante são os próximos alvos, mas ainda não há uma
  correção segura identificada. Nenhuma otimização foi aplicada.
- Para chegar à área jogável, foi aceito o nome padrão `AAAAAA`, somente no
  perfil isolado. Nenhum savestate foi carregado. Ao encerrar, não apareceu
  savestate novo; o `RuneFF00` existente continuou com 140.576 bytes e o
  timestamp anterior. A verificação do DOL manteve o SHA-256
  `6257218C1BD7C86C648999D0510FED5C7B5AC341F9805FADE5505013C99CAE11`.
  Nenhum DOL, ISO ou save original foi alterado.
- Capturas e arquivos de teste permanecem na pasta de sessão local, fora do
  repositório.

## O que FUNCIONA e foi medido

### 1. Leitura dos controles
- O jogo lê 4 canais por frame em `ReadAllControllerChannels` (`0x80043290`).
- `KPADRead` em `0x802BA63C`; `0x8027A174` é WPADProbe-like.
- Canal `n` grava 16 `KPADStatus` de 132 bytes em `0x803BF6E8 + n*0x954`.
- Struct de input: `0x803BFF2C + n*0x954`; `GetPlayerInputStruct` em `0x80043C20`.
- O patch em `0x800432C8` está DESLIGADO (`0x3b600000`).

### 2. Ator do jogador e fontes de posição
- Ator BSS: `0x804B9DA0`, posição `+0x174` = `0x804B9F14` — **outro
  referencial**, medido (151,151,43.48); não é fonte utilizável pela ponte.
- Fonte correta do Raguna: `pool[7]+0x84/+0x88/+0x8C`. No save padrão:
  `(52,1,323)`. **O jogo não a reescreve com o ator parado** (valor escrito
  persistiu 15+ s de frames vivos) — é a base que o hook de override usa.
- Escritor da matriz copiada para a raiz: `0x80062890` em `FUN_800625B8`
  (CONFIRMADO POR RAM, 30 paradas de watchpoint).

### 3. Puppet (NPC da vassoura)
- `pool[0]` = `0x929E48E0`, vtable `0x803500D0`; `+0x70=0x929FC940`.
- Posição autoritativa do NPC: `+0x84/+0x88/+0x8C`.
- `+4/+8/+0xC` é cache de matriz. `+0x1C/+0x20/+0x24` é **escala (1,1,1)** —
  nunca escrever ali como posição.
- A NPC segura uma **vassoura** e fica em loop de varrer; a captura usada na
  análise é local e não faz parte do repositório.

### 4. Hooks instalados e testados em RAM
- `0x8003CE20` → cave `0x80408000` (`02-implementacao/A-gecko-powerpc/caves/rf_hook.bin`, 184 B): hook de frame,
  1× por frame; só age por flag do mailbox `0x80408220` (spawn — PARADO).
- `0x800F35E8` → cave `0x80408A00` (`02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin`, 376 B): wrapper
  logo após `FUN_8006454C` retornar em `FUN_800F35D4`; chama primeiro a função
  original e só então aplica o override; o teste em RAM confirmou que o restante
  da rotina não sobrescreveu o alvo.
- Os dois branches são gerados por `B_HOOK` e têm 4 bytes cada; os binários das
  code caves são separados. Build compilado sem overflow e instalado no Dolphin1.
- Teste controlado: posição inicial `(52, 1.0, 323)`; mailbox ativo moveu
  `pool[7]` e o espelho para `(62, 1.0, 323)`. Ao enviar `valid=0`, ambos
  voltaram ao snapshot `(52, 1.0, 323)`; permaneceram estáveis por mais 38
  frames. Confirmado por RAM; **movimento visual não foi verificado**.
- As regiões de code cave agora não se sobrepõem: `0x80408000–0x804089FF`
  (orçamento `0xA00`) e `0x80408A00–0x80408BFF` (`0x200`).
- Mailbox do Raguna `0x80408240`: `seq(+0)`, `x(+4)`, `y(+8)`, `z(+C)`,
  `valid(+0x10)`, estado interno do hook em `+0x1C..+0x30` (sequência,
  frame, posição original e flag).
  A região `0x1C+` é **interna do hook** — clientes/testes nunca escrevem
  nela (um bug de teste que zerava isso foi corrigido em `teste_raguna.py`).
- Lógica: `valid=1` salva a posição original uma vez e escreve a posição remota;
  `valid=0` ou 60 frames sem sequência nova restaura o snapshot. Teste com
  `valid=0` confirmado por RAM; timeout ainda não testado.
- Validação ao vivo (30/11, frames avançando): origem 52 → alvo 82 (erro
  <0,5), restore, reativação, alvo 112, auto-shutdown por timeout, inerte,
  e slot 0 intacto o tempo todo. CONFIRMADO POR RAM — **movimento visível
  do personagem NÃO confirmado** (ver A/B negativo em `00-comum/historico/LOG.md`).
- Retomada sem GUI: `relancar_d_gdb.py` relança com `-d -s`, espera o state,
  injeta os hooks DEPOIS da carga e retoma via GDB (`c` na porta 9091);
  confirmar sempre pelo contador de frames `0x80570FF4`.
- Histórico: o mesmo site já teve o override do **puppet** (NPC da vassoura,
  chave `pool[0]`, mailbox `0x80408200`, suavização 0,35, clamp 250 e
  timeout 60 — validado em sessão anterior). A ponte `02-implementacao/C-dolphin/prototipos/coop_bridge.py` aponta
  para o mailbox do Raguna (`0x80408240`) e lê `+0x4C/5C/6C` — confirmado
  ao vivo que esses trios são iguais a `+0x84/88/8C` e acompanham juntos
  quando o hook move o personagem (não foi preciso mudar os offsets).

### 5. Ponte e validação
- `02-implementacao/C-dolphin/prototipos/coop_bridge.py`: UDP 20 Hz, origem `pool[7]+0x4C/5C/6C` (offsets antigos;
  a posição confirmada ao vivo é `+0x84/88/8C`), destino `0x80408240`.
- Fonte sintética (`--fonte-sintetica`): X=52+Delta, Delta 30/60/100/60/30.
- Prova na taverna: `mbX = 82/112/152/112/82`; centroide NPC−Raguna no guest
  `−59.8/−68.4/−88.0/−70.4/−61.8 px` e no host
  `−63.3/−68.6/−85.8/−68.6/−61.2 px` — monotônico e simétrico (±2,1 px).
- Limiar do escurecimento: X 1500 ⇒ fração 0,09; Z 600 ⇒ 0,70;
  Z 1500 ⇒ 0,07. Nunca usar posições extremas.
- **Ponte real com o hook novo (30/11, CONFIRMADO POR RAM):**
  `teste_ponte_raguna.py` com os dois Dolphins, host com `--fonte-sintetica`
  e guest normal. ~196 enviados / 195 recebidos por lado; os valores de X
  lidos no guest seguiram `82/112/152/112/82` (Y=1, Z=323) e voltaram a 52
  quando as pontes encerraram (timeout de 60 frames). **Porém** o A/B visual
  com X=52 vs X=300 (`capturar_ab_raguna.py`) deu negativo: cenário sem
  deslocamento (0 px) e Raguna no mesmo ponto da tela. Os campos que mudam
  (`pool[7]+0x84`, `ator+0x1F4`, matriz raiz) parecem ser espelhos; a fonte
  autoritativa de desenho não foi encontrada. As capturas de centroide
  acima são do override antigo (puppet), que continua sendo o único com
  prova visual de movimento.

### 6. Sincronização de progresso e QA
- `sync_variaveis.py`: 53 variáveis confirmadas (HP/RP/ouro/madeira/nível/
  atributos/ferramentas), host autoritativo.
- `teste_qa_coop.py` e `iniciar_coop.py` automatizam pontes e verificação.

### 7. Mapas e monitor
- `00-comum/docs/mapas.md`: tabelas de casa / taverna / igreja e comparativo.
  `pool[0]` mantém ponteiro `0x929E48E0` e vtable `0x803500D0` nos três.
  ID `u8 0x8049912A = 33` nos três — não distingue os lugares.
- Backups e amostras CSV ficam locais e são ignorados pelo Git.

## O que NÃO foi feito

- Segundo personagem (spawn) — PARADO. `FUN_800A4260` e `FUN_80072D2C`
  identificados, mas nenhuma chamada artificial foi feita.
- Câmera, interação, dano, animação do puppet — não implementados.
- Yaw espelhado — não implementado.
- Movimento visível do Raguna pelo hook — NÃO CONFIRMADO (A/B negativo);
  exige achar a fonte autoritativa de desenho (breakpoint/decomp).
- O "jogador 2" continua sendo o NPC da vassoura, não um segundo Raguna com
  animação/interação — depende de decomp (fora de alcance nesta sessão).

## Comandos rápidos

```
py 02-implementacao/C-dolphin/injetores/injetar_mod.py          # compila, injeta e limpa JIT
py 02-implementacao/B-modernegekko/automacao/iniciar_coop.py         # 4 processos (2 pontes + 2 sync)
py 02-implementacao/B-modernegekko/automacao/iniciar_coop.py --verificar
py 02-implementacao/C-dolphin/testes/teste_qa_coop.py        # QA automatizado
```

`DME_DOLPHIN_PROCESS_NAME` separa os processos (`Dolphin.exe` e `Dolphin2.exe`).

## Endereços-chave

| Endereço | Significado |
|---|---|
| `0x80043290` | loop de leitura dos 4 controles |
| `0x800432E4` | `KPADRead(chan, buf, 16)` |
| `0x803BF6E8` | buffers KPADStatus (16 × 132 bytes por canal) |
| `0x803BFF2C` / `0x803C0880` | structs de input dos canais 0 e 1 |
| `0x804B9DA0` / `0x804B9F14` | ator do jogador / posição (outro referencial) |
| `0x804863D8` | pool de 33 ponteiros de atores |
| `0x929E48E0` / `0x929EA3A0` | pool[0] (NPC vassoura) / pool[7] (Raguna) |
| `0x80062890` | escritor da matriz de `pool[7]` |
| `0x800F35E8` / `0x80408A00` | hook pós-atualização do Raguna / code cave |
| `0x80408200` | mailbox antigo do puppet (sem consumidor no build) |
| `0x80408220` | mailbox do spawn (parado) |
| `0x80408240` | mailbox do Raguna (seq/x/y/z/valid) |
| `0x80570FF4` | contador de frames (prova de que o jogo está rodando) |
| `0x804990xx` | bloco de variáveis (HP/RP/ouro/flags) |
| `0x800A4914` | setter central de variáveis |

## Consolidação das Etapas 15–17 (somente análise)

- **Correção:** `0x804B9DA0+0x70` vale `0x56` (ID), **não** é ponteiro de
  container. O container de Raguna está em `0x929EA3A0+0x70 = 0x92A020C0`
  (lido em runtime na Etapa 15, autorizada). **[COMPROVADO EM RUNTIME]**
- Pool em `0x804863D8`: **33 slots** (`0..0x20`); os slots 1–13 usam a mesma
  classe (`FUN_8013DB70`, vtable `0x80363E80`, alocação de `0xB34` bytes).
  Raguna é o slot 7. `0x804863D4` **não** está comprovado como contagem.
  **[COMPROVADO ESTATICAMENTE]**
- `0x56` é **ID de definição de personagem** (tabela `FUN_8007DAD4`, entrada em
  `0x803371E8`), não índice do pool. **[COMPROVADO ESTATICAMENTE]**
- Spawn nativo: `FUN_800A4260(r3=slot, r4=&posição)` → `FUN_80072D2C` →
  `FUN_800731EC` → `vtable+0x48` (`FUN_8013DC80` → `FUN_80093AD4`) →
  `FUN_800F2B5C` → `FUN_800622F8` (container visual). O ID é derivado do slot
  e do mapa por `FUN_8007DAE8`; **não há argumento de ID livre** nas funções
  analisadas. **[COMPROVADO ESTATICAMENTE]**
- Atualização global: `DAT_8046B7E4` → `FUN_800AB4E0` (`vtable+0x98`) e
  `FUN_800AB534` (`+0x9C`); agregador `FUN_800ABE6C`. **[COMPROVADO
  ESTATICAMENTE]** Execução por frame: **[PENDENTE]**.
- Destruição: `FUN_80073390` (pool) e `FUN_8013DCB0` → `FUN_80093A5C` →
  `FUN_800F2D8C` → `FUN_80062284` (container). A lista `DAT_805719B0` é
  diferente e não foi ligada aos atores do pool. **[FORTE INDÍCIO]**
- **Nada disso foi implementado.** Segundo Raguna, ID independente e co-op
  local continuam sem prova funcional. Detalhes em
  `00-comum/historico/DOCUMENTACAO_TECNICA_COOP.md`, seção 11.1.

## Documentação detalhada

- `00-comum/historico/DOCUMENTACAO_TECNICA_COOP.md` — **referência técnica central** (arquitetura
  Wii/PowerPC, ferramentas, entidades, hooks, UDP, roadmap e links).
- `AGENTS.md` — histórico completo de descobertas com evidências.
- `00-comum/historico/LOG.md` — log cronológico de experimentos (feito / falhou / evidência).
- `00-comum/docs/mapas.md` — comparação de mapas e monitor.
- Capturas de tela e dados de memória são locais e não são publicados.
- `00-comum/historico/PLAYBOOK_APLICADO.md` — método do repositório `cranebeaker/coop-anything`.
