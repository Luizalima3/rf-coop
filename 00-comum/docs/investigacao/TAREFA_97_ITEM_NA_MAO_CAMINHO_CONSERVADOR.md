# TAREFA 97 — ITEM NA MÃO: FLUXO REAL, EVIDÊNCIA AUSENTE E CAMINHO CONSERVADOR

**T97-B · item na mão**

> Data: 25/12/2026. Legenda: C = confirmado no código/estático; O = teste offline; P = pendente.
> **Nenhum Dolphin foi tocado (instâncias, perfis e saves intactos); nenhuma escrita em RAM/inventário; nenhum software instalado/removido; nenhum commit/push.** Árvore limpa antes da mudança (HEAD `b6f5452d`).

## 1. Problema relatado

Cada jogador não vê a ferramenta/objeto que o outro está segurando.

## 2. Fluxo real investigado (C)

Caminho de produção local atual: `jogar_casa.py` → `endpoint_coop.py --casa --conducao` → `pose_casa.py`.

- **Coleta:** `endpoint_coop.py` lê SOMENTE a posição autoritativa do ator local (`_ler_pos_ator`, `ler_coerente` em `main`) e, no modo casa, `pose_casa.PoseCasa.enviar` agrega yaw (`ator+0x14`, único campo de ator assumido, já comprovado) + TRS dos 59 ossos (`endpoint_pose.ler_pose`, `+0x98..+0xBC`). **Não há leitura de item/arma/ferramenta segurada em nenhum ponto.**
- **Protocolo:** `protocolo_coop.py` RFCP V1 = sessão/jogador/seq/ts/frame/cena/mapa/xyz (56 B); V2 acrescenta apenas gerações de cena/ator. O extra da casa (`pose_casa.separar/enviar`) é yaw+pose, validado por tamanho/finitude/faixa de yaw. **Não há campo de item.**
- **Recepção:** `Receptor.aceitar` valida sessão/versão/ordem/idade; `drenar_datagramas` separa o extra da pose e descarta o datagrama se `separar` falha. **Nada de item chega ao receptor.**
- **Representação visual:** o destino replica pose/yaw na mailbox da cave de pose (`pose_casa.PoseCasa.aplicar` → `MB_POSE`/`MB_ENABLE` + `puppet+0x14`) e condução por delta. O puppet é o ator NPC do slot 5: seu próprio estado de item é o do NPC local, **não** o do jogador remoto. O mesh segurado na mão é um nó visual separado dos TRS dos ossos — copiar TRS (ou bytes de inventário) não o cria.

Evidências negativas concretas (busca no repo):

- `0x80499094` é bitfield de ferramentas **desbloqueadas/ possuídas** (flags set/clear em `decomp_004.c:451,458`, `decomp_002.c:7452,7704+`; consumido como posse em `FUN_800bb3f8`), não "item atualmente na mão". Não foi assumido como fonte.
- `0x804A8940` é struct de **dados** de item (nomes de armas), refutada como objeto desenhado (`DESCOBERTAS_03_12_DOLPHIN_AO_VIVO.md:52`). Não foi assumido como destino.
- `rf_coop_toolkit/.../sync_variaveis.py` histórico é esqueleto sem coleta real (só comentários/constantes); não é fonte.
- Nenhum endereço/ID de "item segurado", nó de mão ou função de equipar foi encontrado em docs/decomp com evidência suficiente.

## 3. Conclusão de evidência

**Não há evidência suficiente da coleta nem do destino visual.** Portanto, conforme a regra conservadora, **não** foi implementada cópia de inventário, leitura de endereço presumido nem escrita visual. A ausência atual do item na tela do outro jogador é explicada pela ausência total do dado no pipeline (coleta → protocolo → recepção → visual), não por um bug isolado de recepção.

## 4. O que foi implementado (somente camada conservadora, C/O)

`02-implementacao/C-dolphin/ponte-real/estado_item_mao.py` (novo, puro, sem I/O de jogo):

