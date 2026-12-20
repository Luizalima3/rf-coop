# Sessão 18/12/2026 - dois Dolphins independentes e puppet

**Natureza:** trabalho de campo com Dolphin 2609b (JIT64 SC), leitura de memória
e escritas autorizadas no escopo da POC; nenhuma alteração de ROM/save.
**Legenda:** C = confirmado (código/leitura) · D = observado dinamicamente ·
H = hipótese · P = pendente.

---

## 1. Causa raiz do travamento de boot nos perfis (D)

Duas instâncias subiam com tela preta e frame counter parado em 0. Bisect
controlado do `Dolphin.ini` (variantes com e sem grupos de linhas, cada uma com
boot real e amostragem do frame counter):

| Variante | Resultado |
|---|---|
| INI global (AppData) | BOOT OK |
| INI do perfil dolphin1 | TRAVADO |
| perfil sem `[General]` extras (`WirelessMac`, `GDBPort`) | BOOT OK |
| perfil sem `GDBPort` apenas | BOOT OK |
| perfil sem `WirelessMac` apenas | TRAVADO |

**Conclusão (D):** a linha `GDBPort = 9090` em `[General]` faz o Dolphin
inicializar o stub GDB e parar a CPU no boot - mesmo com
`GDBStubEnabled = False` em `[Core]`. A linha foi removida dos dois perfis
(backups `.bak_20261218_070951` preservados). Depois disso, as duas instâncias
bootam.

## 2. Duas instâncias independentes (D)

- `Dolphin.exe` com `-u perfis/dolphin1` e `Dolphin2.exe` com `-u perfis/dolphin2`
  (NAND, saves, configs e mapeamentos de teclado próprios por perfil).
- Cada perfil tem o seu `RuneFF00` (save de teste) e o seu `StateSaves`.
- Monitor de movimento (`automacao/monitorar_movimento.py`) registrou: janela
  36-42 s apenas a instância A se deslocou; janela 45-53 s apenas a B. Cada uma
  respondeu ao seu próprio input, sem deslocar a outra.
- Evidência final (`independencia_input_20261218_194249.json` + `_bruto.json`):
  - janela exclusiva de B (1472 amostras): B deslocou 4410, A 38 → **B PASS**;
  - sem janela exclusiva de A (tecla de B ficou presa ao trocar de janela),
    mas na sobreposição (280 amostras): A deslocou 14332, B 6 → **A
    PASS_SOBREPOSICAO**;
  - as duas instâncias vivas (frames avançando: A `90157→100951`,
    B `300884→311676`).
- A classificação por janela (exclusiva × sobreposição), a razão mínima 5× e o
  registro bruto das amostras estão implementados em
  `automacao/teste_independencia_input.py` (5 testes offline).

## 3. Ponte read-only entre instâncias (D)

`02-implementacao/C-dolphin/ponte-real/ponte_dupla.py`: cada processo lê o
estado local por PID explícito e troca JSON por UDP (20 Hz).

Evidência (`ponte-real/evidencias/ponte_a.jsonl` / `ponte_b.jsonl`): A recebeu a
posição de B e B a de A; seq crescente nos dois lados; cena 9; mapa 0.

Campos enviados e validade:

| Campo | Endereço | Situação |
|---|---|---|
| `pos_cache` | ator `+0x04` | D válido; espelhado com `+0x84` |
| `pos_auth` | ator `+0x84` | D válido; recomposto a cada frame |
| `pos_local` | ator `+0x10` | aceita escrita e persiste, mas NÃO dirige `+0x04` (D) |
| `bruto_0x4C` | ator `+0x4C` | **NÃO é posição** - lido `[x, 0, 1]` (D); enviado só como valor bruto |

`pool[0]` **não é garantidamente** o personagem controlado (muda com cena/menu).
O diagnóstico dinâmico `debugger_dolphin/diagnostico_jogador.py` foi criado para
identificar o jogador de cada PID por correlação entre stick real e deslocamento.

## 4. Puppet criado pelo caminho nativo (D)

Com o hook de spawn instalado por Gecko no boot (`hooks/hook.bin` em
`0x80408000`, branch em `0x800F35E8`) e a tabela de classe + mailbox
(`0x80408220 = {1, 5, x, y, z}`) escritas por `spawn_mailbox_slot5.py`:

- mailbox consumida pelo hook;
- `pool[5]` `0x929E8CE0` com estado 2, vivo 1, raiz visual `0x92A01D00`,
  vtable `0x80363E80`, posição `(60.0, 0.3, 323.0)` = a da mailbox.

O ator é criado, mas ainda não foi provado visível na tela nem dirigível.

### 4.1 Ator visível e posicionado (D, 19/12)

- O puppet **é desenhado com corpo** na cena de A (captura
  `00-comum/evidencias/puppet/agora.png`): figura da Bianca ao lado de Raguna.
