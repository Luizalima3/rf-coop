# TAREFA 57 - AUDITORIA ESTRATÉGICA DO RF-COOP E DEFINIÇÃO DO PRÓXIMO AVANÇO REAL

> Data: 22/12/2026 (execução). Natureza: auditoria estratégica, leitura estática,
> sondagem somente-leitura em instâncias já abertas, atualização documental.
> Nenhuma escrita em RAM/mailbox, nenhum spawn/despawn, nenhum hook, nenhum
> savestate, nenhum Dolphin aberto/encerrado, nenhum perfil modificado.
> `REUTILIZACAO_SLOT5_COMPROVADA = False` (inalterado).
> Legenda: C = confirmado estaticamente · D = confirmado dinamicamente ·
> O = validado apenas offline · H = hipótese · P = pendente · R = refutado ·
> S = superado.

## A. Diagnóstico executivo

O RF-Coop está no caminho certo em uma coisa e no caminho errado em outra.

**Certo:** a arquitetura de dois Dolphins com bridge UDP e puppet é a única que
possui evidência dinâmica real (puppet visível, posicionado e interativo como
NPC; sincronização XYZ bidirecional por 180 s com dois endpoints). É também a
única frente em que o jogo roda de verdade.

**Errado:** o projeto vem gastando ciclos em refinamentos offline de analisadores
de ownership e em novos testes de transporte, enquanto a dependência que
realmente impede qualquer avanço continua aberta: **não existe hoje um puppet
reproduzível**. Sem ele, não há como validar animação, orientação, ownership em
runtime nem cooperação. A suíte cresceu de centenas para 682 testes, mas a última
captura com puppet vivo é de 19/12 e nenhuma prova nova de ciclo de vida foi
produzida desde então.

O estado real das duas instâncias abertas nesta máquina, lido agora em modo
somente-leitura, mostra o tamanho do problema:

| PID | frame | lista de atores | slot 5 |
|---:|---:|---:|---|
| 24664 | ~989.019 | 1 ator | estado 0, `+0x260 = 0`, raiz 0, classe `0xB7`, livre |
| 1456 | ~775.085 | 1 ator | estado **2 residual**, `+0x260 = 0`, raiz 0, classe `0xB7` |

Em nenhuma das instâncias há puppet vivo. O slot 5 do PID 1456 está no estado
residual já documentado na T51, que exige recuperação por savestate/reinício pelo
operador. Sem ator no slot 5, o endpoint aborta em `validar_puppet` e não há o
que sincronizar.

**O gargalo não é rede, nem protocolo, nem transporte.** É a cadeia de vida do
ator puppet: construir de forma segura, mantê-lo vivo entre transições, fazê-lo
receber animação e direção, e impedir que a IA de NPC dispute o controle com a
mailbox.

## B. Auditoria de evidências

Tabela de afirmações centrais, com classificação estrita e evidência de origem.
Uma entrada não herda o nível de outra.