- Estado triplo estrito: `DESCONHECIDO` ≠ `VAZIO` ≠ `ITEM(token opaco)`. Token é texto opaco validado (não vazio, sem controles); nenhum ID numérico é assumido ou mapeado.
- `ReceptorItemMao`: ordem u32 modular (reusa a semântica do RFCP), rejeita duplicado/atrasado/inválido sem tocar o estado; **timeout volta a `DESCONHECIDO` (nunca `VAZIO`) preservando a marca d'água**, então pacote atrasado pós-timeout não ressuscita o estado antigo.
- Serialização opt-in `IHM1` estrita (magic/versão/tipo/tamanho): truncado/excedente/corrompido falha fechado. Receptores antigos rejeitam pelo tamanho — sem downgrade silencioso. Pacote RFCP V1 sem o campo = `DESCONHECIDO`.
- `coletar_sem_fonte()` retorna `DESCONHECIDO` (honesto enquanto a fonte não é identificada).
- `aplicar_visual(estado, escrever=None)`: sem destino explícito retorna `sem_destino_visual_comprovado` e **não escreve nada** (nem inventário, nem RAM). Um destino futuro só entra por parâmetro explícito e deve tratar `DESCONHECIDO` como "não afirmar mão vazia".
- `endpoint_coop.py`: telemetria JSONL do modo casa passa a registrar `item_mao="desconhecido"` / `item_mao_fonte="sem_coleta_comprovada"` (via `resumo_telemetria()`), sem mudar pacotes, mailbox ou comportamento visual.

## 5. Testes (O)

`00-comum/ferramentas/tests/test_estado_item_mao.py` cobre: troca A→B; largar A→`VAZIO` explícito; permanecer vazio; `DESCONHECIDO`≠`VAZIO`; inválidos (item sem token, token vazio/branco/int/bool, vazio com token, tipo desconhecido, seq fora de u32/bool) rejeitados sem virarem vazio; duplicado/atrasado/rollover u32; timeout→`DESCONHECIDO` com atrasado pós-timeout rejeitado; round-trip e corrupção `IHM1`; compatibilidade V1 (sem campo → desconhecido; extra rejeitado por `pose_casa.separar`); sem destino → nenhuma escrita; destino explícito (gravador de teste) recebe troca/largar uma vez por seq.

Executado: `test_estado_item_mao.py` + `test_casa.py` = **38 passed**; `py_compile` de `estado_item_mao.py` e `endpoint_coop.py` passou. Suíte completa `00-comum/ferramentas/tests`: **1129 passed, 1 failed** — a falha é pré-existente de ambiente em `test_puppet_layout.py::test_bin_versao_reconstruivel_do_asm` (`powerpc-eabi-as.exe` presente, `powerpc-eabi-ld.exe` ausente em `C:\devkitPro\devkitPPC\bin`), sem relação com esta mudança. `git diff --check` passou.

## 6. O que falta para a correção visual real (P)

1. **Coleta (somente leitura):** identificar, com controle positivo no jogo (segurar/largar/trocar um item conhecido), o campo/função que representa o item segurado e o nó visual correspondente — por watchpoint/diff somente-leitura em sessão autorizada, sem escrever inventário. Critério: o campo muda A→B na troca, A→vazio ao largar, e volta a A ao reequipar; leitura falha = `DESCONHECIDO`, nunca vazio presumido.
2. **Destino visual:** identificar como o jogo anexa/remove o mesh do item no ator (slot 5) — função/nó/callback — e reproduzir só isso, com backup/rollback e autorização por operação. Sem isso, nenhum token deve ser "desenhado".
3. **Integração:** só então ligar `coletar → serializar (seq do RFCP) → ReceptorItemMao → destino`, mantendo ordem/timeout e fail-closed atuais; validar nos dois Dolphins com troca/largar/vazio observados nas duas telas.

`REUTILIZACAO_SLOT5_COMPROVADA=False` permanece inalterado. Nada foi validado no jogo nesta tarefa.

## 7. Revisão da camada isolada (correções pós-revisão)

Três defeitos da primeira versão foram corrigidos e testados, sem ligar protocolo nem destino:

1. **Atomicidade de `aceitar()`:** envelope, tempo (finito) e contrato monotônico são validados antes de qualquer mutação; a escrita de seq/estado/carimbo é única, ao final. Tempo inválido (`NaN`/`inf`/não numérico/bool) ou regressivo lança `EstadoInvalidoErro` sem consumir a sequência — o mesmo seq pode ser reapresentado com tempo válido. Rejeição por ordem também não avança o relógio interno.
2. **Timeout:** validado como número finito `> 0` (`NaN`/`±inf`/`0`/negativo/bool/texto/`None` rejeitados); a checagem antiga `<= 0` deixava passar `NaN`/`inf`.
3. **Token/UTF-8 coerente:** o limite passou a ser **bytes UTF-8 (1..255)** — o mesmo do campo serializado — em vez de 64 caracteres (64×4 B excedia 255). Surrogates isolados falham na codificação dentro da construção e viram `EstadoInvalidoErro`. Todo estado aceito é serializável (round-trip testado nas fronteiras: 255 ASCII, 127×2 B, 63×4 B).
4. **Relógio:** `agora` deve ser monotônico (ex.: `time.monotonic()`). A expiração é medida contra o maior instante já observado, então uma regressão nunca ressuscita um estado expirado; aceite regressivo é rejeitado sem mutação.
5. **Escopo documentado no módulo:** o receptor é por sessão/peer validado externamente (origem/sessão/jogador do RFCP); no ciclo de vida (nova sessão/peer/geração/restaure) a instância deve ser **descartada e recriada** — sem reset/reuso.

Testes acrescentados (fronteiras de bytes/multibyte/surrogate/DEL, timeouts inválidos, tempos inválidos, regressão, atomicidade, ordem sem avanço de relógio): `test_estado_item_mao.py` + `test_casa.py` = **52 passed**; `py_compile` passou.

## 8. Avaliação de viabilidade da evidência faltante (somente leitura, nada executado)

Ambiente **já existente** (inventariado sem executar Dolphin):

- **Executável/jogo:** Dolphin 2609b em `E:/GAMES/Dolphin-x64/Dolphin.exe` e ROM `RFF_USA.rvz` no mesmo disco (documentado em `JOGAR_RF_COOP.md:26`; presença confirmada pelo preflight somente-leitura da T95 em 24/12). Conferência somente-leitura desta avaliação: `Dolphin.exe` SHA-256 `7D686BBE…A2A2` (22.708.224 B); `RFF_USA.rvz` SHA-256 `ED5FFEA9…CC4` (1.685.238.120 B); nenhum processo Dolphin em execução no momento da consulta. Revalidar no gate pré-execução (arquivos podem mudar entre sessões).
- **Perfis:** `02-implementacao/C-dolphin/perfis/dolphin1|dolphin2|dolphin3`, cada um com `Config/`, `GameSettings/`, `GC/`, `Wii/`, `StateSaves/`. O lançador `jogar_casa.py` **não usa os perfis no lugar**: copia `Config/GameSettings/GC` para `TemporaryDirectory` descartável (`preparar`, linhas 292-315), sobe com `-u <temp> -e <rom> -s <s05 original>` e portas GDB transitórias alocadas na hora (`iniciar`, linhas 324-332). O s05 original é conferido por SHA-256 (`7759d981…`, linha 422) antes de qualquer uso.
- **Save de teste disponível:** `dolphin3/StateSaves/RUFEMV.s05` (casa; hash pinado no lançador) e `RUFEMV.s04` em dolphin2/dolphin3 (29.703.311 B, T95). **Conteúdo/inventário atual deles é desconhecido** — não se sabe se há duas ferramentas distintas para testar troca.
- **Instrumentação somente-leitura:** `SessaoLeitura` (`camada_leitura.py:48`) abre o processo com `QUERY_INFORMATION|VM_READ` (sem `VM_WRITE`/`VM_OPERATION`) — suficiente para diff de memória antes/depois de equipar/largar. O shim DME (`conexao_segura.conectar`, PID exato) pede escrita; para captura de evidência deve-se preferir apenas `SessaoLeitura`. Watchpoint GDB (Z2) exige stub: o padrão existente aloca porta efêmera, exige dono exclusivo e continua com `$c` — viável, mas é uma sessão de depuração, não leitura passiva.
- **Controles:** as cópias temporárias da casa mapeiam teclado (P1 setas / P2 IJKL) **e zeram os demais botões** ("Evita acionar botões do outro jogador", linha 312). Menu/equipamento exige botões que a cópia da casa não tem.

Como garantir perfis/saves existentes intocados (gate obrigatório antes de qualquer execução):

1. Manifesto SHA-256 de `perfis/dolphin1|dolphin2|dolphin3` (arquivos, tamanhos, mtimes) e do s05/s04, arquivado fora dos perfis.
2. Executar **somente** com `-u` apontando para cópia temporária nova (padrão `preparar` existente), savestate original apenas como fonte de leitura de boot `-s`, portas GDB/UDP efêmeras acima de 1024 e sem listener prévio, binds `127.0.0.1`.
3. Ao encerrar, recomputar o manifesto: divergência em qualquer perfil/savestate original = abortar e reportar (nunca "corrigir" o original).
4. Limpeza só do diretório temporário criado pela sessão; PIDs sempre explícitos (nunca enumerar/fechar Dolphin alheio).