- O jogo o trata como NPC interativo: ao apertar A perto dele abre diálogo
  ("Bianca").
- A posição imposta pela mailbox2 foi aceita: `mundo = [-513.5, 15.2, -165.3]`
  (alvo exato) com o jogador em `[-516.5, 15.2, -165.3]`.
- O dispatcher executa: contadores em `0x80408260` cresceram e o último `r3`
  registrado é `0x929E8CE0` (= `pool[5]`).
- Entradas visuais do puppet: 5 com `cb=0x8007BF90` (não-skinned) e 1 com
  `cb=0x8007C164` (skinned) visíveis; o jogador tem 8 e 2 respectivamente.
- A orientação (yaw) do puppet não é sincronizada - ele pode aparecer de lado;
  a rotação vem da matriz do ator, não de um campo simples em `+0x10..+0x18`.

### 4.1.1 Correção da pose (D, 19/12)

- O puppet aparecia **deitado/horizontal**: causa = dispatcher v3 escrevia em
  `+0x28/+0x2C/+0x30` e `+0x10..+0x18`, que contêm dados de matriz/rotação.
- Dispatcher **v4** escreve somente `+0x04/+0x08/+0x0C` e `+0x84/+0x88/+0x8C`
  (posição mundo e espelho). Resultado: puppet **em pé** ao lado do jogador
  (`00-comum/evidencias/puppet/puppet_v4_zoom.png`), com `mundo` igual ao alvo
  da mailbox2 e contadores do dispatcher crescendo.
- O campo `+0x10` não deve ser usado como posição: no objeto do jogador ele é
  `(0, y, 0)`; no puppet, x/z espelhavam escritas nossas e não o mundo.

### 4.4 Sincronização bidirecional simultânea (D, 19/12)

Duas execuções de `sincronizar_puppet.py` em paralelo por 180 s, cada uma
escrevendo SOMENTE a mailbox2 da própria instância (A-host: PID 28160;
B-host: PID 15340; ambas com puppet vivo no slot 5):

| Sentido | Amostras | Leituras incoerentes | Erro médio (acompanhamento) | Erro máx. | hits |
|---|---|---|---|---|---|
| A recebe B | 175 | 0 | 1,4865 | 83,157 | 3646→9023 |
| B recebe A | 175 | 0 | 3,0514 | 39,069 | 3642→9018 |

- Identificação nas duas instâncias antes da sincronização: slot 0 nas duas,
  correlações 0,772/0,806 (A-host) e 0,834/0,751 (B-host), vtable `0x803500D0`,
  cena 9, mapa 0.
- O erro máximo ocorre quando o jogador remoto muda de posição bruscamente entre
  amostras de 1 s; o erro volta a ~0 nas amostras seguintes (defasagem de 1-2
  frames, não acúmulo).
- **Jogador local não é deslocado pela sincronização (D):** com o alvo do puppet
  forçado a 80 unidades de distância (mailbox2), a posição do jogador local
  permaneceu idêntica (deslocamento medido 0,0) enquanto o puppet ia ao alvo.
- Falha registrada: os dois processos gravaram o JSON no mesmo segundo e um
  sobrescreveu o outro; nome do arquivo corrigido para incluir o PID. Os resumos
  de ambos os sentidos foram preservados nos logs de console.

### 4.2 Sincronização de posição A←B (D, 19/12)

`00-comum/ferramentas/experimentos/sincronizar_puppet.py --relativo` (90 s):
- B andou 694 unidades (posição lida em B: `-153,0,320` → `436,1,260`);
- o puppet em A acompanhou: `-513,15,-165` → `7,16,-284`;
- delta por intervalo de 5 s do puppet **igual** ao de B (ex.: Z `-19,5` nos dois);
- deslocamento residual de ~88 unidades acumulado pelo AI do puppet (NPC tem
  movimento próprio), a corrigir congelando/zerando a intenção do AI;
- contadores do dispatcher subindo durante todo o teste (`hits 17957→18252`).
- Evidência: `00-comum/evidencias/puppet/sync_puppet_20261219_013627.json`.

### 4.10 Auditoria das capturas de animação (19/12)

Ferramenta `analisar_animacao.py` corrigida: compara **valores** por fase (não só a
quantidade de distintos) e segmenta por **velocidade real** (deslocamento entre
posições), não só pelo stick. 8 testes offline (`test_analisar_animacao.py`).

Reanálise (`captura_slot0_sequencia_36896...json`, 482 íntegras):
- parado_real 376 · mov_sem_stick **12** · mov_com_stick 94 - existem amostras com
  deslocamento real e stick zerado (inércia/resíduo), provando que stick=0 não
  significa parado.
- `ator+0x290` = 1 em **100%** das amostras com stick ativo (0/1 quando parado):
  compatível com a máquina de estados de input do pool[0] (POC1),
  PROVÁVEL.