| # | Afirmação | Classificação | Evidência | Origem | O que falta provar |
|---:|---|---|---|---|---|
| 1 | O DOL do projeto é o RUFEMV rev 0: 3.803.104 B, sha256 `6257218c…cae11`, sha1 `a6b300b1…435b` | C | hashes recalculados localmente; conferem com o manifesto externo | T54, T57 | nada |
| 2 | RFCP v1 é um datagrama de 56 B com sessão, jogador, seq u32, timestamp, frame, cena, mapa, XYZ | C | `protocolo_coop.py` (`FORMATO = '>4sB16sBIQIHB3x3f'`, `TAMANHO = 56`) | T47/T55 | nada |
| 3 | O receptor compara `seq` em aritmética modular u32 (rollover, duplicata, meia faixa ambígua) | O | `_sequencia_mais_nova`; 16 testes em `test_protocolo_coop.py` | T55 | rede real com dois endpoints |
| 4 | O smoke test UDP loopback troca 5.000 datagramas por sentido com rollover, sem rejeições | O | `teste_loopback_rfcp.py`; 10.000 enviados | T56 | LAN, jitter/perda/reordenação, dois endpoints completos |
| 5 | A sincronização XYZ bidirecional com dois endpoints funcionou por 180 s em dois Dolphins | D | `SESSAO_18_12_DOIS_DOLPHINS.md` §4.4 (175 amostras/sentido, 0 incoerências) | Sessão 18/12 | repetir com o código atual e com puppet vivo |
| 6 | O puppet já foi visível, posicionado pela mailbox2 e interativo como NPC ("Bianca") | D | `SESSAO_18_12_DOIS_DOLPHINS.md` §4.1 | Sessão 19/12 | reprodução com o código atual |
| 7 | O puppet nunca recebeu animação (quadro 0, velocidade não finita) | D (negativo) | capturas de 20/12; bloco de correção da auditoria de animação | T20/T21 | identificar o pipeline e aplicar animação |
| 8 | A orientação (yaw) do puppet não é sincronizada; `+0x14` é candidato, não comprovado | P | `SESSAO_18_12_DOIS_DOLPHINS.md` §4.10 | Sessão 19/12 | provar o campo e o fluxo |
| 9 | A IA do puppet disputa o controle: resíduo de ~88 unidades acumulado durante o sync | D | `SESSAO_18_12_DOIS_DOLPHINS.md` §4.2 | Sessão 19/12 | forma segura de congelar a intenção da IA |
| 10 | O endpoint não cria o puppet: exige ator vivo, vtable `0x80363E80`, raiz e estado válidos no slot 5 | C | `validar_puppet` em `endpoint_coop.py` | T48 | nada (é limitação de desenho) |
| 11 | A única escrita do endpoint no jogo é a mailbox2 | C | `write_bytes(L.MAILBOX2…)`; demais acessos via `SessaoLeitura` | T48 | nada |
| 12 | O despawn nativo `FUN_80073390` libera L1/L2/L3 em modo 1 incondicional | C | PPC/decomp; T40 §2.2 itens 6-7 | T40/T41 | balanceamento em runtime |
| 13 | PC00N (def 0x1B trocado) usa os MESMOS ids do Player: L1=0, L2=0, L3=2 | C | DOL data4/data5 + RAM; T40 §2.3 | T37/T40 | comportamento do modo 1 com dois titulares |
| 14 | A rota nativa `FUN_800A4340 -> FUN_80072AC4` constrói ator quando `+0x260 == 0`, independentemente do estado do slot | C | PPC `0x800A43B4/0x800A444C`; T39 §3-4 | T39 | execução real com slot 5 |
| 15 | `FUN_800A7C60` NÃO reconstrói slot vazio (gate `FUN_800A4500 != 0`) | C | PPC `0x800A7C78/0x800A7C8C`; T51 §3.1 | T51 | nada |
| 16 | Existem três chamadores nativos de `FUN_800A4340` com slot de execução: script (`FUN_800ED5F4`), evento/vtable (`FUN_8013DF88`), cena (`FUN_80212B5C`) | C | T52 §§4-8 | T52 | qual deles seleciona o slot 5 |
| 17 | O laço fetch/decode do bytecode de eventos não foi localizado | P | T53 §12-13 | T53 | localizar o laço e provar fronteiras de registro |
| 18 | A cadeia `FUN_8010D6F0 -> FUN_8010EBD4 -> FUN_800A2F2C -> FUN_8009F0xx` é um despachante de comandos compartilhado pelos callbacks do controlador, que também lê a pilha da VM | C | decomp `decomp_008.c:3862-3990, 4703-4750`; `decomp_003.c:11891-11981`; T57 | T53 (parcial) + T57 | separar o que é input do que é bytecode de evento |
| 19 | O registro real de handlers é a lista `0x804B8960` de objetos com vtable; `FUN_800EFD28` registra um handler com vtable `0x8035BAB8`; a região `0x8035BA88` é área de vtables de handler | C (registro) / H (papel exato de 0x8035BA88) | decomp `decomp_006.c:15392-15496`; símbolo `lbl_8035BAB8` | T57 | identificar o handler de `FUN_800ED694` e o índice usado |
| 20 | O slot 9 foi reutilizado dinamicamente (0->2->0->2->0, mesmo objeto) => mecanismo B | D | captura 21/12; T37 | T37 | nada |
| 21 | A reutilização do slot 5 NÃO foi comprovada | P | nenhuma captura com slot 5 ativo; T49/T50/T51 | T34-T51 | primeira construção observada |
| 22 | O slot 5 residual (estado 2 sem ator) exige recuperação por savestate/reinício | P (recuperação não feita) | T51 §2.1; sonda T57 no PID 1456 | T51/T57 | recuperação pelo operador |
| 23 | O build do fork Dolphin DAP não foi executado (faltam MSVC e Qt) | P (bloqueado) | T54 §3; rechecado na T57: `cl.exe` ausente, `C:\Qt` ausente, VS ausente | T54/T57 | instalar toolchain (fora desta tarefa) |
| 24 | O MCP GDB `rfcoop-dolphin` existe, está configurado no OpenCode com `RFCOOP_READ_ONLY=1`, e bloqueia escrita na execução | C | `C:\Tools\rf-coop\dolphin-debugger-mcp\server.py:37-43,466,507`; config local do OpenCode | T54/T57 | teste de conexão com o jogo |
| 25 | O `set_breakpoint` do MCP GDB usa `Z0` (breakpoint de software, que ALTERA a instrução em RAM) e `watch_memory` usa watchpoints de hardware | C | `rsp.py` BP_EXEC/kind; `server.py:149-165` | T57 | nada (é limitação documentada) |
| 26 | O GDB stub do Dolphin aceita UMA conexão por boot e o listener morre ao desconectar | D | `GDB_STUB_E_VALIDACAO_DINAMICA_10_12.md` §1 | T10 | nada |
| 27 | RFFRecomp externo boots até o título, mas gameplay/save/controle não estão provados; não há suporte a mods documentado | P (estado do projeto externo) | README externo; T40 §4 | T40/T54 | reavaliar quando houver gameplay |
| 28 | ModernGekko interno está parado entre runtime-com-hooks e módulo recompilado sem HostCall (0,5 FPS) | C/P | T40 §5 | T40 | regenerar com LLVM/ModernGekko |
| 29 | A coexistência de dois Player Objects em um Dolphin NÃO foi comprovada; `DAT_80571140` e o índice de input são globais | P | T10-T14; `ESTADO_CONSOLIDADO` §0-1 | histórico | nunca provada |
| 30 | Os commits T55/T56 estão publicados em `origin/main` (HEAD `301f622b`) | C | `git fetch origin main`; `origin/main = 301f622b`; árvore limpa | T57 | nada |