Etapas que exigem **interação humana** (não automatizáveis com segurança):

- Confirmar tela/gameplay/frame avançando e controle local na instância descartável (a T94 registrou tela verde/pausa sem causa raiz; logs de dolphin2/dolphin3 estavam vazios).
- Dentro do jogo (save de teste descartável): abrir menu/inventário, equipar item A, trocar para B, largar/remover, reequipar — ações de menu que as cópias da casa não disparam sozinhas.
- Julgar visualmente, nas duas telas, se o mesh do item aparece/some (nenhum oráculo automático atual detecta isso).

Bloqueios concretos para a evidência:

- **Fonte desconhecida:** sem endereço/campo do item segurado, a captura é um diff cego em MEM1/MEM2 onde pose/animação/relogio mudam a cada frame — exige congelar por ação (pausa do emulador entre antes/depois) e repetir A→B→vazio→A para isolar campo com semântica consistente; falsos positivos são esperados e precisam de contraprova (mesmo diff sem trocar de item deve ser vazio nesse campo).
- **Destino desconhecido:** mesmo achando o campo de estado, falta provar como o jogo anexa/remove o mesh no ator — só leitura (watchpoint no escritor do campo/nó) antes de qualquer escrita.
- **Save incerto:** se o s05/s04 não tiver duas ferramentas, a etapa de troca não é reproduzível sem progredir um save de teste — o que é trabalho humano dentro da cópia descartável; nunca alterar os originais para isso.
- **Boot instável (T94):** tela verde/pausa sem logs nem causa raiz pode bloquear o início; o gate de gameplay observado por humano precede qualquer captura.

Próximo passo reproduzível (uma sessão, descartável, somente leitura):

1. Manifesto SHA-256 dos perfis/saves; verificar zero Dolphin/ouvintes e portas efêmeras livres.
2. Subir **uma** instância com `-u` temporário copiado de dolphin3 (Config/GameSettings/GC), `-s RUFEMV.s05` original, GDB desligado, bindings de teclado completos **só na cópia** (menu/itens incluídos); humano confirma gameplay, frame avançando e inventário (registrar quais itens existem).
3. Com `SessaoLeitura` (VM_READ), snapshot das regiões candidatas (ator local slot 0 inteiro + Player Object) no estado "item A", pausa do emulador; humano troca para B (snapshot), larga (snapshot), reequipa A (snapshot), retoma — repetindo cada ação 2×. Diff campo a campo exigindo: muda em toda troca A↔B, zera ao largar, restaura ao reequipar, **não** muda num controle sem ação entre snapshots.
4. Só com um campo que passe no critério: watchpoint Z2 de escrita (porta efêmera exclusiva, dono = PID da sessão) para achar o escritor e o caminho até o nó visual — ainda sem nenhuma escrita nossa.
5. Recomputar o manifesto dos perfis originais (devem estar intactos), descartar o temp, e reportar campo/escritor/nó como evidência de coleta e destino — **antes** de ligar `estado_item_mao` a qualquer coisa.

Síntese: a evidência é obtível com o ambiente existente e o preço é uma sessão humana supervisionada em cópia descartável; os bloqueios são a fonte/destino desconhecidos, o save de teste de inventário incerto, os controles de menu ausentes na cópia da casa e a instabilidade de boot da T94. Nada disto foi executado nesta avaliação.

## 9. Etapa prática executada (instância descartável única, somente leitura)

> **A visibilidade real do item pelo outro jogador continua NÃO corrigida nem validada em coop.** O que segue é evidência de *correlação de estado* numa instância, não fonte/destino integrados. Nenhum candidato abaixo foi integrado a protocolo, coleta ou destino visual.

### 9.1 Ambiente e isolamento (D = observado nesta sessão)

