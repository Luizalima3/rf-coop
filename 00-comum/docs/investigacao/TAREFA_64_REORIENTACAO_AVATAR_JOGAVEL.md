# TAREFA 64 - REORIENTACAO: AVATAR REAL DO SEGUNDO JOGADOR
> **CORRECAO (T65/T66):** a 'diferenca' registrada abaixo foi RESOLVIDA - o slot 5 estava INATIVO (template). Nao ha contradicao. A classe do jogador e `0x23` (de `ator+0xAC`), nao `0x26`.

> Data: 22/12/2026. Natureza: reconciliacao documental, pesquisa externa (playbook local + consulta web), analise estatica (decomp) e leituras somente-leitura em instancia viva (PID 22812). Nenhuma escrita no jogo, nenhum spawn/despawn, nenhum hook.
> Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · O = apenas offline · H = hipotese · P = pendente · R = refutado.

## A. Diagnostico estrategico

**Desvio de foco:** as Tarefas 60-63 gastaram a sessao inteira no caminho do botao Y, do dialogo e da identidade do interlocutor. Elas produziram fatos uteis (identidade vem da classe do slot; o botao de interacao e Y/S; o dispatcher nao pausa no dialogo), mas nenhum avanco no personagem remoto.

**Gargalo verdadeiro:** o puppet atual e um **NPC com pose copiada**, nao uma representacao do personagem do jogador:
- recebe TRS de 59 ossos (T58 D), mas o **grafo de animacao nunca o alimenta** (quadro 0, velocidade nao-finita);
- a IA de NPC disputa a posicao (residuo ~88 u);
- a identidade logica e de NPC (Bianca), derivada da classe do slot;
- nao tem item/equipamento nem acoes.

**Arquitetura escolhida: Rota A** - um ator derivado do protagonista (modelo PC00N) dirigido pelas **entradas do grafo** de animacao recebidas do jogador remoto, com IA/input locais desligados.

**Rotas rejeitadas/congeladas:**
| Rota | Decisao | Motivo |
|---|---|---|
| A - ator derivado do protagonista | **ESCOLHIDA** | unica que ja tem modelo D, pose D, pos/yaw D e pipeline de animacao do ator humanoide mapeado |
| B - segundo Player Object | **CONGELADA** | singleton `DAT_80571140`, 42 leitores nao parametrizados, teardown modo 1 (T57/PESQUISA_IDENTIDADE) |
| C - recompilacao (RFFRecomp/ModernGekko) | **NAO AGORA** | RFFRecomp so boota ate o titulo; sem gameplay/save/controle provados (T54/T57); ModernGekko congelado |
| D - NPC atual | **FERRAMENTA TEMPORARIA** | serve de transporte/validacao de rede, nao e o segundo jogador |

## B. Pesquisa externa

### B.1 Co-op Anything (playbook local, `99-referencias/coop-anything-reference`)

Fonte: `playbook/reverse-engineering.md:117-154`, `playbook/how-coop-mods-work.md:517-535`.

Tecnicas realmente uteis:
- **"A second player character from a cutscene actor"**: spawnar a versao de cutscene do protagonista e entregar a ela o grafo de animacao/comportamento do jogador; sem o grafo, o ator de cutscene fica em T-pose.
- **"Drive the stand-in's graph with the sender's graph inputs, not AI moves"**: ganche o setter que alimenta o grafo (stick, velocidade, delta de giro, camera), envie os valores e aplique no stand-in a cada quadro; deixe o **root motion** mover.
- **Pinagem**: pinar a posicao a cada quadro esticava a pose; a cada poucos quadros fazia deslizar; deixando as entradas, o stand-in andava com a passada do remetente.
- **Exit test do Stage 2**: script do cliente A anda em circulo; o host observa o puppet fazendo o mesmo dentro de tolerancia de posicao.
- **Parar a IA e manter o corpo**: filtrar so a chamada da arvore de decisao do puppet.

### B.2 Projetos comparados

| Projeto | Como representa o 2o jogador | Reaproveitavel no RF-Coop | Nao aplicavel |
|---|---|---|---|
| `daurosk/oot-remake-multiplayer` (docs `puppet.md`, `native-puppets.md`, `native-player.md`) | Link proprio criado pelo motor a partir de um "pack" gerado do proprio arquivo do jogo; hoje posado de fora (~300 ossos a 30 Hz), alvo = animacao nativa dirigida por entradas | Mesmo principio: ator proprio do jogo + estado remoto; separacao dono/simulacao | Formato de pack e estrutura de ator do OOT |
| `bghill95/OOT-True-Coop` | Coop local sobre Ship of Harkinian; autoridade do host para inimigos/boss; isolamento de input | Modelo de autoridade por entidade e isolamento de input | Infra SoH (port nativo) inexistente no RFF |
| `leonardocouy/ocarina-coop`, `Truc4/OotRandoCoop`, `hylian-modding/Z64Online`, `garrettjoecox/anchor` | Mods de rede/coop especificos de Zelda64 (nao clonados/verificados nesta sessao) | Conceito de sincronizar estado de ator e de mundo | Enderecos/estruturas de outro jogo - NAO copiar |
| Dolphin NetPlay | Determinismo por lockstep/rollback do emulador inteiro | Nada direto para mod | Nao permite socks/estado divergente; exige mesma configuracao e sincronia de quadro |

**Riscos de adaptacao:** o RFF nao tem port nativo nem API de mod; toda integracao e memoria/hook. O modelo de autoridade do playbook (host roda IA) e o destino, mas so depois do avatar.