**Inconsistência documental corrigida:** os documentos T55 e T56 dizem "sem
commit/push" e o bloco do ESTADO diz que README/índices continuam sem
commit/push. O Git real mostra o contrário: `8426470e` (T55) e `301f622b`
(T56) estão em `origin/main`, e a árvore local está limpa. O estado local e o
remoto coincidem em `301f622b`.

## C. Auditoria arquitetural

Quatro alternativas foram comparadas com o mesmo critério: quanto aproximam de
um co-op jogável com evidência verificável.

### Matriz comparativa

| Critério | A - Dois Dolphins + Memory-Sync + puppet | B - Dois Player Objects em um Dolphin | C - Recompilação / runtime alternativo | D - Híbrida com autoridade |
|---|---|---|---|---|
| Viabilidade técnica | **Alta** (jogo real, puppet já funcionou) | Baixa/média (singletons globais; nunca provada) | **Baixa hoje** (só boot até título; 0,5 FPS no ModernGekko interno) | Média no futuro; alta complexidade |
| Distância até POC jogável | **Média** (puppet reprodutível + animação/direção) | Grande (nenhum corpo P2 em meses) | Grande (gameplay nem existe) | Grande (autoridade de mundo inteira) |
| Distância até o objetivo final | Grande (mundo/save não compartilhados) | **Menor em conceito** (mundo único por construção) | Menor se um dia jogar | Menor (arquitetura correta de longo prazo) |
| Riscos principais | Recursos compartilhados (modo 1), ciclo de vida, IA do puppet, divergência de mundo | Patch profundamente invasivo, instabilidade, teardown, input | Projeto externo sem gameplay; investimento pode ser perdido | Complexidade de autoridade, eventos, saves |
| Principais bloqueios | Construção reprodutível, animação, orientação, ownership em runtime | `DAT_80571140` global, índice de input, fábrica só índice 0, gate `+0x9C` | RFFRecomp sem gameplay; ModernGekko congelado | Depende de A funcionar primeiro |
| Código/conhecimento aproveitável | **Muito** (bridge, puppet, observers, layout, segurança) | Médio (auditorias de input/Player) | Baixo (mapa de símbolos) | Herda A + protocolo + regras de ownership do playbook |
| Próximo experimento decisivo | Animar o puppet / provar ciclo de vida | Um teste de escopo de input com 2º Player Object | Reavaliar quando RFFRecomp provar gameplay | Não antes do marco 5 |