- `ator+0x294` alterna 0/1 em todas as fases: DESCONHECIDO.
- `+0x297` lido como word dá 0 ou 0x01000000 (byte 0 em +0x297, 1 no movimento);
  `+0x299` word = 0x80 constante, mas o **byte** em +0x299 é 0 - o 0x80 está em
  +0x29C. Offsets desalinhados não podem ser interpretados como words.
- `ator+0x268` = raiz visual no ATOR (classe 0x80363E80, GRAFO_SPAWN_NATIVO C),
  mas no pool[0] (classe 0x803500D0) é valor não-ponteiro que só varia com stick:
  offsets são POR CLASSE. DESCONHECIDO no pool[0].
- `+0x14`: valores observados em [-π, π] (radianos) mesmo parado - mantém-se como
  yaw CANDIDATO (sustentado pela análise estática), não comprovado.
- `ctrl148` (ator+0x148): nenhum campo monitorado variou em nenhuma fase -
  evidência contra o estado vivo de animação estar nesses campos.
- Nenhum contador monotônico de quadro de animação foi encontrado; o "frame"
  capturado é o retrace de vídeo (0x80570FF4), comprovadamente não é quadro de
  animação.

Próxima coleta necessária (definida): um Dolphin em gameplay, captura de 90 s
com o usuário executando: 10 s parado → 15 s caminhada → 15 s corrida → 10 s
girar no lugar (stick em 4 direções) → 10 s ataque com ferramenta → 10 s parado →
20 s caminhada com paradas curtas. Na mesma captura, ler como BYTES os offsets
+0x282..+0x285, +0x293, +0x297, +0x299 e seguir o subobjeto do modelo
(raiz +0x70: entradas +0x34 flags, +0x50 matriz, +0x5C callback) e o sistema de
ossos - é lá que o estado/quadro de animação deve estar.

### 4.11 Auditoria das capturas - reconciliação por código (19/12)

**+0x290 resolvido (C):** em `FUN_800C0808` o estado é `param_9[0xa4]` - índice
de array int* -> byte `0xA4*4 = 0x290`. O switch tem casos `0x11` e `0x12`, e
outras funções do pool[0] testam `0x18/0x19/0x1A` (`FUN_8006B8C4`,
`FUN_8006D7CC`, `FUN_800779B0`). O word é a máquina de estados de
input/ação do pool[0], com domínio 0..0x1A+. A captura de 0/1 é subconjunto
(idle/ativo), não outra grandeza. `FUN_80066204:78` zera só um u16 em +0x290.
Não é estado de animação.

**+0x268 por classe:**
- classe do ator `0x80363E80`: `FUN_80093AD4` grava a raiz alocada
  (`+0x268 = puVar5`), `FUN_80072AC4/800731EC/80073390` a passam a
  `FUN_800CF718/688/790` (registro/liberação) e `FUN_80093A5C` a zera. Raiz
  visual (C).
- classe do pool[0] `0x803500D0`: a captura mostra floats variáveis
  (`0x3E175800`, `0x41 980000`...) só com stick ativo; NÃO é ponteiro.
  DESCONHECIDO.
- Atenção: `FUN_80066204:58,352` escreve `param_1[0x268]` - índice de array,
  byte `0x268*4 = 0x9A0`, NÃO o byte 0x268. Não confundir.

**+0x14:** yaw candidato; valores observados em `[-π, π]` (radianos), inclusive
parado. Não é estado de animação.

**Analisador:** velocidade real = deslocamento/Δt com validação de posição,
finitude, dt > 0, lacunas (não conecta amostras através de falha) e classe
`indeterminado`; `frame` (retrace) excluído de contadores de animação;
classificação por categorias (constante com valor diferente, variável na fase,
correlacionado a stick, correlacionado a deslocamento, estrutural, sem
significado, candidato a estado) com mínimos por fase e limite de ausências.

**Capturador:** leitura tipada u8/u16/u32/f32 e bloco contínuo
`+0x280..+0x2A0` preservado em hex, com endereço/offset/largura/valor/falha por
campo; `hz_efetivo` medido. Multi-slot mantido por captura (justificativa:
integridade temporal por frame/ponteiro e compatibilidade); para comparar
origem e destino, rodar duas capturas em paralelo, uma por PID.

### 4.12 Instrumentação visual de animação (19/12)

**Analisador (correções):**
- `_series_auxiliares()` agora aplica `max_intervalo`: um par separado por lacuna
  longa vira `None` (não conecta amostras distantes).
- `_posicao_valida`/`_tempo_valido` validam tipo e finitude ANTES de qualquer
  operação numérica - JSON malformado não levanta exceção.
- `comparar()` considera fases com amostras mas campo totalmente ausente na
  proporção de ausências e no mínimo por fase (evidência incompleta não gera
  candidato).

