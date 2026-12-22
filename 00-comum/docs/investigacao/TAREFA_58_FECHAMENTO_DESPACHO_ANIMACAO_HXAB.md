# TAREFA 58 - DESPACHO RECORRENTE DA ANIMACAO HXAB E ORIENTACAO DO ATOR

> Data: 22/12/2026. HEAD: `eb2ace8f` (auditoria T57). Natureza: analise
> estatica no decomp versionado + leitura SOMENTE-LEITURA em Dolphin ja aberto
> (`SessaoLeitura`, `PROCESS_ACCESS_READ`). Nenhuma escrita, nenhum breakpoint,
> nenhum hook, nenhum savestate, nenhum spawn/despawn, nenhum Dolphin
> aberto/encerrado. `REUTILIZACAO_SLOT5_COMPROVADA = False`.
> Legenda: C = confirmado estaticamente · D = confirmado dinamicamente ·
> O = apenas offline · H = hipotese · P = pendente · R = refutado.

## 1. Correcao de premissa

A premissa "nao foi localizado um chamador recorrente por frame do metodo
`+0x4C`" esta **REFUTADA (C)**: existe uma cadeia recorrente completa que
chega a `+0x4C` a cada frame do update de ator.

O que se confirmou e o que se explicou:

- `+0x4C` da vtable do ator `0x80363E80` e mesmo `FUN_80064B54` (resolvido no
  DOL real, nao por nome).
- O update por frame `FUN_80074EB8` chama `+0x0C` = `FUN_8013DD20`, que chama
  `FUN_80093790`, que chama `FUN_800F2C58`, que chama `FUN_800625B8`, que
  despacha `+0x4C`.
- O relogio `+0x54` congelado observado anteriormente **nao** prova ausencia da
  cadeia: nas duas instancias abertas o laco de update de atores estava
  PAUSADO no momento da leitura (evidencia em §6).

## 2. Vtable real do ator `0x80363E80` (lida do DOL) - C

| Entrada | Alvo | Papel conhecido |
|---|---|---|
| `+0x08` | `FUN_8013DBCC` | construtor base |
| `+0x0C` | `FUN_8013DD20` | update do efeito acoplado -> `FUN_80093790` |
| `+0x10` | `FUN_800938DC` | update dos 12 componentes |
| `+0x18` | `FUN_8013DCB0` | destrutor de classe |
| `+0x48` | `FUN_8013DC80` | construtor virtual |
| **`+0x4C`** | **`FUN_80064B54`** | **avalia a animacao do no visual** |
| `+0x54` | `FUN_8013DF88` | spawn/vinculo de ator |
| `+0x8C` | `FUN_800F3888` | confere o def e reconstroi o visual |
| `+0x98` | `FUN_8006E668` | som/direcao (nao input) |

## 3. Cadeia recorrente ate o avaliador HXAB - C

```text
FUN_80074EB8  (update por frame das listas 0x8046B7E4 / 0x8046AD74)
  -> vtable +0x0C = FUN_8013DD20
       -> FUN_80093790(param_1)          (decomp_003.c:9169-9211)
            -> FUN_800F2C58(param_1)     (decomp_006.c:17834-17847)
                 -> FUN_800625B8(param_1) (decomp_002.c:267-...)
                      -> vtable +0x4C = FUN_80064B54(param_1)
                           -> FUN_800355AC(*(param_1+0x70), 0)
                                -> FUN_80035500(no)  avanca +0x54
```

`FUN_80035500` (`decomp_000.c:4269-4302`):

```text
duracao = *(HXAB + 0x18)
+0x54  += +0x58 * *(HXAB + 0x1C)
se (+0x54 >= duracao) e flag bit0 limpa: +0x54 = duracao (para)
```

## 4. Guardas que podem interromper a cadeia - C

| Guarda | Condicao de parada | Consequencia |
|---|---|---|
| `FUN_80093790` | `ator+0x254 == 3` | pula `FUN_800F2C58` |
| `FUN_800625B8` | `ator+0xF8 == 0` (flag de esqueleto) | nao chama `+0x4C` |
| `FUN_800355AC` | `no+0x48 == 0` (sem HXAB) | retorna sem avancar |
| `FUN_80035500` | `+0x54 >= duracao` e flag bit0 limpa | relogio para no fim |
| `+0x58` | velocidade 0 | relogio nao avanca |

## 5. Animacao por componente - C

A vtable do componente (12 subobjetos em `ator+0x26C`) e `0x803501E8`. Seu
metodo `+0x10` e `FUN_8007038C`. A auditoria do corpo inteiro (244 linhas)
mostra chamadas a `FUN_802337A0`, `FUN_80233A2C`, `FUN_800315C0`,
`FUN_80070760`, `FUN_8007091C` - **nenhuma chamada a `FUN_800355AC`**.
Conclusao: os componentes convertem/aplicam matrizes, mas **nao avancam o
relogio HXAB**. O avancador continua sendo o `+0x4C` do no visual.

## 6. Evidencia dinamica somente-leitura (22/12/2026) - D

Ferramenta: `SessaoLeitura` (OpenProcess com `PROCESS_ACCESS_READ` apenas).