### Recomendação

- **Frente principal: A.** É a única com jogo real e evidência dinâmica; deve
  continuar, mas o foco precisa sair do transporte e dos analisadores offline e
  ir para o puppet.
- **Congelar: B.** Os bloqueios são estruturais (globais singletons) e não
  houve nenhuma evidência dinâmica de coexistência em meses. Não retomar por
  nostalgia; só reabrir se A falhar estruturalmente e houver um teste novo,
  simples e decisivo.
- **Monitorar: C.** RFFRecomp só entra quando demonstrar gameplay + save +
  entrada + suporte a mods. Usar apenas o mapa de símbolos até lá. ModernGekko
  interno permanece congelado.
- **Destino de longo prazo: D.** A arquitetura com autoridade é o que resolve
  mundo/save/progresso, mas é prematura: não há o que autorizar enquanto o
  jogador remoto nem é reproduzível. Primeiro A, depois D incremental.

## D. Mapa dos bloqueios

```text
PUZZLE: JOGADOR REMOTO REPRESENTÁVEL E REPRODUZÍVEL
    |
    +-- CONSTRUIR O PUPPET DE FORMA SEGURA
    |     +-- rota de construção: mailbox/hook (D, funciona) ou nativa FUN_800A4340 (C estático, nunca rodou p/ slot 5)
    |     +-- slot 5 disponível: estado 0 (+0x260 == 0) ........ HOJE: 1456 = estado 2 residual; 24664 = livre
    |     +-- recursos L1/L2/L3: aquisição e liberação balanceadas ... C mecanismo / P runtime
    |     +-- recuperação do estado residual ........................ P (operador: savestate s07/reinício)
    |     +-- REUTILIZACAO_SLOT5_COMPROVADA ......................... False (bloqueio de produção)
    |
    +-- MANTER VIVO ENTRE TRANSIÇÕES
    |     +-- despawn nativo modo 1 (incondicional) .................. C (risco central)
    |     +-- estratégia A (restaurar def) ............................ vaza +1; risco condicional
    |     +-- estratégia B (modo 0 no slot 5) ......................... exige patch (não autorizado)
    |     +-- estratégia C (não destruir) ............................. exige patch
    |
    +-- ATUALIZAR CORRETAMENTE
    |     +-- posição via mailbox2 ................................... D (funciona)
    |     +-- orientação (yaw) ....................................... P (candidato +0x14)
    |     +-- animação ............................................... P (puppet nunca animou)
    |     +-- congelar IA do puppet .................................. P (resíduo ~88 unidades)
    |
    +-- MODELO VISUAL
    |     +-- corpo PC00N (Raguna) ................................... F estático / P runtime
    |     +-- corpo PC05N (Bianca, nativo) ........................... D (puppet visível)
    |
    +-- INTEGRAÇÃO
          +-- jogador local identificado por correlação .............. D
          +-- mesma cena/mapa ....................................... gate implementado (C)
          +-- eventos/progresso compartilhados ...................... NÃO DESENHADO
          +-- save/autoridade ...................................... NÃO DESENHADO
```

**Leitura do mapa:** quase tudo abaixo de "construir o puppet" depende de uma
única dezena de incógnitas dinâmicas; as camadas de integração (eventos,
save, autoridade) só podem ser projetadas depois que o puppet existir de forma
estável. Insistir em integração agora seria construir sobre o nada.

## E. Avaliação das ferramentas de depuração

Comparação do que existe HOJE nesta máquina (nada foi instalado nesta tarefa).

