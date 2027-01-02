# Estado consolidado do RF-Coop

## Estado atual vigente (fonte única — atualizado em 02/01/2027)

> **Leia este bloco primeiro.** Ele prevalece sobre qualquer registro datado.

**[M → R](planos/PLANO_ITEM_REAL_M_R.md) · 02/01/2027.** 127 real demonstrado de P1 para P2 e de P2 para P1 em duas sessões automáticas s04. Ida, volta, guarda pelo painel, parceiro sem TALK no retorno e reversões confirmadas. S6 aprovado pelo operador nas quatro imagens em 02/01/2027. A aprovação cobre a aparência nas capturas, sem validar fluidez ou controle humano da rota. Movimento 1 congelado confirmado nos registros. A causa das perdas anteriores do P1 segue aberta.

**[Proximidade · 02/01/2027](investigacao/COLETA_E_INVENTARIO.md#oferta-proxima).** M → T usa proximidade bilateral na casa. Oferta expirada, entrega, recarga e devolução observadas. A sonda da mão não abriu o menu de P1. Oferta da mão, indicador no jogo e operação humana seguem pendentes.

**M → T · 02/01/2027.** Oferta e aceite de um broto disponíveis na casa s05. Duas cópias novas recuperaram 0/2 e aceitaram a devolução para 1/1. Teste automático com ambos os menus e restauração. Persistência local do mod, exclusiva de T. Teclado por duas pessoas, gravação nativa e LAN pendentes. **Janela Watchdog implementada** — monitora janelas do Dolphin por PID, reatacha automaticamente se recriadas, log de reatachamento. [Controles e evidências](investigacao/COLETA_E_INVENTARIO.md#modo-t).

**[EV-95 · transferência em RAM](investigacao/COLETA_E_INVENTARIO.md#ev95-transferencia) · D.** Duas cópias s05, um broto de P1 para P2, saldos 1/1 → 0/2 após dez quadros e reversão integral. Ensaio inicial anterior à persistência de M → T. Falta salvar e recarregar inventários nativos independentes.

> O histórico completo anterior à reorganização foi preservado em
> [`00-comum/historico/ESTADO_CONSOLIDADO_HISTORICO_ATE_2026-12-26.md`](../historico/ESTADO_CONSOLIDADO_HISTORICO_ATE_2026-12-26.md).
> Hierarquia completa: [MAPA_DE_EVIDENCIAS](MAPA_DE_EVIDENCIAS.md) ·
> [ROADMAP_DO_PRODUTO](ROADMAP_DO_PRODUTO.md) ·
> [ARQUITETURA_E_DECISOES](ARQUITETURA_E_DECISOES.md) ·
> [PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS](PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS.md) ·
> [VISAO_DO_PRODUTO](VISAO_DO_PRODUTO.md) · [INDEX](INDEX.md).

**EV-19d-F8 · movimento involuntário no exterior (D automático no s04).** No M → F, a rota nativa podia substituir a posição depois da integração. O filtro externo desvia somente a chamada de rota em `0x80218FB0` para o parceiro identificado, do primeiro passo consumido até o desarme em pausa. A sessão `1798772013517550900` passou em casa, exterior e retorno. Foram 188/159 bloqueios, com erro máximo zero nas janelas de repouso já alinhado e sem recuo no contato. A sobreposição de F7 continua pendente. Com origens a 52,26 unidades, a separação física no exterior permaneceu em torno de 91. Sem prova humana, de menus, LAN ou outros mapas neste ensaio.

**EV-19d-F7 · repouso após reencontro (C na simulação, P no Dolphin).** No modo F com proteção radial, após a separação inicial, a ponte continua corrigindo quando as duas posições em repouso estão de 94 a menos de 110 unidades entre si. Abaixo de 94 preserva a suspensão. A geometria da falha F6 converge nos testes simulados. Em F7 houve desvio no exterior mesmo com consumo de comandos. A colisão limita o alinhamento quando as posições locais estão muito próximas. Nenhuma das 11 duplas validou a solução completa. A ficha de corrida inclui medições de repouso, sem transformar o aceite da corrida em aceite de F7. A atribuição offline por quadro está pronta e testada (01/01/2027, classe C — [`atribuicao_f7.py`](../ferramentas/debug/atribuicao_f7.py), 24 testes sintéticos; simulação não é evidência de jogo). **Execução única autorizada em 01/01/2027** (sessão D `1798782753133242400`, PIDs 15352/22816, escala padrão não rápida): a travessia foi **recusada** pelo verificador (movimento divergente no retorno — 13,37 unidades, mínimo 30) e o exterior **não alcançou a banda** — repouso em 1.080 quadros por lado sempre a ≥ 110, mínimo de 56,1 só em movimento, zero quadros em [94, 110). Ciclo completo com restauração íntegra nos dois lados (três retiradas por PID, rollback_s04, reversão e `fim` conferidos). **Por decisão de 01/01/2027 a investigação F7 encerra aqui como inconclusiva**: a limitação fica registrada, os ensaios não se repetem sem mudança de cenário e a atribuição por quadro permanece pronta para quando houver uma sessão com janelas na banda ([relatório §11/§12](auditorias/AUDITORIA_SERIE_EV19D_F.md)). A prioridade funcional passa a ser a entrega de gameplay compartilhado (inventário e transferência de itens).

**EV-19d-F6 · corrida simultânea no M → F (D automático, s04).** A condução limita a aproximação do parceiro durante corrida e marcha, inclusive na inversão e na retomada com o outro ainda parado. Reserva até 20 unidades além das 94 ao calcular o passo quando ambos andam ou correm. A distância efetiva varia com o movimento nativo. Na casa inicial, no exterior e na volta, o maior recuo no eixo comandado foi 0,24 unidade. A ficha aceitou os seis contatos e a restauração. Não há garantia de alinhamento enquanto os jogadores ficam juntos. Na segunda aproximação externa, a suspensão por repouso a menos de 110 unidades manteve erros de 24,66 e 10,82 até a retomada. Falta observação humana.

**EV-19d-F5 · contato nos dois reencontros do M → F (D automático, s04).** Na sessão 1798747411156754700, P2 correu até P1 parado e se afastou no Distrito Comercial e novamente na casa. A proteção atuou nas duas áreas. O deslocamento horizontal de P1 foi zero nas duas janelas de contato. Após o afastamento, o erro de posição foi zero nos dois jogos. A distância mínima de 94 unidades é a margem de colisão. A corrida simultânea foi medida depois, em F6.

**EV-19d-F4 · contato com jogador parado no M → F (D na casa inicial do s04).** A condução limita o passo do parceiro na direção do jogador em repouso. O limite experimental de 94 unidades horizontais conserva a componente lateral e permite contornar o jogador quando o destino fica do outro lado. Não corrige a posição do jogador local por escrita. O deslocamento involuntário de P1 caiu de 12,96 para 0 em duas repetições. Durante a proximidade, o parceiro ficou a 17,38 e 5,63 unidades da posição recebida. Depois do afastamento, erro zero nos dois jogos em ambas as sessões. A mesma proteção foi integrada à condução após reencontros de F. Validação de F4 restrita à casa inicial, P1 parado e P2 em movimento. Não generalizar para ambos correndo ou para outros mapas.

**EV-19d-F3 · P2 na casa, D automático.** M → F explicita a entrada em segundo plano e desativa o segundo Wii Remote nas cópias temporárias. O perfil original continua intacto. No diagnóstico exclusivo de P2, quatro pulsos separados no controle emulado passaram antes e depois da mudança, com P1 parado e erro final zero. No ensaio de teclado sintético `1798746335165403300`, com a janela de P1 em foco, P2 recebeu K, L, J e I. P1 não recebeu sinal, mas se deslocou 9,3 unidades quando houve aproximação. A verificação estrita recusou o ensaio. A causa da imobilidade na partida anterior segue indeterminada. Os resultados não comprovam controle humano. Veja o mapa para os limites.

**EV-19d-F2 · diagnóstico de movimento na casa (C offline).** A ficha M → F compara o deslocamento horizontal de cada jogador com os quadros em que o analógico do jogo ultrapassa o limiar de 0,25. Após 15 s com menos de 10 unidades de deslocamento, o console lembra as teclas uma vez por jogador. Leituras indisponíveis ficam separadas de repouso. O diagnóstico não participa das decisões de criação. A recepção real pelo Dolphin ainda requer validação. Não há registro de teclas do Windows.

**EV-19d-F1 · tentativa por teclado sem travessia.** Na sessão local `1798745102987205600` P1 chegou a cerca de 519 unidades da origem e P2 permaneceu na posição inicial. Não se determinou a causa. As duas cópias registraram restauração e estados íntegros. A ficha foi salva, mas a seta não pôde ser exibida em CP1252. A correção foi testada offline. Análise offline (01/01/2027, [relatório §9](auditorias/AUDITORIA_SERIE_EV19D_F.md)): a sessão **rodou na rota F** (marcadores s04 e `contexto_local=LIVRE` nos dois lados — o defeito do iniciador não a explica) e terminou com a janela manual de 120 s expirando **antes de a travessia começar** (sem `preparar_saida`/`protegido`); P2 não se moveu (0,0 em 2.223 amostras) e os registros não têm telemetria de entrada — tecla não premida e tecla não registrada são indistinguíveis; `Input.BackgroundInput=True` ativo desde 26/12/2026. A causa segue indeterminada nos registros. O iniciador `Jogar_Dupla_Local.cmd` foi corrigido no mesmo dia (seleção exata por `SUB`; antes, as escolhas V/R/I/F recebiam os argumentos de S — regressão em `test_lancador_local.py`; relatório §8). A prova humana permanece pendente.

**EV-19d · E4/B3 — M → F experimental (D em dupla automática, P com teclado humano).** O iniciador usa cópias do s04 para observar o slot livre e a aquisição no mesmo PID antes de liberar o controle. A sessão local `1798694480559011400` (5696 e 27140) confirmou separação na ida e na volta, três retiradas em cada jogo, duas recriações por jogador na posição recebida, corrida, parada e restauração. A primeira versão encerrava a condução externa após 35 s. No exterior, a espera da cópia adiantada reduziu a diferença de 45 para 3 frações de minuto sem gravar horário. Erros horizontais medianos P1/P2 de 15,9/19,5 no exterior e 15/37,5 ao voltar, com início e fim em zero. **Auditoria offline em 31/12/2026** ([relatório](auditorias/AUDITORIA_EV19D_OFFLINE.md)): verificador reproduzido dos registros brutos locais (aceite); bateria adversarial do verificador em `test_travessia_livre_m.py` (59 na auditoria; 102 no arquivo após o endurecimento, as reproduções locais, a série EV-19d-F e o fechamento da L3; suíte **2.152 passed** em 01/01/2027) cobrindo registros falsos, incompletos, duplicados, fora de ordem, vínculo de PID e falha em um só lado; resumo sanitizado com SHA-256 em `t114b/1798694480559011400/auditoria_offline_20261231.json`. Limitações registradas e em parte fechadas no mesmo dia: verificador endurecido offline (unicidade dos eventos singulares, lado P1/P2 nas mensagens, `pid` conferido quando o registro o traz e recusa padronizada de campos ausentes — L3 fechada inclusive nas amostras de movimento, com o verificador compartilhado intacto; L4 analisada e mantida como decisão registrada), com a sessão aceita revalidada; o logging passa a gravar `pid` em `separados`/`par_ativo`/`controle_restaurado` e `teste` (rota D×F) no evento `rede`. A sessão autônoma `1798708559320863700` (31/12/2026, D, PIDs 33956/10612) foi a primeira com o formato novo — `pid` nos reencontros conferido pelo verificador endurecido e `teste=true` autodeclarado — e foi **aceita** com ciclo completo (três retiradas por jogo, separação na ida e na volta, reencontros nos dois destinos, restauração íntegra); reproduzida por teste local e resumida com hashes na pasta, com resumo sanitizado versionado. Os registros da sessão `1798694480559011400` seguem sem PID nos reencontros e sem autodeclaração D/F (histórico). A prova humana (P) **continua pendente** de dois operadores reais — preparada em [PLANO_EV19D_PROVA_HUMANA](planos/PLANO_EV19D_PROVA_HUMANA.md), não executada; a sessão autônoma validou o pipeline sem intervenção manual, que é o que a prova usará. Limites da prova em [EV-19d](MAPA_DE_EVIDENCIAS.md). Não generalizar o slot 5 para outras cenas.

**Conferência de F pelo iniciador (C offline).** Após as duas cópias fecharem, o iniciador confere os PIDs, os lados, a sessão, os endereços de comunicação e o tipo de controle antes de validar o percurso. A ficha local `verificacao_f.txt` fica na pasta impressa no console. Um registro incompleto traz o erro e não aprova a rota. A reprodução da sessão automática `1798708559320863700` passou como roteiro automático e foi recusada como teclado. A validação visual por duas pessoas continua pendente.

**Como jogar a rota F.** Aguardar o aviso para se afastar. P1 usa as setas e P2 usa I/J/K/L. Fechar os menus antes de se aproximar da saída. Quando um se aproxima, o parceiro é retirado nas duas cópias. Cada um atravessa no próprio ritmo, segue para baixo e para na faixa indicada pelo console. Após o reencontro, subir em direção à casa para voltar. Dentro da casa P1 dá um passo à esquerda e P2 à direita. Aguardar o aviso de movimento antes de andar outra vez. Só uma ida e volta, sem item, menus após a primeira saída ou outras portas. Limites de 120 s por janela de movimento, 128 s por busca de destino e 390 s como referência da rota. Atrasos grandes na volta podem impedir a criação porque o tempo para na casa. A sessão descarta as cópias se as verificações falharem.

**EV-19c · E4/B3 — duas idas e voltas consecutivas no s05 (D, rota automática local).** A sessão `1798678220870173600` completou casa → exterior → casa → exterior → casa nos mesmos PIDs 5632 e 15072. A bancada agora espera os jogadores se afastarem e pararem antes de criar na origem recebida, como na volta do modo M. O erro horizontal da primeira leitura coerente foi zero nas quatro recriações na casa. Na corrida de retorno, medianas P1/P2 de 19,50/19,50 e 18,00/19,50 (limite 40). Todos os oito reencontros individuais confirmaram liberação e aquisição dos recursos. Desvios e condução restaurados, s05 intacto. A segunda saída usa um corredor específico e os comandos automáticos afastam os parceiros da passagem antes do desligamento. Manter `REUTILIZACAO_SLOT5_COMPROVADA = False` fora dessa prova. Ainda falta validar repetição com controle humano, horários divergentes e estabilidade em outras rotas. O rastreio nativo via DAP segue separado.

**EV-19b · E4/B3 — ciclo do slot confirmado na rota s05, movimento reprovado na volta (D).** Em 30/12/2026 a dupla automática `1798675642636896000` completou casa → exterior → casa. Nos dois processos, em cada travessia, o bloco passou de 2 para 0 e voltou a 2. Os contadores L1/L2/L3 fizeram `2/2/1 → 1/1/0 → 2/2/1` com referências L1/L2 estáveis. A animação e a orientação acompanharam a corrida, mas a mediana do erro horizontal na casa atingiu 60,34 e 82,99 unidades (limite 40). A prova conjunta falhou. Duas tentativas anteriores não completaram a volta. Manter `REUTILIZACAO_SLOT5_COMPROVADA = False`. Investigar a separação inicial e o atraso da condução após recriar na casa, depois repetir mais de uma ida e volta sem reiniciar. O ensaio com proteção de saída e criação comandada não substitui o rastreio nativo somente leitura via DAP.

**EV-19 · E4/B3 — remoção do parceiro em modo 0 (C offline, P ciclo no jogo).** O instalador agora respeita uma recusa inconclusiva da guarda central mesmo quando a lista de riscos está vazia. Confere PID, lote de leitura e estado ativo do slot 5, entrega os contadores de referência à guarda e relê identidade e recursos depois de salvar o backup, antes de escrever. O identificador do lote agrupa as amostras atuais. A procedência do baseline histórico passa a ser verificada offline: a prova causal transporta o pid e o quadro da leitura de baseline e a guarda central confere se correspondem à captura atual — baseline de outro processo ou de quadro posterior é recusado como inconclusivo; eliminar evento concorrente entre baseline e captura segue exigindo observação dinâmica. Continua vigente `REUTILIZACAO_SLOT5_COMPROVADA = False`. Falta observar o ciclo completo na mesma sessão com o depurador em modo de leitura.

**EV-144 · E4/E5 (C offline, P prova manual M → I)**. [Recuperação de falhas parciais e retomada por backup](investigacao/COLETA_E_INVENTARIO.md#ev-144). A recuperação da região da mão passou a atribuir estados mistos byte a byte contra {original, código instalado}: uma limpeza parcial agora é reconhecida como da própria rotina e concluída na tentativa seguinte, enquanto dado estranho continua recusado (fail-closed). O desvio de chamada também é avaliado byte a byte. A confirmação de escrita exige o PID ainda válido entre a escrita e a releitura. Nova instância retoma a recuperação pelo JSON persistido (`retomar_backup`), com conferência de PID, hashes, endereços e tamanhos — o SHA-256 é conferência de integridade contra dano acidental, não autenticação de origem. Seis testes novos de falha parcial e retomada (suíte em **1.953 passed**). CI #74 verde em `f82af20f`; a recuperação transacional está encerrada como concluída offline, sem nova EV para aperfeiçoar a mesma rotina. A próxima prioridade funcional é a reutilização segura do slot 5 (E4/B3). Sem execução do Dolphin; a prova manual M → I com o 127 real permanece pendente.

**EV-143 · E4/E5 (C offline, P prova manual M → I)**. [Transação e recuperação integral da rotina visual remota](investigacao/COLETA_E_INVENTARIO.md#ev-143). A instalação da rotina da mão ficou transacional: captura integral da região do item (`0x80800800`, 512 bytes) e dos quatro bytes do desvio da chamada (`0x808007A0`) com PID, endereços, tamanhos e hashes antes da primeira escrita; cada escrita é confirmada por releitura; falha restaura as originais em ordem reversa e registra os endereços sem confirmação. A recuperação confere a assinatura e a propriedade do backup, restaura primeiro o desvio, não sobrescreve região desconhecida e preserva o backup. O rollback de `ensaio_motion_udp` e `sonda_reencontro` integra as duas reservas sem duplicar restaurações nem mascarar exceções. Dez cenários de falha e dois caminhos de sucesso cobertos com memória falsa (16 testes novos; suíte em **1.947 passed**). Sem execução do Dolphin; a prova manual M → I com o 127 real permanece pendente.

**EV-142 · E4/E5 (D teste automático, P mão real)**. [Item na casa inicial](investigacao/COLETA_E_INVENTARIO.md#ev-142). M → I permite uma sessão de 120 s na casa sem porta. Na dupla automática, o mesmo objeto de teste 127 permaneceu vinculado pelos dois menus e acompanhou a corrida antes, entre e após as pausas. Abrir os menus em repouso. O zeramento da EV-32 era da área antiga. M → R conserva a rota separada da EV-141. A aparência e a troca do item real ainda precisam de validação manual.

**EV-141 · E4/E5 (C offline, P dupla manual)**. [Mão na casa inicial](investigacao/COLETA_E_INVENTARIO.md#ev-141). M → R manual envia o estado da mão junto com a direção antes da porta e informa a recepção no console. O relatório compara a última leitura estável na casa com a primeira no exterior. A criação visual continua restrita às janelas de reencontro. Falta confirmar o 127 real no jogo.

**EV-140 · E4/E5 (C offline, P dupla manual)**. [Retirada em andamento](investigacao/COLETA_E_INVENTARIO.md#ev-140). A ponte M → R distingue a retirada nativa do estado incerto. A retirada iniciada dessa forma só conta como ciclo de corrida e mão vazia após confirmação em três quadros distintos, com remoção do objeto. Não comprova armazenamento nem transferência. Falta validar com o 127 real em movimento.

**EV-139 · E4/E5 (C offline, P validação manual)**. [Preparação do 127](investigacao/COLETA_E_INVENTARIO.md#ev-139). Na casa inicial de M → R, o console informa a mão local após três quadros estáveis. A entrada na mochila exige retirada e saldo conferidos. Os dois sentidos do UDP foram testados com a sequência registrada na EV-95 e movimento simulado. Falta observar uma mão real ocupada durante o reencontro.

**EV-138 · E4/E5 (C offline, P dupla manual)**. [Ciclos da mão real](investigacao/COLETA_E_INVENTARIO.md#ev-138). O relatório de M → R cruza cada leitura com o envio do outro jogador e distingue mão vazia de retirada preventiva. Duas trocas com reutilização de endereço foram simuladas. Segurar e guardar o 127 real continua pendente. Uma mão vazia não prova entrada na mochila.

**EV-137 · E4/E5 (D movimento e mãos vazias, P mão ocupada)**. [Mão em movimento](investigacao/COLETA_E_INVENTARIO.md#ev-137). M → R transmite a leitura real em cada sentido durante as duas janelas de 35 s. A prova automática confirmou 3.233 recepções de mão vazia e, com sinal de teste separado, encaixe do 127 em 67 de 68 amostras de corrida. Sem validação por imagem nesta prova. Falta segurar e guardar o 127 real. A EV-136 registra a prova estática anterior.

**EV-136 · E4/E5 (D sinal de teste, P mão real)**. [Item no retorno](investigacao/COLETA_E_INVENTARIO.md#ev-136). O modo M com `--voltar-m --item-retorno` consulta novamente o outro lado na casa. A dupla automática confirmou criação, duas poses e retirada do item 127 em cada destino nos dois jogos. O item é retirado antes de retomar o movimento. A prova não transfere inventário. A EV-135 abaixo registra a variante anterior.

**EV-135 · E4 (D dupla automática, P manual)**. [Controle após a porta](investigacao/COLETA_E_INVENTARIO.md#ev-135). A dupla local do modo M saiu, recriou os parceiros, conferiu e retirou o item 127 de teste e retomou movimento, direção e animação no Distrito Comercial. Após a volta à casa houve uma segunda recriação e outra janela de movimento. Controle por 35 segundos em cada destino, com restauração verificada. Na dupla automática `1798616296187384000`, separar os jogadores antes da recriação resultou em erro inicial e final zero nos dois lados, com pico de 39 unidades em movimento. A volta não recria o item. Não há circulação livre, menu testado na rota ou mão real validada.

**EV-134 · E4/E5 (D dupla automática, P mão real)**. [Reencontro no modo M](investigacao/COLETA_E_INVENTARIO.md#ev-134). A opção de travessia da casa ao Distrito Comercial recriou os parceiros e o item 127 por UDP com sinal de teste nas duas cópias. A conferência das matrizes e a retirada passaram nos dois lados. O modo manual consulta a mão depois da transição. Ainda falta validar essa origem em jogo, a volta e a continuidade da condução no exterior. A prova termina após a conferência.

**EV-133 · E5/B4 (D s05 isolado, P dupla)**. [Separação e saída](investigacao/COLETA_E_INVENTARIO.md#ev-133). Distância inicial entre parceiro e NPC de 8 para 112 sem mover o NPC. Retirada do item 127 antes da porta, exterior com slot livre e comandos zerados. No modo M, a guarda da casa independe do envio de pacotes e foi testada apenas offline. Travessia com duas partidas e item real pendente.

**EV-132 · Nível 2, E5**. [Animação e item](investigacao/COLETA_E_INVENTARIO.md#ev-132) confirmados em nove ciclos no s05. Seis retiradas por guarda e três por expiração. Sinais sintéticos nos dois sentidos pela ponte local. A integração monitorada com dois Dolphins no modo M permanece pendente.

**EV-131 · Nível 2, E5**. [Item 127 visível na mão do slot 5](investigacao/COLETA_E_INVENTARIO.md#ev-131) na casa s05. Sete ciclos nativos, três consecutivos na mesma cópia, com recuperação dos registros. A bancada usa o espaço de motion e ainda não integra o modo M.

**EV-130 · Nível 2, E5**. A [entrega local](investigacao/COLETA_E_INVENTARIO.md#ev-130) transferiu a mesma unidade nos dois sentidos por UDP com perda de resposta. Restrita ao inventário do protótipo.

**EV-129 · Nível 2, E5**. O [descarte adiado](investigacao/COLETA_E_INVENTARIO.md#ev-129) impede zerar uma auxiliar registrada. Estruturas conferidas nos dois s05. O ciclo do parceiro continua pendente em jogo.

- **EV-128 · Nível 2, E5**. A [recuperação do objeto remoto](investigacao/COLETA_E_INVENTARIO.md#ev-128) foi testada com interrupção após cada escrita em memória simulada. Falta provar a liberação nativa dos recursos.

- **EV-127 · Nível 2, E5**. [Roteiro de alocação](investigacao/COLETA_E_INVENTARIO.md#ev-127): os três ramos de `0x8006BA5C` decididos pelos words `pool+0x10/+0x20` (nos s05, ramo do meio `0x80094E80(pool+36, 32, 184)`); `roteiro_alocacao(ler)` devolve função+argumentos sem chamar nada, coberto por teste nos três ramos. Suíte em **1.856 passed**.

- **EV-126 · Nível 2, E5**. [Adaptador de transporte real](investigacao/COLETA_E_INVENTARIO.md#ev-126): `TransporteDepurador` liga o executor à conexão de depuração e ao RSP do projeto (pausa `0x03` + `ler_pausa`, retomada `continuar`, import preguiçoso), com leitura fail-closed; testado ponta a ponta com depurador/RSP falsos. Suíte em **1.855 passed**.

- **EV-125 · Nível 2, E5**. [Executor sobre transporte abstrato](investigacao/COLETA_E_INVENTARIO.md#ev-125): pausa → replanejamento no quadro atual → aplicação das imagens → retomada sempre, inclusive em recusa; testado com transporte falso (criação/descarte completos e recusa sem escrita). Alocação/instanciação/inserção seguem com o chamador. Suíte em **1.854 passed**.

- **EV-124 · Nível 2, E5**. [Pool do allocator mapeado](investigacao/COLETA_E_INVENTARIO.md#ev-124): heap Metrowerks (`MWrk`/`MWor` em `0x80468DA8`, idêntico nos s05) despachado pela tabela SDA `0x80571000` com lazy-init em `0x80571008`. Alocação de runtime chama o allocator sob pausa — varredura manual de blocos descartada. Suíte em **1.853 passed**.

- **EV-123 · Nível 2, E5**. [Aplicador do plano](investigacao/COLETA_E_INVENTARIO.md#ev-123): `aplicar`/`descartar` sobre memória abstrata com recusas antes de escrever, verificação por releitura e rollback integral; cadeia de descarte confirmada (deslinke com único chamador em `0x800D6114`). Não aloca nó nem instancia modelo — execução continua pendência autorizada. Suíte em **1.852 passed**.

- **EV-122 · Nível 2, E5**. [Defaults e destrutor](investigacao/COLETA_E_INVENTARIO.md#ev-122): a superclasse grava código vazio 744 e bytes 1/1 (sobrescritos na instanciação); o slot 0 (`0x800D5C7C`) é o destrutor que devolve o bloco de 184 bytes ao pool. Ciclo de vida completo mapeado por leitura estática.

- **EV-121 · Nível 2, E5**. [Construtor-base e tabelas](investigacao/COLETA_E_INVENTARIO.md#ev-121): a base `0x800D6BC8` instala temporariamente a vtable `0x80355CD0` (a mesma da auxiliar) e zera `+0x7C` antes do derivado; as tabelas do registro da auxiliar contêm ponteiros de código no DOL, sem papel adicional afirmado.

- **EV-120 · Nível 2, E5**. [Associação da auxiliar fechada](investigacao/COLETA_E_INVENTARIO.md#ev-120): `0x800D64D0` grava o objeto em `aux+0x20` e marca `aux+0x1C=130`; `0x800CE5B4` define categoria 1, modo 2, tamanho 64 e flag ligada; o sub-objeto copia a primeira linha do modelo do dono e ganha `+0x04=1`. Gabaritos atualizados no plano.

- **EV-119 · Nível 2, E5**. [Slot 40, slot 19 e registro da auxiliar](investigacao/COLETA_E_INVENTARIO.md#ev-119): o retorno do slot 40 do dono é `*(dono+0x70)` (no puppet, a raiz `0x92A07FC0`); o slot 19 grava escala 1,75 e limpa a flag da auxiliar; `0x800CF688` registra a auxiliar em tabela global por `aux+0x04`. O vetor global tem 54 montagens no executável (zero-vector compartilhado).

- **EV-118 · Nível 2, E5**. [Caminho real de criação](investigacao/COLETA_E_INVENTARIO.md#ev-118): o corpo de `0x8006BA28` (aloca→constrói `0x800D5C2C`→slot 40 do dono→slot 18 com vetor global **`0x804890C8` = (0,0,0)**→`+0x7C=1`→auxiliar→slot 19→store em `+0xA48` só se livre→anexar pelo dono) está integralmente mapeado; o planejador lê/valida o vetor e recusa se não finito. CI verde em `c2946feb`; suíte em **1.850 passed**.

- **EV-117 · Nível 2, E5**. [Chamadores do slot 16 inconclusivos por offset](investigacao/COLETA_E_INVENTARIO.md#ev-117): 33 sítios `bctrl` via `+64` em várias classes; a família examinada aloca objetos de 84 bytes (outra classe) e não prepara `r6` na janela. Identificar o chamador da nossa tabela exige tipo em tempo de execução ou captura de spawn — vetor segue pela derivação da EV-111.

- **EV-116 · Nível 2, E5**. [Base da tabela delimitada](investigacao/COLETA_E_INVENTARIO.md#ev-116): a tabela do wrapper começa em `0x80378EB8` (dois zeros de cabeçalho antes), ele é o **slot 16**, e os slots 2/3 são a atualização e o despacho já mapeados da classe do objeto de mão. O fim da tabela não é afirmado.

- **EV-115 · Nível 2, E5**. [Estado 2 e wrapper varridos](investigacao/COLETA_E_INVENTARIO.md#ev-115): 142 escritores de `+0x98` no DOL inteiro, nenhum com proveniência do valor 2 (cadeia `li`/`mr`); o ponteiro do wrapper `0x80221CA8` está em tabela de dados em `0x80378EF8`, entre funções da mesma família — despacho virtual corroborado, base da tabela não delimitada. Suíte em **1.849 passed**.

- **EV-114 · Nível 2, E5**. [Constante TOC resolvida](investigacao/COLETA_E_INVENTARIO.md#ev-114): `r2=0x80579E40` no `_start`; a constante do sub-objeto é `0.0` em `0x805730F0` (seção 14), com teste que relê o DOL. Nenhum escritor direto de `+0x98=2` existe no executável inteiro (varredura com `li reg,2`) — estado segue pendência sem significado atribuído. Suíte em **1.848 passed**.

- **EV-113 · Nível 2, E5**. [Sub-objeto da auxiliar e estado 2](investigacao/COLETA_E_INVENTARIO.md#ev-113): sub-objeto em `aux+0x24` com vtable `0x80355BD0` e floats de constante TOC (valor pendente de spawn real); varredura prova que nenhum escritor de `+0x98=2` existe na região da classe — o estado só é lido como não-despachante. Pendências do plano atualizadas.

- **EV-112 · Nível 2, E5**. [Estrutura auxiliar mapeada](investigacao/COLETA_E_INVENTARIO.md#ev-112): 64 bytes com vtable `0x80355CD0`, flag de anexo em `+0x0C` e sub-objeto em `+0x24` (`0x800D639C`); estados `+0x98` (3 anexando, 0 anexado, 1 desanexado) e escrita tripla do anexar conferidas. O plano carrega o gabarito da auxiliar.

- **EV-111 · Nível 2, E5**. [Origem do vetor rastreada](investigacao/COLETA_E_INVENTARIO.md#ev-111): a cadeia de instanciação sobe ao wrapper virtual `0x80221CA8` (sem chamadores diretos) e a entrada 127 da tabela não contém floats — o vetor chega pelo despacho de spawn e pode ser lido de um spawn legítimo (`+0x10/+0x34`). Assinatura completa registrada no plano.

- **EV-110 · Nível 2, E5**. [Instanciação do modelo mapeada](investigacao/COLETA_E_INVENTARIO.md#ev-110): `0x8007095C` grava modelo/código/atributo/quantidade a partir da tabela `0x80472F48`; `+0xA4` é estrutura auxiliar de 64 bytes alocada, inicializada e associada. As pendências do plano da EV-108/109 nomeiam a sequência completa; nada foi executado no jogo.

- **EV-109 · Nível 2, E5**. [Campo `+0xA48` do puppet esclarecido](investigacao/COLETA_E_INVENTARIO.md#ev-109): não é ponteiro de mão na classe NPC (`0x0101D9C8` idêntico nos s05, fora de MEM1/MEM2); a posse é por `+0x9C`. O planejador registra o valor, nunca o escreve e só recusa se apontar para memória válida. Perfil 3 planeja `pronto`; perfil 1 recusa pelo slot 5 livre. Supersede parcialmente a recusa da EV-108.

- **EV-108 · Nível 2, E5**. [Plano offline do objeto visual remoto](investigacao/COLETA_E_INVENTARIO.md#ev-108): gabarito somente leitura dos campos de criação/descarte do objeto de mão (conferidos no desmontado), com recusas fail-closed; nas referências s05 o gate `+0xA48` do puppet está ocupado por `0x0101D9C8`. Nenhuma escrita ou alocação executada; suíte em **1.847 passed**.

- **EV-107 · Nível 2, E5**. O [comparador de mão ocupada e livre](investigacao/COLETA_E_INVENTARIO.md#ev-107) recusou oito pares negativos da T112 por perfil. O contraste positivo ainda é sintético.

- **EV-106 · Nível 2, E5**. A [comparação do catálogo](investigacao/COLETA_E_INVENTARIO.md#ev-106) localizou cada bloco gráfico apenas no código 127 entre 923 listas por perfil. A origem no personagem continua pendente.

- **EV-105 · Nível 2, E5**. O [comparador FIFO](investigacao/COLETA_E_INVENTARIO.md#ev-105) reconheceu os controles do corpo nas nove capturas T112 com os dois perfis. Falta um quadro positivo com o item 127 na mão.

- **EV-104 · Nível 2, E5**. O [monitor de movimento do item 127](investigacao/COLETA_E_INVENTARIO.md#ev-104) compara a mão com a matriz do objeto e a raiz do modelo. A escala inicial de 1,75 corrige a estimativa unitária da EV-101. O ensaio bilateral suprime a previsão gráfica se as matrizes divergirem. Movimento positivo ainda sintético. A validação da rotação (`validar_rotacao`) passou a exigir também ortogonalidade entre as linhas — rejeita cisalhamento com determinante ≈1 que antes passava (C offline).

- **EV-103 · Nível 2, E5**. O [diagnóstico automatizado do item 127](investigacao/COLETA_E_INVENTARIO.md#ev-103) exige vínculo entre mão, lista de objetos e modelo antes de projetar o sinal da dupla. As duas estruturas do perfil 3 não estão na lista do mundo do s05. Vínculo positivo simulado, sem prova de desenho ou descarte em jogo.

- **EV-102 · Nível 2, E5**. [Despacho gráfico do item 127](investigacao/COLETA_E_INVENTARIO.md#ev-102) rastreado até o FIFO por análise estática. O observador revalida as duas listas a cada amostra com sinal. Sem prova de desenho em jogo ou de instância viva.

- **EV-101 · Nível 2, E5**. [Recurso do item 127](investigacao/COLETA_E_INVENTARIO.md#ev-101) localizado nas duas referências s05. O volume previsto usa o encaixe local do parceiro apenas no perfil 3. Criação, desenho e descarte em jogo continuam pendentes.

- **EV-100 · Nível 2, E5**. [Encaixe do item 127](investigacao/COLETA_E_INVENTARIO.md#ev-100) previsto pela matriz WEAPON_R do parceiro no s05 do perfil 3. Controle negativo no perfil 1. O campo +0xA48 impede reutilizar diretamente a criação do jogador nesse estado. Sem desenho no jogo.

- **EV-99 · Nível 2, E5**. O [observador integrado à ponte](investigacao/COLETA_E_INVENTARIO.md#ev-99) entrega ao outro cliente os sinais de item na mão e guardado, em ambos os sentidos. Leituras simuladas com UDP local real. Pendente comprovar os dois Dolphins e representar o item no jogo.

- **EV-98 · Nível 2, E5**. [Retomada por UDP local](investigacao/COLETA_E_INVENTARIO.md#ev-98) com respostas fora de ordem e até oito páginas antigas. O observador rejeita divergência entre a grade intermediária e as palavras capturadas. Prova com dados sintéticos, sem Dolphin.

- **EV-97 · Nível 2, E5**. Na [retomada paginada](investigacao/COLETA_E_INVENTARIO.md#ev-97), o cliente tolera até oito páginas de outra sessão antes de descontá-las das tentativas. A simulação recuperou a posição atual do item após quatro páginas atrasadas. EV-96 ainda requer duas instâncias reais.

- **EV-96 · Nível 2, E5**. [Observador de duas mochilas](investigacao/COLETA_E_INVENTARIO.md#ev-96) auditado e ampliado em simulação (guarda simultânea, alteração do parceiro, retomada após tentativa incompleta, confirmação não reutilizável e prazo expirado). O ensaio real da dupla segue pendente de dois Dolphins com PIDs confirmados. Sem concessão de itens.

- **EV-95 · Nível 2, E5**. [Transferência nativa no Dolphin](investigacao/COLETA_E_INVENTARIO.md#ev-95) comprovada no s05 para uma unidade do código 127. A posição prevista 1 recebeu a unidade após ação 0x11 e a mão ficou livre. O jogador confirmou o menu e a operação. Ainda sem crédito cooperativo.

- **EV-94 · Nível 2, E5**. [Mochila paginada após duas quedas](investigacao/COLETA_E_INVENTARIO.md#ev-94). O recibo persistente recuperou 5.940 unidades em 60 pilhas com um único pedido. A transferência recomeça na primeira página. Prova offline, sem Dolphin.

- **EV-93 · Nível 2, E5**. [Recibo persistente do cliente](investigacao/COLETA_E_INVENTARIO.md#ev-93) por mundo e jogador. Com arquivo configurado, a dupla recupera confirmações após recriar clientes e anfitrião. Ensaio em memória com bancos temporários, sem Dolphin.

- **EV-92 · Nível 2, E5**. [Reconexão da dupla](investigacao/COLETA_E_INVENTARIO.md#ev-92) após reiniciar o anfitrião. O cliente em memória recupera o resultado da coleta pelo novo canal, sem repetir a ação. Testado offline com a fila EV-91.

- **EV-91 · Nível 2, E5**. A [fila persistente](investigacao/COLETA_E_INVENTARIO.md#ev-91) recupera decisões já gravadas ao abrir o mesmo mundo, inclusive após queda do processo de teste. Leituras ainda não confirmadas na fila continuam exigindo reenvio. Sem renovação de oferta.

- **EV-90 · Nível 2, E5**. O [lote de retiradas](investigacao/COLETA_E_INVENTARIO.md#ev-90) é confirmado em uma transação por área. Em simulação, a falha na segunda gravação preservou as três decisões anteriores. A retomada depende do reenvio do lote.

- **EV-89 · Nível 2, E5**. O [anfitrião offline](investigacao/COLETA_E_INVENTARIO.md#ev-89) registra a comparação após retirada e rejeita revisões antigas ou conflitantes após reabrir o banco. A renovação automática permanece bloqueada.

- **EV-88 · Nível 2, E5**. O [sorteio do tipo 3](investigacao/COLETA_E_INVENTARIO.md#ev-88) exige solo e tipo zerados na entrada do ramo. Em cada s05, 1.950 células atendem ao filtro. A comparação de trajetórias é offline. Reaparecimento real e renovação da oferta seguem pendentes.

- **EV-87 · Nível 2, E5**. [Matrizes de terreno](investigacao/COLETA_E_INVENTARIO.md#ev-87) identificadas para 116 parcelas. Quatro campos coincidiram em 2.871 células nos dois s05. A simulação distribuiu 513 unidades de tipo 3 sem duplicação. Pendente validar a coleta em jogo.
- **EV-86 · Nível 2, E5**. [Identidade espacial candidata](investigacao/COLETA_E_INVENTARIO.md#ev-86) com 2.871 chaves distintas no DOL. Os dois s05 coincidem nos quatro campos de 405 células do grupo 0. Mudança de ponteiros testada em simulação. Falta confirmar a recarga na dupla.
- **EV-85 · Nível 2, E5**. [Retorno ao crescimento](investigacao/COLETA_E_INVENTARIO.md#ev-85) mapeado no executável. Oito variantes do tipo 1 passam no filtro da ação 10 e têm retorno marcado nos s05. Sequência 4 → 3 → 4 testada apenas com dados sintéticos.
- **EV-84 · Nível 2, E5**. [Ciclos de colheita](investigacao/COLETA_E_INVENTARIO.md#ev-84) persistentes na bancada. Pedidos antigos não retiram a nova unidade. A origem estável e os estágios da planta ainda dependem de confirmação no jogo.
- **EV-83 · Nível 2, E5**. [Conferência de destino](investigacao/COLETA_E_INVENTARIO.md#ev-83) usa a previsão do anfitrião no observador e distingue posição, saldo e fase de retirada. Testada com sequências sintéticas. Falta a comparação ao vivo.
- **EV-82 · Nível 2, E5**. [Retirada da mão](investigacao/COLETA_E_INVENTARIO.md#ev-82) acompanhada em sequências sintéticas. O observador distingue a fase 0x11 da comparação apenas pelos extremos. Pendente transferência ao vivo.
- **EV-81 · Nível 2, E5**. [Observador de mão e mochila](investigacao/COLETA_E_INVENTARIO.md#ev-81) verificado nos dois s05 e em sequências sintéticas. Marcas exigem três quadros estáveis. Pendentes uso por PID e tentativa humana com itens conhecidos.
- **EV-80 · Nível 2, E5**. [Comparação offline dos s05](investigacao/COLETA_E_INVENTARIO.md#ev-80) preservou 60 posições e confirmou 1.175 previsões contra o modelo por perfil. O cliente recusa unidades duplicadas e pilhas mistas. Falta observar uma transferência real.
- **EV-79 · Nível 2, E5**. [UDP local com mochila cheia](investigacao/COLETA_E_INVENTARIO.md#ev-79) recuperou 5.940 unidades e posições após duas respostas descartadas e reconexão. Retomada por página após expirações simuladas. Itens fictícios, sem integração nativa ou LAN.
- **EV-78 · Nível 2, E5**. [Mochila cheia e reconexão](investigacao/COLETA_E_INVENTARIO.md#ev-78) testadas em memória com 5.940 unidades. As 200 escolhas de vaga coincidiram com o modelo offline. Faltam validação no jogo e medição do transporte real para respostas grandes.
- **EV-77 · Nível 2, E5**. [Pilhas individuais](investigacao/COLETA_E_INVENTARIO.md#ev-77) persistem por jogador na bancada. O cliente local pode mover uma unidade por pedido. A previsão de lotes respeita a fragmentação. A coleta nativa continua pendente.
- **EV-76 · Nível 2, E5**. [Armazenamento da mão](investigacao/COLETA_E_INVENTARIO.md#ev-76) mapeado no executável. A grade recebe a quantidade inteira antes da retirada da mão. Comparador testado com imagens sintéticas. Falta observar a tentativa real com e sem espaço.
- **EV-75 · Nível 2, E5**. [Coleta no terreno](investigacao/COLETA_E_INVENTARIO.md#ev-75) mapeada para a ação 10. A criação na mão precede a atualização da célula nesse ramo. Ambos os s05 estão sem grades carregadas. Falta observar uma coleta real e o armazenamento posterior.
- **EV-74 · Nível 2, E5**. [Filtros das grades](investigacao/COLETA_E_INVENTARIO.md#ev-74) identificados no executável. A busca nas 60 posições não filtra por categoria. Nas quatro posições, aceita itens das categorias 19 e 20. Destinos simulados nos dois s05, sem transferência real.
- **EV-73 · Nível 2, E5**. [Grade e empilhamento](investigacao/COLETA_E_INVENTARIO.md#ev-73) com 60 posições configuradas e limites de 1 ou 99 por código nos dois s05. A mochila experimental permite exceções persistentes. Falta confirmar a elegibilidade das posições e a transferência no jogo.
- **EV-72 · Nível 2, E5**. [Tabela candidata da mochila](investigacao/COLETA_E_INVENTARIO.md#ev-72) com 60 posições físicas e quatro registros ocupados nos dois s05. O comparador offline distingue mudança de quantidade de ordenação. Falta validar a transferência real e as vagas utilizáveis.
- **EV-71 · Nível 2, E5**. [Mochila experimental](investigacao/COLETA_E_INVENTARIO.md#ev-71) com vagas e pilhas configuráveis por jogador. A disputa pela última vaga preservou o item excedente no chão. A capacidade nativa segue desconhecida.
- **EV-70 · Nível 2, E5**. [Análise da mão](investigacao/COLETA_E_INVENTARIO.md#ev-70) identificou como o jogo lê quatro bytes de um objeto ligado ao jogador. Ambos os s05 estão sem vínculo. Falta confirmar com itens conhecidos antes de alimentar a sessão.
- **EV-69 · Nível 2, E5**. [Coleta e inventário](investigacao/COLETA_E_INVENTARIO.md)
  passaram em demonstração com dois clientes UDP locais, posições e item
  fictícios. O anfitrião decide a posse, bloqueia coleta sem controle livre
  ou fora de alcance e envia a mão do parceiro na mesma área. Persistência
  em SQLite próprio. Falta observar um objeto real, calibrar o alcance e
  integrar a coleta e a mão ao jogo. A restrição à casa nessa evidência antecede a EV-135.
- **Nível 1 — continuidade em aberto (E4)**. E3 permanece concluído na casa
  (EV-51/52); a EV-135 demonstra apenas uma rota
  temporizada. A dupla histórica `1798487537031769900` terminou
  com s05 intacto nos dois registros, sem eventos de reversão das rotinas.
  Não contar como prova de retorno ou restauração. O controle de EV-66
  não reproduziu a espera com condução inativa sem criação.
- **Nível 2 iniciado (E5)**. Inventário de comandos e processo para a
  [fase 2 de T115](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md): variante de
  reencontro no instalador (EV-54), entrada/janela de aplicação na sonda com
  pausa RSP e testes offline (EV-56..EV-68). A EV-135 demonstrou a aplicação
  após o retorno em uma rota automática. Faltam ciclos consecutivos e validação manual.
- **EV-65 · T115 parcial**. Sem criação nem condução, o contador repetiu
  por até 0,204 s. Com ambas as rotinas, a espera até detectar ativação
  voltou a 4,125 s. Falta isolar a criação da condução inativa. A opção
  de curva não publicou passos extras na dupla nem no replay de EV-64,
  onde a proteção contra saltos cancelou a reserva. Mantida desligada.
- **EV-64 · T115 parcial**. Quatro cópias mediram 4,125 s da restauração
  da chamada até detectar o parceiro ativo, de 5,78–5,98 s totais.
  Cinco avanços após ativação confirmados. A aproximação variou muito
  entre duplas, com pico de 240,82 em uma delas. Recuperação em curva
  testada apenas offline e desligada por padrão. O iniciador permanece
  na casa. Ainda faltam dispensar pausas, voltar e repetir o percurso.
- **EV-63 · T115 parcial**. Na dupla automática local, a criação no
  exterior usa a posição do outro jogador. Com cinco avanços confirmados,
  o erro inicial caiu de 140,85 para 65,33 e 68,26. A fonte se moveu
  durante 6,33 s até a primeira leitura. A aproximação chegou a até 20
  em 6 e 4 incrementos de quadro. Ainda há atraso e pausas de diagnóstico.
  O iniciador jogável permanece na casa. Volta e repetição pendentes.
- **EV-61 e EV-62 · T115 parcial**. Preparar a condução inativa na casa
  e liberar comandos só após a recriação permitiu combinar movimento,
  direção e animação no exterior nos dois lados. O erro horizontal inicial
  foi de 141 unidades, caiu a zero no fim da parada e teve mediana de
  16,5 e 16 na corrida seguinte. Prova automática com pausas internas.
  Faltam reduzir a aproximação inicial, dispensar a pausa de diagnóstico,
  validar a volta e repetir a rota. O iniciador continua restrito à casa.
- **EV-58 a EV-60 · T115 parcial**. A animação UDP dos parceiros no
  exterior foi confirmada nas duas cópias com o cache padrão e uma pausa
  interna temporária na chamada de animação após a instalação. Cada lado
  confirmou 57 quadros de corrida. O estado +0x254 ficou em zero.
- **H2/H3 · Cutscenes**. Segundo o jogador, entrar na mansão no F2
  dispara o primeiro encontro com Bianca. [Protocolo do F2](investigacao/CUTSCENES_COOP.md).
  ID interno, etapa e resposta aguardam observação real no Nível 2.
- **E6 · Proposta de distribuição**. [Estudo comparativo](DISTRIBUICAO_RF_COOP.md)
  ampliado com análise do descritor JSON do Dolphin, dependências locais
  e cinco provas propostas. Formato de patch e entrega pública ainda em aberto.
- **EV-54 · E4 preparação**. O instalador de motion aceita as variantes
  de reencontro de EV-49 somente com opt-in explícito e token (offline,
  memória falsa); o fluxo normal ainda as recusa. Falta o ensaio
  automatizado de retomada jogável após a porta.
- **EV-53 · Preparação LAN sem segundo PC**. Receptor com modo opt-in
  para relógios divergentes + `endpoint_coop.py --lan`, provados offline e
  por datagramas reais pela interface LAN da mesma máquina. LAN real
  segue pendente (um endpoint por PC, sessão/firewall, latência/jitter).
- **EV-51/52 · Nível 1 manual concluído na casa**. Modo L (150 s, sem
  menus) e modo M (120 s, menus separados) passaram no verificador
  completo nos dois lados, com confirmação visual do operador:
  animações coerentes, fundo do menu aceitável e nenhum deslizamento
  percebido fora da sincronização inicial (a chegada desliza até
  sincronizar — limitação conhecida). **E3 fecha**; o próximo bloqueio
  do Nível 1 completo é E4 (porta/reuso) e B1 (LAN).
  [Detalhes e limites](MAPA_DE_EVIDENCIAS.md#nível-1--controle-e-retorno).
- **EV-50 · Comunicação após a porta**. Duas duplas s05 trocaram posição,
  direção e animação em sessões UDP separadas por reencontro. Apenas um
  sentido recebeu corrida. A sonda não movimenta o parceiro. As variantes
  de animação por destino foram montadas somente offline.
- **EV-49 · Travessia em dupla**. Duas sessões independentes completaram
  a ida e volta com criação coordenada em ambos os destinos e restauração
  conferida. A criação ficou bloqueada na casa quando só um jogador entrou.
  Ainda falta retomar movimento e animação via UDP após a porta e repetir
  ciclos sem reiniciar. A travessia segue fora do modo jogável.
- **EV-46 a EV-48 · Nível 1**. Dupla automática simultânea aprovada na casa.
  Em duas voltas naturais o parceiro ficou ausente. Uma cópia isolada s05
  recuperou o ator no exterior e na volta pela criação nativa. A presença
  em dupla após a porta continua experimental e fora do iniciador normal.
  [Medições e limites](MAPA_DE_EVIDENCIAS.md#nível-1--controle-e-retorno).
- **EV-45 · Relógio entre áreas**. Em duas provas automáticas separadas
  da partida manual, um jogador saiu da casa s05 e outro permaneceu dentro.
  O calendário avançou nos dois com desvio máximo de 3/30 de minuto em jogo
  livre. Um trecho de transição manteve minutos diferentes por 21,47 s reais.
  [Resultados e limites](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md#ev-45--casa-e-exterior).
  O modo R jogável ainda se restringe à casa.
- **EV-34** A dupla exige modo 4 para considerar o controle livre e detecta recuo
  mesmo entre avanços de um só jogador. Dupla automática com menus aprovada
  em 1798396000031294000. Casos anômalos só simulados. A segunda retomada
  de P2 levou 3,34 s para confirmar a posição. **EV-35** adicionou recuperação
  limitada após menu. Em 1798396325500854500 a mesma retomada levou 2,39 s
  com outra trajetória. O jogador relatou que não percebeu deslizamento nessa prova.
- **EV-36** Comparação offline disponível em `comparar_eventos.py`. Em duas
  interações na casa, apenas o indicador de interação já conhecido separou
  as amostras dos controles. Faltam duas observações marcadas da mesma cena.
- **Onde estamos:** Nível 1 (co-op de presença) — E3 concluído na casa s05
  (EV-51/52); próximo bloqueio é E4 (porta/reuso). Dois Dolphins
  independentes trocam posição, direção, pose e motion nativo por UDP
  (Memory-Sync); o jogador remoto é representado por um **puppet NPC no slot 5**
  (`PC00N` no estado experimental `s05`), não por um segundo Player Object nativo.
- **Suíte offline e CI:** CI verde no runner limpo em run `52069901059` (base
  anterior aos testes do verificador de menu EV-32): **1.406 passed + 11 skipped**
  (os 11 testes ignorados no runner exigem recursos proprietários ou toolchain
  ausentes no Git; na mesma base local com jogo + toolchain eram **1.417 passed**).
  Na base histórica (`82b90f61`, verificada em 27/12/2026 via
  `python -m pytest tests -q -rs` em `00-comum/ferramentas/`): **1.429 passed,
  0 failed, 0 skipped** (inclui os testes adicionais do verificador de menu EV-32).
  EV-37/38 no ambiente local com bloqueio de acesso ao Dolphin, 1.466 testes aprovados.
  Após a auditoria do relógio (EV-39..EV-42): **1.532 passed** local
  (+62 testes de modelo temporal e da coleta passiva). Após EV-43:
  **1.541 passed** local (+9 testes de fronteira/coleta bilateral). Após a
  preparação offline do modo L manual do Nível 1: **1.558 passed** local;
  após os lembretes cronometrados das corridas manuais: **1.559 passed**;
  após a preparação LAN (EV-53): **1.565 passed**; após EV-54: **1.566**;
  após os testes de entrada de aplicação da sonda (EV-56..EV-68):
  **1.600 passed** local. Após os protótipos de coleta e inventário
  (EV-69..EV-80), na base `e79f65ea`: **1.710 passed, 0 failed,
  0 skipped** local (28/12/2026); CI verde em run `52416908268`.
  Na base `30aac934` a CI falhou em dois testes UDP novos (subprocesso
  `-I` sem pytest e rajada de páginas da mesma sessão acima do orçamento
  de `tentativas`); corrigidos na base `2b603ed8` com a ordem estrita da
  sessão preservada: **1.842 passed, 0 failed, 0 skipped** local
  (29/12/2026, `python -m pytest tests -q -rs` em `00-comum/ferramentas/`);
  CI verde no runner em run `52616614531` (skips esperados de recursos
  proprietários/toolchain, não falhas). Após as EV-131..EV-144, a transação
  da rotina da mão (EV-143) e a recuperação de falhas parciais com retomada
  por backup (EV-144), no commit `f82af20f`
  (30/12/2026): **1.953 passed, 0 failed, 0 skipped** no mesmo comando;
  CI #74 verde no runner sobre o mesmo commit.
- **O que já está demonstrado (provas automatizadas e isoladas):**
  - **Transporte e delta (T92/T93, E2/EV-05c, EV-18):** sessão RFCP e guardas
    fail-closed; condução delta em 1 instância (EV-04); E2E delta automatizado
    em duas instâncias na mesma máquina com **0 sequências absolutas** e
    correlação ≥ 0,9955 (EV-05c, `ponte/casa_c2a109e5afe4`); travessia
    pousada→exterior experimental só de ida (EV-18).
  - **Corpo e motion nativo (T111–T114a, T114b runtime-1):** slot 0 é a
    referência local de movimento e dono das geometrias enviadas ao FIFO no
    `s05` (T111/T112); seleção nativa por ator com raiz própria (T113); motion
    isolado comandável no slot 5 (T114a) e cave com driver local sem depurador
    (T114b runtime-1).
  - **Dupla automatizada no `s05` (EV-11i/j/k/m/n/o):** [dois Dolphins locais em loopback](investigacao/T114B_RUNTIME2_DUPLA.md)
    trocaram motion nativo real por UDP (238 consumos em EV-11i); combinaram
    delta + motion com cortes e retomadas (879 deltas e 226 motions em EV-11j;
    uma tentativa anterior interrompida sem rollback confirmado, segunda
    restaurada); reduziram a espera inicial (`--aproximar`, EV-11k: 39,05 →
    11,45 s em média); corrigiram acompanhamento em corrida (`--acompanhar`,
    EV-11m: erro XZ p95 92,01/96,60 → 16,62/<0,01); habilitaram direção remota
    (`--direcao`, EV-11n: 227/227 amostras em RAM dentro de 1°); e bloquearam a
    seleção de conversa do parceiro (`--sem-fala`, EV-11o: 0 seleções em 969
    quadros). A geração experimental vale só para processos novos desta bancada.
  - **Menu nativo em dupla (EV-32, automatizado):** duas cópias isoladas
    abriram/fecharam o menu após repor `0x800F35E8` no `s05`. Com a arena das
    caves realocada de `0x8040D200–0x8040DA00` para `0x80800000` (AUX
    `0x80800000`, condução `0x80800400`, motion `0x80800600`), a sessão
    automatizada `1798353110687694700` **passou no verificador nos dois lados**
    (`medir_menu`: suspensão sem publicação durante o menu de P1 e P2,
    descarte de comandos antigos, estabilização ≥ 3 amostras, retomada com
    sequência nova, 35 consumos de motion por lado, rollbacks e `s05` intactos).
  - **Acompanhamento manual (EV-32/relatório):** o console informa quando
    cada lado está pronto, a tecla de volta do menu e a retomada. Ao fim
    normal, salva resumo_dupla.txt na pasta da sessão. Testado em replay.
  - **Relógio e eventos (ensaios locais, EV-22..EV-28):** P1 como referência de
    tempo no exterior (EV-22, desvio p95 de 3/30 de minuto) e barreira de
    suspensão em casa por eventos simulados, menu e interação (EV-23..EV-28).
  - **Relógio nativo auditado e modo R (EV-39..EV-42):** a auditoria
    ([RELOGIO_NATIVO_E_MODELO_TEMPORAL](investigacao/RELOGIO_NATIVO_E_MODELO_TEMPORAL.md))
    confirmou por decompilação o tick único `FUN_80080BE0` (30/60/24/6/5/4;
    ano satura em 98), o fim de dia em 04:59, o despertar 6/8/9/10h e a
    escala de ~2 quadros por fração no exterior. Na casa sem mod a hora para.
    No menu corrigido os quadros avançam com relógio e animações parados
    (EV-44). O modo R (`--relogio-autorizado`,
    gate de prazo em `0x8005E14C`) passou em runtime automatizado na casa
    s05 (sessão 1798398259544219200): ~298 frações, divergência ≤ 3, 2
    pausas nos menus, rollbacks e s05 intactos. A correção de fração no
    exterior (EV-22) **continua exclusiva da bancada**; coleta real dos 12
    cenários de pausa pendente (`coleta_temporal.py`, somente leitura).
- **O que não funciona / limitações atuais (o avanço automatizado NÃO elimina estas barreiras):**
  - **Dupla manual parcial (EV-37) — superada por EV-51/52**. Boa resposta ao
    movimento e colisão segundo o jogador, sem fala no parceiro e com Eunice
    disponível. Houve dois menus e uma retomada conjunta. Posição reprovada
    pela diferença de 105 unidades no tapete. Após a correção, a mediana
    horizontal X foi zero nas duas cópias. A segunda sessão manual não
    comprovou inversões suficientes nem a última retomada. O fundo do menu
    permanece parado (pausa nativa de fase medida em EV-44). O reteste
    conclusivo com o modo **L** foi executado com humanos e aprovado
    (EV-51, L; EV-52, M) — ver **EV-51/52 no bloco vigente no topo**,
    que prevalece sobre este registro datado.
  - **Apenas na mesma máquina (loopback):** LAN entre dois computadores segue
    pendente.
  - **Ciclo de vida e reuso bloqueados:** `REUTILIZACAO_SLOT5_COMPROVADA = False`;
    travessia só de ida; reconstrução pós-despawn (`1/1/0 → 2/2/1`) não medida;
    caves de pose (`0x8040C000`) continuam fora do suporte a menu. As guardas
    offline de titularidade (EV-19, classe C) foram endureçadas: o modo 0 só é
    autorizado com prova causal de aquisição (delta +1 vs. baseline, T75);
    contador global positivo isolado não autoriza; modo 1 segue sempre recusado;
    snapshot inválido/desconhecido ou PID/sessão divergente são recusados. Isso
    não prova reutilização no jogo — a captura dinâmica somente-leitura continua
    pendente (B3).
  - **Cutscenes reais e gameplay ausentes:** sinais atuais ainda não
    distinguem diálogo comum de cutscene narrativa real; mundos e saves são
    independentes (sem autoridade de mundo); ataque, itens, inventário,
    agricultura, Runeys, fabricação e progressão compartilhada não foram
    implementados; segundo Player Object em um único Dolphin segue suspenso
    (ADR-01).
- **Próxima entrega:**
  1. E4/T115: prova runtime completa da aplicação pós-retorno
     (instalação da variante de reencontro com pausa RSP, consumo real
     pelo puppet e restauração), depois integração ao fluxo normal.
  2. Usar `Observar_Eventos.cmd` (EV-33, somente leitura com `SessaoLeitura`) em uma cutscene real
     para identificar ID, etapa, escolha e fim. O jogador reservou **F2**
     para essa prova futura. Preservar o estado sem sobrescrevê-lo.
     A cena e o ponto exato de início ainda não foram observados. Repetir
     apenas em cópias com marcações humanas, sem avanço automático.
  3. [EV-38/69 · Coleta e inventário](investigacao/COLETA_E_INVENTARIO.md)
     tem protótipo persistente com UDP local. Falta identificar objetos nativos.
  Catálogo completo de mecânicas e plano por fases (propostas em avaliação):
  [PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS](PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS.md).
  Limites de T114b e LAN/T115: [PLANO_T114B_ANIMACAO_REMOTA](planos/PLANO_T114B_ANIMACAO_REMOTA.md)
  e [ROADMAP_DO_PRODUTO](ROADMAP_DO_PRODUTO.md).

### Etapas anteriores de T114b e evidências de apoio (histórico preservado — superadas em dupla automatizada por EV-11i/j e EV-32)

> Nas tentativas intermediárias abaixo (EV-11d a EV-11h), a emissão remota real
> entre duas instâncias **ainda estava bloqueada**; elas permanecem registradas
> porque provaram em separado RFCP V3, guarda de fábrica do slot 0 e cave em 1
> instância antes da comprovação em dois Dolphins automatizados (EV-11i/j/EV-32).

- **T114b offline (EV-11d)** — RFCP V3 opt-in, posição e motion do slot 0,
  UDP bidirecional de loopback e publicação em AUX+0x124 com memória falsa.
  O consumidor simulado não prova execução PPC. O envio real permaneceu
  bloqueado nas observações inicial e presumida do ator-fonte.
- **Continuidade simulada (EV-11e)** — três ciclos por lado, 24 comandos
  via UDP e retorno a zero. O monitor exige nascimento posterior à abertura
  da sessão e atualização no mesmo quadro. O executável continua usando o
  rastreador conservador até existir um produtor nativo verificado.
- **Fábrica do slot 0 (EV-11f)** — o teste UDP deriva as gerações de
  eventos simulados de limpeza do pool, construção, publicação e primeiro
  quadro com raiz válida. Os pontos foram conferidos no DOL. Falta observar
  a execução real fora da bancada e detectar restaurações de estado fora da RAM emulada.
- **T114b intermediária (EV-11g)** — [UDP até a cave real](investigacao/T114B_UDP_PPC.md)
  em um Dolphin com fonte sintética. 14 aplicações, três ciclos completos e
  rollback conferido. Espera de até 114 retraces. No corte ativo a validade
  foi zerada, mas o clipe continuou até novo comando na variante original.
- **T114b por quadro (EV-11h)** — a variante experimental do s05 respondeu
  em 2 retraces nas 29 aplicações medidas. O NPC voltou ao repouso em 4
  retraces após desativação, com retomada 11 → 0 confirmada (uma instância
  por vez, emissor sintético, superada pela dupla EV-11i/j).
- **EV-22/23** — [relógio e eventos](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md):
  ajuste de fração no exterior por P1 (EV-22) e suspensão simulada na casa (EV-23).
- **EV-24..EV-28** — [menu, interação e retomada](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md):
  EV-24 classificou entrada no menu; EV-25 separou interação ativa de controle
  bloqueado; EV-26 identificou troca de alvo (slot 7→5); EV-27 confirmou 650/650
  quadros de vínculo recíproco na dupla s05; EV-28 testou descarte de pacotes em
  trânsito no offline.
- **EV-29..EV-31** — [diagnóstico pré-EV-32 da parada do menu](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md):
  EV-29 observou primeira pausa em `0x80275E60`; EV-30 mostrou seleção inicial
  sem conclusão; EV-31 confirmou animação e 59 trilhas distintas no 1º componente,
  prelúdio à correção de `0x800F35E8` e realocação em `0x80800000` (EV-32).

## Histórico completo

- Blocos datados anteriores à reorganização (T108↓), preservados sem edição:
  [`00-comum/historico/ESTADO_CONSOLIDADO_HISTORICO_ATE_2026-12-26.md`](../historico/ESTADO_CONSOLIDADO_HISTORICO_ATE_2026-12-26.md)