**Capturador (estrutura visual, somente leitura):** `_ler_visual()` segue
`ator+0x70` (contagem `+0x34`, base `+0x38`, passo `+0x3C`) e registra por
entrada: flags `+0x34` (u16), geometria `+0x38`, entidade `+0x3C` (camada de osso
`+0x61`, próximo índice `+0x6A`), ponteiro de matriz `+0x50` (12 floats) e
callback `+0x5C`. Cada ponteiro é validado antes da leitura; a raiz é relida no
fim (`revalidado`); máx. 32 entradas com registro de truncamento. Raiz zero é
estado válido ("sem_raiz"), ponteiro inválido é falha.

**Testes:** analisador 23 (9 + 14, incluindo lacuna longa, dados inválidos e fase
totalmente ausente); capturador 24 (4 novos da estrutura visual); suíte
principal `343 passed`; testes antigos do capturador `20 passed` (execução
local, sem CI).

### 4.13 Rodada de robustez da instrumentação visual (20/12)

**Analisador:**
- `_dist_vet()` valida os dois vetores (3 componentes, finitos, sem bool) e
  devolve `None` quando inválido - posição ausente nunca vira deslocamento 0.
- `_series_auxiliares()` valida posição e timestamp antes de guardar a amostra
  anterior, aplica `max_intervalo` e interrompe a continuidade em amostra
  inválida; amostra sem velocidade permanece ausente (não zero).
- `segmentar()` valida o stick (2 componentes finitos, sem bool); inválido vai
  para `indeterminado` com motivo.
- `segmentar_por_velocidade()` não indexa vetor incompleto, não assume `t`
  presente, valida stick e mantém as 4 classes.
- `comparar()` exige evidência em todas as fases relevantes e marca
  `evidencia_insuficiente` quando a correlação não pode ser calculada; fase
  `indeterminado` não entra na comparação.

**Capturador (estrutura visual):**
- `_intervalo_plausivel()` valida o intervalo COMPLETO (início e fim em MEM1 ou
  MEM2, sem overflow, alinhamento a 4) para raiz, base, entradas, entidade e
  matriz.
- Contagem/passo validados; truncamento em 32 registra contagem real, lidas,
  ignoradas e motivo.
- Matriz: 12 floats exigidos finitos; NaN/inf registrado como
  `visual_matriz_nao_finita` e não serializado; índices 3/7/11 como translação
  marcados como **hipótese**.
- Revalidação de raiz e dos ponteiros da primeira entrada; entrada substituída
  vira `integra=False` sem derrubar a captura.
- Integridade separada: `integra_ator`, `integra_visual` e `integra`
  (compatível com o significado histórico = ator); falhas visuais vão para
  `motivos_visual`.

**Diagnóstico de jogador:** registra `sessao_valida` (frame avançando, stick
variou, cena, mapa, frames inicial/final); só correlação input × deslocamento
pode produzir `PROVAVEL`; vtable/classe/posição jamais identificam sozinhas;
sem movimento o resultado é `INCONCLUSIVO`.

**Testes (execução local):** `350 passed` na suíte principal e `20 passed` nos
testes antigos do capturador.

### 4.14 Coleta definitiva de 90 s (20/12) - resultados

Duas capturas independentes em paralelo (PIDs `36896` e `27744`, slot 0
identificado por correlação: `PROVAVEL slot 0`, `stick_max = 1.0` nos dois).
`hz` pedido 20, `hz_efetivo` medido **18,56/18,55**. Arquivos com SHA256
registrado no console da captura.

Classificação por velocidade (`36896`, 1494 íntegras): parado_real 1058 ·
mov_sem_stick 2 · mov_com_stick 258 · indeterminado 176.
(`27744`, 1505 íntegras): parado_real 1147 · mov_com_stick 193 · indeterminado
165.

- Nenhum campo foi promovido a candidato a estado de animação: os campos que
  mudam (`+0x290`, `+0x294`, `+0x297`, `+0x9C`, `+0x268`, `+0x08/+0x0C`,
  `+0x88/+0x8C`, `yaw_14`) variam DENTRO das fases.
- `+0x290` segue com correlação máxima com o stick (estado de input), não é
  identificador de animação.
- Matrizes das entradas visuais (`analisar_matrizes_visuais.py`): todas as 32
  entradas observadas têm matriz variável em TODAS as fases (255-291 valores
  distintos só parado) - o esqueleto é recalculado todo frame, inclusive parado
  (animação ociosa). A matriz isolada não discrimina animação.
- Contador de quadro de animação: **não identificado**. O `frame` capturado é o
  retrace de vídeo e está excluído da classificação de animação.
- Hipótese descartada: estado de animação em `+0x148` (nenhum campo variou).
- Hipóteses abertas: identificador/quadro dentro do subobjeto de animação do
  modelo (não mapeado) ou em estrutura superior ainda não localizada.

### 4.3 Instrumentação e origem do deslocamento residual (19/12)