| Ferramenta | Existe? | O que oferece | Limitações reais | Uso recomendado |
|---|---|---|---|---|
| GDB MCP `rfcoop-dolphin` (`C:\Tools\rf-coop\dolphin-debugger-mcp`, clone `21f178ca` + adaptações) | **Sim**, configurado no OpenCode com `RFCOOP_READ_ONLY=1` | registradores, memória, breakpoints, watchpoints, halt/resume/step, símbolos do RFF | stub aceita **1 conexão por boot**; `set_breakpoint` = `Z0` **altera a instrução em RAM**; watchpoints de hardware podem ser instáveis; exige `GDBPort` no INI e reinício | **Melhor caminho dinâmico disponível hoje**, com watchpoints (Z2/Z3/Z4) preferidos a `Z0` |
| Dolphin DAP (`LiveMindIO/dolphin-dap` + MCP) | Fork clonado `ed0db509`; MCP construído (5/5) | breakpoints condicionais (`r3 == 5`), memória, desmontagem, call stack, variáveis | **não compilado** (sem MSVC/Qt); handshake nunca testado; 2 clientes no máximo | Futuro: quando houver toolchain; é o mais adequado para o breakpoint condicional |
| Debugger interno do Dolphin (Qt) | Sim, na instalação 2609b | breakpoints/watchpoints pela interface, memória, registradores | manual, acoplado à GUI, sem automação estável | Inspeção manual pontual |
| DME shim (puro Python) | Sim (site-packages) | leitura/escrita de MEM1/MEM2 por PID | não é debugger: não para a CPU, não dá breakpoints; escrita proibida nesta fase | Leituras dos observadores, preflight, evidência |
| Ghidra + decomp local | Sim (dumps em `reports/ghidra_dump`) | análise estática completa, XREFs, tipos | nomes genéricos (`FUN_...` minúsculo), precisa de conferência no PPC | Análise estática (base desta tarefa) |
| Capstone 5.0.7 | Sim | desmontagem PPC confiável | só desmonta, sem semântica de alto nível | Conferência de instruções |
| miorom 1.1.0 | Clone no cache | desmontador PPC puro em Python, call graph heurístico | **sem XREF PPC real** (só ARM/MIPS); nada que Capstone/Ghidra não façam | Referência experimental, não adotar |

**Conclusões de ferramentas:**

1. O caminho dinâmico mais simples e confiável **não é o DAP**: é o GDB MCP já
   configurado. O DAP continua valioso pelo breakpoint condicional, mas depende
   de um toolchain ausente.
2. Nesta tarefa, nenhum experimento dinâmico é permitido (enable de stub exige
   reiniciar Dolphin com INI alterado; `Z0` altera código em RAM). Portanto a
   entrega útil é preparar a instrumentação e resolver incógnitas estaticamente.
3. Watchpoints de hardware (Z2/Z3/Z4) são a operação dinâmica preferida para a
   próxima sessão autorizada, porque não alteram instruções. `Z0` só quando for
   indispensável e sempre removido ao final.
4. O DME continua a ferramenta correta para leitura passiva; o GDB MCP só deve
   ser conectado quando houver uma sessão preparada e autorizada.

## F. Decisão sobre a próxima tarefa

**Experimento prioritário escolhido: rastreio estático do pipeline de animação
e direção do ator classe `0x80363E80` (a classe do puppet), do update dos 12
componentes até a escrita da matriz de osso.**

### O que pretende descobrir

1. Qual função aplica a animação (trilhas HXAB) ao ator a cada frame e em que
   ponto ela escreve o TRS `+0x98..+0xBC` (o pipeline TRS -> `FUN_80041FC4` ->
   matriz `+0x68` já está fechado desde a T23; falta o produtor das trilhas).
2. Quais campos de estado identificam a animação corrente e se a IA do NPC os
   altera (resíduo de ~88 unidades).
3. Qual função escreve o yaw (`+0x14` é candidato) e como o dispatcher poderia
   alimentá-lo.
4. A lista exata de funções/campos a instrumentar na próxima captura
   somente-leitura.

### Por que é a melhor