| Medida | PID 24664 | PID 1456 |
|---|---|---|
| frame avancando | sim (~60/s) | sim |
| ator da lista | `0x929EA3A0`, vtable `0x80363E80`, slot 7 | `0x929EF340`, vtable `0x80351608` |
| `+0xF8` (flag esqueleto) | 1 | 1 |
| `+0x254` | 0 | 0 |
| `+0x9C` | `0xA8000000` (bit31=1) | `0xA8000000` |
| no `+0x70` | `0x92A020C0` | `0x92A020C0` |
| HXAB (`no+0x48`) | `0x921C3700` (magic HXAB, duracao 180, passo 1) | `0x92144000` (duracao 65, passo 1) |
| `+0x54` / `+0x58` | 56.0 / 1.0, congelado por varios segundos | 12.0 / 1.0, congelado |
| contadores do dispatcher (hook instalado) | hook ausente nesta instancia | `total=78596`, `hits=0`; **delta 0 em 2 s** |

A ultima linha e decisiva: em PID 1456 o hook `0x800F35E8 = 0x48314A18` esta
instalado, mas `hits/total` nao avancam - o **laco de update de atores nao esta
executando** (jogo em menu/dialogo ou fora de gameplay). Por isso o relogio
HXAB fica parado mesmo com `+0xF8=1`, `+0x254=0`, HXAB valido e velocidade 1.

Isso NAO prova que o relogio avanca em gameplay; prova que a observacao
anterior ocorreu com o laco pausado, eliminando a explicacao "nao existe
chamador".

## 7. Orientacao - o que nao se pode assumir

- `+0x14` continua **H**, nao yaw comprovado.
- `FUN_801AA230` (`decomp_014.c:8263`) realmente acumula um angulo em
  `obj+0xF14` (`piVar9[0x3c5]`, indice de palavra) e suaviza a orientacao, mas
  **nao esta na vtable `0x80363E80`** nem na do componente, e **nao tem
  chamador direto no dump** - so pode ser alcancada virtualmente por outra
  classe. Atribui-la ao nosso ator seria inventar. P.

## 8. Classificacao

| Afirmacao | Classificacao |
|---|---|
| `+0x4C` do ator = `FUN_80064B54` | C |
| Cadeia recorrente `+0x0C -> ... -> +0x4C -> FUN_800355AC` existe | C |
| Componentes nao avancam o relogio HXAB | C |
| Relogio congelado observado com o laco de update pausado | D |
| Relogio HXAB avanca durante gameplay | P (a testar) |
| `+0x14` e o yaw | H |
| `FUN_801AA230` atende nosso ator | P (sem evidencia; provavelmente outra classe) |

## 9. Proximo experimento revisado

**Captura somente-leitura em gameplay confirmado**, amostrando por frame:

1. `hits/total` do dispatcher (prova de laco ativo; exige a instancia com hook);
2. `no+0x54`, `no+0x58`, `no+0x30`, `HXAB+0x18`, `HXAB+0x1C`;
3. `ator+0xF8`, `ator+0x254`, `ator+0x9C`;
4. TRS `+0x98..+0xBC` de 2-3 ossos para correlacionar pose com relogio.

Criterio de sucesso: com o laco ativo (hits/total crescendo), `+0x54` deve
avancar ~`+0x58 * HXAB+0x1C` por chamada. Se avancar, o problema do puppet nao
e o despacho, e sim nao ter uma animacao/trilha atribuida (proximo alvo:
`FUN_800F33F8`/`FUN_800F34C8`). Se nao avancar com o laco ativo, a guarda real
sera medida (e nao adivinhada).

Risco: nenhum (leitura). Reproducibilidade: alta. Nao exige GDB nem DAP.

## 10. Experimento de carga PC00N executado (22/12/2026) - D

Com autorizacao explicita do usuario e slot 5 em estado 0 (recuperado por reset
verificado da palavra de estado, backup em JSON):

- escritas: `idx 0x19->0`, `L3 0x0C->2`, mailbox `{1,5,pos}`;
- observado em 30 s: mailbox consumida, estado `0->2`, **`+0x260=0`, raiz 0,
  fora da lista** - nenhum ator criado;
- def e mailbox RESTAURADOS (verificado), estado residual limpo novamente;
- conclusao: reproduz a T38 - a rota da mailbox atalha para estado 2 sem
  `+0x48` quando L2 ja esta residente. **Nao serve para carregar o PC00N.**

## 11. Proximo passo preparado: cave de chamada nativa

Para construir de verdade pela rota nativa (`FUN_800A4340 -> FUN_80072AC4`)
e preciso, numa sessao dedicada:

1. auditar os geradores `00-comum/ferramentas/caves_hooks/gerar_spawn_call_v*.py`
   e escolher um (nao usar `instalar_v3_e_spawn.py` nem `instalar_v4_completo.py`);
2. gerar a cave offline e verificar o binario com Capstone (branch, ABI, r3/r4);
3. injetar com backup das regioes (cave + patch `0x800F35E8`) e rollback validado;
4. com slot 5 livre e savestate de recuperacao disponivel, disparar a chamada
   `FUN_800A4340(5, &pos)` e observar `+0x260 0->1`, raiz, lista e estado;
5. restaurar def/estado ao final.