### B.3 Recompilacao (reavaliacao)

- `RuneFactoryFrontierRecomp`: continua util apenas como **mapa de simbolos**; boota ate o titulo, sem gameplay/save/controle provados (T54/T57).
- `ModernGekko`: congelado (modulo recomp sem HostCall, 0,5 FPS).
- `DolRecomp`: generica; nao demonstra o RFF.
- **Decisao:** nao trocar a rota principal para recompilacao sem evidencia de gameplay funcional.

## C. Resultado tecnico

### C.1 O que ja existe e esta provado (preservado)
- Dois Dolphins independentes, controles separados (D).
- Bridge UDP RFCP bidirecional (D em loopback e entre instancias).
- Construcao de ator PC00N pela rota nativa `FUN_800A4340` (D).
- Posicao (`+0x04/+0x84` via mailbox2), yaw (`+0x14`) e pose TRS de 59 ossos (D).
- Identidade do dialogo vem da classe do slot (T62: `FUN_8013E2B4` seleciona script por `ator+0x25C`).

### C.2 Medicoes novas desta tarefa (somente leitura, PID 22812)

Estado dos componentes de animacao (`sondar_estado_animacao.py`, 1 amostra):

| Ator | grupo (+0x25C) | gate (+0xB8) | ids globais |
|---|---|---|---|
| Jogador (slot 7) | `0x7` | `1` | `0x2E8` (12x) |
| Slot 5 (NPC natural deste boot) | `0x21` | `3` | misto/lixo (`0x534B4731`, `0x320A`, ...) |

**DIFERENCA OBSERVADA (CORRIGIDO na T65: nao e contradicao provada, pois a classe do slot nao foi lida na mesma captura):** a T62 concluiu `ator+0x25C = def[classe]+4` (com puppet `0x1B` -> 5 e jogador `0x26` -> 7). Neste boot, o NPC natural do slot 5 apresenta `+0x25C = 0x21`, que nao corresponde a `def[0x1B]+4 = 5`. Ou o valor e escrito por outro caminho (carga de NPC) apos a ativacao, ou a conclusao da T62 vale so para o ator construido pela rota da mailbox. **O campo `+0x25C` precisa de nova prova antes de ser usado como base de arquitetura** (P).

### C.3 Implementacao preparada (NAO executada - escrita nao autorizada)

Marco alvo: em UMA instancia, jogador local + segundo avatar derivado do protagonista, sem substituir o jogador e sem identidade de NPC comum.

Pre-requisitos tecnicos levantados (C do decomp):
1. **Classe do ator:** o modelo e os recursos vem do def da classe do slot (`FUN_8007DAD4` -> `0x803369D8 + classe*0x18`); a classe vem dos bytes da tabela de cena (`FUN_8007DAE8`, `0x8049B035 + slot*0x38`).
2. **Construcao:** `FUN_800A4340(slot, &pos)` -> `FUN_80072AC4` -> vtable `+0x48` -> `FUN_800622F8` (adquire L1/L2/L3).
3. **Animacao do ator humanoides:** `FUN_80094864` -> `FUN_800F31D8` (marcador em `componente+0x98`) -> `FUN_800F2E7C`/`FUN_800F3044` (trilhas HXAB); TRS em `componente+0x98..0xBC` -> `FUN_80041FC4` -> matriz `+0x68`.
4. **IA:** o update de atores roda `FUN_80074EB8` -> vtable `+0x0C` (efeito/interacao), `+0x10` (animacao/TRS); filtrar a arvore de decisao do puppet exige um gancho por objeto (nao existe hoje).
5. **Entradas do grafo:** os componentes (`ator+0x26C + i*0xAC`), grupo (`+0x25C`), gate (`+0xB8`) e a entrada da tabela de animacoes (stride 0x64, chave de 4 ints) sao as entradas observaveis; `estado_animacao_componente.py` ja as le.

**Procedimento seguro proposto (para quando houver autorizacao):**
- escolher um slot livre cuja classe mapeie para recursos do protagonista (`PC00N`);
- backup JSON (sha256) das regioes: tabela de classe do slot, mailbox, bloco de estado;
- construir pela rota nativa com o hook de spawn;
- durante o experimento, manter `SessaoLeitura` para observar e nunca restaurar def com ator vivo;
- encerrar pela estrategia D (pular liberacao no slot 5) com guardas `seguranca_slot5`.

### C.4 O que foi realmente confirmado no Dolphin nesta tarefa
- Leitura de estado de animacao dos slots 5 e 7 (acima) - **somente leitura**.
- Nenhuma criacao de avatar, nenhuma escrita, nenhum teste de runtime novo.

## D. Proximo marco (unico)

**"O avatar remoto reproduz idle, caminhada, corrida e mudanca de direcao por ENTRADAS do grafo (nao por TRS copiado), sem executar IA nem receber input local."**

Criterio objetivo de sucesso:
1. O avatar existe num slot livre com recursos PC00N e sem identidade de Bianca.
2. Com o jogador local caminhando/correndo/parando, o avatar acompanha o estado locomotor (mesma sequencia de estados, defasagem <= 2 quadros).
3. O avatar nunca fica em T-pose.
4. A posicao do avatar segue por root motion, com correcao de deriva apenas quando o erro > 1,0 u.
5. O Player local permanece intacto (posicao, vtable, recursos) durante todo o teste.

## E. Documentacao
- Este relatorio.
- Blocos de atualizacao em `AGENTS.md`, `README.md`, `ESTADO_CONSOLIDADO.md`, `INDICE_CONTINUIDADE_IA.md`, `LOG.md`.