| Critério | Avaliação |
|---|---|
| Informação | Elimina a incógnita "puppet nunca anima" estruturalmente e fecha o elo das trilhas que a T23 deixou em P; também ataca IA e yaw |
| Risco | **Zero** - análise estática, nenhum Dolphin |
| Viabilidade | Alta - decomp local completo + símbolos + auditorias anteriores |
| Reprodutibilidade | Total - comandos de busca documentados |
| Avanço | Desbloqueia o marco de animação, que é indispensável para um co-op jogável |

### Alternativas consideradas e por que não foram escolhidas

| Alternativa | Por que não agora |
|---|---|
| Breakpoint `Z0` em `FUN_800A4340` com `r3 == 5` | Exige sessão dinâmica com stub habilitado (mudar INI + reiniciar Dolphin) e `Z0` altera código em RAM - proibido nesta tarefa. Além disso responde "o jogo já seleciona o slot 5?", o que não constrói o puppet. Fica para uma sessão dinâmica autorizada. |
| Captura de dois titulares L1/L2/L3 em transição | Exige puppet vivo + operador movendo o jogo + transição natural; não é reproduzível e hoje não há puppet. Continua válida depois do marco 1. |
| Teste A/B de interpolação com dois endpoints | Exige escrita na mailbox2 e puppet vivo; proibido agora. |
| Teste de LAN/jitter da bridge | Aumentaria contagem de testes sem nova hipótese; o transporte já está provado em loopback. |
| Compilar o Dolphin DAP | Proibido instalar MSVC/Qt nesta tarefa. |

### O que precisa estar preparado

- `symbols.txt` do projeto e os dumps Ghidra (já existentes).
- Auditorias de animação (T23-T29) como ponto de partida, não como resposta.
- Nenhuma permissão especial: é leitura de arquivos.

### Como será validado

O experimento produz um relatório com: elo faltante identificado por endereço e
PPC, cadeia completa escrita como grafo, e uma lista de instrumentação com
endereços, campos e condições de breakpoint propostas. Cada afirmação é
classificada C/F/H/P.

### Resultados possíveis e decisão de cada um

| Resultado | Decisão |
|---|---|
| Pipeline de animação completo localizado | Próxima tarefa = captura somente-leitura com puppet vivo para confirmar o frame de animação |
| Pipeline só parcial | Instrumentar os pontos conhecidos na próxima sessão dinâmica e continuar a análise a partir do último elo |
| Descoberta de que a animação do puppet depende de um campo indisponível no ator NPC | Reavaliar a estratégia de modelo/pose (talvez pose replicada em vez de animação nativa) |
| Nada novo | Registrar o bloqueio e mudar para a captura de ownership (dois titulares) como próximo experimento |

## G. Roadmap de convergência

Sequência revisada pela auditoria. Cada marco tem critério objetivo; nenhum
marco declara sucesso por número de testes.

### Marco 1 - Puppet reproduzível
Critério: em duas sessões novas consecutivas, com o slot 5 em estado 0,
construir o puppet pelo caminho documentado; ao final, `pool[5]` com vtable
`0x80363E80`, raiz não nula, `+0x260 == 1`, presente na lista e dispatcher com
contadores crescendo; contadores L1/L2/L3 registrados antes/depois; Player
intacto. Nenhuma escrita sem backup/rollback.
Hoje: **não atingido** (slot 5 residual no PID 1456; sem puppet nas duas instâncias).

### Marco 2 - Puppet estável e ciclo de vida seguro
Critério: sobreviver a 2 transições de área naturais, sendo reconstruído ou
recriado; nenhum crash; recursos do Player preservados (contadores não
zerados à força); vazamento, se houver, documentado e limitado.
Hoje: **não atingido** (modo 1 incondicional é o risco central).

### Marco 3 - Movimento e orientação corretos
Critério: erro mediano de posição < 1,0 unidade a >= 15 Hz por 5 min; yaw
acompanhado com erro < 5 graus; sem resíduo da IA > 0,5 unidade.
Hoje: posição D, orientação **não atingida**.

### Marco 4 - Animação sincronizada
Critério: para as ações andar/correr/atacar/parado, o estado e o quadro de
animação do puppet acompanham o remoto com defasagem <= 2 frames; nunca
T-pose. 
Hoje: **não atingido** (puppet nunca animou).