Requisitos: Dolphin com savestate de recuperacao, autorizacao de escrita por
etapa e contexto suficiente para o ciclo completo. Nenhuma cave foi gerada ou
instalada ate agora.

## 12. Continuacao (22/12/2026): auditoria dos geradores e cave v8 (offline)

Execucao da parte offline do plano da §11, com o decomp versionado
(`01-engenharia-reversa/decomp/.../ghidra_dump`) e o disassembly real do DOL
(`01-engenharia-reversa/executavel/main_dol_extraido/full_disasm.txt`).

### 12.1 Auditoria dos geradores `gerar_spawn_call_v*.py` (etapa 1)

| Gerador | Alvo da cave | ABI usada | Veredito |
|---|---|---|---|
| `gerar_spawn_call.py` (v2) | `FUN_80072D2C` | slot/&pos na **stack** (`r1+8/+12`), r3-r10 = 0 | **R**: ABI real e `r3/r4/r5` |
| `gerar_spawn_call_direto.py` | `FUN_80072D2C` | slot/&pos na **stack** (`r1+120/+124`) | **R**: mesma ABI errada |
| `gerar_spawn_call_v5.py` | `FUN_80072D2C` | "contexto herdado" `r23/r30/r31`, r3-r10 = 0 | **R e PERIGOSA**: sem contexto herdado, `r3=0` -> slot 0 (jogador) |
| `gerar_spawn_call_v6.py` | idem v5 | idem | **R e PERIGOSA** |
| `gerar_spawn_call_v7.py` | `FUN_80072D2C` | `r3=slot`, `r4=&pos`, `r5=&rot` | **C**: unica com a ABI correta; escolhida como base |

Evidencia da ABI (asm real): `80072ac4: mr 25,3 / mr 27,4 / mr 26,5`;
`80072d2c: mr 24,3 ... mulli 28,3,52`. Os helpers `FUN_80255A04`/
`FUN_80255A48` sao pares `stmw/lmw` de salvamento de `r23-r31` dentro do
proprio frame (`80072ad0: addi 11,1,64`; `80255a04: stw 25,-28(11) ...`),
NAO contexto herdado - a premissa de v5/v6 esta refutada.

Nenhum gerador chama `FUN_800A4340` (rota nativa da T39). Por isso foi criado
`gerar_spawn_call_v8.py` (base v7): cave que chama `FUN_800A4340(r3=slot,
r4=&pos)`.

### 12.2 Ponto de injecao: o patch da §11.3 em `0x800F35E8` nao e viavel (C)

O codigo Gecko `$RF-Coop spawn hook (auto)` no perfil `dolphin1` escreve,
por tipo `04` (reaplicado a cada frame pelo Dolphin):
`040F35E8 48314A18` e `04408074 4BC9C1ED` (entre outras linhas da cave
`0x80408000`). Qualquer patch em `0x800F35E8` ou dentro da cave do
trampolim e revertido no frame seguinte. Confirmado tambem em RAM na
instancia PID 1456: `0x80408024=0x39800001`, `0x80408030=0x48000111`,
`0x80408074=0x4BC9C1ED`.

Sitio estavel escolhido: **`0x800F35EC`** (`lwz r0,0x1b8(r31)`, retorno do
trampolim, .text do DOL, fora das regioes do Gecko - unica linha Gecko e a de
`0x800F35E8`).

**Resultado do teste com patch de texto: INERTE (R).** O patch foi instalado e
verificado em RAM (`0x800F35EC = 0x48315A14`), mas o JIT64 nao reexecuta o
bloco: escrita externa (DME) nao invalida a icache do JIT, e a limpeza por
UIAutomation nao encontrou o menu (`Debug`/`JIT`/`Clear Cache` ausentes na
arvore). A mailbox privada ficou intocada por 30 s com o laco ativo; o patch
foi REVERTIDO pelo injetor.

**Desenho final: hook em DADOS.** A entrada `+0x0C` da vtable do ator
`0x80363E80` (`0x80363E8C = FUN_8013DD20`, conferida na RAM viva) e lida da
memoria a cada chamada virtual - nao depende do JIT. A cave substitui essa
entrada e faz cauda para `FUN_8013DD20` no caminho comum (preserva `r3` e
`LR`); e chamada 1x por ator por frame pelo laco `FUN_80074EB8`.

### 12.3 Cave v8 final gerada e verificada com Capstone (etapa 2)

- `00-comum/evidencias/controller_v2/spawn_call_v8.bin` (76 B, 19
  instrucoes), em `0x80409000`, entrada pela vtable:
  `mflr r0 / stwu r1,-0x20(r1) / stw r0,0x24(r1) / stw r3,0x14(r1) /
  lis r9,0x8040 / ori r9,r9,0x9060 / lwz r10,0(r9) / cmpwi r10,0 /
  beq 0x80409038 / li r10,0 / stw r10,0(r9) / li r3,5 / addi r4,r9,4 /
  bl 0x800A4340 / lwz r3,0x14(r1) / lwz r0,0x24(r1) / mtlr r0 /
  addi r1,r1,0x20 / b 0x8013DD20`.