- **Alvo fixo** (`medir_deriva_puppet.py`, 40 s, 200 amostras): erro final `0,000`
  em X/Y/Z; nenhum movimento autônomo do NPC parado. Contadores do dispatcher
  crescendo (`hits 12037→13151`), último `r3 = 0x929E8CE0`.
- **Degraus de 50 unidades** (`teste_degraus_puppet.py`): cada degrau é
  corrigido em `<= 0,1 s` (primeira amostra já no alvo); sem erro residual.
  Portanto o offset de ~88 unidades da execução de sincronização anterior foi
  **transitório no primeiro salto grande**, não deriva contínua (H sobre a causa
  exata; refutado "AI empurra o puppet").
- **Componentes do puppet** (leitura runtime): os 12 componentes em `+0x26C`
  são da classe `0x803501E8` com update `FUN_8007038C` - componente
  **visual/animação** (monta matriz do nó a partir de `+0x10..+0x1C` e chama
  `FUN_800315C0`); não move o ator.
- **`FUN_8006454C`** escreve `+0x04` e `+0x84` iguais à translação da matriz
  **somente no ramo com pai (`+0xE0 != 0`)**; o ramo sem pai não reescreve `+0x04`.
- `sincronizar_puppet.py` reescrito: identificação por correlação com aborto em
  baixa confiança, validação de ponteiro/vtable/posição/cena/mapa e registro por
  amostra (PIDs, frames das duas instâncias, desejado, real, erro X/Y/Z,
  contadores, último r3, horário). Testes offline: `test_sincronizar_puppet.py`.
- **Execução ao vivo (19/12, 150 s, evidência `sync_puppet_20261219_020016.json`):**
  jogador de B identificado no slot 0 (vtable `0x803500D0`, correlação `0,806`,
  cena 9); após a convergência inicial (erro máximo 179,99 na 1ª amostra), o erro
  típico ficou em ~0,01 e o máximo ficou em transientes de 1-2 frames (até ~8) nos
  teleportes de B; Y com picos pontuais de 0,99/0,13. Contadores subiram de
  27468 para 31914 (dispatcher sempre executando). O erro não cresce com o tempo.
- **Reprodutibilidade do `hook.bin` resolvida:** ele NÃO é um blob órfão - é
  reconstruído de `hooks/hook_trampoline.s` + `hooks/hook_main.c` +
  `hooks/link_hook.ld` (ld com `--defsym FUN_8006454C`, `FUN_800A4260`,
  `dispatcher_cave=0x80409100`). A reconstrução com o devkitPPC atual gera
  sha256 idêntico (`3ff2ef9c...`); `build_puppet_artifacts.py` remonta e verifica
  os dois artefatos.


### 4.5 Endpoints UDP - validação de 180 s (D, 19/12)

Dois processos `endpoint_coop.py` simultâneos (sessão `udp-20261219`), cada um
escrevendo SOMENTE a mailbox2 da própria instância:

| Endpoint | PID | Enviados | Recebidos | Únicos aceitos | Seq. aplicadas | Ciclos mailbox | Rejeitados |
|---|---|---|---|---|---|---|---|
| jogador 0 | 28160 | 3474 | 3470 | 3470 | 3470 | 3470 | 0 |
| jogador 1 | 15340 | 3473 | 3471 | 3471 | 3471 | 3472 | 0 |

- Nenhuma rejeição (origem, sessão, jogador, ordem, atraso) em 180 s.
- Métricas separadas: `ciclos_mailbox` (3472) mostra 1 escrita a mais que
  `sequencias_aplicadas` (3471) no endpoint 1 - evidência de que contar ciclos
  como pacotes inflaria o número.
- **Interrupção (D):** endpoint sozinho por 15 s, sem par - `ciclos_mailbox = 0`
  e nenhum estado remoto aplicado; a mailbox permanece desativada.
- Evidências: `evidencias/ponte/endpoint_0_28160_20261219_024215.json`,
  `endpoint_1_15340_20261219_024215.json` e os JSONL por amostra citados neles.

### 4.6 Prova de controles com janelas exclusivas limpas (D, 19/12)

O teste antigo somava todos os slots e o puppet (slot 5), movido pela
sincronização, contaminava a janela da outra instância. Corrigido para avaliar
apenas os slots dos jogadores; reanálise do bruto já gravado
(`independencia_input_20261219_024216_bruto.json`):

| Janela | Amostras | Jogador A andou | Jogador B andou | Puppet A | Puppet B | Resultado |
|---|---|---|---|---|---|---|
| só stick de A | 407 | 10543 | 24 | 24 | 7786 | **A PASS** |
| só stick de B | 336 | 2,8 | 16415 | 15914 | 3 | **B PASS** |

- Controles exclusivos: cada jogador só moves o próprio personagem.
- Ao mesmo tempo, prova a sincronização nos dois sentidos: o puppet de A
  acompanhou B e o de B acompanhou A.

### 4.7 Interrupção do dispatcher durante UDP (D, 19/12) - causa