### Marco 5 - Interações e ações coerentes
Critério: o puppet pode ser alvo de interação/diálogo e as ações remotas
aparecem nele; a IA não desvia a posição além do limiar do marco 3.
Hoje: interação D histórica; ações remotas não.

### Marco 6 - Autoridade e sincronização do mundo
Critério: posição de 10 NPCs coerente por 10 min e flags de evento
idênticas nas duas instâncias, com um dono por ator e epoch.
Hoje: **não desenhado**.

### Marco 7 - Transições e estabilidade
Critério: os dois jogadores trocam de área e continuam coerentes; o puppet é
recriado; identidade de save preservada; 30 min sem desync.
Hoje: **não desenhado**.

### Marco 8 - Experiência cooperativa reproduzível
Critério: instalação e execução documentadas, duas máquinas, nenhuma edição
manual de memória, sessão repetível do zero.

## H. Registro de riscos

| Área | Risco | Mitigação |
|---|---|---|
| Memória | Escrita fora da mailbox por engano | `SessaoLeitura` (VM_READ) por padrão; escrita só com autorização, backup e rollback |
| Recursos compartilhados | Despawn modo 1 libera L1/L2/L3 do Player -> crash/Player invisível | Restaurar def 0x1B antes de despawn (vaza +1) ou modo 0 com patch; validar em runtime primeiro |
| Slot 5 residual | Estado 2 sem ator impede nova carga | Recuperação por savestate/reinício pelo operador (nunca zerar por escrita) |
| Saves | Corrupção por operação indevida | Nenhuma escrita em save; backup antes de qualquer teste |
| Perfis | Modificar `dolphin1`/`dolphin2` ou o INI ativo | Perfil isolado para debug; nunca editar INI com Dolphin aberto |
| Ferramenta | `Z0` altera a instrução em RAM; stub de conexão única | Preferir watchpoints; remover breakpoints; reconectar só com novo boot |
| Rede | Loopback não prova LAN (jitter, perda, reordenação) | Teste em LAN só com dois endpoints completos e puppet vivo |
| Divergência de mundo | Eventos/progresso diferentes entre instâncias | Autoridade única por sistema antes de qualquer co-op sério |
| Documentação | Blocos antigos contradizem o estado atual | Este relatório e as reconciliações datadas nos documentos centrais |

## I. Resultado da tarefa

**O que foi efetivamente analisado/executado nesta tarefa:**

- Estado Git real: `main` em `301f622b`, igual a `origin/main`, árvore limpa.
- DOL, documentos centrais e T39-T56 lidos; inconsistência de push reconciliada.
- Ponte, protocolo, endpoint, layout do puppet e o MCP GDB inspecionados no código.
- Sondagem somente-leitura de 10 s (PID 24664) e 5 s (PID 1456): slot 5 sem puppet;
  1456 com estado 2 residual; nenhum Dolphin manipulado.
- Descoberta estática nova sobre o despachante de comandos e o registro de
  handlers (`0x804B8960`; vtable de handler `0x8035BAB8`), refinando a T53.
- Suíte completa executada: **682 passed in 21.68s** (execução local, sem CI).
- Nenhuma operação proibida no Dolphin; `REUTILIZACAO_SLOT5_COMPROVADA = False`.

**O que permaneceu bloqueado e por quê:**

| Item | Motivo |
|---|---|
| Build do Dolphin DAP | Sem MSVC e Qt (não instalar nesta tarefa) |
| Breakpoint condicional `r3 == 5` | Depende do DAP ou de sessão GDB com `Z0` (alteração de instrução) |
| Captura de dois titulares | Sem puppet vivo |
| Teste A/B da bridge | Exige escrita na mailbox2 e puppet vivo |
| Recuperação do slot 5 do PID 1456 | Exige operador (savestate s07/reinício) |

**Próxima tarefa técnica recomendada:** o experimento da §F - rastreio estático
do pipeline de animação do ator `0x80363E80` - e, em paralelo operacional, a
recuperação do slot 5 pelo operador para permitir a primeira captura dinâmica
autorizada.