- Verificado: `bl` decodifica exatamente `0x800A4340`; cauda `b 0x8013DD20`;
  frame `0x20` restaurado antes da cauda; nenhum registrador nao-volatil
  escrito (so `r0/r3/r4/r9/r10`, volateis); `r3` salvo/restaurado.
- Mailbox privada em `0x80409060` (flag + 3 floats), separada da mailbox do
  Gecko (`0x80408220`).

### 12.4 Ferramentas e testes offline

- `00-comum/ferramentas/caves_hooks/gerar_spawn_call_v8.py` (gerador).
- `00-comum/ferramentas/caves_hooks/instalar_spawn_call_v8.py` (injetor com
  `--verify` somente-leitura via `SessaoLeitura`, `--apply` exigindo `--pid`,
  `--savestate` existente e `--confirm CHAMADA_NATIVA`, backup JSON com
  sha256, verificacao pos-escrita, reversao automatica em falha,
  `--rollback` com checagem de valor esperado, `--disparar` com
  `--confirm DISPARO`, e `--def-pc00n`/`--restaurar-def` com backup proprio).
- `00-comum/ferramentas/debugger_dolphin/inspecionar_pre_condicoes_t58.py`
  (somente leitura; inclui `--observar` do slot 5).
- `00-comum/ferramentas/tests/test_spawn_call_v8.py`: 23 testes offline
  (cave, preflight, apply+rollback restaura a memoria, conflitos, def, CLI).
- Suite completa: **700 passed**.

### 12.5 Execucao dinamica (22/12/2026) - D

Autorizada pelo usuario, com savestate de recuperacao `RUFEMV.s01` (criado
22/12) na instancia PID 1456 (Gecko ativo, slot 5 livre, laco de update
ativo, frame avancando):

1. `--apply`: cave escrita em `0x80409000` e `vtable+0x0C
   0x8013DD20 -> 0x80409000` (backup JSON
   `backup_spawn_call_v8_1456_20261222_011123.json`).
2. `--def-pc00n`: def da classe `0x1B` idx `0x19->0`, L3 `0x0C->2` (backup
   `backup_def_1B_1456_20261222_010148.json`); nenhum outro ator vivo da
   classe `0x1B`.
3. `--disparar --pos 54 1 323` (mailbox privada `0x80409060`).
4. Observacao somente-leitura: **estado `0->2`, `+0x260 0->1`, raiz
   `0x92A07FC0` criada, ator na lista**, estavel. Modelo confirmado:
   primeiro mesh `PC00_B`, HXHB com **59 ossos** =
   **PC00N CONFIRMADO** (`_recurso_pc00n` da T31).
5. Hook da vtable REVERTIDO (`vtable+0x0C = 0x8013DD20`, cave zerada) com o
   ator vivo - ele nao depende mais do hook. O **def permanece PC00N**:
   a T41 mostrou que restaurar o def com ator vivo NAO e inerte (o caminho
   virtual `+0x8C -> FUN_800F3888 -> FUN_80064D84` reage a divergencia).

**Fechamento da pergunta da §8:** o relogio HXAB **avanca em gameplay (D)**:
amostrado a cada 0,3 s no puppet, `+0x54` percorre 32->41->50->59->8->... em
ciclo de `HXAB+0x18 = 60`. A leitura anterior "congelada" era aliasing
(amostragem em multiplos exatos do periodo de ~1 s); amostrar em intervalo
nao multiplo resolve.

### 12.6 Pendencias

- Restaurar o def `0x1B` somente quando o slot 5 for destruido de forma
  segura (T41 continua pendente; o despawn modo 1 libera recursos
  compartilhados).
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**: isto foi a PRIMEIRA
  carga do slot 5, nao reuso.
- Sincronizacao de posicao do puppet pela mailbox2 e rede: fora do escopo
  desta execucao.

### 12.7 Continuacao pos-spawn: identidade, posicao e yaw (22/12/2026) - D

- **Identidade do interlocutor:** ao falar com o puppet o jogo mostra o
  retrato/nome de Bianca (captura de tela da janela do PID 1456 + relato do
  usuario). O puppet ocupa o NPC do slot 5 da cena; nos trocamos so o
  RECURSO do modelo no def. Campos `+0xA4/+0xA8/+0xAC` sao `0` no puppet e no
  jogador - nao ha campo limpo no ator para sobrescrever a identidade. A
  solucao real e a frente de Player Object ("segundo Raguna"), ja registrada
  no AGENTS.md.
- **Posicao pela mailbox2 (mailbox2 -> `+0x04`/`+0x84`):** CONFIRMADO no
  puppet PC00N com o laco ativo: `(54,1,323)` -> `(60,1,323)` nos dois
  campos, `hits` avancando; mailbox2 desativada ao final
  (`evidencias/puppet/mailbox2_20261222_012723.json`). Antes o teste ficou
  inconclusivo com o dialogo aberto (laco pausado) - a pausa do dispatcher em
  dialogo/menu se confirmou de novo.
- **Yaw:** `+0x14` e o yaw em radianos. Estatico: `FUN_8006454C` le
  `+0x10/+0x14/+0x18` para compor a matriz e normaliza `+0x14` em `[0,2*pi)`
  (`stfs` em `0x80064AAC`). Dinamico: escrever `+0x14 = 1.5708` girou a matriz
  composta em `+0x40` de identidade para base de 90 graus na hora, e o valor
  PERSISTIU 5 s sem ser reescrito pelo jogo (NPC ocioso); restaurado com
  verificacao (`sondar_yaw_ator.py`, backups JSON). Sincronizar yaw nao
  exige cave - basta escrever o campo quando a origem girar.