Análise de `endpoint_1_15340_20261219_023915.jsonl`, intervalo 02:39:49-02:40:00:

- `total` (contador de TODAS as entidades) congelado em 42725 e `hits` em
  20247, enquanto `frame_local` continuava avançando (~2 por amostra a 20 Hz).
- A posição do jogador local ficou congelada em `[-12.58, 6.31, -109.32]`.
- `desejado` continuava mudando (jogador remoto andando em A) e `real` ficou
  fixo em `[579.38, 1.28, -24.37]`; erro máximo 1213,534.
- Às 02:40:01 os contadores voltaram a subir e o puppet alcançou o alvo.

**Causa (D): o loop de update do mundo da instância B estava pausado** (diálogo/
menu aberto). O contador de frame é de retrace de vídeo e continua avançando
mesmo com a lógica pausada; como `total` congela (não só `hits`), o hook não é
chamado para NENHUMA entidade. Não é falha do dispatcher nem da rede - os
pacotes continuavam chegando e sendo aceitos.

Consequência: ao despausar, o puppet salta para o alvo (transiente grande, não
corrupção). O `endpoint_coop.py` agora detecta o stall (`dispatcher_parado`,
`stall_s`), valida a identidade do puppet a cada ciclo e desativa a mailbox se o
puppet for substituído/invalidado.

### 4.8 Erro de posição no endpoint A (D) - causa

`endpoint_0_28160...jsonl`: mediana 0, P95 38,963, máx 42,62. Nas amostras com
erro ~39: `desejado` e `real` se deslocam com diferença CONSTANTE de ~39 em X
enquanto o jogador remoto corre a ~585 unidades/s; quando ele para, o erro vai
a 0.

**Causa: atraso de pipeline** (leitura de B -> UDP -> escrita da mailbox ->
próximo frame do jogo) de ~4-6 frames (~67 ms), proporcional à velocidade
remota. Não é sobrescrita nativa, transformação de pai nem bug do dispatcher.
Mitigação possível (não implementada): aumentar `--hz` ou interpolar/estimar.

### 4.9 Teste de fechamento UDP endurecido - 180 s (D, 19/12)

Dois endpoints com identidade por ciclo, stall e métricas separadas (sessão
`udp-fechamento`):

| Endpoint | Amostras | Seq. aplicadas | Rejeitados | Identidade falhou | Erro mediana | P95 | Máx |
|---|---|---|---|---|---|---|---|
| A (28160) | 3465 | 3463 | 0 | 0 | 0 | 26,98 | 42,69 |
| B (15340) | 3466 | 3464 | 0 | 0 | 0,17 | 129,37 | 395,07 |

- Nenhuma falha de identidade do puppet e nenhum rejeitado em 180 s.
- `dispatcher_parado` foi marcado em amostras de A e B; os episódios longos
  (14,4 s em A; 18,9 s em B) coincidem com a **pausa do loop de update da lista
  de atores** (diálogo/menu): o objeto do jogador continua sendo atualizado pelo
  caminho direto da fase 2 e se move, mas o puppet (ator da lista) não recebe o
  hook enquanto a lista não roda; `hits`/`total` só avançam ~8,5/s nesse estado
  (contra ~30/s normal) e voltam ao normal depois.
- Os erros grandes (B máx 395) ocorrem exatamente durante/depois dessas pausas,
  quando o jogador remoto andou enquanto o puppet estava congelado; ao retomar,
  o puppet salta para a posição mais nova (sem aplicar posição antiga).
- Evidência visual pendente de novo teste; JSONL:
  `evidencias/ponte/endpoint_0_28160_20261219_025718.jsonl` e
  `endpoint_1_15340_20261219_025718.jsonl`; resumos
  `endpoint_*_20261219_030018.json`.

## 5. Descobertas sobre a memória e o Gecko (D)

- O Dolphin **reaplica os Gecko codes continuamente** (a cada frame): valores
  escritos pelo host nas regiões cobertas pelo code são restaurados. Por isso a
  mailbox e os contadores de diagnóstico devem ficar FORA das regiões que o
  code escreve.
- `0x80409100`, `0x80408254` etc. são usados pelo jogo; não servem como
  contadores.
- O campo `+0x04` (e `+0x28`, `+0x84`) do ator é recomposto pelo update: escrita
  externa entre frames é restaurada em menos de um frame (amostragem em
  126 kHz: nunca viu o valor escrito). `+0x10` aceita escrita e persiste, mas o
  mundo não foi recomposto a partir dela nesta observação.

## 6. Layout canônico

`00-comum/ferramentas/core/puppet_layout.py`:
dispatcher `0x80408140` · mailbox2 `0x80408240` · contadores `0x80408260`
(hits `+0`, total `+4`, último r3 `+8`) · cave `0x80408000` · hook `0x800F35E8` ·
mailbox `0x80408220` · pool[5] `0x804863EC`.