- Gates pré-launch: `Dolphin.exe` SHA-256 `7D686BBE…A2A2`, ROM `ED5FFEA9…CC4`, s05 `7759D981…7954` (pin do lançador), nenhum Dolphin prévio.
- Sessão temporária `{HOME_LOCAL}\AppData\Local\Temp\opencode\rfcoop_t97_20261225_035214\` (preservada ao fim desta etapa): manifesto prévio `manifesto_antes.json` (25 arquivos de Config/GameSettings/GC/StateSaves do dolphin3, SHA-256 `CA458F59…1EAE`), registro `sessao.json`, perfil copiado para `perfil\` com ajustes **só na cópia** (`GDBStubEnabled=False`, `BackgroundInput=False`, Wiimote2 `Source=0`).
- Lançamentos preliminares encerrados após conferência de CommandLine: PID 38224 (`BackgroundInput=True`) e PID 26000 (token `-s` partido por espaço no caminho — savestate não presumido). Sessão válida final: **PID 33404**, `-u "<temp>\perfil" -e "<rom>" -s "<temp>\perfil\StateSaves\RUFEMV.s05"` (cópia do s05, hash idêntico ao original), `-C GDBStubEnabled=False`, `-C BackgroundInput=False`; janela com título do jogo; sem listener na 2159; sem patch, DME, endpoint ou escrita de memória. Encerrada ao fim desta etapa somente após revalidação de PID+CommandLine (ver §9.5).

### 9.2 Método de captura (somente leitura)

- Ferramenta existente `SessaoLeitura` (`camada_leitura.py`, `QUERY_INFORMATION|VM_READ`, leituras tudo-ou-nada limitadas a MEM1/MEM2). Scripts descartáveis na sessão: `capturar_item_mao.py` (v1) e `capturar_item_mao_v2.py` (v2), com PID+CommandLine revalidados antes de cada captura.
- Identidade lida três vezes (antes/meio/depois das regiões): campos obrigatórios não-nulos (zero legítimo ≠ `None`), ponteiros estruturais não-zero, igualdade tripla **sem** frame; frame avançando como critério separado (modo congelado opt-in não usado). Ponteiros do cluster relidos ao fim (v2). `captura_valida=false` salvo no JSON interrompe séries futuras (não só exit code).
- Regiões: ator slot0 `0x929E48E0` (2048 B), entradas dos ossos `0x929FC9D0` (11800 B); na v2, janelas dinâmicas validadas de 4608 B centradas nos ponteiros do cluster (`0x93102980`, `0x93102A10`; duplicados e ponteiro-para-o-ator omitidos). Identidade estável **não** torna as leituras atômicas entre frames.
- Operação do jogo: exclusivamente pelo usuário (menu/inventário), uma mudança por sinal, personagem parado na casa entre capturas. Controles na cópia: setas = stick; `A`=A, `Z`=B, `S`=1, `X`=2, `Q`=`-` (em CUSTOM), `W`=`+` (INVENTORY/CUSTOM), `E`=Home, `T/G/F/H`=D-Pad, `C`/`V`=Nunchuk C/Z. Observado: `W` abriu INVENTORY; `H` navegou; `S` = informação; na fileira: Cheap Hoe, Cheap Can, Turnip Seed, Bamboo Shoot. `A`=GRAB depois EQUIP; `Z` no mundo = PUT AWAY/LET GO conforme contexto.

### 9.3 Controles executados e resultados (O = offline sobre as capturas; D = relato do usuário)

| Par/seqüência | Estado | Resultado no ator (2048 B) |
|---|---|---|
| basal × basal2 | parado, “sem objeto visível” (interno não confirmado) | ruído: **1/512** (`+0x104`); ossos 1821/2950 |
| hoe_equipado ×2 | Cheap Hoe equipada | ruído: `+0x104` + bloco animado `+0x58C..+0x5B8` |
| hoe_retorno (Hoe após Can) | reversão Can→Hoe | só bloco animado vs hoe_equipado |
| bamboo1 × bamboo2 | Bamboo carregado sobre a cabeça, Hoe no slot | ruído: só bloco animado |
| bamboo_guardado (PUT AWAY) | retorno | **byte-idêntico a hoe_retorno** nas 2 regiões v1 |
| hoe_v2_1 × hoe_v2_2 | Hoe (v2) | ruído: 12 (bloco animado); janelas 60/1152 (= bloco repetido) |
| can_v2_1 × can_v2_2 | Cheap Can (v2) | ruído: 12; janelas 60/1152 |
| bamboo_can_v2_1 × _2 | Bamboo carregado + Can no slot | ruído: 12; janelas 96/1152 |
| can_retorno_v2 | após PUT AWAY do Bamboo | vs can_v2_1: só 12 (bloco animado) |

Regularidades (correlação, não semântica):

- **Cluster do slot de ferramenta** (`+0x5BC..+0x6E8`, fora o bloco animado e `+0x104`): nulo/zero na basal; presente e estável com ferramenta equipada; Hoe e Can diferem em 8 palavras (`+0x5C0` `0x27B/0x276`, `+0x618`, `+0x648/+0x64C`, `+0x650`, `+0x6DC/+0x6E0`, `+0x6E4`); Bamboo carregado **mantém os valores da ferramenta do slot** (Hoe com Bamboo; Can com Bamboo) — compatível com “slot de ferramenta” distinto do “objeto carregado”.
- **Pista do objeto carregado:** `+0x100` (e, nas amostras de Bamboo, `+0x104` junto) = `0x1D` somente com Bamboo carregado, `0` em basal/Hoe/Can/guardado/retorno; ossos mudam muito com Bamboo (pose sobre a cabeça) e as janelas do cluster têm conteúdo amplamente distinto por item (620–695 palavras estáveis Hoe↔Can; 631/663 Can↔Bamboo+Can; retorno reverte em 105/1152). Sem afirmar ID, categoria ou destino.
- **Vazio nunca confirmado:** LET GO (`Z`) no slot devolveu o item ao equipamento; PUT AWAY só foi observado para objeto carregado (Bamboo), retornando ao uso da ferramenta do slot.

### 9.4 Artefatos preservados (temp da sessão; SHA-256 dos JSONs de captura)

`captura_basal.json AE28EDB0…`, `captura_basal2.json 5B3B43F7…`, `captura_basal_legado_sem_validacao.json D3AC1625…` (pré-correção, **não usar**), `captura_hoe_equipado.json 430065CA…`, `captura_hoe_equipado2.json 782EC13F…`, `captura_hoe_retorno.json A811A880…`, `captura_cheap_can.json EDC36084…`, `captura_cheap_can2.json 4920D24E…`, `captura_bamboo1.json 73171D99…`, `captura_bamboo2.json D516CE2F…`, `captura_bamboo_guardado.json 074DDDF8…`, `captura_hoe_v2_1.json 2BDA93F7…`, `captura_hoe_v2_2.json A8B53FE2…`, `captura_can_v2_1.json B2F00579…`, `captura_can_v2_2.json 3EA7204D…`, `captura_bamboo_can_v2_1.json 7273D5D3…`, `captura_bamboo_can_v2_2.json 3D5AA044…`, `captura_can_retorno_v2.json 524BE091…`. Scripts: `capturar_item_mao.py 63B1316D…`, `capturar_item_mao_v2.py ECD31F8D…`, `testar_v2_offline.py CCA8FB30…` (9/9 casos falsos PASS) e comparadores `analisar_ruido.py`, `comparar_*.py` na mesma pasta. Manifesto durável com SHA-256 **completos** dos 28 arquivos (capturas + scripts + `sessao.json`): `<temp>\manifesto_capturas_completo.json` (SHA-256 `EED3EB41…022F`), arquivo novo criado na consolidação sem sobrescrever `manifesto_antes.json`; os prefixos acima são apenas atalhos de leitura.

### 9.5 Limitações e próximos passos

- Correlações de **uma** instância/boot (endereços `0x929E…/0x9310…` são desta sessão; offsets são do ator slot0 desta build/save). Ossos são dominados por idle/pose; identidade ≠ atomicidade. Nenhum escritor de campo foi localizado (sem watchpoint), nenhum nó/mesh de destino foi provado, e o puppet do outro jogador nunca foi observado com item.
- `+0x5C0` e pares de floats repetidos podem ser estado do objeto de dados do slot, não identidade visual; `+0x100/+0x104=0x1D` pode ser flag/categoria/efeito do Bamboo.
- Próximo passo reproduzível: (1) terceiro objeto carregado (ex.: Turnip Seed) para testar se `+0x100` muda de valor ou só liga/desliga; (2) captura com emulador pausado pelo usuário (modo congelado já previsto na v2) para reduzir ruído de ossos; (3) watchpoint Z2 (somente observação de escritas, via stub GDB) sobre palavra candidata **estável**, em sessão autorizada com porta efêmera, para achar o escritor e o caminho até o nó visual — registro de precisão: o Z2 não escreve na memória do jogo, mas altera o estado de depuração do emulador e pode pausar a execução; é proposta futura, não executada; (4) só então ligar coleta→`estado_item_mao`→destino, validando nos dois Dolphins. Até lá, **nada integrado**.