### 12.8 Co-op entre as duas instancias (22/12/2026) - D

- A instancia que rodava SEM o perfil do projeto (PID 24664, `Dolphin.exe` sem
  `-u`) foi encerrada (autorizado pelo usuario) e reiniciada como **PID
  23780** com `-u ...\perfis\dolphin2 -b RFF_USA.rvz`; o Gecko do perfil ja
  estava configurado e o hook subiu (`0x800F35E8 = 0x48314A18`).
- O usuario carregou um save na instancia 2: jogador no slot 7 vivo em
  `(52,1,323)`, mesmo mapa/cena da instancia 1 (`mapa 0x21`, `cena 0x0C`).
- O **puppet PC00N foi construido tambem na instancia 2** pela mesma rotina
  (cave v8 -> def PC00N -> disparo): estado 2, `+0x260=1`, raiz
  `0x92A07FC0`, na lista - o procedimento e REPRODUTIVEL.
- Endpoints UDP em localhost (portas 40101/40102, sessao
  `rfcoop-t58-demo`, 60 s):

| Lado | enviados | recebidos | aplicados | rejeitados | falhas puppet |
|---|---|---|---|---|---|
| jogador 0 (PID 1456) | 1151 | 1140 | 1140 | 0 | 0 |
| jogador 1 (PID 23780) | 1155 | 1139 | 1138 | 0 | 0 |

  Ambos terminaram em NORMAL; mailbox2 desativada ao final. Os dois jogadores
  estavam parados na mesma posicao (mesmo save), entao a demonstracao foi
  estatica, mas transporte + aplicacao no puppet ficaram provados de ponta a
  ponta entre as duas instancias.
- Repeticao (sessao `rfcoop-t58-mov`, 60 s, 0 rejeicoes dos dois lados):
  jogador 0 1154 enviados/1140 recebidos/1139 aplicados; jogador 1
  1151/1140/1139. Analise por amostra: `dist_erro` mediana **0,000** e
  maxima **0,000** (1153 e 1140 amostras), 0 saltos remotos, 0 falhas.
  A posicao remota nao variou durante a janela (personagem parado) - a
  sincronizacao COM MOVIMENTO continua pendente de captura.
- **Origem correta = slot 0, nao slot 7** (POC-1 ja registrava: o personagem
  controlado em gameplay e `pool[0]`, vtable `0x803500D0`). As sessoes acima
  leram o slot 7, que nao se move com o input; por isso o remoto ficou
  estatico mesmo com o usuario andando.
- **Sincronizacao COM MOVIMENTO (sessao `rfcoop-t58-mov5`, 60 s, slot 0):**
  jogador 0 1155 enviados/1141 recebidos/1140 aplicados/0 rejeitados;
  jogador 1 1156/1140/1139/0. Posicoes remotas distintas: 479 (x -429..973,
  z -792..557) e 310 (x -299..526, z -276..242). `dist_erro` mediana
  **0,000**; p90 ~39 (atraso de 1 pacote, 50 ms, com o remoto em movimento);
  max 42,9 (lado A) e 569,9 (lado B, transiente inicial da 1a aplicacao).
  Nenhuma falha de puppet, nenhuma transicao de mapa.

### 12.9 Replicacao de POSE (animacao) - CONFIRMADA (D)

- Origem e puppet compartilham o mesmo HXHB (59 ossos); as entradas de osso por
  ator ficam em `raiz+0x38`, stride `0xC8`, TRS em `+0x98..0xBC`. Ordem por
  ator no frame: `+0x0C` (avalia animacao -> `+0x4C`) e depois `+0x10`
  (TRS -> matriz) - copiar no fim de `+0x4C` e consumido no mesmo frame.
- Cave `pose_copy` (276 B, contadores proprios) com hook na entrada de vtable
  `0x80363ECC` (`+0x4C`): chama o avaliador original e, se `ator == pool[5]` e
  o estado do slot 5 == 2, copia 59 x 10 words de TRS do ator do jogador
  (`pool[0]`) para o puppet.
- Resultado (PID 10832, 8 s): contadores `entrada=482` / `copia=241` (~1
  copia/frame); diferenca maxima de TRS entre jogador e puppet **0,0000**
  (max 0,0117) com as duas animacoes rodando; baseline sem copia 0,639.
- **Licoes de JIT (importantes para qualquer cave futura):** o JIT64 cacheia
  blocos POR ENDERECO e escrita externa nao invalida a icache - a cave deve
  usar um ENDERECO NOVO a cada versao (reusar o endereco reexecuta a traducao
  antiga); contadores/estado devem ficar FORA do codigo da cave.
- Entradas: `caves_hooks/gerar_pose_copy.py` (texto) e
  `experimentos/experimento_pose_copy.py` (aplica, mede e restaura).

### 12.10 Transporte de pose entre as duas instancias (22/12/2026) - D