O teste `tests/test_puppet_layout.py` parseia o assembly e compara as
constantes, impedindo divergência futura.

## 7. Testes offline (D)

`python -m pytest 00-comum/ferramentas/tests -q` → **261 passed**
(execução local; o projeto não tem CI).

## 8. Próximo passo único

Executar o procedimento `investigacao/PROCEDIMENTO_PROVA_PUPPET.md` com o usuário
presente - depende de movimento real e de autorização para as escritas.

### 4.15 Estado de animação POR COMPONENTE — leitura implementada e sondada (20/12 b)

**Módulo novo:** `00-comum/ferramentas/debug/estado_animacao_componente.py`
(fonte estática: `AUDITORIA_PIPELINE_ANIMACAO_RF_FRONTIER.md` §1-2, decomp
`80094864`/`800ef5c4`/`800f2e7c` e assembly `etapa3_800F31D8.txt`). Somente
leitura. Lê, por ator:

- grupo (`+0x25C`) e gate de aplicação (`+0xB8`, decomp FUN_800EF5C4:15);
- os 12 componentes em `ator+0x26C+i*0xAC` (vtable, `+0x1C..+0x24`,
  `+0x26/+0x28/+0x29/+0x2A`, `+0x70` raiz, `+0x88..+0x94` floats, `+0x98`
  resolvido, `+0x9C/+0xA0/+0xA4/+0xA8`) com classificação por campo;
- cache global `DAT_8049B004[grupo*0x38+comp*4]` (id corrente) e
  `DAT_8049B034[grupo*0x38]` (byte) — rotulados **cache compartilhado por
  grupo**, não fonte primária;
- entrada da tabela global de animações (gerente em `*(ctx+0x208)`, base
  `+0x10`, count `+0xC`, passo `0x64`): busca por chave de 4 ints
  (reprodução direta de FUN_800F2E7C:47-63), `frame_total` = u16 em
  `entrada+0x9A`, dump bruto das 25 words. A chave em runtime depende de
  FUN_80042618 (P) — `entrada_de_animacao()` levanta NotImplementedError.

**Sondagem em runtime:** `00-comum/ferramentas/debug/sondar_estado_animacao.py`
(read-only, `--pid/--slot/--amostras`). Executado nas duas instâncias vivas
(PID 36896 e 27744, slot 0):

- **Resultado (D):** nos dois atores, os 12 componentes estão com a pose
  "estática" (`+0x1C..+0x24` e `+0x88..+0x94` dentro do feixe de FUN_800F31D8,
  `+0x98` zerado ou com sentinela inválida, `+0x26..+0x2A` zerados — exceto
  `+0xA4/+0xA8` no comp 0-4 e `+0x9C..+0xA8` no comp 10-11);
  `ids_globais` = None (grupo do ator = 0xC1940000/0x41940000, **fora** do
  domínio registrado — leitura do grupo em atores sem init de animação ou
  offset `+0x25C` com outro significado nesses atores: P);
  nenhuma diferença entre a 1ª e a última amostra (jogo parado sem input).
- **Interpretação (H forte):** componentes do puppet/jogador parado não têm
  animação RESOLVIDA — o ramo de sucesso de FUN_800F31D8 nunca executou para
  esses ids; a pose visível vem do caminho de falha (floats -1e9) ou de init
  estático. Compatível com a auditoria: matrizes variam por idle do esqueleto
  recalculado, sem set de animação novo.
- **Próximo passo único (definido):** captura com movimento real
  (parado → andar → parar) em AMBAS as instâncias + `diff_estado` entre fases
  nos componentes e na entrada da tabela (com chave capturada de
  FUN_80042618) — o campo do quadro deve aparecer por monotonicidade/wrap
  em `+0x1C..+0x24` (floats) ou na entrada 0x64.

**Correção de bug (C):** `diagnostico_jogador.py` tinha `NameError: curtos`
(linha 266, introduzida no commit 399a2bde). Corrigido para
`_contar_divergentes(amostras)`: conta amostras com `pos` (+0x04) e `auth`
(+0x84) divergentes > 0,01 (espelho dessincronizado). Teste novo
(`test_contar_divergentes_pos_auth`). Execução real: INCONCLUSIVO nas duas
instâncias (stick sem variação — sem input no momento da sondagem).

**Testes:** `test_estado_animacao_componente.py` 14 passed; suíte completa
`384 passed` (20/12, execução local, sem CI). Evidências:
`00-comum/evidencias/re_raguna/estado_animacao_slot0_*.json`,
`00-comum/evidencias/diagnostico_jogador_20261220_012954.json`.

### 4.16 QUADRO DE ANIMAÇÃO LOCALIZADO (20/12 c) — captura com movimento

**Procedimento:** `observar_animacao_vivo.py` (read-only, 5 Hz, 150 s) nas duas
instâncias enquanto o usuário movia o personagem da instância A (PID 36896);
análise offline com `analisar_observacao.py` (segmentação por velocidade real,
monotonicidade com wrap, variação só em movimento). Amostras: 734 por instância
(A com 99 em movimento, B sem input).

