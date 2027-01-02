# Roadmap do produto — RF-Coop

> Fonte única de sequência de desenvolvimento. Substitui a leitura das tarefas
> numeradas (T1…T113+) como guia de trabalho: **tarefas são registros de
> execução; este roadmap é o plano**. Criado na reorganização de 26/12/2026.
> Estado vigente: [ESTADO_CONSOLIDADO](ESTADO_CONSOLIDADO.md). Visão:
> [VISAO_DO_PRODUTO](VISAO_DO_PRODUTO.md).

### E4/E5 · Item real em M → R

**[Proximidade · 02/01/2027](investigacao/COLETA_E_INVENTARIO.md#oferta-proxima).** E5 · Reproduzir abertura do painel do ofertante isolando os comandos temporários. Exigir broto confirmado na mão, aceite, retirada e guarda EV-95, débito e crédito únicos, recarga e verificação visual. Manter T de mochila separado até demonstrar o ciclo.

**M → T · E5.** A distribuição de dois brotos já persiste entre duplas temporárias do s05. Validar Q/H com operadores e decidir a reconciliação com inventários independentes antes de permitir uso fora da casa. A próxima prova de persistência nativa continua separada. [Controles e evidências](investigacao/COLETA_E_INVENTARIO.md#modo-t).

[M → R](planos/PLANO_ITEM_REAL_M_R.md) demonstrou S1–S5 por direção em 02/01/2027. S6 aprovado pelo operador nas quatro imagens em 02/01/2027. A aprovação cobre a aparência nas capturas, sem validar fluidez ou controle humano da rota. O movimento 1 permaneceu congelado. Acompanhar perdas de P1 separadamente. Após a [EV-95 · transferência em RAM](investigacao/COLETA_E_INVENTARIO.md#ev95-transferencia), validar recarga de duas cópias descartáveis e recuperação de falha entre gravações antes de habilitar a troca livre.

### EV-19d · E4/B3 · transição assíncrona no modo M

O parceiro deve sair de ambas as salas quando alguém cruza a porta e voltar apenas com os dois no mesmo destino. O s05 já contém o ator e não fornece uma leitura anterior à criação no mesmo processo. A alternativa em teste usa o s04, observa o slot livre, cria o ator e mede a aquisição. A remoção ocorre antes da passagem pela porta. Para confirmar o reencontro, exigir em cada PID slot livre durante a separação, mesma cena e data, relógios próximos, origem estável do outro jogador, recursos válidos, movimento após a criação e reversão verificada. Se a espera ou a identidade falhar, cancelar a criação, restaurar e encerrar as cópias. Não extrapolar para outras portas. Prova aceita até agora em dupla automática (D, sessão `1798694480559011400`); o controle humano pelo teclado (P) e a generalização para outras áreas/cenas permanecem pendentes. Auditoria offline concluída em 31/12/2026 ([relatório](auditorias/AUDITORIA_EV19D_OFFLINE.md)): verificador reproduzido dos registros brutos locais, bateria adversarial em `tests/test_travessia_livre_m.py` e limitações registradas — L2/L5 fechadas no mesmo dia por endurecimento offline revalidado (unicidade de singulares, lado nas mensagens, `pid` conferido quando presente); logging de `pid`/`teste` vale para futuras sessões. A prova humana está preparada em [PLANO_EV19D_PROVA_HUMANA](planos/PLANO_EV19D_PROVA_HUMANA.md) — planejada, não executada; exige autorização da sessão corrente. Em 31/12/2026 uma sessão D autônoma (`1798708559320863700`, PIDs 33956/10612) validou em execução o logging novo (`pid` nos reencontros, `teste=true` no `rede`) e o verificador endurecido — ciclo completo aceito e reproduzido por teste local; a prova humana (P) continua pendente de dois operadores reais. Iniciador `Jogar_Dupla_Local.cmd` corrigido em 01/01/2027 ([relatório §8](auditorias/AUDITORIA_SERIE_EV19D_F.md)): a seleção por faixas entregava às escolhas V/R/I/F os argumentos de S (`set` zera o `errorlevel`); com a seleção exata e regressão offline (`test_lancador_local.py`), a escolha F produz `--menu-nativo --reencontro-m --voltar-m --livre-m`. A tentativa F1 não foi afetada pelo defeito e terminou antes da travessia com causa indeterminada nos registros (§9); o instrumento de medição por quadro do F7 já existe no código atual (§10) — a sessão F7 posterior foi inconclusiva e encerrou essa investigação.

**EV-19d-F8 · E4/B3.** Investigar escrita posterior ao consumo do movimento no exterior. Comparar posição no integrador e no próximo escritor. Exigir bloqueios efetivos em ambos os jogos, erro máximo de uma unidade em repouso já alinhado com alvo estável, contato entre 90 e 114, afastamento até pelo menos 120 com erro até dez e restauração integral. Em caso de falha, confrontar o contador com a publicação e a posição por quadro. Aceita na dupla automática s04. F7 foi encerrada como inconclusiva para posições sobrepostas.

**EV-19d-F7 · E4/B3 · encerrada, inconclusiva.** Hipótese histórica de que a suspensão indiscriminada abaixo de 110 mantém o erro. Exigir em F, na ida e volta, pelo menos seis quadros de repouso com origens de 94 a menos de 110, erro final até dez nos dois lados, deslocamento local até uma unidade e restauração. A simulação confirma a contribuição da suspensão, mas o jogo também mostrou desvio com comandos consumidos. Próximo passo é medir no mesmo quadro o vetor aplicado e o movimento nativo posterior no exterior antes de alterar a condução novamente — a instrumentação **já existe** no código atual (diagnósticos do `conducao_rx`: `bloqueios_rota`/`flags_npc`/`origem_npc`/`passo_npc`/`comando`/`aplicado`, com portão `cena==2`+`proteger_repouso`, mais o filtro F8); os registros do F7 são anteriores a ela e não bastam para atribuir a divergência ([relatório §10](auditorias/AUDITORIA_SERIE_EV19D_F.md)). O analisador offline está pronto e testado (`ferramentas/debug/atribuicao_f7.py`, 24 testes sintéticos — classe C): associa comando, vetor aplicado, consumo e posição anterior/posterior por quadro e por lado e classifica comando não consumido, vetor incorreto, sobrescrita nativa e cenário; registros anteriores à instrumentação são recusados. Validado nos brutos da sessão D aceita: o perfil rápido (`--escala-f 0.58`) repousa a 52,3 — zero quadros na banda — e a geometria antiga do F7 repousava na banda (mínimo 102,8) ([relatório §11](auditorias/AUDITORIA_SERIE_EV19D_F.md)). A execução única autorizada em 01/01/2027 (sessão D `1798782753133242400`, escala padrão não rápida) foi **inconclusiva**: a travessia foi recusada no retorno (13,37 < 30 unidades) e o exterior não alcançou a banda (repouso sempre ≥ 110; zero quadros em [94, 110)) — restauração íntegra nos dois lados. **Por decisão de 01/01/2027, F7 encerra como inconclusiva**: limitação registrada, sem repetição de ensaios; o analisador fica pronto para uma futura sessão com janelas na banda. A prioridade funcional passa a ser a entrega de gameplay compartilhado — inventário e transferência de itens no fluxo normal dos dois jogadores. Nenhuma alteração de mecanismo sem evidência.

**EV-19d-F6 · E3/E4.** Medir se a aproximação do parceiro durante a corrida e a inversão provoca recuo contra o comando. Comparar os passos e a distância nos dois jogos. Exigir corrida simultânea com limite acionado, mínimo de 90 a 114 unidades, recuo longitudinal de até uma unidade durante a corrida, erro de até dez na separação em repouso e restauração na rota inteira. Se falhar, examinar a troca de passada e a direção dos passos sem reposicionar o jogador local. Aceita em uma dupla automática s04. Contato prolongado e controle humano continuam em aberto.

**EV-19d-F5 · E4/B3.** Verificar se a recriação preserva a proteção de F4. Exigir limitação efetiva do passo, aproximação até 94–100 unidades, deslocamento de P1 de no máximo uma unidade, erro após afastamento de até dez nos dois jogos e restauração em F. Se falhar, comparar o passo recebido e a posição local por quadro antes de ajustar a condução. Critérios atendidos na ida e na volta automáticas do s04.

**EV-19d-F4 · E3/E4.** Evitar que o parceiro empurre o jogador parado. Hipótese de sobreposição durante a aproximação inicial. Comparar o deslocamento sem entrada antes e depois de limitar a componente radial do passo. Exigir contato na faixa protegida, P1 a até uma unidade da origem, retomada da corrida, erro final de até dez unidades nos dois lados e restauração. Em caso de bloqueio, verificar continuidade dos passos e contorno sem alterar posição local nem desativar a colisão do cenário.

**EV-19d-F3 · E4/B3.** Para isolar a imobilidade de P2, testar P1 neutro e quatro direções de P2 na casa, distinguindo os comandos internos do Dolphin da entrada de teclado. Exigir sinal, deslocamento coerente, P1 imóvel, corrida remota, erro final de até 10 e restauração. Sem foco na janela do jogo, interromper as teclas externas. Manter o diagnóstico emulado independente da prova humana.

**EV-19d-F2 · E4/B3.** P2 não saiu do ponto inicial em uma tentativa por teclado. Para distinguir movimento ausente de entrada indisponível, comparar a posição e o sinal do analógico por quadro na casa. Exigir leitura válida no mesmo quadro, ignorar repetições e testar com registros anteriores. Se faltar leitura, indicar a lacuna sem deduzir falha do teclado. A prova humana segue pendente.

## 1. Linha do tempo (histórico reconstruído a partir de commits, relatórios e evidências)

```mermaid
timeline
    title RF-Coop — evolução e posição atual
    section Fundação e abordagens iniciais (nov/2026)
        Ponte de posição bidirecional em um Dolphin : concluída (commit inicial)
        Sync de variáveis de progresso (47-53) : parcial, frente encerrada
        Toolchain C injetando no Dolphin, spawn de ator : parcial — desenho faltou
    section Virada arquitetural (dez/2026)
        Dois Dolphins + UDP (Memory-Sync) : demonstrada localmente
        Puppet NPC no slot 5 : demonstrado, reutilização não comprovada
        Segundo Player Object em um Dolphin : suspensa
    section Consolidação da ponte (T83-T104)
        Produtor de movimento e delegação por delta : demonstrado em bancada/1 instância
        Condução delta endpoint→cave : E2 automatizada demonstrada
        Travessia pousada→exterior : experimental, só ida
    section Identificação do corpo (T108-T113)
        T111 movimento→raiz→FIFO no s05 : forte evidência
        T112 entradas 57/58 corpo e roupa : confirmado no s05
        T113 seleção nativa de motion por ator : delimitada no s05 (controle remoto tratado em T114b)
    section Presença completa (Nível 1)
        T114a motion do puppet com fonte controlada : comprovada
        T114b cave local e integração offline : demonstradas separadamente
        T114b runtime-2 e menu EV-32 : dupla automatizada no s05 (manual EV-51/52 concluído; LAN pendente)
        Ciclos de cena e reconexão : remoção→recriação e travessia M→F demonstradas em rota automática (EV-19b/c/d, D); controle humano, reuso arbitrário do slot 5 e LAN pendentes
    section Gameplay (Nível 2)
        Autoridade de mundo : P1 para tempo, eventos pendentes
        Objeto visual remoto do item 127 : comprovado na rota M (EV-131..EV-143)
        Combate, diálogos : não iniciado
    section Co-op completo e distribuição (Nível 3)
        Progressão e saves compartilhados : não iniciado
        Empacotamento : não iniciado
```

Limitação da reconstrução: o período inicial (29/11/2026) vem de assuntos de
commit e resumos no `LOG.md`; vários commits de 25/12/2026 são despejos
massivos de documentação que obscurecem a cronologia fina. Onde só há
commit sem relatório completo, o estado é **parcial por construção**.

## 2. Epics (frentes de trabalho)

### E1 — Conhecimento interno do jogo (engenharia reversa)

| Campo | Conteúdo |
|---|---|
| Objetivo | Entender atores, movimento, desenho, animação e ciclo de vida o bastante para atuar com segurança |
| Estado | **Em andamento** (núcleo avançado; bordas abertas) |
| Evidências | Cadeia de movimento (T82/T83/T85), desenho PC00 (T111/T112), motion por ator (T113) |
| Dependências | Nenhuma |
| Bloqueio | Produtor interno de `ator+0x90` na locomoção normal segue **P**; alcance de `DAT_8049B004` (tabela global por grupo) não delimitado |
| Próxima ação | Semântica dos clips 11/12/27 e bordas do grafo conforme a T114b (§5) as exigir |
| Critério de conclusão | Cada sistema necessário às fases seguintes mapeado com classificação C/D no mapa de evidências, ou refutado |

### E2 — Comunicação entre instâncias

| Campo | Conteúdo |
|---|---|
| Objetivo | Transportar estado do jogador entre dois Dolphins com sessão, sequência e validação |
| Estado | **Automatizado e humano comprovados na casa s05 (EV-51/52); LAN pendente** |
| Evidências | E2 automatizada PASS (26/12/2026): correlação 0,9955–0,9992, 835/847 deltas, 0 absolutas — [`TAREFA_E2_TRANSPORTE_DELTA`](investigacao/TAREFA_E2_TRANSPORTE_DELTA.md), manifesto sanitizado em `relatorios/` |
| Dependências | E1 (identidade do ator-fonte) |
| Bloqueio | **B1 residual:** LAN entre dois computadores ainda não demonstrada (controle humano comprovado na casa em EV-51/52; cadeia automatizada provada) |
| Próxima ação | Prova de rede em LAN entre dois PCs — um endpoint por máquina (`endpoint_coop.py --lan`, preparado em EV-53) — com latência/jitter registrados. O modo local segue desenvolvível e testável com dois Dolphins no mesmo PC |
| Critério de conclusão | (a) **mesma máquina:** atendida na casa s05 (EV-51/52 — dois Dolphins reais, controle humano, movimento via condução delta com timeout); (b) **duas máquinas:** sessão LAN real entre dois computadores com latência/jitter registrados — (a) sozinha não comprova o produto (ver §4) |

### E3 — Controle independente e representação visual (Nível 1)

| Campo | Conteúdo |
|---|---|
| Objetivo | Cada jogador controla o próprio personagem e vê o outro com modelo/animação coerentes |
| Estado | **Concluído na casa s05 (EV-51/52 + confirmação visual)**; o deslize inicial até sincronizar permanece como limitação conhecida |
| Evidências | Puppet PC00N slot 5 com posição/pose/orientação (T58); slot 0 = fonte local no s05 (T111); corpo/roupa isolados no FIFO (T112); seleção nativa de motion por ator (T113); **motion isolado comandável no slot 5 (T114a, D)**; transporte delta E2E automatizado (E2, D); **combinação T114b automatizada em duas instâncias (EV-11i/j, D)**, incl. menu nativo com suspensão/retomada (EV-32, D); **manual modo L (EV-51, D+visual)** e **manual modo M (EV-52, D+visual)** |
| Dependências | T114a ✅, E2 automatizada ✅ e combinação T114b automatizada ✅ (duas instâncias, sem depurador) |
| Bloqueio | Nenhum para o escopo da casa s05. Continuidade geral (travessias/reconexão) segue em E4; LAN segue em E2/B1 |
| Próxima ação | E4 · Validar a [retomada da EV-135](investigacao/COLETA_E_INVENTARIO.md#ev-135) com dois jogadores, repetir ciclos sem reiniciar e conferir os contadores de recursos para detectar vazamentos (EV-47 a EV-50). |
| Critério de conclusão | Puppet reproduz o motion do jogador remoto em ≥ 3 ciclos com retorno ao idle, **sem depurador**, com o jogador local intocado. E3 fecha com essa prova + controle humano |

### E4 — Ciclo de vida e recuperação

| Campo | Conteúdo |
|---|---|
| Objetivo | Travessias de cena, despawn/respawn e reconexão seguros e repetíveis |
| Estado | **Em andamento** (rota do modo M e a rota experimental F demonstradas em dupla automática com restauração verificada; controle humano, ciclos repetidos arbitrários e prova manual pendentes) |
| Evidências | Saída protegida (T76/T108), recuperação coordenada em duas sessões (EV-49), recepção UDP sem aplicar comandos (EV-50/55); rota casa→exterior→casa do modo M com controle, item no retorno e mão em movimento em dupla automática (EV-134..EV-137, EV-141/142); transação e recuperação integral da rotina visual offline (EV-143/144); **ciclos de remoção→recriação em rota automática (EV-19b/c) e travessia assíncrona M → F — separação, reencontro e restauração em cópias descartáveis do s04 (EV-19d, D em dupla automática · P com teclado humano)** |
| Dependências | E3 ✅ (EV-51/52) |
| Bloqueio | `REUTILIZACAO_SLOT5_COMPROVADA = False`. EV-19b/c demonstram duas voltas automáticas consecutivas no s05 e a EV-19d uma travessia assíncrona M → F em cópias descartáveis do s04 — ciclos em condições específicas, **não** reuso seguro do slot 5 em qualquer situação nem permanência dos recursos do Player em ciclos arbitrários. Validar repetição com jogadores reais (controle humano), separação de áreas e horários divergentes antes de generalizar o reuso. |
| Próxima ação | Recuperação transacional da rotina visual encerrada como concluída offline (EV-143/EV-144) e procedência do baseline verificada pela guarda (EV-19a) — lacuna offline fechada, sem substituir a observação dinâmica. **Próxima prioridade funcional: consolidar a EV-19d (rota experimental M → F em cópias descartáveis do s04) e fechar a prova com controle humano** — a rota já demonstrou separação, travessia e reencontro em dupla automática (D); falta validar com duas pessoas no teclado (P) e seus critérios (slot livre na separação, mesma cena/data, relógios próximos, origem estável, recursos válidos, movimento após criação, reversão verificada), sem extrapolar o slot 5 para outras cenas. A reutilização segura do slot 5 (`REUTILIZACAO_SLOT5_COMPROVADA = False`) permanece o bloqueio arquitetural (B3): as guardas offline de titularidade foram endurecidas (EV-19, classe C — modo 0 exige prova causal com procedência verificada; modo 1 sempre recusado), mas EV-19b/c/d provam ciclos em condições específicas, não reuso arbitrário com recursos do Player intactos. Próximo passo concreto após a prova humana: captura dinâmica somente-leitura de um ciclo completo (DAP) — o gate do §6 exige confirmação por escrito e autorização explícita de sessão; não declarar reutilização sem evidência dinâmica. Em seguida, prova manual da rota do modo M com o item real: M → I na casa inicial (EV-142) e M → R com o 127 real em cada sentido, conferindo a imagem durante a corrida (EV-137), repetindo ciclos casa→exterior→casa sem reiniciar e conferindo os contadores de recursos para detectar vazamentos (EV-135/136). A matriz de invalidação da EV-68 ficou superada pela rota atual (travessia com `DisableICache` e revalidação dos pontos de entrada); falta o runtime no Dolphin. Não instalar com o core rodando (EV-56/57) nem reinstalar sobre o produtor não zero. Sequência prioritária de E4 definida em 01/01/2027: (1) confirmar a nova versão verde no CI (confirmado — run de `dc255f65`); (2) F7 executado uma única vez em 01/01/2027 (sessão `1798782753133242400`) e **encerrado como inconclusivo por decisão** — zero quadros na banda, retorno recusado, limitação registrada no relatório da série F §12; não repetir ensaios sem mudança de cenário; (3) preparar e executar a prova humana M → F quando houver autorização e condições; (4) **prioridade decidida em 01/01/2027: entrega de gameplay compartilhado — inventário e transferência de itens no fluxo normal dos dois jogadores**, aproveitando as provas existentes de mão, mochila e transferência (EV-131..EV-144), com cada tarefa justificando o que o jogador poderá fazer depois dela; (5) com a travessia validada, avançar para a prova manual M → I com o item real. LAN entre máquinas não é requisito imediato: com um PC disponível, a integração local com dois Dolphins continua, sem transformar a falta de um segundo computador em bloqueio (B1 permanece como prova de rede separada) |
| Critério de conclusão | Ciclos repetidos pousada↔exterior com refcounts estáveis e sessão renovada, sem vazamento |

### E5 — Gameplay e autoridade de mundo (Nível 2-3)

| Campo | Conteúdo |
|---|---|
| Objetivo | Itens, combate, diálogos, eventos e progressão compartilhados com autoridade definida |
| Estado | **Provas locais iniciadas** |
| Evidências | [EV-22/23](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md), [EV-32](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md), [EV-38/69–135](investigacao/COLETA_E_INVENTARIO.md) (coleta, mochila e mão; EV-95 transferência nativa individual; EV-96 observador bilateral pendente de ensaio real; EV-104 movimento e escala, EV-106 exclusividade das listas; EV-108–127 plano, instanciação, vetor, auxiliar, constante, tabela, caminho real, associação, construção, ciclo de vida, aplicador, pool, executor, adaptador e roteiro de alocação do objeto visual remoto), T97-B offline |
| Dependências | E3 fechado para integração completa, ADR-08 parcial |
| Bloqueio | Identificação de eventos/cutscenes reais e reconciliação de progresso. Isolamento de grupo de `DAT_8049B004` não provado |
| Próxima ação | Validar primeiro a [EV-142 na casa](investigacao/COLETA_E_INVENTARIO.md#ev-142) usando M → I com o item real e os menus em repouso. Testar a [EV-137](investigacao/COLETA_E_INVENTARIO.md#ev-137) com o 127 real em cada sentido e conferir a imagem durante a corrida. Validar a [mão real na volta EV-136](investigacao/COLETA_E_INVENTARIO.md#ev-136) e manter o objeto durante a corrida. Validar o [reencontro EV-134](investigacao/COLETA_E_INVENTARIO.md#ev-134) com item nativo na mão de um dos jogadores e menu aberto e fechado antes da porta. Estender o [controle EV-135](investigacao/COLETA_E_INVENTARIO.md#ev-135) além das janelas de 35 s, validar com duas pessoas, testar desconexão e outras portas, validar no jogo a [entrega bilateral EV-130](investigacao/COLETA_E_INVENTARIO.md#ev-130) e consolidar coleta e inventário antes de expandir para combate, NPCs, fazenda e eventos. Medir a [transformação EV-104](investigacao/COLETA_E_INVENTARIO.md#ev-104) com item 127 em repouso, caminhada e giro durante a EV-95, comparar um quadro com o item e outro após guardá-lo pelo [comparador EV-107](investigacao/COLETA_E_INVENTARIO.md#ev-107) e verificar o descarte em transição real. Validar o [observador com ponte local EV-99](investigacao/COLETA_E_INVENTARIO.md#ev-99) em duas cópias alternando a transferência EV-95 e conferir a recepção pelo parceiro. Completar vazia, A, B, vazia, A e validar pilha, mochila cheia e troca de área. Validar chave EV-86 na grade carregada e após recarga. Usar a [EV-98](investigacao/COLETA_E_INVENTARIO.md#ev-98) como controle de reenvio ao comparar as duas mochilas. Comparar identidade, atributos e alcance entre cópias antes de integrar EV-69. Observar o encontro com Bianca no F2 e validar o relógio no exterior jogável. |
| Critério de conclusão | Um sistema vertical (ex.: item visível na mão do outro jogador) de ponta a ponta com autoridade documentada |

### E6 — Estabilidade, empacotamento e distribuição

[Proposta de distribuição e referências](DISTRIBUICAO_RF_COOP.md).
O estudo registra alternativas para E6. A implementação segue dependente de E3–E5.
As [provas A–E](DISTRIBUICAO_RF_COOP.md#ordem-dos-experimentos-e-decisão-de-e6)
começam pela inicialização sem s05 e pelo carregamento verificável nas duas cópias.

| Campo | Conteúdo |
|---|---|
| Objetivo | Mod instalável, atualizado e recuperável por terceiros |
| Estado | **Não iniciado** |
| Evidências | Suíte local em 01/01/2027: **2.176 passed, 0 failed** (`python -m pytest tests -q -rs` em `00-comum/ferramentas`; inclui a bateria adversarial da EV-19d, as reproduções das sessões locais — estas últimas ignoradas no CI, skips esperados — e os 24 testes do analisador F7, pendentes de commit) — base de regressão; CI verde no runner (workflow `Testes offline`, 01/01/2027 — run de `dc255f65`, árvore anterior aos 2.176). Referência anterior: 1.953 passed (EV-144, commit `f82af20f`, 30/12/2026; o runner ignora testes que exigem binários proprietários/devkitPPC) |
| Dependências | E3-E5 |
| Bloqueio | Sem release, instalador ou canal de distribuição |
| Próxima ação | E3 fechou (EV-51/52): executar as [provas A–E do estudo de distribuição](DISTRIBUICAO_RF_COOP.md#ordem-dos-experimentos-e-decisão-de-e6), começando por iniciar duas cópias limpas do jogo, sem `s05`, e verificar as alterações carregadas nas duas instâncias. Não iniciar ZIP/instalador antes dessas provas |
| Critério de conclusão | Instalação limpa em máquina nova reproduzindo o Nível 1 sem tocar o repositório |

## 3. Bloqueios priorizados (impacto × incerteza eliminável)

| # | Bloqueio | Impacto | Desbloqueia |
|---|---|---|---|
| B1 | Transporte E2E automatizado (EV-05c) e controle humano na casa (EV-51/52) demonstrados; falta LAN entre computadores (prova de rede separada) | Alto | E2 (fechamento) |
| B2 | **Resolvido para a casa s05**: animação remota manual com confirmação visual (EV-51/52); LAN e outras cenas seguem em B1/E2 | Alto | Nível 1 (fechamento de E3) ✅ |
| B3 | `REUTILIZACAO_SLOT5_COMPROVADA = False` — retorno/repetição de cena inseguros | Alto | E4, qualquer sessão longa |
| B4 | P1 como referência do relógio em ensaio. Progresso compartilhado pendente | Alto (Nível 2/3) | E5 |
| B5 | Produtor interno de `ator+0x90` P; alcance de `DAT_8049B004` aberto | Médio | ataques/animação avançada |
| B6 | Ida e volta em bancada. Falta validar a restauração do conjunto jogável durante travessias sucessivas | Médio | E4 |

## 4. Referências externas — o que aproveitar (sem copiar arquiteturas)

| Referência (fonte oficial) | Aplicar diretamente | Adaptar — mecanismo concreto a estudar | Não adequado / experimento |
|---|---|---|---|
| [Dolphin Netplay Guide](https://wiki.dolphin-emu.org/index.php?title=Netplay_Guide) (wiki oficial do Dolphin) | Nada: nosso transporte é estado por UDP entre instâncias já sincronizadas pelo host, não entrada determinística | Estudar **determinismo por entrada + sincronização de savestate inicial** e o protocolo de sessão/desync detection, como checklist do que **não** se aplica e do que falta ao RFCP. O guia **alerta que Netplay para Wii é experimental** e mais sujeito a problemas — mesmo aviso vale para validar nossa ponte em Wii | Lockstep por entrada: o jogo não é determinístico entre instâncias |
| [Slippi](https://slippi.gg) / [guia oficial](https://slippi.gg/netplay) | Nada direto | Estudar **rollback netcode + predição com reconciliação** e a medição de latência fim-a-fim; só viram requisito se o experimento de latência (abaixo) mostrar jitter que a interpolação simples não absorva | Rollback completo: exigiria determinismo que RFF não tem |
| [Factorio multiplayer](https://wiki.factorio.com/Multiplayer) (wiki oficial) | Nada direto | O Factorio usa **deterministic lockstep**: o servidor coordena e distribui as ações para executarem no mesmo tick, mas **todos os clientes simulam o estado completo do mundo** — não há servidor autoritativo de estado. Estudar daí **ordenação de ações por tick, desync detection e determinismo**, como insumo negativo/positivo para a decisão de autoridade de E5 | Pressupor servidor autoritativo de estado a partir do Factorio; lockstep sem determinismo de RFF |
| [TES3MP](https://github.com/TES3MP/TES3MP) | Nada direto | Estudar o **catálogo de pacotes replicados** (atores, inventário, eventos, diálogos) como checklist concreto do Nível 2 e o tratamento de MP de um RPG single-player | A arquitetura cliente-servidor com servidor dedicado |
| [OpenMW](https://gitlab.com/OpenMW/openmw) (repositório principal) | Nada direto | Estudar a **separação motor × dados do jogo** (engine reimplementada lê os arquivos originais) como princípio de organização: nosso código já segue isso ao tratar o DOL como dado | Reimplementação do motor: fora de escopo |
| ModernGekko (interno) | Frente separada já existente | Experimentos de hook podem informar a frente Gecko | Tratá-la como linha principal |

Experimento pequeno recomendado antes de qualquer adoção: medir latência e
jitter do RFCP em loopback vs. LAN entre **duas máquinas**; só então decidir
se interpolação/rollback (E2) precisa existir. Nenhuma dessas referências
entrou no repositório como código — são leitura de desenho, não dependências.

## 5. Próxima entrega — eventos e relógio no cooperativo

> Catálogo completo de mecânicas, arquitetura de sincronização proposta e
> plano por fases (Fases 1–8): [PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS](PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS.md).
> Este roadmap continua sendo a fonte única de sequência; o catálogo não
> cria tarefas por si só (gate do §6).

[EV-22/23](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md) demonstram ajuste
de relógio no exterior e bloqueio de presença por evento simulado na casa.
EV-24 identificou a entrada no menu. EV-25 separou interação ativa de
proximidade. EV-26 identificou a troca de alvo. EV-27 validou o vínculo
na dupla. EV-30 aponta abertura incompleta do painel. Isolar as chamadas
finais da inicialização, validar saída e distinguir diálogo de cena narrativa.
EV-31 descartou falta de trilhas. EV-32 confirmou a correção do menu
isoladamente e a integração offline da dupla manual (CLI, lançador
S/M/N da época, hoje S/M/R/N, janela RSP falsa e barreira de mundo). Verificar na dupla, em
runtime autorizado e com o procedimento registrado, a suspensão, a
saída e o descarte de comandos antigos antes de adotar a correção por
padrão. A arena das caves foi realocada para `0x80800000` (fora do
buffer do painel) e a sessão automatizada em dupla passou no
verificador nos dois lados (menu de P1/P2, suspensão sem publicação,
retomada com sequência nova, rollbacks e s05 intactos); a confirmação
visual no modo manual foi obtida nos modos L/M (EV-51/52). Para cutscene
real, usar o observador EV-33 para comparar as marcações humanas
com os sinais do jogo. Falta captura somente-leitura que identifique ID, etapa,
escolha e finalização (não forçar `+0xC94`).
EV-37 registrou a prova manual parcial; o reteste conclusivo pedido ali foi
executado com humanos nos modos L e M (EV-51/52). Por escolha do jogador,
[coleta e inventário](investigacao/COLETA_E_INVENTARIO.md) iniciam a primeira
prova de gameplay offline antes de combate (EV-69..EV-80, itens fictícios).
A conexão ao jogo depende de identidade e capacidade nativas verificadas —
pendência acompanhada em E5 (E3 está fechado na casa).
A auditoria do relógio ([RELOGIO_NATIVO_E_MODELO_TEMPORAL](investigacao/RELOGIO_NATIVO_E_MODELO_TEMPORAL.md),
EV-39..EV-42) confirmou o funcionamento nativo (tick único, escala ~1 min/s,
fim de dia 04:59, pausas por interior/menu) e o modo R em runtime na casa
s05 (EV-41). EV-43 fechou as fronteiras do modelo offline (ano 98, janela
04:59, `dia_divergente` fail-closed) e aprimorou o coletor (`t_ns`
absoluto, `--coleta` comum, `--intervalo`). Sequência de relógio daqui em
diante: (1) coleta passiva real dos 12 cenários com `coleta_temporal.py`
nas duas janelas com o mesmo `--coleta` (distinguir diálogo, cutscene,
chefe e loja; medir `DAT_80571184` no sono); (2) desenhar e implementar o
evento I4 de virada de dia com identidade própria (gate §6 antes de virar
tarefa); (3) só então portar a correção de fração do EV-22 ao exterior
jogável e decidir a integração definitiva do relógio ao fluxo normal.

[EV-45](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md#ev-45--casa-e-exterior)
comprovou o avanço por prazo em áreas distintas em bancada. Antes de
integrar, medir a transição sobre a virada de minuto e manter o bloqueio
de presença entre mapas. O jogador reservou F2 para a coleta narrativa.

### Nível 1 · Retomada após a porta

E3 fechou na casa (EV-51/52). A validação final com duas pessoas deve
incluir o exterior e o retorno, com os dois personagens visíveis e controláveis.
Em E4, [EV-49](MAPA_DE_EVIDENCIAS.md#nível-1--controle-e-retorno) comprovou
a recuperação coordenada de recursos em duas duplas independentes.
EV-50 confirmou recepção UDP de diagnóstico nos dois destinos. Antes de
aplicar comandos, revalidar a identidade do emissor nativo após a criação
e medir corrida nos dois sentidos com uma janela compartilhada.
Testar se a dupla consegue interromper o envio UDP ao sair, descartar comandos
antigos e retomar com uma nova geração apenas quando ambas as cópias
estiverem na mesma sala. Medir dois ciclos completos na mesma sessão,
recursos livres e ativos, orientação e movimento após cada retorno.
Se a sala ou a identidade for ambígua, manter a presença suspensa.
Não liberar a porta no modo normal antes da prova.

### Pendências de T114b

EV-11o bloqueou a seleção do parceiro em RAM. Verificar visualmente
a ausência do aviso ao se aproximar dele e a preservação das interações
com NPCs normais. Se o aviso persistir, rastrear sua origem na interface.

EV-11l/m comprovaram teclado bilateral e reduziram o erro em corrida
automática. EV-11n confirmou orientação em memória. Repetir com teclado
e verificar a direção na imagem. Se o deslizamento persistir com posição
e direção corretas, medir cadência da animação.

EV-11j confirmou a combinação na bancada automática. EV-11k reduziu a
espera mantendo o s05. Para E3/B2, verificar se a chegada é visualmente
aceitável e se dois controles independentes produzem deslocamento e
animação no outro lado. Comparar vídeo e telemetria durante movimento,
parada e recuperação. Se houver colisão ou deslizamento na aproximação,
desligar a opção e repetir com a condução normal.

### Critérios da prova automatizada

[EV-11i](investigacao/T114B_RUNTIME2_DUPLA.md) comprova motion bidirecional com
entradas automáticas. Para E3/B2, testar se os dois consumidores coexistem
sem sobrescrever código, dados ou identidade. Auditar primeiro a ocupação
das regiões. Exigir correlação de posição com a fonte, pose em progressão,
parada e retomada de ambas após corte e rollback integral. Se houver conflito,
manter as provas separadas e identificar a primeira região ou escrita comum.

A T114a **não** exige o E2E de E2/B1 para começar, mas também **não** o substitui.
O trabalho se divide em três provas sequenciais; só a combinação fecha E3:

| Parte | O que prova | Depende de |
|---|---|---|
| **T114a** — motion isolado | A seleção/reprodução de motion no slot 5 aceita uma fonte de comando controlada | Só E1 (conhecimento atual) |
| **E2 (B1)** — transporte E2E | O comando real atravessa RFCP→endpoint→cave entre dois Dolphins | Preflight T95 |
| **T114b** — combinação | Controle remoto verdadeiro: pessoa A move, puppet de B anima | T114a + E2 |

### T114a — prova isolada já realizada

Especificação operacional completa (driver, formato JSONL, mailbox AUX, cave,
índices válidos, backup/rollback): [`planos/PLANO_T114A_MOTION_ISOLADO.md`](planos/PLANO_T114A_MOTION_ISOLADO.md).
Resumo: uma instância; driver local emite roteiro de motions ao slot 5
(validado por sessão); motion isolado **não** é funcionalidade cooperativa —
a combinação real é a T114b, após o E2E de E2.

### T114b — combinação (só após T114a + E2)

Desenho e ordem de execução: [`planos/PLANO_T114B_ANIMACAO_REMOTA.md`](planos/PLANO_T114B_ANIMACAO_REMOTA.md)
(runtime-1 com driver local comprovado e RFCP V3 até a mailbox testado
offline). Após resolver a continuidade da origem, repetir o roteiro com o
comando vindo do **jogador remoto real** via RFCP→endpoint, primeiro na
mesma máquina e depois em **duas máquinas (LAN)**. Só então E3 pode ser
declarado concluído.





### Atualização 02/01/2027 — Window Watchdog para M→R

**Adicionado**: Watchdog de janela do Dolphin (JanelaWatchdog em driver_mr2.py)

- Monitora as janelas do Dolphin por PID e detecta se são recriadas
- Reatacha automaticamente o controle se a janela for recriada
- Log de eventos de reatachamento para auditoria
- Thread daemon com verificação a cada 2 segundos
- Para automaticamente no final da sessão

Impacto: Elimina falhas por janela do Dolphin recriada durante a sessão (ex: após pause/resume, mudança de área).

## 6. Critério para novas investigações (obrigatório)

Nenhuma investigação entra no planejamento sem responder, por escrito:

1. Qual requisito do produto ela atende (nível + epic)?
2. Qual bloqueio (B1–B6 ou novo B numerado) ela pretende eliminar?
3. Qual hipótese está tentando provar ou refutar?
4. Qual evidência será coletada (artefato, classificado C/D/H/R/P)?
5. Qual é o critério de conclusão?
6. O que faremos se a hipótese estiver errada?

Toda tarefa termina em exatamente uma condição: **hipótese comprovada,
hipótese refutada, funcionalidade implementada, bloqueio identificado com
precisão, ou decisão técnica tomada** — registrada no mapa de evidências.
Duas tentativas sem avanço na mesma hipótese ⇒ parar, registrar e comparar
alternativas; não aprofundar indefinidamente.