- A cave `pose_mailbox` (`0x8040C000`, 248 B; hook na mesma entrada
  `0x80363ECC`) aplica no puppet a pose vinda de uma MAILBOX de 590 words
  (`0x8040B400`, enable em `0x8040B3F0`, contador em `0x8040B3F4`) em vez de
  copiar do jogador local. A fonte compacta e 40 B por osso; o destino e a
  entrada do no visual (stride `0xC8`, TRS em `+0x98`).
- `experimentos/sincronizar_pose_instancias.py`: le a pose do jogador de B
  (SOMENTE leitura via `SessaoLeitura`) e escreve a mailbox de A (DME por
  PID exato), com backup/restauracao da cave, mailbox e vtable.
- Resultado (A=PID 10832, B=PID 27580, 15 s, 20 Hz): contador de copias
  ~1/frame; diferenca maxima de TRS entre puppet de A e jogador de B
  **mediana 0,294** (baseline sem transporte 1,29; max 36,5 = atraso de 1
  frame quando o personagem se move).
- Correcao de infraestrutura junto: `camada_leitura._regioes` passou a usar um
  handle PRIVADO de `VirtualQueryEx` (o `dme_shim` configura a mesma funcao
  global com a struct dele; os dois no mesmo processo quebravam com
  `ArgumentError`).

### 12.11 Pose pela rede UDP (22/12/2026) - D

- `02-implementacao/C-dolphin/ponte-real/endpoint_pose.py`: canal SEPARADO do
  RFCP de posicao. Cada lado le a pose do proprio jogador (59 x 10 words) e
  envia num datagrama `RFP1` (magic, jogador, seq, ms u64 + 2360 B) a
  ~15 Hz; o recebido e gravado na mailbox da cave `pose_mailbox`
  (0x8040B400; enable 0x8040B3F0). A cave e instalada no inicio e restaurada
  no fim (backup JSON de cave/mailbox/vtable).
- Execucao (A=PID 10832 jogador 0, B=PID 27580 jogador 1, 25 s):
  A 375 enviados/374 recebidos; B 375/375; **59/59 ossos estaveis** em
  todas as amostras; `mailbox_aplicada` = **0,000** na maioria (max 0,692);
  contador da cave avancando ~1 copia/frame. As duas direcoes funcionaram.
- Correcoes: timestamp do cabecalho em u64 (nao cabia em u32) e tratamento de
  `ConnectionResetError` (UDP Windows quando o datagrama anterior foi para
  porta sem listener).

### 12.15 Endurecimento do RFP1 (22/12/2026) - D

Quatro limitacoes levantadas na revisao, tratadas em `endpoint_pose.py`:

| Limitacao | Tratamento |
|---|---|
| 2360 B excediam o MTU | pose dividida em **2 fragmentos de aplicacao** de 1180 B; datagrama = 1205 B (abaixo dos 1464 uteis) - sem fragmentacao IP |
| Porta de origem nao validada | `validar_pacote` exige **IP e porta** exatos do peer |
| Sequencia sem rollover/reinicio | delta com sinal int32 (rollover u32) + aceita **reinicio** do remetente (seq menor com timestamp mais novo); fragmentos do MESMO seq sao aceitos e remontados |
| Pacotes antigos nao descartados por idade | `--max-idade-ms` (2000 padrao): descarta `agora - ms` fora do limite (assume relogios sincronizados; exato na mesma maquina) |

- Rejeicoes sao contabilizadas por motivo (`origem/tamanho/magic/proprio/parte/idade/ordem`).
- Testes offline: `tests/test_endpoint_pose.py` (18) cobrem cada regra e a
  remontagem; suite **746 passed**.