**Resultado (D, forte): o campo do quadro é o float `+0x98` do componente.**

- No jogador (slot 0, ator `0x929E48E0`), o **componente 10** tem o quadro em
  `ator + 10*0xAC + 0x26C + 0x98` = **`+0x9B4`** (endereco `0x929E529C`),
  float 32; a velocidade normalizada acompanha em `+0x94` (`-100.0` em
  movimento, `100.0`/`-100.0` alternando com a direção);
- Escala medida: **~0,904 quadro por unidade andada**; passos de
  ±18,2/±100/±200 quadros proporcionais ao deslocamento entre amostras;
- **634/634 amostras paradas com quadro constante** (2 transientes);
- Coerência estática: `FUN_800F31D8` grava exatamente esses campos no ramo de
  sucesso (`+0x88..+0x94` floats e `+0x1C..+0x24` pose; `+0x98`=1 é marcador de
  animação RESOLVIDA no ramo — o valor 550 lido é o **estado corrente** do
  componente, atualizado a cada frame pelo update `FUN_8007038C`);
- **Cruzamento com o puppet (slot 5):** quadro `0.0` e velocidade float
  não-finito — o puppet **nunca recebeu animação** (o ramo de sucesso nunca
  executou para ele). Isso explica a pendência 1 da frente atual: o hook cria
  o ator, mas nenhuma animação é aplicada.

**Evidência:** `00-comum/evidencias/re_raguna/campo_quadro_animacao_20261220_015500.json`
(+ os dois JSONL `observar_animacao_slot0_*.jsonl`, ~5,4 MB cada).

**Caminho para animar o puppet (proposta, exige autorização de escrita):**
1. ler o id de animação corrente do componente 10 do jogador
   (`comp10` do cache global do grupo do jogador);
2. escrever no componente 10 do puppet: `+0x98` (quadro), `+0x94` (vel) e a
   pose `+0x1C..+0x24` copiada do jogador, OU disparar `FUN_80094864(puppet,
   id, ...)` via cave/dispatcher — segunda opção usa o caminho nativo completo.
3. medir o corpo do puppet (mesma técnica de captura).

**Pendência atualizada:** a animação do puppet deixa de ser "campo
desconhecido" e passa a ser **campo conhecido + aplicação pendente**.


### 4.15 Correção: quadro de animação NÃO comprovado (20/12)

A descoberta registrada em outro relatório ("quadro em +0x98/+0x9B4 do slot 0")
foi reclassificada como **NÃO COMPROVADA e SUSPENSA**:
`FUN_800F31D8` grava em `+0x98` um marcador de sucesso (1/0), não um quadro; o
endereço correto é `0x9BC`; e o slot 0 (`0x803500D0`) não é o Player Object
(`DAT_80571140`, `0x80366250`). `analisar_observacao.py` foi corrigido (floats
negativos eram descartados). A frente de animação passa a investigar o
Player Object (`+0x166C`/`+0x1668`).

### 4.16 Experimento de progressão no objeto controlado (20/12)

Depois de identificar por correlação que o **slot 0** é o objeto controlado pelo
stick (correlação 0,802; deslocamento 38.299), coleta contínua de 60 s a 2 Hz
(`progressao_21252_20261220_160709.json`, 120 amostras: 63 parado, 57 andando):

| Campo | Parado (distintos) | Andando (distintos) | Observação |
|---|---:|---:|---|
| `comp0.+0x04` | 1 | **28** | monotônico 33/49 - candidato a tempo/quadro |
| `comp0.+0x08` | 3 | 5 | varia |
| `comp0.+0x24` | 1 | 2 | 0↔1 (flag de atividade) |
| `comp10.+0x74/+0x78` | 5/10 | 12/14 | floats tipo 50,0; 150,0; 250,0... |
| `comp10.+0x84` | 6 | 7 | 0,1,2,4,5,6 (estado) |
| `comp10.+0x9C` | 2 | 5 | igual a `comp11.+0x08` em valor |
| `comp11.+0x04/+0x0C` | 11/6 | 22/19 | progridem |
| `pos_04/+0x84`, `yaw_14` | - | - | acompanham o movimento |

Correções de critério comprovadas em runtime: o front-end do jogador
(`0x803500D0`) tem **estado de slot 0** (não passa pela máquina de spawn) e o
stick de teclado é **digital** ({0,1}) - os critérios antigos (`estado == 2` e
>= 3 valores distintos) eram falsos negativos e foram corrigidos.

Nenhum campo é declarado "quadro de animação": são **candidatos** por
correlação, sem escritor identificado nem verificação com o recurso. Próximo
passo: repetir a coleta (reprodutibilidade) e cruzar `comp0.+0x04` com a entrada
de animação do recurso.