- Ao vivo (30 s nas duas instancias): A 900 enviados/898 recebidos/**449 poses
  aplicadas/0 rejeitados**; B 900/900/**450/0**. `mailbox_aplicada` 0,000 na
  maioria (transientes <= 45,6 no instante em que a pose muda entre escrita e
  amostra), 59/59 ossos estaveis.
- Bug encontrado na validacao ao vivo e corrigido com teste: o segundo
  fragmento do mesmo seq era rejeitado como "ordem" (a marca de sequencia
  avancava a cada pacote aceito).

### 12.16 Rodada conjunta final: posicao + pose + yaw (22/12/2026, 40 s) - D

Quatro endpoints simultaneos (posicao a 30 Hz, pose/yaw a 15 Hz), jogadores em
movimento nas duas instancias:

| Canal | A (10832) | B (27580) |
|---|---|---|
| posicao (RFCP) | 1132 enviados / 1128 rec / 1127 aplicados / **0 rejeitados** | 1132/1129/1129/0 |
| pose+yaw (RFP1) | 1200 enviados / 1194 rec / 597 poses / **0 rejeitados** | 1200/1196/598/0 |

- `mailbox_aplicada` 0,000 na maioria das amostras (picos de 1-45 no instante em
  que a pose muda entre a escrita do host e a amostra), 59/59 ossos estaveis.
- Observacao do usuario resolvida: com o canal de posicao inativo o puppet
  ANIMA mas nao anda pelo mapa; com os dois canais ativos ele anda e anima.
- Nenhuma falha de puppet, nenhuma transicao de mapa, caves restauradas.

### 12.17 Origem da identidade do interlocutor (22/12/2026) - investigacao

O usuario observou que, ao conversar com o puppet, o jogo mostra **Bianca**
(apesar do modelo PC00N).

- Campos do ator: `+0xA4/+0xA8/+0xAC = 0` no puppet E no jogador; `+0xFC = 2`
  (puppet) x `0x10` (jogador). Nao ha campo obvio de identidade no ator - **H**.
- O nome "Bianca" existe em RAM como texto UTF-16-BE em tabelas/dialogos
  (MEM1 0x80D02020 = lista de nomes de NPCs carregada de arquivo do disco;
  demais ocorrencias sao textos de dialogo/item). Procura no DOL e nos dados
  extraidos do disco nao encontra o nome em texto plano - o texto vem de
  assets carregados - **C**.
- Conclusao provavel: a identidade do interlocutor e atribuida pelo **slot da
  cena** (slot 5 = Bianca nesta taverna), nao pelo ator nem pelo modelo - **F**.
  Um ator NPC no slot 5 fala como Bianca mesmo com modelo PC00N.
- Para ser "realmente o Raguna" seria preciso o sistema de **Player Object**
  (frente B/D, congelada na T57) ou alterar os dados do script da cena
  (bloqueado pelo formato de scripts, T53) - **P**.
- Experimento proposto (nao executado): construir o puppet em outro slot sem
  NPC atribuido e verificar qual identidade o dialogo mostra. Se mudar, prova
  que a identidade e do slot; se nao mudar, a identidade vem de outro lugar.

### 12.12 Yaw no mesmo pacote de pose (22/12/2026) - D

- O cabecalho virou `>4sIIQf` (magic, jogador, seq, ms u64, yaw float): o
  remetente envia `jogador+0x14` e o receptor grava no puppet `+0x14` (yaw
  confirmado na §12.7; `+0x14` do jogador conferido com a matriz composta
  `[cos,0,-sin]`). A regiao `puppet+0x14` entrou no backup/restauracao.
- Execucao (A=PID 10832, B=PID 27580, 20 s): A 300 enviados/299 recebidos com
  yaw aplicado 0,000 (= yaw do jogador de B); B 300/299 com yaw -0,087
  (= yaw do jogador de A). `mailbox_aplicada` 0,000 na maioria (picos
  <= 6,9 quando a pose muda entre a escrita e a amostra); 59/59 ossos
  estaveis. Com isso posicao, pose e yaw do outro jogador sao sincronizados.

### 12.13 Execucao conjunta dos 4 endpoints (22/12/2026) - D

Os canais ocupam regioes diferentes (posicao: mailbox2 -> `+0x04/+0x84`;
pose/yaw: cave `+0x4C` + mailbox de pose + `+0x14`), entao rodaram ao mesmo
tempo (20 s, sessao `rfcoop-t58-full`) sem conflito:

| Canal | A (10832) | B (27580) |
|---|---|---|
| posicao (RFCP) | 385 env / 384 rec / 383 aplicados / **0 rejeitados** | 385/385/385/0 |
| pose+yaw (RFP1) | 300 env / 298 rec, mailbox 0,000 | 300/299, mailbox 0,000 |

Os jogadores estavam em posicoes diferentes nas duas instancias durante a
execucao (ex.: A em `(-345.9,1,743.1)`, B em `(-403.2,1,806.4)`) e nenhuma
transicao de mapa ocorreu. Estado final: puppets PC00N vivos nas duas
instancias; todas as caves/hooks restaurados ao final.

### 12.14 Repeticao a 30 Hz (22/12/2026) - D

Mesma execucao conjunta com `--hz 30`:

| Canal | A (10832) | B (27580) |
|---|---|---|
| posicao | 567 env / 565 rec / 564 aplicados / **0 rejeitados** | 567/566/566/0 |
| pose+yaw | 600 env / 600 rec, mailbox 0,000 | 600/599, mailbox 0,000 |

Erro de posicao por amostra nesta rodada: mediana 0, p90 0, p99 0 (max 96,0
e 62,2 em picos isolados), contra p90 ~39 nas rodadas de 20 Hz. A comparacao
NAO e controlada (o movimento do jogador remoto difere entre rodadas e a
metrica mede, por construcao, o deslocamento desde o pacote anterior), entao
nao se atribui a melhora somente a taxa; vale como observacao de que a 30 Hz
o puppet acompanha com folga. Idade dos pacotes: <= 0,1 s.

### 12.18 Fechamento dos 5 pontos do avatar (22/12/2026)

| # | Ponto | Estado |
|---|---|---|
| 1 | Endpoint unico por jogador | **FEITO** - `ponte-real/endpoint_avatar.py`: um comando sobe posicao (RFCP) e pose/yaw (RFP1) com as portas cruzadas corretas, espera os dois e devolve o pior codigo (processos separados, sem compartilhar o singleton do DME) |
| 2 | Interpolacao | **FEITO** - `--interpolar-ms` no endpoint de pose: `BufferPose` + `interpolar_pose` (nlerp de quaterniao com arco curto, pos/escala lineares), aplicada a 60 Hz; 6 testes offline |
| 3 | Aparencia alem do esqueleto (item na mao/arma/equipamento) | **PENDENTE** - nao replicado; proxima investigacao (o node do item na mao e um anexo do esqueleto; precisa mapear o id do recurso e a troca) |
| 4 | Desativar TALK com o puppet | **PARCIAL** - o bit `0x20000000` de `ator+0x9C` controla a EXIBICAO do balao "TALK" (A/B em capturas), mas **NAO** a abertura do dialogo: com o bit limpo o usuario ainda conseguiu falar com o puppet (22/12, relato do usuario). O gate real da interacao nao foi localizado; a varredura larga de BSS entre dialogo aberto/fechado ficou ruidosa (mundo vivo). Proximo: watchpoint no estado do dialogo (GDB/DAP em sessao dedicada). Backups `flag9c_backup_*.json` |
| 5 | Stride (deslizamento dos pes) | **PENDENTE de medicao** - metodo: comparar a velocidade de translacao do osso raiz da pose com o delta de posicao enviado durante o espelhamento; posicao e pose vem da mesma fonte, entao a expectativa e coerencia, mas nao foi medido |

Suite: **752 passed**.

### 12.19 Item na mao / equipamento do avatar - investigacao (22/12/2026)

- A arvore visual na raiz e IDENTICA entre jogador e puppet: 10 meshes
  `PC00_*` e os mesmos callbacks por registro (`+0x58`
  `0x8007B158` para os ossos, `0x800652E8` na entrada 37).
- Onde os dois divergem: `jogador+0x644` aponta para um objeto com vtable
  **`0x80355C70`** (e `+0x658` para `0x93102A10`); no puppet esses campos
  contem lixo de animacao. Candidato a controlador do item/arma na mao - **H**.
- Replicar no puppet exige INSTANCIAR esse objeto/recurso no ator remoto (nao
  e copia de campo). Proximo passo: identificar a classe `0x80355C70`
  (construtor, tamanho, recursos) e se ela pode ser criada para o puppet.
- O campo `+0x650` (documentado no RFFRecomp como id do item) esta 0 nos dois
  atores nesta captura - nao confirmou.
- Continuacao (mesma sessao, item na mao): o objeto apontado por
  `jogador+0x644` (`0x93102980`) se mostrou DINAMICO - numa leitura o 1o word
  era a vtable `0x80355C70`, noutra um bloco tipo no visual com
  `+0x30=2, +0x34=4, +0x38=0x93102A10, +0x3C=0xC8` (4 registros de stride
  `0xC8`, como uma mini-arvore de modelo). A classe da vtable `0x80355C70` tem
  construtor `FUN_800D5C2C` (chama `FUN_800D6BC8`; zera `[0x27..0x2A]`).
- Interpretacao: H - pode ser o no visual do item (vassoura tem poucas
  partes). Replicar no puppet continua exigindo INSTANCIAR o objeto/recurso;
  proximo passo = identificar a semantica da classe `0x80355C70` e quem a
  cria/associa ao ator.
- REFUTACAO PARCIAL do candidato acima: o construtor `FUN_800D5C2C` e chamado
  por muitos subsistemas (decomp_002/005/006/008/010/014/018) - e uma classe
  GENERICA de no/animation, nao especifica do item. E `+0x644` significa
  coisas diferentes em structs diferentes (float em decomp_013, ponteiro em
  decomp_004). Conclusao: o vinculo item<->ator NAO foi identificado; o item
  na mao precisa da mesma abordagem por watchpoint do TALK (sessao dedicada
  com GDB/DAP).

### 12.20 Tentativa de sessao GDB (22/12/2026) - fatos para a proxima

- `powerpc-eabi-gdb.exe` existe em `C:\devkitPro\devkitPPC\bin`.
- O stub GDB do Dolphin e habilitado por **`GDBPort = <porta>` em `[General]`**
  do Dolphin.ini (o script do projeto `configurar_gdb_stub.py` usa 2159), NAO
  por `GDBStubEnabled`. Conexao `target remote localhost:2159` FUNCIONOU
  (PC, registradores e desmontagem ao vivo conferidos em `0x800D3568`).
- **O stub e de uso unico**: apos o GDB desconectar, ele para de escutar
  (netstat: so TIME_WAIT) e o jogo fica parado ate um novo boot. Iterar
  watchpoints exigiria reiniciar o Dolphin e recarregar o estado a cada
  tentativa.
- Foco de janela por minimizar/restaurar e instavel (funcionou as vezes).
- Conclusao: sem o servidor MCP GDB do projeto (que mantem a sessao
  persistente), o trabalho de watchpoint do TALK/item nao e viavel neste
  ambiente. A configuracao foi restaurada e as instancias seguem normais.

Nota de validacao ao vivo do item 1 (22/12, apos corrigir `--sessao-id` obrigatorio no
orquestrador): sessao `rfcoop-avatar-final` com os dois canais no mesmo comando -
posicao 567 enviados/566 recebidos/565 aplicados/**0 rejeitados**; pose 600/600/300,
**0 rejeitados**, com interpolacao de 100 ms (erro da mailbox 0,0-0,5 na maior parte).
Na primeira execucao do orquestrador as sessoes divergiram (cada lado gerava um id
proprio) e o canal de posicao rejeitou tudo - corrigido exigindo `--sessao-id`.
