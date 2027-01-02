# Coleta e inventário | EV-38 e EV-69 a EV-144

**[127 real](../planos/PLANO_ITEM_REAL_M_R.md) · 02/01/2027.** Ambos conseguiram equipar e guardar pela mochila em sessões separadas. O outro jogo recriou o visual na volta e o retirou após a guarda. Transferência, persistência compartilhada e objetos no chão continuam pendentes.

## EV-144

### E4/E5 · Recuperação de falhas parciais e retomada por backup

**Gate do §6.** A recuperação da EV-143 aceitava a região de código apenas inteira no estado original ou inteira no estado instalado: uma limpeza parcial (200 dos 512 bytes gravados) deixava região mista que a segunda tentativa recusava de novo, e o mesmo valia para o desvio de 4 bytes. Além disso, o backup persistido só funcionava dentro da mesma instância — após uma interrupção do processo Python, `restaurar()` retornava sem carregar o JSON, pois `self.backup`/`self.originais` começam vazios. A hipótese é que a atribuição byte a byte contra {original, código instalado} reconhece todos os estados que as próprias escritas parciais da rotina podem deixar, e que uma retomada explícita pelo arquivo reconstrói a transação com as conferências de sempre. Critérios: a segunda tentativa conclui a limpeza recuperável; dado não atribuível continua recusado; a confirmação de escrita exige o PID válido entre escrita e releitura.

**Mecanismo.** `_atribuiveis` exige que cada byte da região de código (e os quatro bytes do desvio) seja o original ou o do código instalado — qualquer outro byte é dado desconhecido e mantém a recusa fail-closed; os comandos seguem a validação de estados que a própria rotina grava. `_gravar_verificado` reverifica o PID após a escrita e a releitura: mudança de PID no meio invalida a confirmação e o endereço vai para `pendentes`. `retomar_backup` reconstrói `backup`/`originais`/`original`/`desvio` a partir do `backup_movimento<etapa>.json`, conferindo PID, hashes, endereços e tamanhos (`_ler_backup`), e marca as duas regiões como pendentes; a restauração em si passa pelos mesmos guardas de `restaurar`.

**Prova offline.** Seis testes novos em [test_mao_movimento.py](../../ferramentas/tests/test_mao_movimento.py): restauração parcial com segunda tentativa bem-sucedida e byte estranho recusado no meio; falha parcial na restauração do desvio com recuperação na tentativa seguinte; rollback que também falha após instalação parcial (estado registrado como pendente e recuperável); mudança de PID entre escrita e releitura (confirmação invalidada); retomada por backup em nova instância (recuperação completa); e recusa da retomada com arquivo ausente, PID alheio, hash inválido ou endereço errado. A suíte passou com **1.953 testes, 0 falhas, 0 ignorados** (`python -m pytest tests -q -rs` em `00-comum/ferramentas`, 30/12/2026); CI atual do runner: run #73. Nenhum Dolphin foi aberto e nenhuma evidência dinâmica foi criada.

**Limites.** A evidência é offline (C). O SHA-256 dentro do próprio JSON confere integridade contra dano acidental, mas **não autentica a origem** do backup: quem alterar tanto os bytes quanto o hash produz um arquivo internamente consistente. O mecanismo é conferência de integridade, não autenticação criptográfica — a ressalva não invalida a recuperação para o cenário de falhas acidentais testado. A retomada por backup recalcula o código instalado (`codigo_item`) na nova instância: derivação da toolchain diferente do build original é recusada pelos guardas, nunca sobrescrita. O comportamento sob falha real de escrita no Dolphin e a prova manual M → I com o 127 real permanecem pendentes.

**Encerramento.** Com a CI #74 verde sobre `f82af20f`, a recuperação transacional da rotina visual está **concluída offline** (EV-143/EV-144): instalação transacional, rollback de escrita parcial e retomada por backup em nova instância, todos classificados C. Não criar uma nova EV para aperfeiçoar a mesma rotina sem necessidade. A próxima prioridade funcional é a reutilização segura do slot 5 (E4/B3) — é ela, e não a rotina da mão, que impede o segundo personagem de participar de ciclos completos de jogo.

## EV-143

### E4/E5 · Transação e recuperação integral da rotina visual remota

**Gate do §6.** A instalação da rotina da mão escrevia o código e o desvio em duas gravações sem rollback próprio da região do item: uma falha após a primeira escrita deixava a reserva suja, e o rollback de `ensaio_motion_udp` podia mascarar a falha da mão ou do monitor. A hipótese é que instalação e recuperação podem ser transacionais e verificáveis por completo offline, sem executar o jogo. Critérios: nenhum falso sucesso; restauração exata quando recuperável; falha explícita com endereços quando não recuperável; backup preservado; nenhuma escrita fora das regiões autorizadas (item `0x80800800` + 512, desvio `0x808007A0` + 4).

**Funcionamento.** Antes da primeira escrita, `MaoMovimento.instalar` captura os 512 bytes completos da região do item e os quatro bytes da chamada, registra PID, endereços, tamanhos e SHA-256 em `backup_movimento<etapa>.json` e só instala sobre região reservada no estado esperado. Cada escrita é registrada antes da tentativa e confirmada por releitura — ausência de exceção em `write_bytes` não conta como sucesso; qualquer falha restaura as originais em ordem reversa e registra os endereços sem confirmação. `restaurar` confere a assinatura e a propriedade do backup, não sobrescreve região desconhecida ou de outra operação, restaura primeiro o desvio — se ele falhar, mantém o código válido sem salto pendurado — e reporta exatamente quais endereços permanecem sem confirmação. O backup de `motion_quadro` não é tratado como backup da região do item: cada reserva é restaurada e conferida pelo dono. O rollback de `ensaio_motion_udp.executar` e `sonda_reencontro.janela_motion` recolhe as duas recuperações sem mascarar exceções e registra `rollback_parcial` com os endereços.

**Prova offline.** Os [testes](../../ferramentas/tests/test_mao_movimento.py) com depurador falso e falhas injetáveis cobrem dez cenários: escrita da rotina antes de qualquer byte, escrita parcial, escrita do desvio, releitura divergente depois da instalação e durante a instalação, restauração do desvio falha, limpeza da reserva falha parcialmente, PID muda durante a operação e antes da recuperação, região com dados desconhecidos antes da instalação, segunda tentativa de restauração e rollback completo após falha em cada etapa, mais os dois caminhos completos de instalação e restauração. A suíte passou com **1.947 testes, 0 falhas, 0 ignorados** (`python -m pytest tests -q -rs` em `00-comum/ferramentas`, 30/12/2026). Nenhum Dolphin foi aberto e nenhuma evidência dinâmica foi criada.

**Limites.** A evidência é offline (C). Os limites das regiões não mudaram: motion `0x80800600`/512, item `0x80800800`/512, comandos `0x808009F0`/16, desvio de chamada `0x808007A0`. O comportamento sob falha real de escrita no Dolphin e a prova manual M → I com o 127 real permanecem pendentes.

## EV-142

### E4/E5 · Item na casa inicial com menus

**Gate do §6.** A EV-141 só mostrava a recepção no console. A EV-32 registrou o zeramento no endereço antigo 0x8040D800. A hipótese é que o item em 0x80800800 ligado à animação em 0x80800600 possa permanecer durante o painel. Exigir um único objeto e modelo por janela, pelo menos três quadros de corrida com encaixe válido em cada trecho, ausência de publicação nas pausas, retomadas com sequência nova, retirada e restauração verificadas. Em divergência interromper sem reinstalar sobre memória desconhecida.

**Manual.** No [iniciador](../../../02-implementacao/C-dolphin/ponte-real/Jogar_Dupla_Local.cmd) escolher M e depois I. Permanecer na casa por 120 s. P1 usa setas e M/V/N para abrir, confirmar e voltar. P2 usa IJKL e U/P/O. Parar os dois antes de abrir um menu. Preparar o 127 × 1 com atributo 1 em apenas uma mão, fechar o menu, correr, parar, guardar o item e observar o parceiro. Inverter os papéis. Fechar os menus antes do encerramento. Não há transferência de mochila. R continua sendo a prova de travessia, separada de I.

**Funcionamento.** A [ponte](../../ferramentas/debug/dupla_motion_s05.py) confere as duas assinaturas e a raiz inicial 0x92A07FC0. O movimento e as atualizações do item ficam suspensos durante os menus. O painel mantém o objeto. A ponte espera a estabilização e uma sequência nova, sem recriar se o sinal continuar o mesmo. A [auditoria](../../ferramentas/debug/verificar_dupla_motion.py) distingue o sinal de teste da leitura da mão.

**Registros em** `00-comum/evidencias/t114b`. A primeira dupla `1798655933415250300` (9780/1840) não conseguiu abrir a leitura com o contador pausado. A inicialização foi transferida para a sessão de leitura já usada com o jogo rodando. Em `1798655972024863300` (7732/33536), o item persistiu, mas a segunda cópia congelou a pose de corrida no menu. O verificador recusou a execução. O roteiro passou a deixar ambos em repouso antes dos menus. Isso não resolve a abertura durante uma passada.

**Prova aceita.** `1798656135253260400` (28828/2732). O verificador completo e o do item passaram. P1 teve 47, 27 e 25 quadros válidos de corrida antes, entre e após os menus. P2 teve 39, 26 e 29. A conferência cruzou 1.198 e 1.204 pacotes, respectivamente. As duas cópias encerraram com restauração verificada e SHA-256 original do s05 preservado. Foram medições de memória com sinal sintético, sem captura de tela. A mão ocupada real, a aparência e a interação com a mochila continuam pendentes.

## EV-141

### E4/E5 · Conferência da mão entre as janelas antes da porta

**Gate do §6.** A EV-139 só mostrava a mão local na casa. Para distinguir falhas de comunicação de mudanças na travessia, enviar também a leitura da mão no pacote local de direção. Exigir sequência válida, três quadros distintos e comparação com o envio da outra janela. Na ausência de evidência, indicar resultado inconclusivo. Nenhum item anterior é usado para preencher uma leitura ausente após a porta.

**Como conferir.** Escolher M e depois R no iniciador. Ao preparar o 127 em P1, fechar o menu e aguardar a indicação de recepção em P2. Repetir no sentido inverso. Em repouso ou movimento livre, o [modo M](../../ferramentas/debug/dupla_motion_s05.py) verifica o quadro após ler mão e orientação. A barreira do menu invalida a informação anterior. A [comparação no resumo](../../ferramentas/debug/relatorio_dupla.py) confere sequência, quadro e valor contra a outra janela. Usa três quadros consecutivos de leitura estável em cada ponta, com intervalo inferior a 300 ms entre pacotes, sem inferir o que aconteceu durante a carga.

**Limites.** Os [testes](../../ferramentas/tests/test_mao_movimento.py) usam UDP local nos dois sentidos com leituras simuladas, quadro repetido, pacote atrasado e sinal de teste indevido. O cenário de troca de área começa com o 127 e termina com mão vazia. O código da representação na casa inicial não foi instalado. O menu reescreve a área da animação e o ciclo do objeto ainda precisa de proteção durante essa operação. Esta etapa não abriu o Dolphin.

## EV-140

### E4/E5 · Retirada em andamento

**Gate do §6.** O quadro 1503134 da EV-95 registrou uma retirada antes da mão livre. A EV-139 tratava essa fase como leitura incerta, o que fazia o relatório perder um ciclo mesmo se a retirada fosse confirmada depois. Hipótese de distinguir a fase com os mesmos campos do observador local. Exigir origem e quadro correspondentes, vínculo do 127, corrida, remoção nativa e mão livre posterior. Sem confirmação, classificar a remoção como preventiva.

**Funcionamento.** O [leitor](../../ferramentas/debug/mao_movimento.py) compartilha a validação de 0x11 com o [observador](../../ferramentas/debug/observar_mochila.py). Na extensão local do modo M → R, 0 indica vazia, 1 indica 127, 2 indica incerta e 3 indica retirada em andamento. Só 1 mantém o objeto. O [relatório](../../ferramentas/debug/relatorio_dupla.py) exige três avanços de quadro com mão vazia para confirmar a transição 3 → 0, mesmo quando a retirada gráfica termina antes. Intervalos de pelo menos 300 ms entre recepções, regressão de quadro, estado incerto ou reaparecimento do item invalidam essa confirmação. A transição direta 1 → 0 da EV-138 permanece disponível. Somente a verificação da grade local permite afirmar que o item entrou na mochila.

**Escopo.** Os [testes](../../ferramentas/tests/test_mao_movimento.py) usam campos simulados e marcas históricas da EV-95. A fase 1503134 passa a ser reproduzida como 3 no teste UDP. Os cenários de confirmação incluem retirada antes e depois da mão livre, repetição de quadro, interrupção, reaparecimento e falta de confirmação. Sem execução do Dolphin nesta etapa.

## EV-139

### E4/E5 · Reconhecer o 127 antes da porta

**Gate do §6.** O jogador precisava atravessar sem saber se a leitura local havia identificado o item. Reutilizar a [observação de mochila](../../ferramentas/debug/observar_mochila.py) da EV-95 na preparação manual, exigir três quadros estáveis e separar a confirmação de armazenamento local da leitura remota. Se faltar a retirada, a mudança de saldo ou a posição prevista, informar que o armazenamento não foi confirmado.

**Uso.** Em M → R, na primeira casa, preparar o item, fechar o menu e parar até o console informar o estado de cada jogador. Para a prova remota, manter o 127 na mão e atravessar. Para testar apenas a mochila, guardar o item ainda na casa e conferir a posição informada, numerada a partir de 1 na tela. Cada alteração estável aparece no resumo. Não há escrita na mochila. A representação remota continua restrita às janelas posteriores ao reencontro.

**Validação offline.** O arquivo local `00-comum/evidencias/ev95/1798521721204245500.log` contém as marcas 1502356, 1502563, 1502990, 1503134 e 1503198. Os [testes da ponte](../../ferramentas/tests/test_mao_movimento.py) reproduzem os estados vazio, vazio, 127, incerto e vazio em UDP local nos dois sentidos e reenviam o pacote ocupado atrasado. O quadro de retirada é tratado como incerto. Os [testes de mochila](../../ferramentas/tests/test_observar_mochila.py) usam grades e quadros intermediários simulados para conferir o destino, incluindo controles negativos sem retirada, sem saldo ou com troca de área. A prova não reproduz a memória completa do Dolphin nem confirma a passagem do item pela porta.

## EV-138

### E4/E5 · Ciclos da mão real em M → R

**Gate do §6.** É preciso diferenciar o fim de uma representação provocado pela leitura de mão vazia da limpeza automática ao perder o sinal ou sair. A hipótese é que sequência, etapa e identidade do objeto permitam fazer essa distinção mesmo com reuso de endereço. Exigir duas trocas simuladas, fila auxiliar drenada e rejeição de origem sintética. Se faltar evidência, registrar verificação pendente.

**Leitura do relatório.** Em cada área, P1 → P2 significa mão de P1 representada na janela de P2. O [relatório](../../ferramentas/debug/relatorio_dupla.py) compara os pacotes com a origem oposta. Para contar um ciclo exige leitura real do 127, vínculo, pelo menos três quadros e posições distintas de corrida com encaixe válido, uma leitura posterior de mão vazia e remoção confirmada. Expiração, leitura incerta e encerramento contam como retiradas preventivas. Guardar, consumir e soltar podem esvaziar a mão. O relatório não identifica a operação de inventário. Se o jogador mantiver o item até o final, a limpeza é esperada e não comprova troca.

**Teste offline.** Os [testes](../../ferramentas/tests/test_mao_movimento.py) simulam o registro nativo e duas criações no mesmo endereço por cenário. A [rotina](../../ferramentas/debug/mao_movimento.py) aguarda a drenagem da fila e mantém o motivo inicial mesmo que a confirmação chegue durante o encerramento. Apenas o cenário de mão vazia contou dois ciclos. As outras três causas contaram duas retiradas preventivas cada. A leitura real ocupada ainda precisa de validação no jogo. Não abrir menus durante o controle na rota experimental.

## EV-137

### E4/E5 · Mão em movimento

**Gate do §6.** Na EV-136 a retirada antecedia a corrida. A hipótese é que ligar o monitor à rotina do item em 0x80800800 permite manter o objeto durante o controle. Exigir as assinaturas dos dois trechos por área, pelo menos três quadros de corrida com posições de mão distintas e erros de matriz até 0,001, mesmo objeto e modelo, origem oposta conferida por sequência, retirada e restauração. Em falha, interromper a prova. A opção V continua disponível sem essa extensão.

**Uso manual.** No [iniciador](../../../02-implementacao/C-dolphin/ponte-real/Jogar_Dupla_Local.cmd), escolher M e depois R. Na casa inicial, abrir a mochila com M ou U, botão A com V ou P e voltar com N ou O, respectivamente. Preparar o 127 em apenas uma mão e deixar a outra vazia. Fechar menus, seguir a rota da EV-135 e aguardar o aviso de controle. Observar se apenas o parceiro correspondente segura o objeto enquanto corre. Repetir com os papéis invertidos. Não abrir menus durante a travessia ou nas janelas de movimento. A primeira casa serve para preparar a mão. A leitura contínua começa no reencontro no exterior e recomeça na casa após a volta.

**Funcionamento.** A [ponte](../../ferramentas/debug/sonda_reencontro.py) inclui a mão no mesmo pacote local de movimento, após conferir o quadro. Só aplica o dado depois de validar o pacote e a geração. A [rotina da mão](../../ferramentas/debug/mao_movimento.py) distingue vazia, 127 × 1 com atributo 1 e incerta. Só o 127 é representado. Estado incerto, mão vazia ou expiração retiram a representação. O modo manual recusa a marca de teste. Cada área tem backup próprio. A saída aguarda retirada do objeto e do registro auxiliar antes da restauração normal. Não há transferência de mochila.

**Provas em** `00-comum/evidencias/t114b`. Em `1798653704121258000`, a assinatura antiga rejeitou a combinação. A restauração do monitor e da mão foi registrada, mas faltou a confirmação da proteção da porta antes do descarte das cópias. Em `1798653917747402300` o menu impediu a saída. As entradas de menu foram removidas do roteiro automático. Em `1798654068092112000` o comando ficou pendente. Após invalidar os dois pontos da rotina, `1798654256446702400` registrou 16 quadros válidos de corrida de cada lado até uma matriz inválida interromper o ensaio. Agora uma leitura inválida é descartada e três quadros inválidos consecutivos interrompem a sessão.

**Resultado de** `1798654436303487500` (PIDs 12204 e 21220). As leituras reais recebidas coincidiram com a emissão oposta e foram todas vazias. Um campo de teste independente comandou a representação durante 24 segundos por etapa. O mesmo objeto permaneceu vinculado em cada etapa e a retirada passou nas quatro janelas. Ambas as cópias encerraram com reversão conferida.

| Destino | Pacotes reais recebidos | Encaixes válidos durante corrida |
|---|---:|---:|
| P1 exterior | 810 | 21/22 |
| P2 exterior | 808 | 22/22 |
| P1 volta | 808 | 12/12 |
| P2 volta | 807 | 12/12 |

Uma leitura adicional de matriz incompatível em P1 no exterior foi descartada. A medição é de memória, sem captura visual. A mão real ocupada continua pendente. O F2 indicado pelo jogador é candidato para outras observações, sem autorização implícita para usar as rotinas do s05 nele.

## EV-136

### E4/E5 · Item na volta à casa

**Gate do §6.** O parceiro já voltava, mas a prova de item terminava no exterior. Hipótese de reaproveitar o ciclo nativo com a raiz da nova casa e uma nova leitura da mão. Exigir posições recebidas idênticas às de criação, sinal válido da área, duas poses do mesmo objeto em quadros distintos, erros de matriz até 0,001, retirada com registros iguais, restauração e retomada EV-135. Se a identidade divergir, interromper a prova e manter a opção anterior sem item no retorno.

A [rotina](../../ferramentas/debug/item_reencontro.py) confere a assinatura do código original, a cena 12, raiz 0x92A020C0 e o nó WEAPON_R identificado na grade. Na volta o nó medido é 0x92A023A8. O sinal do exterior não vale na casa. Cada etapa guarda seu próprio backup e o [relatório](../../ferramentas/debug/relatorio_dupla.py) separa as retiradas. Na modalidade manual só a leitura 127 × 1 com atributo 1 autoriza a representação. Uma mão vazia ou sem suporte não cria objeto.

Em `00-comum/evidencias/t114b/1798652693195183300` (PIDs 29560 e 15164), as quatro verificações de item passaram. A corrida de retorno não forneceu três poses coerentes após repouso. A rotina automática ganhou 12 segundos de espera antes da corrida na casa, somente na opção com item.

**Rota completa confirmada.** Em `1798653043447715100` (PIDs 2480 e 18096) os dois jogos passaram nos critérios do item e do controle nas duas áreas. Erros medianos de corrida no exterior de 15,9 e 19,5 unidades e no retorno de 9,8 e 19,5. Erro angular mediano zero e distância inicial e final zero nas quatro medições. As cópias encerraram com restauração conferida e o s05 original manteve o SHA-256.

**Uso experimental.** No [iniciador](../../../02-implementacao/C-dolphin/ponte-real/Jogar_Dupla_Local.cmd) escolher M e depois R. Seguir o mesmo percurso de V descrito abaixo e aguardar a liberação do movimento. R relê a mão no retorno. O sinal sintético existe apenas na prova automática. A validação manual da mão real e a exibição durante a corrida continuam pendentes.

## EV-135

### E4 · Controle depois do reencontro

**Gate do §6.** A EV-134 encerrava a sessão na recriação. A hipótese é que, após retirar o item visual e restaurar a chamada compartilhada, seja possível instalar novamente a condução e a animação com a identidade do exterior. Exigir nova sessão de movimento, três poses de corrida coerentes após repouso, deslocamento local e remoto de pelo menos 30 unidades, erro horizontal mediano de até 40, erro angular mediano de até 5 graus, novo repouso e restauração nos dois PIDs. O [verificador](../../ferramentas/debug/verificar_retorno.py) distingue essa prova do teste de menu. Se falhar, interromper a dupla sem transportar comandos entre áreas.

O [controle de área](../../ferramentas/debug/item_reencontro.py) começa em pausa, confere a memória livre e cria um novo identificador do monitor. A [sonda](../../ferramentas/debug/sonda_reencontro.py) revalida o ator, o modelo, a cena e o mapa, troca posição, orientação e animação por UDP local e mantém o controle durante a janela inteira. A retirada do item precede essa janela. O item ainda não fica visível durante o movimento no exterior.

**Como jogar a prova.** Abrir [Jogar_Dupla_Local.cmd](../../../02-implementacao/C-dolphin/ponte-real/Jogar_Dupla_Local.cmd) e escolher M. A segunda pergunta oferece N para ficar na casa, S para sair ou V para testar ida e volta. P1 usa setas, P2 usa I/J/K/L. Fechar os menus antes da porta. Ao sair, seguir para baixo até os avisos individuais de parada. Aguardar a confirmação da dupla antes de voltar a andar. Durante o controle no exterior, ficar perto da entrada e evitar menus, interações e outras portas. Em V, quando o console liberar o retorno, seguir para cima pela mesma porta. Na casa P1 dá um passo à esquerda e P2 à direita. Parar e aguardar a recriação. A sessão fecha após a última janela de 35 s. O script automático é separado da opção manual.

**Medições locais em** `00-comum/evidencias/t114b`. A dupla `1798615386322041200` confirmou o exterior nos dois lados, com erros medianos de 15,9 e 19,2 unidades. A dupla `1798615621613195500` também retornou à casa. A corrida começou durante a criação e os erros iniciais foram 126,9 e 108,5 unidades. As medianas durante a corrida na casa foram 15,5 e 15,0, ambas com erro angular mediano zero e distância final zero. Na dupla `1798615936914275100`, atrasar o movimento fez os dois jogadores começarem no mesmo ponto. A mediana da segunda cópia na volta atingiu 82,2, acima do limite. A criação no mesmo ponto não foi aceita como solução.

**Separação antes da criação.** A variante de retorno usa duas faixas de posição no interior, baseadas no trecho percorrido pelas cópias. X entre 4850 e 4940 para P1 e entre 5060 e 5150 para P2, Y entre 0 e 10 e Z entre 388 e 440. A região do teste antigo continua inalterada. Exigir três avanços sem afastamento acima de uma unidade, identidade livre e mesma etapa antes de trocar posições. O servidor não desloca o alvo. Após a confirmação, cada lado cria o parceiro na posição enviada pelo outro. A cena 12 da volta usa raiz 0x92A020C0 e não recebe o comando de item da cena 2.

**Retorno com separação confirmado.** A dupla automática `1798616296187384000` (PIDs 28308 e 26828) completou casa → Distrito Comercial → casa. Erros horizontais medianos de P1 e P2 durante a corrida no exterior de 15,91 e 19,50 unidades, e na volta de 0,045 e 19,50. Ambas as janelas começaram e terminaram com erro zero nos dois lados, com pico de 39 e erro angular mediano de 0°. Na volta, cada lado teve 13 quadros de corrida coerentes. Restauração verificada, processos encerrados e SHA-256 do s05 original preservado. O verificador aceitou as quatro combinações de lado e etapa. A suíte passou nos 1.900 testes. Ainda falta validar a rota manualmente e manter o item real durante o deslocamento.

## EV-134

### E4/E5 · Reencontro na saída do modo M

**Gate do §6.** A casa e o exterior usam raízes diferentes. A hipótese é que, após restaurar os comandos da casa e confirmar o destino dos dois jogos, a criação nativa permita anexar novamente o item 127. Exigir slot livre antes de criar, identidade e recursos estáveis nas duas cópias, sinal novo, duas comparações de pose, retirada sem resíduo e reversão conferida. Em caso de divergência, não reutilizar o objeto nem tentar outra criação. Encerrar a prova preservando a opção de ficar na casa.

**Percurso manual experimental.** Em [Jogar_Dupla_Local.cmd](../../../02-implementacao/C-dolphin/ponte-real/Jogar_Dupla_Local.cmd), escolher M e S na pergunta de travessia. N mantém a sessão da casa. Fechar os menus antes de se aproximar da porta. Depois do aviso, ambos atravessam e seguem para baixo até o respectivo aviso de parada. O primeiro deve esperar o segundo. As faixas de Z são 2200–2300 para P1 e 2410–2500 para P2, com X entre −2100 e −1700. O [reencontro](../../ferramentas/debug/item_reencontro.py) usa as posições trocadas, sem somar deslocamento. A sessão termina após a conferência. Não há circulação livre entre áreas.

**Item.** O receptor usa uma nova porta UDP e valida a sessão, o lado, a cena e a raiz. O emissor manual aceita somente o objeto nativo 127 com quantidade e atributo 1 na mão após atravessar. Mão vazia, desconhecida ou outro item não solicitam criação. A prova automática usa sinal sintético e o afastamento de teste do criador para evitar que os dois personagens nasçam no mesmo ponto. Não há transferência de inventário.

**Evidências locais** em `00-comum/evidencias/t114b`. Na dupla `1798597643428959700`, a cena 2 recriou o modelo em 0x92A01F80 e o nó WEAPON_R em 0x92A02268 nos dois lados. As duplas `1798597840455554500` e `1798598055955304900` confirmaram a criação e retirada do item por sinal de teste com a mão do parceiro e o modelo coincidentes nas duas amostras de cada jogo. Essas provas começaram pela rota protegida sem o modo M na casa.

**Integração na casa.** Os testes iniciais exigiram preservar a sessão de leitura aberta antes da pausa, conferir respostas repetidas do depurador e invalidar o código antigo depois de restaurar as rotinas. Na dupla `1798614282232802500` o primeiro saiu e o segundo parou em X 311,73 na casa. A criação foi bloqueada e ambas reverteram a proteção. A rota automática ganhou uma correção para a esquerda. A dupla `1798614462623922900` (PIDs 1012 e 35052) completou o caminho desde M, com afastamento experimental na criação. O maior erro de matriz do objeto foi inferior a 0,000001 e o erro do modelo foi zero. A aproximação inicial do segundo jogador não foi confirmada nessa execução. Os menus não foram acionados. O [verificador](../../ferramentas/debug/item_reencontro.py) exige eventos ordenados, duas poses em quadros distintos, mesma identidade do objeto e do modelo, retirada completa e restauração por PID.

**Confirmação alinhada.** A dupla `1798614595423109200` ficou aquém da separação necessária. Em `1798614787446354000`, um jogador ficou na parede. A rota automática passou a escalonar a saída e atrasar o comando lateral. Na dupla `1798614969918113200`, PIDs 22980 e 15472, ambas as aproximações iniciais foram confirmadas. As posições em XYZ no instante da recriação coincidiram exatamente com as recebidas nos dois sentidos. P1 estava em (−1991,1843, 699,0051, 2256,2986) e P2 em (−1935,3164, 699,0051, 2439,6143). O verificador agora exige essa igualdade, além dos critérios de item. Erro máximo da matriz do objeto de 5,97 × 10⁻⁸ ou menos nas quatro leituras, erro do modelo zero. A retirada recompôs os registros, a proteção da porta foi revertida e o hash original do s05 permaneceu intacto. Nenhum menu foi aberto nesse percurso. A origem do item era sintética, com controles automáticos. A prova não mede sincronização contínua após a criação.

## EV-133

### E5/B4 · Separação do NPC e saída da casa

**Critério do §6.** O item precisa aparecer sem que o parceiro cubra o NPC ou deixe objetos na mudança de área. Testar se passos horizontais de até 20 afastam só o parceiro, se a retirada termina antes da porta e se a cena 2 avança com o slot 5 livre e comandos zerados. Em caso de identidade divergente, fila pendente ou código residual, abortar a prova e descartar a cópia. Manter o modo M restrito à casa.

**Separação.** Na [bancada](../../ferramentas/debug/ensaio_item_parceiro.py) combinada, a [verificação da casa](../../ferramentas/debug/area_item_s05.py) identifica os slots 5 e 7. Com distância inferior a 110, afasta o parceiro na direção da diferença em XZ, usando +X se os centros coincidem. O slot 5 passou de X 60 a 164, com o NPC em X 52 e ambos em Z 323. A correção é inicial e não soma deslocamento aos pacotes. Nas evidências locais em `00-comum/evidencias/ev133`, a captura `1798596661714606800/item2.png` mostra os dois separados durante a corrida com o item 127.

**Saída.** A bancada anuncia a saída antes do percurso. O receptor rejeita novas mensagens dessa sessão e pede retirada mesmo com sinal recente. A travessia exige lista e fila vazias, chamadas restauradas, áreas auxiliares limpas e três avanços antes de instalar a proteção da porta. O PID 23600 em `1798597072841585400/ensaio.jsonl` confirmou a retirada, liberação no quadro 1502446, exterior de 1503242 a 1503296 e restauração das três regiões da saída. A captura ainda mostra o clareamento da tela.

**Limites.** O primeiro ensaio parou de avançar após a separação. As cópias seguintes usaram DisableICache. A aproximação de câmera não alcançou a porta, uma tentativa foi interrompida por quadros repetidos e outra encontrou a parede. A rota direta ganhou um segundo passo à direita. O sinal de mão é sintético por UDP local em uma cópia. A saída controlada não valida portas arbitrárias nem a volta. No modo M a dupla deve parar antes da porta mesmo sem pacote disponível. Essa guarda tem [testes locais](../../ferramentas/tests/test_area_item_s05.py) e ainda requer validação com duas partidas.

**Repetição.** O PID 28368 em `1798597201082920700/ensaio.jsonl` avançou de 1503270 a 1503370 na cena 2. A imagem `exterior.png` confirma o Distrito Comercial. Após a restauração das três regiões, estado do slot, comando e item estavam zerados. A prova passou a exigir pelo menos 100 quadros no exterior.

## EV-132

### E5/B4 · Animação e item na mesma chamada

Hipótese do §6. Encadear o fim da rotina de animação com a criação e retirada da EV-131 permite manter o modelo do item ao alternar marcha e corrida. Exigir em jogo a mesma identidade do objeto, modelo, nó e auxiliar nas duas animações, coincidência da matriz, retirada por guarda ou silêncio, repouso e restauração. Se falhar, conservar a EV-131 isolada e o modo M vigente.

**Resultado offline.** A [bancada](../../ferramentas/debug/ensaio_item_parceiro.py) com `--combinado` sem opção de execução monta 1008 bytes, SHA-256 `5180e4ae6cc81ff95a5f809383ac2abd9c462fc36c26dd9a9689c11a6580d945`. Mantém os primeiros 396 bytes da animação simples, troca a última saída por um desvio para 0x80800800 e deixa a chamada original a cargo da rotina de item. Os estados ficam em 0x808007F0 e 0x808009F0. O s05 local do perfil 3 contém zeros nos 1024 bytes a partir de 0x80800600 e nos 24 bytes da caixa de animação. As referências de motion 0, 11 e 12 passaram com limite 128. Esta leitura não prova disponibilidade durante o jogo ou menu.

O [destino do item](../../../02-implementacao/C-dolphin/ponte-real/item_visual_s05.py) recebe as respostas validadas da dupla de leitura. Recusa alterações de sessão e ignora duplicatas. Apenas o sinal 127 com quantidade e atributo 1 solicita criação. A falta de sinal válido oculta a representação sem declarar a mão vazia ou alterar a mochila. A fase de retirada concluída só pode ser rearmada depois da conferência da lista e da fila. A dupla de leitura continua sem escrever.

**Prova no Dolphin.** Nove ciclos no perfil 3 da casa, uma cópia temporária de cada vez. Nos três ensaios, o primeiro e o terceiro ciclos terminaram por guarda e o segundo por expiração de sinal. A rotina de animação recebeu diretamente os índices 11 e 12. O item 127 manteve objeto, nó, auxiliar e modelo entre as duas animações em cada ciclo. As 18 amostras de pose tiveram erro máximo inferior a 0,000001 em relação à mão, escala 1,75 e erro zero entre modelo e objeto. A lista, os registros e a fila voltaram à condição inicial após cada retirada. Repouso confirmado. A chamada original, os 1024 bytes da reserva e a caixa de animação foram restaurados e relidos nas três cópias. O SHA-256 do s05 original permaneceu inalterado.

| Pasta local em `00-comum/evidencias/ev132/` | PID | Origem do sinal de mão | Quadros de retirada |
|---|---|---|---|
| 1798596101272193900 | 35564 | Envelope UDP sintético | 1502588, 1502640, 1502694 |
| 1798596213365920300 | 33308 | Visor sintético P1 → cliente P2 | 1502588, 1502640, 1502694 |
| 1798596272833822800 | 26616 | Visor sintético P2 → cliente P1 | 1502586, 1502640, 1502694 |

A versão atual da bancada usa a ponte de coleta e dois clientes UDP locais nos testes combinados. Substitui as leituras da origem por sinais sintéticos. Os comandos de item são aplicados com pausas. O teste verifica a decisão de retirar após expiração, sem medir latência em jogo contínuo. Comparar item.png, item2.png e depois.png na subpasta ciclo2 do PID 33308 com o log ensaio.jsonl. Há um NPC sobreposto. O movimento observado é a animação no lugar, sem condução de posição por rede. A suíte passou em 1883 testes.

**Pendente.** A variante simples não contém as guardas de geração da variante monitorada usada pelo modo M. Integrar essas guardas e testar a troca de cena antes da ativação no modo jogável. Ainda falta ligar duas partidas reais, ler a mão de um jogador e aplicar o sinal no outro sem as pausas da bancada.

## EV-131

### E5/B4 · Item 127 visível no parceiro da casa

**Resultado demonstrado no s05 do perfil 3.** O parceiro do slot 5 recebeu o modelo nativo na mão direita. Sete ciclos completos em cinco cópias, três deles na mesma partida. O teste usa comandos locais. Não está ligado à mochila do outro jogador ou ao modo M.

Hipótese do §6. A entrada 0x8006BA28 recusa o campo não nulo em dono+0xA48 do NPC. Separar as chamadas nativas e fornecer o dono diretamente permite preservar esse campo. Critério de prova local. Um único objeto do 127, dono 0x929E8CE0, vínculo reverso íntegro, nó 0x15 WEAPON_R, matriz do modelo acompanhando a mão e aparecimento e desaparecimento na imagem. Se a identidade divergir, interromper a operação e descartar a cópia sem limpar à força recursos do jogo.

A [rotina temporária](../../ferramentas/caves_hooks/item_parceiro.s) ocupa a reserva de animação 0x80800600 e substitui a chamada 0x8009383C. **Incompatível com a instalação simultânea de motion.** A [bancada](../../ferramentas/debug/ensaio_item_parceiro.py) sem argumentos apenas monta o binário. Execução exige autorização específica. SHA-256 dos 496 bytes incluindo preenchimento `7f006f1e275adf19d86e23c9bc925d8d48b447f7bde39eb7a95f65c5b22cbf20`. Estados 1 e 3 pedem criar e retirar. Estados 2 e 4 confirmam retorno das chamadas. O valor 0xFFFFFFFF sinaliza operação em curso ou falha. O host verifica os recursos separadamente.

Na criação, o pool usa 0x80094E80 com 184 bytes. O construtor 0x800D5C2C precede 0x800D5D30, que cria modelo, nó e auxiliar. Depois de habilitar +0x7C, a rotina registra a auxiliar, inicializa a escala e anexa ao parceiro por 0x800D612C. A retirada chama 0x800D6150 e 0x800D60A4, exige nó e modelo zerados e solicita ao destrutor 0x800D5C7C a devolução do bloco. O jogo drena a fila da EV-129. Nenhuma escrita no campo de mão do NPC pelo ensaio.

**Evidência local fora do Git.** Em `00-comum/evidencias/ev131/`, cada subpasta contém o log ensaio.jsonl. Em 1798595132134423000 (PID 19656) e 1798595201966381300 (PID 18648), comparar antes.png, item.png, item2.png e depois.png. Na última pasta também há ciclo2 e ciclo3. Outro NPC se sobrepõe visualmente. A identificação do dono depende da leitura conjunta, e não apenas da imagem.

| PID 18648 | Quadros com objeto | Retirada confirmada |
|---|---|---|
| 1 | 1502554 e 1502572 | 1502590 |
| 2 | 1502608 e 1502626 | 1502642 |
| 3 | 1502660 e 1502678 | 1502696 |

As três criações reutilizaram objeto 0x93102980, modelo 0x93102A60, auxiliar 0x92A0D360 e nó 0x8048972C. A escala foi 1,75, o erro máximo da matriz prevista foi inferior a 0,000001 e o erro modelo–objeto foi zero. A lista voltou a ficar vazia, os registros voltaram aos valores iniciais e a fila ficou vazia. A reutilização é evidência de recuperação dos recursos observados. Não mede vazamentos em toda a memória.

PIDs 6668, 20408 e 30200 também completaram um ciclo cada sem imagem conclusiva. A captura com sobreposição externa do PID 20408 foi excluída com autorização. PIDs 2452 e 10352 terminaram antes da instalação, respectivamente por leitura iniciada com o quadro parado e encerramento durante a carga. Nas cinco instalações a chamada original 0x4805F41D e os 512 bytes da reserva foram restaurados e conferidos. Hash do s05 original conferido ao final.

**Próxima etapa.** Unificar o despacho com motion sem disputar o mesmo ponto, validar recebimento real do sinal do parceiro, repetição, perda de conexão e retirada antes da mudança de geração. Manter o modo comum sem esta instalação até a prova combinada.

## EV-130

### E5/B4 · Entrega de uma unidade entre duas mochilas do protótipo

Hipótese do §6. Transferir a propriedade de uma unidade já coletada na mesma transação do recibo preserva sua identidade mesmo com perda de resposta. Exigir uma única unidade após ida, devolução e reinício. Se o destino não comportar o item ou a observação falhar, conservar a mão e a mochila originais.

A ação `entregar` em [coleta_sessao.py](../../../02-implementacao/C-dolphin/ponte-real/coleta_sessao.py) usa o objeto previamente selecionado por `segurar`. O anfitrião identifica o remetente pelo canal e o destinatário pelo outro jogador. Confere os dois controles, validade das observações, cena, mapa e distância. O [anfitrião](../../ferramentas/core/coleta.py) valida a posse e escolhe a posição de destino pelas regras de pilha. Muda dono e posição da mesma linha e registra a ação no recibo. Pedidos anteriores à migração são classificados como coleta. A mão do doador só é retirada após sucesso. O receptor vê o estado na próxima consulta.

O teste `test_udp_entrega_ida_e_volta_com_perda` usa dois clientes locais e descarta a primeira resposta de cada entrega. Um segundo teste reabre o banco, devolve a unidade e repete o pedido antigo sem nova transferência. Foram testadas seis recusas, incluindo falta de espaço e perda de observação. O banco e a mão são do protótipo. Não existe crédito ou débito nas mochilas do Dolphin, nem associação automática de uma observação da EV-95 a uma unidade do banco. A prioridade do jogo continua na EV-129.

## EV-129

### E5/B4 · A auxiliar registrada tem destruição adiada

Hipótese do §6. Zerar a auxiliar durante a retirada pode deixar ponteiros ativos no jogo. Conferir a função de retirada, o consumidor da fila e os vínculos reversos. Bloquear o descarte manual se o registro estiver ativo ou o estado for inconsistente.

Em 0x800D60A4 a auxiliar sem nó em +0x10 segue pelo destrutor virtual. Com nó, 0x800CE5E0 insere a auxiliar na fila 0x804B1524. O chamador remove o vínculo com o objeto e chama 0x800D6D24. O consumidor 0x800CF7FC retira da fila, desliga do registro 0x804B14D4 ou 0x804B14FC conforme o tipo, invoca a função virtual +0x0C e depois o destrutor +8 com argumento 1. A limpeza 0x800CEB04 também drena a fila. Assim, repetir a solicitação ou zerar a estrutura antes da drenagem não é seguro.

O [diagnóstico](../../ferramentas/debug/objeto_remoto_s05.py) encontrou 6 e 1 entradas nos registros do perfil 1, 6 e 2 no perfil 3 e fila vazia em ambos. As tabelas locais apontam para 0x800D63EC e 0x800D64B8 em +8 e +0x0C. O plano de criação recusa um segundo objeto do parceiro e é revalidado antes da aplicação. O descarte simulado recusa auxiliares registradas e enfileiradas. O [observador](../../ferramentas/debug/ensaio_mochila_s05.py) acompanha a auxiliar da mão local pela lista atual. Pode perder a passagem pela fila entre amostras. Ausência nos registros não prova liberação do bloco pelo alocador.

Falta validar no jogo a retirada em movimento e em mudança de cena. Antes da criação remota, confirmar a geração do dono e o caminho de liberação única de cada recurso. Não usar a limpeza simulada para substituir o destrutor nativo.

## EV-128

### E5/B4 · Recuperação da criação e do descarte

Prioridade acordada. Fechar o ciclo de vida do objeto visual remoto, exibir 127 na mão do parceiro, transferir entre jogadores e consolidar uma mecânica completa antes de expandir para combate, NPCs, fazenda e eventos.

Hipótese do §6. Uma falha depois da escrita pode deixar a lista ou a imagem parcialmente alterada. Para testar, interromper após cada destino da criação e do descarte simulados e exigir igualdade com os valores anteriores. Se não for possível confirmar a restauração, sinalizar erro explícito e interromper o ensaio.

O executor agora guarda os valores antes da primeira escrita, inclui a tentativa interrompida na reversão e confere por releitura. O descarte revalida o plano, a associação nos dois sentidos, o código, as tabelas da auxiliar e os membros restantes. Os 17 testes de test_objeto_remoto_s05.py passaram, incluindo remoção entre dois vizinhos, descarte repetido, troca de identidade, falha por destino e reversão incompleta.

**Limite.** Memória simulada. Limpar a imagem não libera o nó, o modelo ou a auxiliar no jogo. A próxima prova deve identificar a geração e o proprietário da alocação, retirar a auxiliar de seu registro e confirmar a liberação nativa única dos recursos, inclusive se a cena encerrar antes do comando de guardar. Ainda não há criação ou descarte nativo comprovado no parceiro.

## EV-127

### E5/B4 · Roteiro de alocação pelos três ramos do pool

Hipótese do §6. A seleção de allocator no corpo de criação (`0x8006BA5C`) é decidível pelos words vivos do descritor do pool. Critério: cada ramo com função e argumentos lidos nas instruções.

**Ramos.** Com `pool` de `0x8006BB94` (`0x80468DA8`): se `pool+0x10 != 0`, chama `0x80040DB8(seletor=*(pool+0), 184, *(pool+0xC), pool+0x18)`; senão, se `pool+0x20 != 0`, chama `0x80094E80(pool+36, 32, 184)`; senão, `0x80040CD8` com os mesmos argumentos do primeiro. Nos s05 de referência `+0x10=0` e `+0x20=1`, ou seja, o ramo do meio está ativo.

**Implementação.** `roteiro_alocacao(ler)` em [objeto_remoto_s05.py](../../ferramentas/debug/objeto_remoto_s05.py) replica a seleção sobre os words atuais e devolve `(função, argumentos)` sem chamar nada. Os três ramos estão cobertos por teste com pool falso. Suíte offline com **1.856 aprovações**; nenhuma alocação foi feita.

## EV-126

### E5/B4 · Adaptador para o transporte real (depurador + RSP) do projeto

Hipótese do §6. O executor da EV-125 pode ser ligado ao Dolphin real apenas por um adaptador fino sobre a conexão de depuração e o socket RSP já usados pelo projeto, sem mudar nenhuma guarda.

**Implementação.** `TransporteDepurador` em [objeto_remoto_s05.py](../../ferramentas/debug/objeto_remoto_s05.py): leitura de palavra via `read_bytes` do depurador (falha ⇒ `ValueError`, fail-closed), escrita via `write_bytes`, pausa por byte `0x03` + `ler_pausa` e retomada por `continuar` de `medir_eventos_s05` (import preguiçoso, sem acoplar o módulo). Confirmação e retomada são injetáveis para teste.

**Evidência e limite.** Teste com depurador falso e RSP falso: o executor cria a imagem ponta a ponta pelo adaptador (byte de pausa enviado, pausa/retomada registradas) e, com leitura falhando, recusa sem escrever mas retomando. Suíte offline com **1.855 aprovações**. Nenhum Dolphin foi aberto e nenhuma escrita real foi feita; ligar o adaptador a um processo concreto continua sendo o passo de runtime autorizado.

## EV-125

### E5/B4 · Executor sobre transporte abstrato: pausa, revalidação, aplicação, retomada

Hipótese do §6. Com o ciclo de vida mapeado (EV-108–124), a sequência de execução cabe num orquestrador único sobre a interface leitura/escrita/pausa já usada pelo projeto, testável sem Dolphin. Critério: nenhuma escrita fora de pausa, replanejamento no quadro atual antes de aplicar, e retomada garantida em todos os caminhos.

**Implementação.** [objeto_remoto_s05.py](../../ferramentas/debug/objeto_remoto_s05.py) ganha `executar_criacao` e `executar_descarte`: pausam o transporte, replanejam do estado atual (recusa propaga sem escrever), aplicam as imagens do aplicador da EV-123 e retomam sempre, inclusive em falha. Alocação do bloco, instanciação do modelo e inserção do nó continuam com o chamador — o executor recebe os endereços já obtidos, como o corpo do jogo recebe o retorno do allocator.

**Evidência e limite.** Transporte falso determinístico nos testes: criação e descarte completos com contadores de pausa/retomada balanceados, e recusa por pré-condição violada na revalidação sem nenhuma escrita. Suíte offline com **1.854 aprovações**. Ligar o transporte ao Dolphin real (pausa via stub/RSP, escrita via depurador) é o passo de runtime autorizado seguinte; nenhuma escrita em jogo foi feita.

## EV-124

### E5/B4 · Pool do allocator é heap MWrk despachado por tabela SDA

Hipótese do §6. A alocação dos 184 bytes do objeto remoto deve reutilizar o allocator do jogo; o descritor do pool e o despacho são identificáveis por leitura estática e dos s05.

**Despacho.** O allocator `0x80040DB8(poolsel, tamanho, a5, a6)` consulta o byte de inicialização em `r13-30240` (`0x80571008`; zero ⇒ `0x80040F88` inicializa) e resolve o pool pela tabela SDA em `r13-30248` (`0x80571000 + sel*4`), delegando ao worker `0x8003B0DC`. No corpo de criação, o seletor vem do primeiro word do descritor e o pool concreto é `0x80468DA8` (retornado por `0x8006BB94`).

**Descritor.** Em `0x80468DA8` os dois s05 são idênticos no trecho lido: `+0x00=1`, `+0x04=0x180000`, magias `MWrk` em `+0x0C` e `MWor` em `+0x18`, ponteiros de blocos em `+0x24..` — heap Metrowerks, não uma free-list simples. Varredura manual de blocos livres sobre essa estrutura está descartada: o passo de runtime chama o allocator sob pausa e captura o retorno, como o jogo faz.

**Plano atualizado.** A pendência de alocação nomeia o pool e a proibição de varredura; um teste confere as magias no s05 local (ignorado onde ele não existe). Suíte offline com **1.853 aprovações**; nenhuma escrita ou chamada foi feita.

## EV-123

### E5/B4 · Aplicador do plano sobre memória abstrata, com rollback

Hipótese do §6. Com o ciclo de vida inteiro mapeado (EV-108–122), a imagem completa do objeto e da auxiliar pode ser aplicada e descartada por um aplicador único sobre uma interface de memória, sem tocar o jogo. Critério: recusas antes de qualquer escrita, verificação por releitura e reversão integral em falha.

**Cadeia de descarte confirmada.** O deslinke `0x800D6D24` tem um único chamador direto (`0x800D6114`, no desanexar virtual `0x800D60A4`); o desanexar `0x800D6150` é chamado pela varredura por dono (`0x80074BC0`, EV-103), pela queda de item (`0x800D61B0`) e por pontos do caminho de ações. Na atualização, sem auxiliar ligada, o objeto pede a liberação genérica ao dono com código vazio (`744`) antes de zerar o próprio dono.

**Aplicador.** [objeto_remoto_s05.py](../../ferramentas/debug/objeto_remoto_s05.py) ganha `aplicar` e `descartar` sobre callbacks de leitura/escrita: exigem plano pronto, quadro inalterado e regiões de destino (184 e 64 bytes) zeradas; gravam gabaritos, escrevem `+0x70`/`+0xA4` e `aux+0x20` a partir dos endereços fornecidos pelo chamador, reverificam por releitura e invertem todas as escritas em caso de falha. O descarte confere dono e nó, refaz os elos anterior/próximo e a cabeça/cauda/contagem da lista, zera as duas imagens e só toca `dono+0xA48` quando ele aponta para o objeto.

**Evidência e limite.** Memória falsa determinística nos testes: aplicação completa e descarte com lista de um nó, recusa por região ocupada sem escrita parcial e rollback integral após falha simulada no meio. Suíte offline com **1.852 aprovações**. O aplicador **não** aloca o nó, não instancia o modelo nem chama função do jogo: essas continuam pendências de execução sob pausa autorizada, com a mesma interface de escrita do depurador já usada no projeto.

## EV-122

### E5/B4 · Defaults da superclasse e destrutor que devolve o bloco ao pool

Hipótese do §6. O estado inicial do objeto recém-construído e o fim do seu ciclo de vida (liberação do bloco de 184 bytes) são determináveis estaticamente.

**Superclasse (`0x80070854`).** Após a base `0x80070A70`, instala a vtable `0x80350238`, grava código `744` em `+0x74` e os bytes `1/1` em `+0x78/+0x79` — o estado vazio padrão, coerente com as células vazias do jogador na EV-109. A instanciação da EV-110 sobrescreve código/atributo/quantidade com os do item.

**Destrutor (slot 0, `0x800D5C7C`).** Com `(flags, ponteiro)`: chama a limpeza da base (`0x800D6C0C`) e devolve o bloco ao pool pelos dois caminhos de allocator já vistos (`0x80040E98`/`0x80094EC0`) conforme o descritor do pool. É o último passo do ciclo: anexar → registrar → inicializar → despachar → desanexar → deslinkar → limpar modelo → liberar auxiliar → devolver o bloco.

**Plano atualizado.** As pendências de descarte passam a incluir a liberação do bloco pelo slot 0. Suíte offline com **1.850 aprovações**; nenhuma escrita, alocação ou chamada foi feita. Com isto, o ciclo de vida completo do objeto visual remoto está mapeado por leitura estática; resta apenas a execução autorizada sob pausa.

## EV-121

### E5/B4 · Construtor-base partilha a vtable da auxiliar; tabelas de registro são de código

Hipótese do §6. A cadeia de construção do objeto de mão e as tabelas passadas ao registro da auxiliar têm conteúdo identificável por leitura estática.

**Cadeia de construção.** O construtor-base `0x800D6BC8` chama a inicialização da superclasse (`0x80070854`), instala temporariamente a vtable `0x80355CD0` — a mesma da estrutura auxiliar da EV-112 — e zera `+0x7C`. O construtor derivado `0x800D5C2C` então sobrescreve a vtable com `0x80355C70` e zera dono/tipo/auxiliar/`+0xA8`. No corpo de criação, `+0x7C` só vira 1 depois do anexar bem-sucedido, coerente com o gabarito final do plano.

**Tabelas de registro.** Os endereços passados a `0x8007B03C` pelo registro da auxiliar (`0x803714CC` para categoria 0, `0x803714F4` para categoria 1, conforme a EV-119) contêm, no DOL, sequências de ponteiros de código (`0x800B24B0…` e `0x800661DC…`), não instâncias. Além de argumento-tabela dessa chamada, nenhum papel adicional é afirmado para esses endereços.

**Plano atualizado.** A pendência de construção passa a nomear a cadeia base→derivado. Suíte offline com **1.850 aprovações**; nenhuma escrita ou chamada foi feita.

## EV-120

### E5/B4 · Associação da auxiliar: categoria, modo, tamanho e ponteiro para o objeto

Hipótese do §6. A associação objeto↔auxiliar (`0x800D64D0`) e o registro (`0x800CE5B4`) têm campos finais determináveis estaticamente, incluindo a categoria que seleciona a tabela de registro da EV-119.

**Associação (`0x800D64D0`).** Recebe `(auxiliar, objeto, modelo_do_dono)`. Inicializa o sub-objeto em `auxiliar+0x24` com o terceiro argumento, grava o objeto em `auxiliar+0x20`, marca o byte `auxiliar+0x1C=130` e chama `0x800CE5B4(auxiliar, 1, 2, 0)`.

**Categoria e metadados (`0x800CE5B4`).** Grava `+0x04=1` (a categoria que o registro da EV-119 lê), `+0x08=2`, `+0x10=0`, `+0x14=0`, `+0x18=64` (o tamanho em bytes) e `+0x0C=1` (flag de anexo ligada; o slot 19 a limpa depois). O destrutor `0x800CE5E0` desregistra quando `+0x10` é não-zero e zera a flag.

**Sub-objeto na associação (`0x800D29D4`).** Copia os três primeiros floats do modelo do dono para `sub+0x08..+0x10`, grava `f1` herdado em `sub+0x14` e marca `sub+0x04=1`. No gabarito, `sub+0x08..+0x10` permanecem como cópia de runtime do modelo — não são constantes do plano.

**Plano atualizado.** O gabarito da auxiliar passa a incluir categoria, modo, tamanho e os zeros provados (com `+0x20` pré-associação), e o do sub-objeto marca `+0x04=1` pós-associação. Suíte offline com **1.850 aprovações**; nenhuma escrita ou chamada foi feita.

## EV-119

### E5/B4 · Slot 40 do dono, slot 19 e o registro da auxiliar

Hipótese do §6. Os três elos restantes da sequência de criação — retorno do slot 40 do dono, inicialização do slot 19 e a chamada `0x800CF688(auxiliar)` — têm efeitos identificáveis por leitura estática.

**Slot 40 do dono (`0x80062990`).** Retorna em `f1` o float em `dono+0x14` (com arredondamento e escrita de volta em `+0x104`/`+0x58` aproximados) e, em `r3`, o ponteiro `*(dono+0x70)`. É esse retorno que a criação do jogador passa como terceiro argumento ao anexar: no puppet vale a raiz do modelo `0x92A07FC0` já validada pelo encaixe. A pendência do plano passa a nomeá-lo assim.

**Slot 19 (`0x800D6248`).** Com o objeto em `r3`: limpa a flag da auxiliar (`*(aux+0xC)=0`), grava a constante de escala (a mesma de `0x80573194`, `1.75`) em `+0x1C/+0x20/+0x24` e zera `+0xA8`. O gabarito passa a incluir `+0xA8=0`; a escala já estava no plano pela EV-104.

**Registro da auxiliar (`0x800CF688`).** Lê `aux+0x04`: se zero, registra a auxiliar na tabela global em `0x803714CC` via `0x8007B03C` e guarda o retorno em `aux+0x10`; se um, usa a entrada irmã em `+0x14F4`. É esse passo que liga a auxiliar ao registro global depois do anexar — no plano, pendência posterior ao slot 18, antes do slot 19, como no corpo de `0x8006BA28`.

**Vetor global compartilhado.** A montagem `lis/addi` de `0x804890C8` ocorre em dezenas de pontos do executável (54 sítios): é um zero-vector global reutilizado, não um dado do item 127 — coerente com os três floats zero lidos nos s05.

**Evidência e limite.** Somente leitura do desmontado. Suíte offline com **1.850 aprovações**. Resta executar a sequência replicada sob pausa autorizada e comprovar desenho e descarte; o campo `aux+0x04` (categoria do registro) é definido pela associação em `0x800D64D0`, não pelo plano.

## EV-118

### E5/B4 · Caminho real de criação encontrado; vetor é global estático (0,0,0)

Hipótese do §6. Identificar o chamador pela classe real — vtable e construtor do objeto de mão — e derivar o vetor do contexto desse caminho, não por deslocamento de slot.

**Vtables e construtor.** A vtable do objeto de mão é `0x80355C70` (a que a leitura de mão confere): slot 4 = atualização `0x800D5F58`, slot 5 = despacho `0x800D6084`, slot 6 = desanexar `0x800D60A4`, slot 18 = anexar `0x800D5D30`, slot 19 = inicialização `0x800D6248`. O construtor `0x800D5C2C` chama a base `0x800D6BC8`, instala essa vtable e zera `+0x9C/+0xA0/+0xA4/+0xA8`; tem oito chamadores diretos, entre eles a criação do jogador. A tabela derivada da EV-116 (`0x80378EB8`, wrapper no slot 16) herda update/despacho e encaminha ao mesmo anexar.

**Corpo da criação (`0x8006BA28`).** Porta de entrada em `dono+0xA48` (ocupado ⇒ retorna sem criar); aloca 184 bytes, constrói, chama o slot 40 do dono, e então o slot 18 do objeto com `(objeto, código, retorno do slot 40, vetor, arg5, arg6)`. O vetor é montado no próprio corpo por `lis/addi` para o global **`0x804890C8`** — três floats `(0,0,0)` nos dois s05 —, não vem de tabela de item nem do chamador. Depois: `+0x7C=1`, chamada a `0x800CF688(auxiliar)`, slot 19 com `(objeto, dono)`, gravação em `dono+0xA48` **somente se o campo estiver livre** (no puppet o valor atual faz o jogo pular o store), e o anexar pelo dono `0x800D612C(objeto, dono, 0x15)`.

**Execução no puppet.** Nem `0x8006BA28` (porta de entrada) nem o caminho genérico `0x800C494C` (libera via vtable o valor atual do campo) podem ser chamados no puppet. O passo de runtime deve replicar o corpo pulando o store e gravando direto os três campos do anexar — exatamente o gabarito do plano. O quarto argumento do slot 18 passa a ser lido e validado (recusa `vetor_global_invalido` se não finito); o quinto/sexto seguem os bytes de atributo/quantidade do caminho do jogador.

**Evidência e limite.** Somente leitura do executável e dos s05; teste decodifica o par `lis/addi` do DOL (ignorado onde ele não existe). CI verde em `c2946feb` (run `52638231328`). Suíte offline com **1.850 aprovações**. Resta executar a sequência replicada sob pausa autorizada e comprovar desenho e descarte.

## EV-117

### E5/B4 · Chamadores virtuais por offset não identificam o slot 16 da nossa classe

Hipótese do §6. Os sítios que chamam o slot `+64` (slot 16) revelam a preparação do argumento vetor para o wrapper do objeto de mão. Critério: janela de contexto com alocação e cômputo dos argumentos antes de cada `bctrl`.

**Resultado.** Há 33 sítios `lwz r12,64(rX)` seguidos de `bctrl` no executável, em várias classes — o deslocamento sozinho não prova a tabela. Uma família repetida (três sítios, ex. `0x800CEF64`) aloca antes um objeto de **84 bytes** pelos allocators comuns, chama os slots `+44` (retorna float) e `+40` sobre outro objeto e só então o slot `+64`, sem preparar `r6` na janela: é outra classe com slot 16 próprio, não o objeto de mão de 184 bytes. Nenhum dos sítios examinados prova ser a nossa tabela (`0x80378EB8`) nem deriva o vetor.

**Consequência registrada.** A identificação do chamador virtual por tipo exige fluxo de tipos em tempo de execução ou captura de spawn real; por offset, está provado apenas que é insuficiente. O vetor continua com a derivação prevista na EV-111 (leitura de `+0x10/+0x34` após spawn legítimo). Nenhuma afirmação nova sobre `r6` é feita a partir desses sítios.

**Evidência e limite.** Somente leitura do desmontado. Suíte offline com **1.849 aprovações**; nenhuma escrita ou chamada foi feita.

## EV-116

### E5/B4 · Base da tabela do wrapper: slot 16, com update e despacho nos slots 2 e 3

Hipótese do §6. A tabela de dados que contém o wrapper `0x80221CA8` tem início delimitável e pertence à classe do objeto de mão. Critério: fronteira anterior com palavras não-código e identidade dos slots vizinhos já mapeados.

**Delimitação.** Varredura retroativa a partir de `0x80378EF8`: a sequência de ponteiros de código começa em `0x80378EB8`, precedida por dois zeros em `0x80378EB0/EB4` (cabeçalho da tabela). O wrapper é o **slot 16** a partir do ponto de endereços. Os slots 2 e 3 são `0x800D5F58` (atualização principal da EV-112/113) e `0x800D6084` (virtual de despacho da EV-113) — a mesma classe cujos objetos o plano cria. O fim da tabela não é afirmado: zeros internos interrompem a varredura simples.

**Evidência e limite.** Somente leitura do DOL; um teste relê o cabeçalho, os slots 2/3 e o slot 16 (ignorado onde o executável não existe). As pendências do plano passam a nomear o slot. Suíte offline com **1.849 aprovações**; nenhuma escrita ou chamada foi feita. O vetor continua dependendo de captura de spawn real em runtime autorizado.

## EV-115

### E5/B4 · Estado 2 sem escritor direto no DOL inteiro; wrapper localizado em tabela de dados

Hipótese do §6. O estado `+0x98=2` tem escritor direto fora da região da classe, e o wrapper virtual `0x80221CA8` ocupa um slot identificável. Critério: varredura com proveniência de valor em todo o executável e leitura do ponteiro na seção de dados.

**Estado 2.** Há 142 escritores do deslocamento 152 no executável. Nenhum deles recebe o valor 2 por carga imediata ou cópia de registrador (`li`/`mr` em cadeia de até 20 instruções anteriores). Combinado à EV-113/114, não existe escrita direta do estado 2 por esse padrão em nenhum lugar do DOL; um escritor só restaria por valor computado ou cópia de estrutura — não localizado e não presumido. As leituras como não-despachante continuam registradas.

**Wrapper.** O ponteiro `0x80221CA8` ocorre duas vezes no DOL: em pool literal de texto e, em dados, em `0x80378EF8`, cercado por entradas de função da mesma família (`0x80221D44`, `0x80221D40`) e da região `0x800D63xx`, seguido de três zeros e novas entradas `0x802220C4/`0x80222214`. É compatível com slot de tabela virtual; a base da tabela não foi delimitada e não é afirmada. Um teste relê esse endereço do executável local (ignorado onde ele não existe).

**Evidência e limite.** Somente leitura do DOL e do desmontado. Suíte offline com **1.849 aprovações**. O vetor de instanciação continua dependendo de captura de spawn real em runtime autorizado.

## EV-114

### E5/B4 · Constante TOC resolvida e escritor do estado 2 ausente no DOL inteiro

Hipótese do §6. A constante float da inicialização do sub-objeto pode ser resolvida pelo registrador TOC do `_start`, e o estado `+0x98=2` tem um escritor direto em alguma parte do executável. Critério: endereço calculado a partir das instruções de `_start` e valor lido na seção correspondente do DOL; varredura completa de escritores com carga imediata de 2.

**Constante resolvida.** O `_start` (`0x8000403C`) inicializa `r2` em `0x80004224` (`lis`/`ori`: `0x80579E40`) e `r13` em `0x80578628`. A carga `lfs 0,-27984(2)` de `0x800D290C` resolve para `0x805730F0`, na seção 14 do DOL (arquivo `0x39A900`, base `0x80571E40`), onde o valor lido é **`0.0`**, cercado pelas constantes `π/2`, `0`, `π` típicas do pool de constantes. O gabarito do sub-objeto em [objeto_remoto_s05.py](../../ferramentas/debug/objeto_remoto_s05.py) passa a registrar os quatro floats como `0.0` provados, com teste que relê o DOL (ignorado onde o executável não existe).

**Estado 2.** Varredura de todos os `stw reg,152(...)` do executável precedidos por `li reg,2` em até seis instruções: **nenhuma ocorrência**. Combinado à EV-113 (na região da classe só são escritos 0, 1 e 3), o estado 2 não tem escritor direto localizado; pode nascer de valor computado, cópia de estrutura ou nem existir para o item de mão. Permanece registrado como pendência sem significado atribuído — o plano nunca emite esse estado.

**Evidência e limite.** Somente leitura do executável local. Suíte offline com **1.848 aprovações**. O vetor de instanciação continua dependendo de captura de spawn real em runtime autorizado.

## EV-113

### E5/B4 · Sub-objeto da auxiliar e o estado +0x98=2 que ninguém escreve aqui

Hipótese do §6. O sub-objeto em `auxiliar+0x24` tem gabarito próprio fechável sem executar o jogo, e todo estado de `+0x98` lido pela atualização tem escritor na região da classe. Critério: campos com escritor identificado ou ausência provada por varredura delimitada.

**Sub-objeto (`0x800D290C`).** A inicialização do sub-objeto em `auxiliar+0x24` grava a vtable `0x80355BD0`, zera `+0x04` e grava a mesma constante de ponto flutuante (seção de dados, via TOC) em `+0x08`, `+0x0C`, `+0x10` e `+0x14`. O valor numérico dessa constante não foi resolvido offline — fica registrado como pendência de leitura em spawn real, sem chute. A contrapartida `0x800D2938` libera as alocações do sub-objeto conforme os words `+0x10/+0x20` e é o caminho de limpeza da auxiliar no destrutor `0x800D63EC`.

**Estados de `+0x98`.** Varredura dos escritores do deslocamento 152 entre `0x800D5000` e `0x800D7000`: `3` no anexar (`0x800D5D7C`), `0` no anexar pelo dono (`0x800D6140`) e no retorno do estado 1 na atualização (`0x800D5F10` grava 1; `0x800D6168` e `0x800D61BC` também gravam 1 no desanexar). **Nenhum escritor do valor 2 existe nessa região.** Ainda assim a atualização principal (`0x800D5F58`) e a entrada virtual de despacho (`0x800D6084`) tratam `2` como não-despachante, e a função de ciclo (`0x800D5E7C`) sai cedo nesse estado. O escritor do 2 está fora da região mapeada ou não existe no caminho do item de mão — registrado como pendência, sem atribuir significado.

**Plano atualizado.** As pendências de criação passam a nomear o sub-objeto (`0x80355BD0` via `0x800D290C`) e as de descarte passam a incluir a liberação da auxiliar (`0x800D2938`); os testes travam os dois endereços. Suíte offline com **1.847 aprovações**; nenhuma escrita ou chamada foi feita.

## EV-112

### E5/B4 · Estrutura auxiliar de 64 bytes e estados do anexo

Hipótese do §6. A estrutura de 64 bytes ligada ao objeto em `+0xA4` tem conteúdo inicializável por leitura estática, e a transição para o estado anexado é a mesma escrita de três campos do anexar genérico. Critério: cada campo com escritor identificado no desmontado.

**Inicialização `0x800D639C`.** A rotina pede a base em `0x800CE4D4`, grava a vtable `0x80355CD0` em `+0x00`, chama `0x800D290C` sobre o sub-objeto em `+0x24` e zera `+0x20` e `+0x3C`. É o word `+0x0C` dessa estrutura que o anexar zera e o desanexar marca com 1; a atualização do objeto (`0x800D5E7C`) repete a marca quando `+0x98=1`, `+0x7C=0` e `+0xA4` está ligado. A limpeza posterior do modelo fica fora dessa estrutura.

**Estados.** O anexar `0x800D5D30` marca `+0x98=3` durante a associação; a atualização principal só despacha desenho com `+0x98=0` e dono em `+0x9C` presente. Os chamadores do anexar de dono `0x800D612C` com tipo `0x15` foram conferidos: o despacho de ação `0x801A9A48` (ação 12) lê o objeto de `ator+0xA48` — caminho do jogador, não utilizável no puppet pelas razões da EV-109 — e um segundo ponto em `0x800EF468` usa a mesma escrita tripla (`+0x9C=dono`, `+0xA0=0x15`, `+0x98=0`). O plano grava exatamente esses três campos no gabarito, sem passar pelo campo do dono.

**Plano atualizado.** [objeto_remoto_s05.py](../../ferramentas/debug/objeto_remoto_s05.py) passa a carregar o gabarito da auxiliar (`vtable`, flag `+0x0C=0`, `+0x20/+0x3C=0`) e a pendência correspondente ao seu tamanho, inicialização e associação. O sub-objeto de `+0x24` continua como passo de runtime nomeado, sem conteúdo chutado. Suíte offline com **1.847 aprovações**; nenhuma alocação ou escrita foi feita.

## EV-111

### E5/B4 · Origem do vetor da instanciação

Hipótese do §6. O vetor de três floats que `0x8007095C` copia para `+0x10` e `+0x34` do objeto pode ser lido da definição do item na tabela de recursos. Critério offline: exibir a entrada do item 127 nos dois s05 e a cadeia de chamadores até o argumento.

**Cadeia.** A inicialização `0x800D6CC0` tem um único chamador direto, `0x800D5D30`, cuja assinatura pelos registradores preservados é `(objeto, código, dono, vetor, atributo, quantidade)` — `r30` guarda o terceiro argumento, depois o dono. Esse anexar zera temporariamente `+0x9C/+0xA0`, marca `+0x98=3`, aloca a estrutura de 64 bytes e a associa com o dono. O único chamador de `0x800D5D30` é o wrapper `0x80221CA8` (`mr r31,r3; bl`), sem nenhum chamador direto no executável: é entrada de vtable, despachada pelo código de spawn. O restante do anexar grava `+0xA8=0` ao concluir; a atualização seguinte trata `+0x98=1` com `*(*(+0xA4))+0xC=1` como desanexado.

**Entrada do item.** A entrada 127 em `0x80473788` contém apenas os três ponteiros de recurso da EV-101 e o quarto valor `0x85`, idênticos nos dois perfis e na mesma estrutura das entradas vizinhas (`0x80` a `0x88`). Nenhum trio de floats na entrada: o vetor **não** vem da tabela de recursos. Ele chega pelo despacho virtual de spawn e, depois de um spawn legítimo, fica legível nos campos `+0x10/+0x14/+0x18` do próprio objeto.

**Plano atualizado.** As pendências em [objeto_remoto_s05.py](../../ferramentas/debug/objeto_remoto_s05.py) passam a nomear a assinatura completa `0x800D5D30(objeto, 127, dono, vetor, atributo=1, quantidade=1)` via wrapper `0x80221CA8`, com a derivação do vetor como leitura de um spawn real capturado, nunca como constante chutada. Suíte offline com **1.847 aprovações**; nenhuma chamada foi executada.

## EV-110

### E5/B4 · Instanciação do modelo e estrutura auxiliar +0xA4

Hipótese do §6. As pendências de execução da EV-108/109 podem ser substituídas pela sequência exata de chamadas do próprio jogo, sem executar nenhuma delas. Critério: cada campo do objeto e da estrutura auxiliar tem escritor identificado no desmontado.

**Instanciação.** A inicialização do objeto chama `0x8007095C` com o objeto já alocado. Essa rotina pede o modelo em `0x800BEDE4` a partir da entrada `código*16` da tabela `0x80472F48` (raiz em `entrada+0x50`, alocação pelo pool de `0x8006BB94`), grava o retorno em `+0x70`, o código em `+0x74`, chama a entrada virtual `+0x1C`, copia o vetor recebido para `+0x10..+0x18` e `+0x34..+0x3C` (e os floats do próprio objeto em `+0x28..+0x30`), e grava atributo em `+0x78` e quantidade em `+0x79`. Se o pedido retornar zero, a inicialização sai sem registrar o objeto.

**Estrutura auxiliar.** Dois pontos alocam 64 bytes (caminhos `0x80094E80`/`0x80040CD8`), inicializam o bloco em `0x800D639C`, gravam o ponteiro em `+0xA4` e associam objeto e estrutura em `0x800D64D0`, após a entrada virtual `+0x28`. É essa estrutura que o anexar zera em `+0xC` (`0x800D612C`) e o desanexar marca com 1 (`0x800D6150`) — o descarte não libera o bloco aqui; a limpeza do modelo vem depois, em `0x80070A14`.

**Plano atualizado.** As pendências de criação em [objeto_remoto_s05.py](../../ferramentas/debug/objeto_remoto_s05.py) passam a nomear a sequência: alocar 184 bytes → instanciar via `0x8007095C` → alocar/inicializar/associar a estrutura de 64 bytes em `+0xA4` → registrar na lista → nunca gravar `dono+0xA48`. O vetor de três floats da instanciação vem da definição do item no chamador, não do snapshot do puppet; fica como argumento a derivar no passo de runtime. A atualização `0x800D5F98` resolve o nó pelo tipo `+0xA0` no modelo `+0x70` e recompõe `+0x40` com a escala de `+0x1C`, coerente com a EV-104.

**Evidência e limite.** Somente leitura do executável e dos s05; nenhuma função do jogo foi chamada ou simulada em execução. Suíte offline com **1.847 aprovações**. Resta o ensaio autorizado: executar a sequência sob pausa confirmada, conferir o desenho (EV-105/107) e o descarte completo.

## EV-109

### E5/B4 · O campo +0xA48 do puppet pode ser ignorado, não zerado

Supersede parcialmente a recusa `campo_mao_do_dono_ocupado` da EV-108. Hipótese do §6: se a posse do objeto for resolvida por `+0x9C`, o campo `+0xA48` do dono pode ficar intocado mesmo sem ser ponteiro de mão válido na classe NPC.

**Estático.** A criação `0x8006BA28` tem quatro chamadores. O caminho genérico `0x800C494C` (ator, código, …) libera o objeto atual pela entrada virtual `+0x08`, zera `+0xA48` e só então cria; o acessor `0x8006BD4C` lê `ator+0xA48` para responder código, quantidade e atributo. São 20 escritores e 104 leitores do deslocamento 2632 no executável. A atualização do objeto consulta o modelo do dono por `+0x9C` (`0x800D5F98`/`0x80031CF8`) e o descarte procura o dono varrendo a lista por `+0x9C` (`0x80074BC0`) — nenhum dos dois passa pelo campo.

**Referências.** Nos dois s05, o jogador tem `+0xA48=0` (mão vazia) e `+0xA4C/+0xA50=0x02E80101`; o puppet tem `+0xA44=0x000002E8`, `+0xA48=0x0101D9C8` e vizinhos como `0xF4DFDFDF`, idênticos nos dois perfis. O valor está fora de MEM1/MEM2 e não é ponteiro: chamar o caminho genérico no puppet liberaria um valor que não é objeto. Nada foi zerado ou escrito.

**Refinamento.** [objeto_remoto_s05.py](../../ferramentas/debug/objeto_remoto_s05.py) registra o valor de `dono+0xA48`, recusa apenas quando ele aponta para memória válida (outro objeto já vinculado, posse ambígua) e troca a pendência de criação para **não gravar** o campo. Com isso o perfil 3 planeja `pronto` e o perfil 1 continua recusado pelo slot 5 livre. Os testes cobrem os dois casos do campo e o descarte continua sem tocar nele quando não aponta para o objeto.

**Limite.** Que o despacho do puppet tolera um objeto sem `+0xA48` ligado só se comprova em execução autorizada: alocar, instanciar o modelo, inserir com `+0x9C=puppet`, observar desenho e descarte. Suíte offline com **1.847 aprovações**.

## EV-108

### E5/B4 · Planejar o objeto visual do parceiro sem executar o jogo

Hipótese do §6. Se o gabarito de campos que o próprio jogo grava ao criar o objeto de mão for reproduzido com todas as pré-condições conferidas, o passo restante para o item do parceiro aparecer na mão do puppet fica reduzido a alocação, instanciação do modelo e inserção na lista — nenhum dos três executado aqui. Critério offline: cada gate do caminho de criação ou recusa o plano inteiro, sem escrita.

**Caminho conferido no desmontado local.** A criação em `0x8006BA28` sai sem criar quando `dono+0xA48` está ocupado (`0x8006BA48`); após alocar 184 bytes (`0x8006BA7C`, `0x80040DB8`), grava o objeto em `dono+0xA48` (`0x8006BB48`) e chama `0x800D612C` com o tipo do ramo `+0x144` — zero usa `0x15` (`0x8006BB74`). Essa rotina grava dono em `+0x9C`, tipo em `+0xA0`, zera `+0x98` e zera `*(*(+0xA4))`. A inicialização `0x800D6CC0` pede o modelo (`0x8007095C`), grava `+0x80=-1`, `+0x88=2` e `+0x94=64`, registra na lista `0x8046ADC4` por `0x80075450` e guarda o nó retornado em `+0x8C`. Com mais de 50 nós, o registro procura outro objeto com `+0x84=0` e `+0x98=0` para expulsar antes de inserir. O descarte `0x800D6150` zera `+0x9C`, marca `+0x98=1` e grava 1 em `*(*(+0xA4))+0xC`; `0x800D6D24` deslinka o nó (`0x8007AFF0`), zera `+0x8C` e limpa o modelo (`0x80070A14`).

**Implementação offline.** [objeto_remoto_s05.py](../../ferramentas/debug/objeto_remoto_s05.py) monta, somente por leitura, o plano completo: identidade do puppet e encaixe WEAPON_R da EV-100, escala inicial da EV-104 composta sobre a matriz da mão, recurso e listas da EV-101/102, lista do mundo íntegra da EV-103 com menos de 51 nós, e o gabarito de campos escrito pelo jogo (`+0x74=127`, `+0x78` com quantidade/atributo, `+0x7C=1`, `+0x98=0`, `+0x9C=dono`, `+0xA0=0x15`). O plano de descarte calcula anterior/próximo do nó e só manda zerar `dono+0xA48` quando o campo aponta para o próprio objeto.

**Evidência e bloqueio preciso.** Nos s05 locais, o perfil 1 recusa por encaixe indisponível (slot 5 livre) e o perfil 3 recusa por `campo_mao_do_dono_ocupado`: `puppet+0xA48 = 0x0101D9C8` nos dois arquivos, com `+0x144=0` e lista do mundo vazia. É o mesmo bloqueio da EV-100 — reutilizar a criação do jogador local nesse estado retornaria sem criar, e zerar o campo não foi feito nem proposto. Os testes sintéticos cobrem o plano positivo, as recusas de mão ocupada, ramo `+0x144`, sinal guardado e lista inválida, e o descarte com e sem o campo do dono apontando para o objeto. Suíte offline com **1.847 aprovações**.

**Pendente (runtime, com autorização específica).** Alocar e instanciar o modelo fora da lista, resolver quem pode receber o ponteiro em `+0xA48` do puppet sem corromper o valor atual, inserir e remover o nó sob pausa confirmada, e comprovar o desenho (EV-105/107) e a retirada da tela ao guardar. Nenhuma escrita, alocação ou chamada ao jogo foi feita nesta evidência.

## EV-107

### E5/B4 · Comparação antes e depois de guardar

A hipótese é que a presença das duas listas exclusivas da EV-106 varie com a mão e que uma mudança de pose por si só não produza o mesmo resultado. Para comparar duas gravações RUFEMV v6 de um quadro, executar na raiz com os caminhos locais na ordem indicada.

```
python 00-comum/ferramentas/debug/vinculo_item_s05.py --comparar-mao ocupada.dff livre.dff
```

O operador informa as condições. Registrar a mão com a EV-104 e manter personagem, área e câmera comparáveis. O relatório identifica os arquivos por SHA-256. Exige três blocos únicos do corpo na ordem esperada em cada quadro, par exclusivo e ordenado do 127 somente no primeiro, sem sobreposição com o corpo. Se faltar contraste, o comando retorna 1 e lista os motivos. Conferir o vínculo e o despacho antes de interpretar ausências. Mesmo um contraste positivo requer confirmação visual e identificação do portador.

Nos perfis 1 e 3, usar parado e andando da T112 como se fossem ocupada e livre retornou 1 por `ocupada_item_ausente`, como esperado. Cada uma das sete variantes no segundo quadro também acusou controle do corpo incompleto. São oito pares negativos por perfil. O positivo continua sintético. Passaram 275 testes offline e 10 UDP locais.

## EV-106

### E5/B4 · Outro item pode produzir a mesma correspondência?

A identificação da EV-105 depende da especificidade das listas. Para testar a hipótese de reutilização, procurar cada bloco completo dentro de cada lista gráfica do catálogo, inclusive como parte de uma lista maior. Exigir que o conjunto de códigos de cada bloco contenha somente 127. Em caso de compartilhamento, suspender a identificação isolada e cruzar com o vínculo da EV-104.

Nos s05 dos perfis 1 e 3, cada varredura percorreu 744 entradas HXGB, das quais 703 têm uma geometria e 41 têm duas. Em 785 geometrias e 923 listas por perfil, os blocos de 640 e 128 bytes apareceram somente no código 127. Isso refuta o compartilhamento dentro das listas examinadas. A comparação não cobre outros recursos da cena, comandos que cruzam limites entre listas ou outras versões do jogo. Ainda falta observar o item em mão no FIFO e na imagem.

O comando da EV-105 com `--fifo` ou `--captura` inclui `catalogo.candidatos` e o controle `listas_exclusivas`. Descritores incompatíveis interrompem a análise. Passaram 264 testes offline e 10 UDP locais, incluindo compartilhamento sintético e seis falhas de estrutura.

## EV-105

### E5/B4 · As listas do item chegam ao quadro?

O vínculo da EV-104 deixa em aberto o envio da geometria. Hipótese do §6. Se o jogo enviar as duas listas sem transformação, será possível localizar os blocos de 640 e 128 bytes uma vez cada, nessa ordem, com o item na mão e verificar seu desaparecimento após guardar. Se o par faltar mesmo com a mão confirmada, investigar o despacho e a transformação dos comandos antes de concluir que o item desapareceu.

Para reproduzir na raiz, executar `python 00-comum/ferramentas/debug/vinculo_item_s05.py --fifo --testes --udp`. A opção independente `--captura caminho.dff` compara uma gravação local RUFEMV v6 de um quadro no formato da T112. O campo `ok` indica execução válida. Conferir `captura.item` separadamente. Os deslocamentos são absolutos em bytes. −1 indica ausência e −2 repetição. O comparador lê os blocos em memória e procura somente dentro do FIFO. Nenhum conteúdo gráfico é exportado.

**Resultado offline.** Nos dois s05, os controles 57A, 57B e 58 coincidiram nas posições 1235694, 1263481 e 1272029 em repouso e 1240612, 1268399 e 1276947 em movimento. Os dois originais conferem por SHA-256. As sete variantes da [T112](TAREFA_112_FIFO_ENTRADAS_57_58.md) reproduziram as remoções esperadas. Nenhum dos nove arquivos contém qualquer uma das duas listas completas do item. Passaram 257 testes offline e 10 UDP local.

O resultado `par_completo` só foi exercitado com dados sintéticos. Uma correspondência de bytes ainda exige verificar a origem no personagem correto e a visibilidade na imagem. Permanece pendente a comparação em jogo com mão ocupada e livre.

## EV-104

### E5/B4 · O modelo acompanha a mão?

Hipótese do §6. O item 127 deve acompanhar a mão com a escala local do objeto. Para distinguir vínculo de movimento, comparar no mesmo quadro a matriz prevista, a matriz do objeto e a raiz do modelo. Se faltar uma matriz válida ou houver divergência, manter a informação de inventário e suspender a previsão gráfica.

**Correção da EV-101.** Os campos +0x1C, +0x20 e +0x24 alimentam a diagonal de uma matriz em 0x800D601C–0x800D6030. A inicialização 0x800D6248 usa a constante 0x80573194, que vale 1,75 nos dois s05. A rotina combina a escala com a matriz da mão em 0x800D6034 e 0x800D6044. A chamada em 0x800D6050 passa a matriz do objeto +0x40 para 0x800315C0. Nos modos 1 e 2 a função 0x80031520 copia os 12 componentes para a raiz do modelo. A escala efetiva em movimento ainda precisa de medição.

O [comparador](../../ferramentas/debug/transformacao_item_s05.py) aplica os fatores às três colunas da base e preserva a translação. O diagnóstico offline usa 1,75 como condição inicial. No perfil 3, o volume simulado passa a ter mínimo (17,80 / 63,87 / 322,17) e máximo (41,33 / 91,18 / 366,01). O ponto de encaixe da EV-100 permanece o mesmo. O perfil 1 continua sem projeção. A caixa unitária da EV-101 fica como referência histórica.

**Medição automática.** O ensaio EV-95 resume quadros comparados, divergências e distância máxima desde a primeira posição da mão na janela. O limite provisório é 0,001 por componente, sujeito a validação real. Na dupla com --ponte-local --encaixe, o monitor local exige a EV-103 e matrizes coerentes no emissor. O observador usa os fatores medidos para estimar o volume na mão do receptor. Essa escala está disponível ao observador dos dois processos no mesmo computador. O pacote UDP permanece sem matrizes, escalas ou ponteiros.

**Evidência.** O comando integrado da EV-103 passou em 241 testes sem UDP e dez testes UDP locais. No teste sintético com rotação de 90 graus e deslocamento de cinco unidades, um quadro de modelo parado foi detectado entre seis quadros distintos. Repetições não aumentaram a contagem. A mudança de mapa descartou o histórico e a ausência após uma lacuna recebeu marca própria. Nos testes UDP, o modelo atrasado bloqueou o encaixe sem perder o aviso do parceiro.

**Pendente.** Segurar 127 em repouso, caminhar, girar e guardar numa captura autorizada. Conferir separadamente os erros do objeto e do modelo, o movimento da mão e o desenho efetivo. Nenhuma abertura de Dolphin, escrita no jogo ou renderização nesta etapa.

## EV-103

### E5/B4 · O modelo pertence ao item na mão?

Hipótese do §6. O recurso 127 e uma estrutura compatível não bastam para identificar o objeto em uso. Procurar o mesmo objeto na mão, no registro do mundo e no modelo. Se algum vínculo faltar, manter o aviso de inventário e suspender a previsão gráfica. A prova visual ainda depende de captura em execução.

### Execução automática sem Dolphin

Na raiz do projeto, com as referências locais conhecidas, executar o [diagnóstico](../../ferramentas/debug/vinculo_item_s05.py).

    rf_coop_toolkit/.venv/Scripts/python.exe 00-comum/ferramentas/debug/vinculo_item_s05.py --testes --udp

Sem opções, verifica o executável e os dois arquivos s05. A opção --testes acrescenta as sete suítes sem UDP. A opção --udp inclui os casos em 127.0.0.1. O relatório JSON indica o resultado de cada etapa e retorna código diferente de zero em caso de falha. A projeção no perfil 3 usa um aviso simulado.

| Controle | Resultado observado |
| --- | --- |
| Perfil 1, quadro 14671 | Mão livre, lista vazia, zero estruturas nos endereços sondados e sem encaixe |
| Perfil 3, quadro 1502348 | Mão livre, lista vazia e duas estruturas compatíveis. Encaixe apenas com sinal simulado |
| Testes sem UDP | 238 aprovações |
| Testes UDP locais | 9 aprovações, inclusive sinais com e sem registro do emissor |

A ausência na lista refuta o vínculo das duas estruturas com o item na mão nesse quadro. Não determina se a memória foi liberada nem se outro subsistema ainda usa esses modelos.

### Caminho do mundo e remoção

Em 0x800D6D04 o objeto entra na lista por 0x80075450 e guarda em +0x8C o nó devolvido. Cabeça, cauda e contagem começam em 0x8046ADC4. Cada nó indica próximo, anterior e objeto. O monitor verifica os dois sentidos, limita a travessia a 51 nós e rejeita ciclos, duplicatas e perda de coerência do quadro.

A passagem 0x8005AB74 percorre a lista quando os filtros da cena permitem. Em 0x8005ACA8 testa +0x7C e em 0x8005ACC4 chama a entrada virtual +0x14. Para a tabela 0x80355C70, o destino é 0x800D6084. Estado +0x98 diferente de 2, bit superior de +0xB4 e +0x7C habilitado permitem seguir por 0x800D6D84 e 0x80070954 até 0x800318A8 com o modelo +0x70. Esse caminho chega à EV-102 sem a transformação da prévia. A análise estática não demonstra execução do callback.

A rotina 0x80074BC0 procura o dono em +0x9C com +0x84 zerado, chama 0x800D6150 e a entrada virtual +0x18. Para esse objeto, 0x800D60A4 passa por 0x800D6D24. A remoção do nó em 0x800D6D44 antecede a limpeza do modelo em 0x800D6D54. A saída da lista não comprova por si só a liberação da memória.

### Próxima observação em jogo

O ensaio individual EV-95 registra automaticamente o vínculo. O observador bilateral com --ponte-local --encaixe exige três quadros distintos do mesmo objeto, modelo e nó no emissor. Confere item 127, quantidade e atributo 1, encaixe 0x15, dono, flags e descritores. Só então avalia o encaixe no receptor. O monitor procura três leituras de mão livre e ausência do objeto para relatar a retirada. Não segue ponteiros antigos depois que a lista perde a referência. Uma mudança de cena ou retrocesso de quadro descarta o histórico.

Os cenários positivos são sintéticos, incluindo objeto no meio da lista, troca de modelo no mesmo endereço e transferência nos dois sentidos. Sem abertura do Dolphin, alterações na memória do jogo, instalação de rotinas ou crédito de itens.

## EV-102

### E5/B4 · Do modelo às listas gráficas

Hipótese do §6. A prévia da EV-101 pode indicar como o jogo despacha geometria, mas precisa preservar a transformação da mão. Critério offline de evidência é ligar o descritor do item ao caminho de desenho e invalidar a previsão quando os recursos deixam de coincidir. Se faltar vínculo ativo, manter só o diagnóstico.

**Caminho estático verificado.** Em 0x80161594, a passagem de prévia chama 0x800515DC e depois 0x800518B8 com máscara 7. A primeira recompõe a transformação e chama 0x800315C0 em 0x80051898. Repetir a passagem inteira pode substituir o encaixe da EV-100. A segunda usa 0x800318A8, que percorre grupos em +0x78, +0x80 e +0x88 conforme a máscara. O percurso em 0x800317E0 verifica estado e flags e chama o endereço do nó em +0x5C. Há filtros de visibilidade, portanto o despacho é condicional.

No perfil 3, os candidatos 0x931034A0 e 0x93104140 têm um nó cada, flags 0x3036, retorno ao modelo em +0x30 e função 0x8007BF90. O campo +0x40 do nó está zerado, indicando o ramo para 0x8003A404. Este chama 0x80254170 em 0x8003A498. O último escreve o comando 0x40, endereço e tamanho no FIFO em 0xCC008000. Os candidatos não têm propriedade ou atividade comprovada. Nunca reutilizar esses endereços para criar ou liberar modelos.

**Recursos.** [Diagnóstico somente de leitura](../../ferramentas/debug/desenho_item_s05.py) sem argumentos confere dez chamadas no DOL e os descritores das duas referências locais. Ambos os arquivos têm listas de 640 e 128 bytes. O perfil 1 falha no controle de presença e não tem as duas estruturas nos endereços sondados. O perfil 3 satisfaz a previsão. Nenhum conteúdo das listas é exportado.

**Descarte.** A chamada em 0x80073654 para 0x800BE948 zera os três ponteiros da entrada, libera o identificador e o substitui por −1. Não há prova de que toda porta execute essa rotina. Com --ponte-local --encaixe, cada amostra com sinal de mão confere novamente o modelo, a geometria, as listas, a entrada e o quadro. Perda do sinal ou validação negativa encerra a projeção. Isso descarta apenas o diagnóstico local.

**Validação.** 235 testes sem UDP e oito testes UDP locais. Simulados troca de cena, perda de recurso durante a leitura, descritores divergentes, mão livre e reentrada. Pendente seguir o objeto ligado à mão na execução real, confirmar o despacho gráfico e a duração da instância. Sem abertura de Dolphin ou alteração do jogo.

## EV-101

### E5/B4 · Recurso do item 127 e ciclo do modelo

Hipótese do §6. A representação visual pode aproveitar o recurso já carregado sem criar uma coleta no mundo. O critério offline é localizar o recurso, distinguir criação e liberação de registro de objeto e prever o volume no receptor. Se a identidade ou o quadro divergir, omitir o volume. Ainda não executar funções do jogo.

**Caminhos no DOL.** A inicialização 0x800D6CC0 chama 0x8007095C e depois 0x80075450. Esta última registra o objeto na lista 0x8046ADC4 e pode remover outro quando a contagem atinge 51. A limpeza em 0x800D6D24 passa por 0x8007AFF0 e 0x80070A14. Esse caminho tem efeitos sobre objetos do mundo.

A rotina 0x80161A60 lê o código em +0xBC, ignora 0x2E8, solicita o modelo em 0x800BEDE4, guarda a instância em +0x58 e associa a estrutura +0x60 por 0x80051534. A contraparte 0x80161AC4 desfaz a associação, libera a instância por 0x800BEEE0 e limpa +0x58 e +0x5C. A tabela de recursos é compartilhada. Apenas a instância retornada é liberada nesse caminho. Essa referência não prova que a mesma estrutura possa ser desenhada diretamente na cena.

**Verificação offline.** O [diagnóstico](../../ferramentas/debug/recurso_item_s05.py) sem argumentos lê os dois s05 conhecidos. A entrada em 0x80472F48 + 0x50 + 16 vezes o código 127 contém recursos HXHB, HXGB e HXMB e o quarto valor 0x85. As duas referências apresentam o nome ITM_FD_TAKE e limites coincidentes em HXHB e HXGB. O cálculo transforma oito cantos pela matriz da EV-100, sem deslocamento adicional. É uma estimativa geométrica.

| Perfil | Resultado |
| --- | --- |
| 1 | Recurso presente e slot livre, sem projeção |
| 3 | Quadro 1502348, mínimo (22,73 / 68,53 / 322,86), máximo (36,18 / 84,14 / 347,91) |

A opção --encaixe do observador com --ponte-local agora informa o volume previsto ou a falta de validação. O teste integrado usa recursos sintéticos em ambos os receptores. Cobertura adicional para rotação, quadro alterado, recurso divergente e item guardado. Passaram 233 testes sem UDP e oito testes UDP locais. O Dolphin permaneceu fechado. Próximo critério é identificar o envio para desenho na cena e comprovar descarte seguro em transições antes de instanciar qualquer modelo.

## EV-100

### E5/B4 · Onde posicionar o item recebido

Hipótese do §6. O item 127 observado na EV-95 usou vínculo 0x15. O modelo do parceiro na casa deve fornecer uma matriz própria para esse identificador. O controle positivo é o jogador local. O negativo é o slot 5 livre. Sem identificação única ou quadro coerente, omitir a projeção.

**Caminho estático.** A função 0x8006BA28 verifica +0xA48 em 0x8006BA48 antes de criar o objeto. Se o campo já estiver ocupado, retorna sem criar. A escolha em 0x8006BB4C depende de +0x144. O ramo com valor zero usa 0x15 em 0x8006BB74 e chama 0x800D612C, que registra o dono em +0x9C e o nó em +0xA0. O outro ramo usa ID zero. Não generalizar o encaixe a outros objetos.

Em 0x800D5F98, a atualização consulta 0x80031CF8 pelo modelo do dono. A busca percorre a tabela em +0x38 com contagem +0x34 e passo +0x3C. Compara o identificador de 16 bits no descritor +0x5E. O código em 0x800D603C lê a matriz pelo ponteiro +0x50 do nó e a combina com a transformação local. A previsão assume deslocamento local zero, como na inicialização 0x800D6248. Não comprova o deslocamento durante a animação.

**Referências.** Executar [encaixe_item_s05.py](../../ferramentas/debug/encaixe_item_s05.py) sem argumentos. O script verifica as referências locais, usa um sinal sintético e não inicia o jogo.

| s05 | Jogador | Slot 5 | Resultado |
| --- | --- | --- | --- |
| Perfil 1 | WEAPON_R em 0x929FCC28 | estado 0, modelo ausente | sem destino |
| Perfil 3 | WEAPON_R em 0x929FCC28 | estado 2, modelo 0x92A07FC0 | WEAPON_R em 0x92A082A8, posição aproximada (29,30 / 74,75 / 323,78) |

Os dois modelos ativos do perfil 3 têm 59 entradas de 200 bytes. O ID 0x15 ocorre uma vez em cada tabela, no índice 3. A busca usa o ID e o nome, sem fixar o índice. O campo +0xA48 do endereço do parceiro contém 0x0101D9C8 em ambos os arquivos, inclusive com slot livre. Isso impede chamar diretamente a criação do jogador nesse estado. Não interpretar como item equipado nem zerar o campo.

**Integração.** No próximo ensaio autorizado, acrescentar --encaixe a --ponte-local no observador EV-99. A cada novo aviso estável do item 127, quantidade 1 e atributo 1, o cliente procura o primeiro quadro coerente e registra a posição prevista no receptor. Não transmite endereços nem cria objetos. A confirmação de armazenamento continua separada do diagnóstico de encaixe.

**Evidência.** O teste integrado UDP usa duas grades simuladas e desloca o nó para outro índice. A posição esperada foi registrada em ambos os sentidos. O teste isolado rejeita troca de modelo, slot livre, ID repetido, nome divergente, matriz do jogador, matriz degenerada ou não finita, sinal guardado e troca de quadro. Passaram 232 testes sem UDP e oito em loopback. O plano B é manter apenas o aviso até validar criação, desenho e descarte de um recurso visual sem efeitos sobre o inventário.

## EV-99

### E5/B4 · Da mão observada ao cliente do parceiro

Hipótese do §6. É possível mostrar ao outro cliente qual item o jogador segura e quando ele o guarda, sem interpretar essa ação como nova coleta. Exigir identidade dos canais, mesma cena e mapa, avanço independente e saldo e posição compatíveis com a EV-96. Sem confirmação, omitir o sinal.

O [observador](../../ferramentas/debug/dupla_mochila.py) agora oferece a opção --ponte-local. Em um ensaio autorizado com dois processos já preparados, fornecer --p1 PID1 --p2 PID2 --segundos 180 --ponte-local. A ordem define os jogadores. A preparação do menu e a abertura do Dolphin ficam separadas. O programa usa SessaoLeitura e dois clientes em 127.0.0.1. O banco de ensaio existe apenas em memória. A saída registra as mudanças recebidas por P1 e P2. Alternar a transferência da EV-95 e aguardar a confirmação de cada lado.

Na [ponte](../../../02-implementacao/C-dolphin/ponte-real/coleta_sessao.py), parceiro_nativo contém apenas fase, código, quantidade e atributo ou um valor nulo. O aviso na_mao exige estabilidade. O aviso guardado exige transferência isolada e expira em até meio segundo no ensaio. A próxima consulta exclui sinais vencidos. Lacunas, troca de canal e separação de áreas interrompem a publicação. Uma reconexão exige reassociar os canais. Sem visor a resposta anterior permanece compatível.

**Evidência.** test_udp_fluxo_completo_duas_mochilas_ev95 reproduziu com dados sintéticos as posições 0 e 2 ocupadas e a transferência do código 127 para a posição 1. Cada jogador recebeu os dois avisos do outro por UDP. test_udp_visor_dupla_sem_credito verificou ambos os sentidos com pilha, zero pedidos e mochilas cooperativas vazias. Testes adicionais cobrem leituras congeladas e preservação do recibo diante de respostas inválidas. Passaram 231 testes sem UDP e oito testes em loopback.

**Limites.** A simulação reutiliza os valores observados na EV-95, sem usar captura real da dupla. O sinal é temporário e não representa posse, identidade de origem ou confirmação de coleta. Não há desenho do item no personagem, escrita no Dolphin ou validação entre computadores. Se a consulta falhar, repetir o ensaio sem conceder itens.

## EV-98

### E5/B4 · Retomada por UDP local e consistência da mochila

Hipótese do §6. Uma reconexão deve preservar o pedido e as posições sem aceitar páginas fora da ordem. Se faltar a página esperada, interromper após o limite de tentativas e conservar o recibo para retomar.

Em test_coleta_sessao.py, test_udp_recibo_paginas_fora_de_ordem usa sockets UDP em 127.0.0.1. O teste solicita deliberadamente as páginas 2 e 0 enquanto o cliente espera a 1 e intercala uma ou oito respostas da sessão anterior. A retomada recuperou 5.940 unidades e suas posições com um único pedido. test_udp_ordem_estrita_da_sessao_preserva_pedido entrega três vezes a página 5 no lugar da 1. A espera termina sem publicar inventário parcial e a tentativa seguinte conclui.

**Correção do observador.** test_dupla_confirmacao_anterior_nao_reutilizada expôs uma falsa confirmação quando a grade sintética indicava atributo 2 na retirada e as palavras capturadas indicavam 1. Tentativa.acompanhar agora compara a grade com uma nova decodificação dos mesmos dados antes de avaliar a transferência. Divergência ou leitura incompleta invalidam a tentativa.

**Resultado e limites.** 225 testes sem UDP e cinco testes UDP locais aprovados. A primeira execução restrita não entregou datagramas. A repetição com comunicação local disponível passou. A ordem foi induzida pelo teste. Não houve rede entre computadores, Dolphin ou alteração de inventário nativo.

## EV-97

### E5/B4 · Recuperar posições atuais após reconexão

Hipótese do §6. O recibo da coleta deve recuperar a posição atual mesmo que a mochila seja reorganizada antes da reconexão. No teste inicial, o cliente rejeitou as páginas antigas, mas três descartes consumiram as três tentativas e causaram TimeoutError.

A [ponte](../../../02-implementacao/C-dolphin/ponte-real/coleta_sessao.py) separa até oito descartes de páginas de outra sessão vindas do servidor esperado por chamada de concluir. Esse limite é uma escolha do protótipo para tolerar uma rajada curta. O orçamento não se renova ao avançar de página. Ultrapassado o limite, novas páginas antigas consomem tentativas. O pedido fica disponível para retomada.

**Evidência.** Em [test_coleta_sessao.py](../../ferramentas/tests/test_coleta_sessao.py), test_recibo_paginado_com_mudanca_de_posicao_e_rajada_antiga move a unidade da posição 59 para a 60 numa grade sintética com vaga extra. Após a reconexão, quatro páginas atrasadas chegam enquanto a segunda página atual está pendente. As 5.940 posições coincidem com o anfitrião e existe um único pedido. test_paginas_antigas_nao_geram_espera_infinita confirma a interrupção após oito descartes e três falhas e a retomada posterior. Suíte offline com 221 aprovações e dois testes UDP excluídos.

**Limite.** Transporte simulado em memória. Não houve Dolphin nem validação de latência de rede. A ordem das páginas da sessão atual continua estrita.

## EV-96

### E5/B4 · Isolamento de duas mochilas

Hipótese do §6. A transferência da EV-95 pode ser atribuída a um jogador quando a mão e a grade do parceiro permanecem estáveis durante a operação. O [observador](../../ferramentas/debug/dupla_mochila.py) não altera o jogo, não concede itens e não abre nem encerra emuladores.

**Procedimento para sessão autorizada.** Com duas janelas já preparadas e os PIDs conferidos, executar o script com os argumentos --p1 PID1 --p2 PID2 --segundos 180. Deixar o parceiro de mão vazia. Segurar um item com o controle livre, aguardar três segundos, guardar e esperar a confirmação no console. Repetir invertendo os papéis. O programa encerra a leitura ao confirmar ambos ou atingir o prazo. A preparação do menu não faz parte deste leitor.

**Critério.** Cada lado usa seu próprio contador. Após três amostras estáveis, exigir a retirada, o saldo e a posição previstos e a mão livre. O controle exige mão vazia e grade inalterada no parceiro, incluindo três quadros distintos na etapa final. O relatório inclui PIDs, quadros, código, atributo e conferência. Diante de lacuna, interferência ou ordem incompatível, descartar a tentativa e repetir a ação. Reiniciar o observador em caso de troca de área ou recarga.

**Evidência e limites.** Os [testes sintéticos](../../ferramentas/tests/test_observar_mochila.py) alternam o jogador ativo, simulam vaga livre e incremento de pilha, relógios separados por 50 mil quadros, repetição, congelamento, troca de contexto e fechamento dos leitores. Suíte offline com 219 aprovações e dois testes UDP excluídos. As leituras são sequenciais e podem perder mudanças intermediárias. O isolamento real em dois Dolphins ainda precisa de confirmação.

## EV-95

### E5/B4 · Transferência real da mão para a mochila

Hipótese do §6. A previsão offline deve apontar a mesma posição e quantidade que o jogo ao guardar um item. Exigir vínculo estável, ação de retirada, alteração única na grade e liberação da mão. Caso falte uma etapa, manter a operação inconclusiva e não conceder item.

O [ensaio manual](../../ferramentas/debug/ensaio_mochila_s05.py) usou duas cópias temporárias sequenciais do s05 de dolphin3. As marcas são automáticas após três quadros distintos. Os logs e o backup ficam locais em 00-comum/evidencias/ev95.

- PID 33360, log 1798521585916099100.log. Sem correção, 2.645 amostras válidas e apenas mão vazia. Jogador relatou travamento do menu. Processo encerrou com código 2147483651.
- PID 34188, log 1798521721204245500.log. Com autorização específica, backup da chamada em 0x800F35E8, substituição temporária de 48314a18 por 4bf70f65 e restauração pausada conferida antes do encerramento. 3.610 amostras válidas. Jogador confirmou que conseguiu guardar e usar o menu. O SHA-256 do s05 original permaneceu igual.

| Quadro | Observação |
| --- | --- |
| 1502356 | Mão livre. Códigos 635, 630, 0 e 127 nas posições 0 a 3. |
| 1502563 | Posição 1 livre. Sem prova do destino de 630 nesse instante. |
| 1502990 | Mão 007f0101, código 127, quantidade 1 e atributo 1. Restam 635 e 0 nas posições 0 e 2. |
| 1503134 | Retirada 0x11 observada. |
| 1503194 a 1503198 | Mão livre e grade estável. Só a posição 1 mudou, saldo +1 de 127, conforme previsto. |
| 1503608 a 1503674 | Outra retirada e 630 na posição 3, sem vínculo inicial estável para confirmar a segunda transferência. |

A sequência longa aceitou somente vazia e A. A transferência independente de 127 satisfaz os critérios da EV-82 e EV-83 neste caso. Não comprova empilhamento, limite real da mochila, origem no terreno ou replicação. As 44 verificações de observação e cultivo passaram. A única escrita de teste foi a correção reversível do menu.

## EV-94

### E5/B4 · Duas quedas durante a transferência da mochila

Hipótese do §6. A confirmação de uma coleta deve sobreviver à perda das páginas parciais mesmo se o cliente cair novamente durante a consulta do recibo. O critério exige um único pedido, todas as identidades e posições corretas e nenhuma mochila parcial publicada.

Em test_coleta_sessao.py, test_quedas_durante_coleta_e_recuperacao_paginada inicia dois processos Python sucessivos com bancos SQLite temporários separados para cliente e anfitrião. Cada processo contém os dois lados da ponte em memória. O primeiro coleta a última unidade disponível para completar a mochila e encerra abruptamente após receber a primeira página. O segundo recupera o recibo e encerra após a penúltima página. A terceira instância usa os arquivos para consultar o mesmo pedido e receber a mochila inteira.

**Resultado.** O teste confirmou 5.940 unidades em 60 pilhas de 99, a unidade coletada na posição 59, todas as identidades e posições iguais às do anfitrião, um pedido e nenhum item no chão ou com P2. A abertura seguinte encontrou o recibo resolvido. Suíte offline com 208 aprovações e dois testes UDP excluídos.

**Limite e plano B.** O teste exercita a implementação EV-93 sem mudanças no protocolo. A nova sessão reinicia a transferência da primeira página. Se houver nova interrupção, manter o recibo e consultar novamente. A capacidade é sintética. Não houve Dolphin, rede ou leitura de inventário nativo.

## EV-93

### E5/B4 · Recibo persistente por mundo e jogador

Hipótese do §6. Se a dupla perder também a memória dos clientes, o identificador da coleta gravado antes de expor o pacote para envio deve permitir recuperar a decisão do anfitrião sem nova retirada.

No protótipo, use ClienteColeta(canal, servidor, arquivo_recibos=caminho) com um arquivo SQLite local próprio e reutilize o caminho ao reabrir. O canal fornece o mundo e o jogador. A abertura prepara a consulta em pendente quando encontra recibo. O transporte precisa enviar essa consulta. A confirmação validada remove apenas o identificador correspondente. Uma segunda coleta concorrente não pode substituir o recibo. Sem arquivo o cliente mantém o comportamento em memória da EV-92.

**Evidência.** Em test_coleta_sessao.py, test_reconectar_dupla_sem_republicar_objeto agora também recria ambos os clientes e o anfitrião com P1 e P2 alternando a vitória. Um único arquivo de clientes preserva as duas respostas separadas. test_recibo_isolado_e_resposta_atrasada verifica outro mundo, outro jogador, concorrência e resposta antiga depois de gravar uma nova intenção. A coleta que não chegou retorna sem_registro. Suíte offline com 207 aprovações e dois testes UDP excluídos.

**Limite e plano B.** As instâncias foram recriadas dentro do mesmo processo. Sem recibo, consultar o estado antes de iniciar nova ação. Se a gravação falhar, o pedido não é liberado para envio. Sem integração ao iniciador ou ao jogo.

## EV-92

### E5/B4 · Reconexão com confirmação perdida

Hipótese do §6. Após reiniciar o anfitrião, recuperar o resultado original pelo identificador da coleta evita repetir a ação com outro número de sessão. A confirmação deve funcionar mesmo sem republicar a área.

ClienteColeta.reconectar recebe o novo canal do mesmo jogador e devolve um novo cliente com consulta pendente. Se houver coleta sem resposta, a ação recibo consulta o pedido anterior por sessão e sequência. ColetaHost.consultar_pedido restringe a leitura ao mundo aberto e ao jogador definido pelo canal. A resposta combina o resultado histórico com o inventário atual. Sem coleta pendente, a reconexão consulta apenas o estado.

**Evidência.** Em test_coleta_sessao.py, test_reconectar_dupla_sem_republicar_objeto alterna o vencedor, descarta ambas as respostas, interrompe a publicação da EV-91 e reabre o banco. Os dois clientes perdem a primeira resposta de reconexão e recuperam a decisão na segunda tentativa. Pacotes antigos são rejeitados. A fila registra divergência e fica vazia após a publicação. Permanecem dois pedidos e uma unidade na mochila vencedora. test_reconectar_pedido_nao_entregue confirma que sem_registro preserva o chão. Suíte offline com 204 aprovações e dois testes UDP excluídos.

**Limite e plano B.** Transporte em memória, sem Dolphin. O cliente precisa manter o recibo em memória até concluir a resposta. Se perder essa referência, consultar o estado atual e aguardar nova ação do jogador. A retomada não dispara automaticamente outra coleta.

## EV-91

### E5/B4 · Recuperação automática das decisões

Hipótese do §6. O anfitrião pode recuperar uma comparação já validada sem pedir outra amostra aos jogadores se persistir a decisão antes de publicá-la. A EV-90 dependia do reenvio integral.

Em coleta.py, ColetaHost valida o lote e grava as decisões novas em sorteios_pendentes numa primeira transação. A segunda aplica as revisões mais recentes e esvazia a fila do mundo na mesma transação. Abrir o mesmo mundo ou iniciar outro lote retoma o trabalho. As leituras brutas ficam fora da fila. A rotina não altera mochilas nem libera novas ofertas.

**Evidência em test_identificar_cultivo.py.** O teste de lote da EV-90 agora interrompe a publicação na segunda origem e repete a falha na primeira reabertura. As três decisões permanecem pendentes até a falha ser removida. Abrir outro mundo preserva a fila. A próxima abertura do mundo correto confirma a revisão 2 nas três origens antes de qualquer reenvio. O teste test_queda_do_processo_apos_gravar_fila encerra abruptamente um processo Python após inserir uma decisão ainda sem confirmação final. O banco reaberto recupera a decisão, esvazia a fila e preserva a única unidade de P1. Suíte offline com 201 aprovações e dois testes UDP excluídos.

**Limite e plano B.** Antes da primeira confirmação em disco, é necessário reenviar o lote. Se a publicação continuar falhando, a abertura registra a falha por exceção e a fila permanece para nova tentativa. Queda de energia, reconexão de clientes e integração com o jogo seguem sem prova.

## EV-90

### E5/B4 · Retomada de várias retiradas

Hipótese do §6. Se uma comparação falhar após atualizar uma origem, uma única transação deve preservar a revisão anterior em todas as origens enviadas. Isso evita misturar decisões de duas rodadas depois de reabrir o banco.

Em identificar_cultivo.py, avaliar_retiradas compara as duas sequências de grades uma vez. Em coleta.py, ColetaHost.avaliar_lote_sorteios verifica as retiradas em uma transação SQLite. Exige uma área, pelo menos uma origem e nenhuma origem repetida. A revisão continua sendo verificada por objeto. A chamada individual usa a mesma rotina.

**Evidência.** Em test_identificar_cultivo.py, test_lote_interrompido_retomado_e_repetido provoca um erro SQLite na segunda gravação da revisão 2. Após reabrir o banco temporário, as três origens conservam a revisão 1. O reenvio em ordem inversa produz uma decisão pendente, uma divergente e uma inconclusiva. A repetição após nova abertura mantém dois itens de P1, um de P2 e o chão vazio. Lote vazio, duplicata, mistura de áreas e geração sem retirada são rejeitados. Suíte offline com 200 testes aprovados e dois de UDP excluídos.

**Limite e plano B.** A falha é simulada dentro da transação. Não houve queda real de processo ou teste no Dolphin. O chamador precisa reenviar as mesmas leituras e revisão. Se elas se perderem, conservar as decisões anteriores e não liberar outra coleta.

## EV-89

### E5/B4 · Decisão do anfitrião após retirada

O objetivo é impedir uma segunda coleta indevida quando a dupla repete ou contradiz um sorteio. Hipótese do §6. Persistir a última revisão do anfitrião por mundo, área, origem e geração permite rejeitar resultados antigos depois de reiniciar o protótipo.

Em `identificar_cultivo.py`, `avaliar_retirada` usa P1 como referência inicial e compara as três leituras de cada lado da EV-88. Em `coleta.py`, `ColetaHost.avaliar_sorteio` exige que o item inicial já tenha dono. Grava na tabela separada `sorteios` a revisão, os dois códigos previstos e a decisão. A repetição é comparada por esses valores resumidos. A revisão é do anfitrião e independe do quadro de cada jogador.

- Trajetórias diferentes ou códigos diferentes resultam em divergência.
- Trajetórias iguais sem candidato deixam o resultado inconclusivo.
- Candidatos concordantes aguardam confirmação de uma nova geração.

O teste `test_sorteio_persistente_sem_duplicar` reabre um banco temporário, repete a decisão, tenta substituir a mesma revisão e reenviar uma antiga. Após os pedidos dos dois jogadores, só P2 conserva a unidade original. Suíte offline de coleta, mão, mochila e cultivo com 199 aprovações e dois testes UDP excluídos.

**Limite e plano B.** O ensaio usa dados sintéticos e códigos de amostra. As decisões não alteram o chão nem a mochila. Até validar o reaparecimento nativo, conservar a retirada anterior em todos os casos.

## EV-88

### E5/B4 · Quando uma origem pode voltar a oferecer um item?

Hipótese do §6. Após a retirada, uma célula de tipo zero poderia receber outro objeto. Para evitar duplicação, precisamos identificar a condição de entrada no sorteio e separar uma nova ocorrência de uma recarga.

A cadeia estática passa pelas chamadas em `0x80075578` e `0x800911C0` até `0x8008DFFC`. Entre `0x8008E1C8` e `0x8008E1DC` o jogo exige tipo (+1) e solo (+0) iguais a zero. A chamada em `0x8008E268` participa de uma seleção ponderada. O ramo escolhido grava tipo 3 em `0x8008E300`, consulta `0x8008DF44` e grava a variante em +2 e o atributo 1 em +5. Esse caminho permite resultados diferentes entre cópias. A frequência da chamada continua desconhecida.

### Reprodução offline

Execute `00-comum/ferramentas/debug/identificar_cultivo.py` com os insumos locais da EV-87. Nas 2.871 origens de cada s05 dos perfis 1 e 3, 1.955 têm tipo zero e 1.950 também têm solo zero. Os cinco campos coincidem entre arquivos. São duas referências estáticas, sem sequência temporal.

Em `test_identificar_cultivo.py`, o critério positivo exige em cada sessão três quadros crescentes na mesma origem, com tipo 3 elegível, ambos os campos zerados e tipo 3 elegível com atributo 1. Os quadros podem ter números diferentes entre jogadores. A dupla só concorda quando os cinco campos coincidem em cada etapa. O chamador deve trocar o identificador de sessão a cada recarga. A suíte de coleta, mão, mochila e cultivo passou em 198 testes, com dois de UDP excluídos.

**Limite e plano B.** A rotina pode limpar a célula antes do sorteio no mesmo quadro. A ausência de uma leitura intermediária deixa o caso inconclusivo. Mesmo uma sequência concordante é apenas candidata. Manter a oferta consumida até confirmar a retirada e a nova geração pelo anfitrião. Nenhuma concessão ao inventário decorre deste diagnóstico.

## EV-87

**E5 · B4.** Para testar a origem EV-86 fora do primeiro campo, verificamos
se cada parcela do catálogo possui uma matriz separada e se a mesma origem
pode ser oferecida duas vezes após republicação.

**Método.** O [diagnóstico](../../ferramentas/debug/identificar_cultivo.py)
usa a tabela de desvios em 0x8036F140 da função 0x8017B190. Para cada
grupo reconhece o retorno direto ou a seleção por índice em uma tabela
temporária. Os deslocamentos são relativos a 0x80492800. Exige bases
alinhadas e intervalos de largura × altura × 8 sem sobreposição entre
0x80493040 e 0x80499060, com limite superior exclusivo. Para grades
carregadas, confere também a base em +0x10 contra a parcela identificada.

**Reprodução.** Executar na raiz
`python 00-comum/ferramentas/debug/identificar_cultivo.py`.
Os dois s05 coincidiram em tipo, variante, estágio e atributo nas 2.871
células das 116 parcelas. Cada perfil apresentou 1.955 registros de tipo 0
e 916 de tipo 3. Destes, 513 passaram no filtro da ação 10.

**Disputa offline.** Em SQLite descartável, alternamos quem pediu primeiro
em cada origem. Republicamos a mesma unidade, tentamos coletar pelo outro
jogador e repetimos o pedido vencedor. O banco preservou exatamente os
objetos esperados, 257 para P1 e 256 para P2. Os pedidos foram sequenciais,
sem sockets, verificação de alcance, limite de mochila ou alteração dos saves.

**Limite.** Os [testes](../../ferramentas/tests/test_identificar_cultivo.py)
excluem divergências, plantas e registros não elegíveis. Uma chave ausente
interrompe a comparação. A grade ativa e o reaparecimento de objetos do
tipo 3 ainda precisam de evidência própria. Não usar a rebrota da EV-85
para renovar esses objetos. A igualdade das referências não demonstra
sincronização entre partidas independentes.

## EV-86

**E5 · B4.** Para impedir que recarregar a área gere uma segunda oferta,
o [identificador offline](../../ferramentas/debug/identificar_cultivo.py)
testa a chave candidata `campo/grupo/parcela/coluna/linha`. A chave
identifica o local. A geração da produção continua separada na EV-84.

**Executável.** 0x800BF01C consulta a tabela em 0x803553B8 com passo 8.
0x8009183C percorre descritores de 32 bytes e chama 0x8017B190 e 0x8008FD20.
A grade usa altura em +0, largura em +4 e a matriz de dados em +0x10.
Para índice linear `linha * largura + coluna`, o registro de 156 bytes
aponta para a célula de 8 bytes correspondente. O identificador verifica
esse vínculo e exige geometria única, incluindo altura do terreno e limites.
Os ponteiros e a ordem de carregamento ficam fora da chave.

**Reprodução local.** Na raiz, executar
`python 00-comum/ferramentas/debug/identificar_cultivo.py`.
No DOL de referência, 25 grupos contêm 116 geometrias distintas e 2.871
chaves de célula sem colisões. Para o grupo 0, 0x8017B1F0 soma 0x840
à base 0x80492800. Nos dois s05, mesmo sem grades carregadas, a matriz
27 × 15 contém 233 células de tipo 0 e 172 de tipo 3. Os quatro campos
comparados coincidiram nas 405 posições. Das 172 de tipo 3, 66 passaram
no filtro EV-75. O tipo 3 é removido nesse ramo, sem prova de rebrota.

**Critério e alternativa.** Os [testes](../../ferramentas/tests/test_identificar_cultivo.py)
simulam mudança de endereços e índice local de 0 para 19, seguida de uma
disputa sem crédito duplicado. Recusam geometria ambígua e vínculo incorreto.
Ainda falta observar a mesma célula carregada nas duas instâncias, antes
e após travessia. Os s05 podem compartilhar a origem. Não publicar objetos
com base apenas na igualdade entre eles. Manter a oferta suspensa se a
identidade for incerta.

## EV-85

**E5 · B4.** A EV-84 precisa distinguir crescimento de desaparecimento.
O [diagnóstico offline](../../ferramentas/debug/auditar_item_s05.py) testa
se o ramo de colheita permite voltar ao estágio 3 e se a mesma célula
apresenta a sequência 4 → 3 → 4 em quadros crescentes.

**Executável.** Para estágio 4, 0x8008DBC4 calcula o índice como
`4 + variante * 4` no tipo 1 e acrescenta 72 no tipo 2. A entrada fica
em `0x80472B30 + índice * 4`. O ramo em 0x8008F830 consulta o byte +2.
Quando ele é zero, a rotina limpa o tipo. Quando é diferente de zero,
ela grava estágio 3 e limpa o bit alto do atributo. O caminho de crescimento
em 0x8008DFFC consulta a máscara +1, o valor base +0 e outros modificadores.
Ele incrementa o contador da célula em +4 e pode zerá-lo e avançar o
estágio em +3. O valor base isolado não determina uma data de colheita.

**Referências.** Executar `python 00-comum/ferramentas/debug/auditar_item_s05.py`
na raiz. Ambos os s05 deram o mesmo resultado no recorte de 18 variantes
do tipo 1 e 19 do tipo 2. No primeiro, as variantes 1, 4, 6, 7, 9, 10,
12 e 13 permitem retorno e passam no filtro da ação 10. A variante 15
tem retorno marcado, mas é excluída por 0x8008F8E8. Nenhuma das 19 do
tipo 2 tem retorno marcado. Nenhuma grade estava carregada nesses quadros.

**Critério e limite.** Os [testes sintéticos](../../ferramentas/tests/test_item_nativo.py)
conferem ordem, área, grade, variante e atributo. A grade usa altura em
+0 e largura em +4. O diagnóstico rejeita linhas e colunas fora dos limites.
Ponteiros só ajudam a detectar mudança local. Recarga entre amostras e
reutilização de endereço ainda são possíveis. Não alimentar a EV-84
automaticamente. Falta acompanhar uma planta real, identificar sua origem
nas duas cópias e verificar o efeito de sair e voltar à área.

## EV-84

**E5 · B4.** Uma planta pode produzir outra unidade na mesma posição.
O objetivo é impedir que uma observação repetida ou um pedido antigo
retire a nova produção. A hipótese é que o anfitrião consegue separar
ciclos com uma origem estável e uma revisão crescente por mundo e origem.

**Implementação de bancada.** A [sessão](../../../02-implementacao/C-dolphin/ponte-real/coleta_sessao.py)
recebe do anfitrião cena, mapa, origem, posição, revisão e estado em
`observar_cultivo`. A posição precisa permanecer fixa na sessão.
O [banco](../../ferramentas/core/coleta.py) persiste o ciclo na mesma transação
que cria a unidade. A revisão é lógica e pode ser recuperada por
`ultima_revisao_cultivo`. Não usar o contador de quadros como revisão.

| Sinal do anfitrião | Efeito |
|---|---|
| Primeiro pronto | Cria a geração 1 com o item informado |
| Pronto repetido | Preserva a geração e a posse |
| Incerto | Suspende a oferta e preserva o último estágio conhecido |
| Crescendo | Encerra a oferta anterior sem retirar unidades das mochilas |
| Pronto após crescimento | Gera uma nova unidade |

O cliente continua pedindo uma identidade completa. Uma nova tentativa
contra a oferta encerrada não alcança a seguinte. Repetir uma decisão
anterior recupera o resultado sem conceder outra unidade.

**Evidência e limite.** Os [testes de banco](../../ferramentas/tests/test_coleta.py)
e [da dupla](../../ferramentas/tests/test_coleta_sessao.py) cobrem reinício,
suspensão, revisões antigas, troca de item indevida, falha no meio da
publicação, reenvio e duas colheitas sucessivas. Sinais sintéticos e mensagens
em memória. Ainda falta identificar a mesma planta nas duas cópias e provar
o retorno ao crescimento no jogo. Ausência de leitura ou troca de área
não demonstram crescimento. Sem confirmação, suspender a oferta.

## EV-83

**E5 · B4.** Para descobrir se uma tentativa seguiu a previsão do mod,
o [observador](../../ferramentas/debug/observar_mochila.py) calcula o destino
na primeira marca usando a mesma função de escolha do
[anfitrião](../../ferramentas/core/coleta.py). Não abre o banco da partida.
A chave de comparação é o par código e atributo bruto, sem identificar
a unidade entre cópias.

**Leitura do resultado.** Ao concluir G ou a sequência B → vazia da EV-82,
o console mostra o índice previsto, as posições alteradas e o saldo do
item. A concordância exige uma única mudança na posição prevista, saldo
integral, retirada observada e mão livre estável. O comparador da EV-76
continua independente da função do anfitrião. Se a fase faltar ou houver
conflito, o resultado não confirma a transferência. Sem espaço, preservar
o item não prova que o comando foi executado.

**Evidência.** Os [testes sintéticos](../../ferramentas/tests/test_observar_mochila.py)
distinguem saldo certo em posição errada, atributo diferente, quantidade
excedente e a prioridade de uma pilha 98/99 na posição 59 sobre a vaga 0.
A repetição da EV-80 manteve 60 posições e 1.175 previsões coincidentes
em cada s05. Nenhum dos arquivos contém a transferência. Falta observar
uma tentativa real. Em caso de divergência, manter a comparação sem crédito.

## EV-82

**E5 · B4.** Dois estados finais compatíveis podem esconder uma troca
intermediária. O [observador](../../ferramentas/debug/observar_mochila.py)
agora distingue o caminho da EV-76 de uma comparação apenas pelos extremos.
Usar as mesmas marcas da EV-81, com G antes e depois ou B até a segunda vazia.

1. A marca inicial exige três quadros estáveis.
2. A ação ou pendência 0x11 pode ser observada durante o bloqueio de controle.
   Esse quadro nunca vale como marca estável. A grade deve apresentar a
   alteração exata prevista. Se o objeto ainda estiver vinculado, conferir
   endereço, tabela, dono, código, quantidade e atributo contra a origem.
3. Após a liberação da mão, o resultado com fase observada inclui os números
   dos quadros inicial, intermediário e de mão livre. A marca final exige
   três quadros estáveis. Sem a fase intermediária, o relatório explicita
   que só comparou antes e depois.

**Evidência e limites.** Os [testes sintéticos](../../ferramentas/tests/test_observar_mochila.py)
cobrem os dois sinais de retirada, troca de item durante a animação,
reversão da grade, alteração extra e ordem incorreta. Conflitos observados
invalidam a tentativa. Uma lacuna de amostragem ainda pode ocultar mudanças.
Os dois s05 permaneceram sem vínculo e com quatro posições ocupadas.
Pendente registrar os três momentos numa transferência real. Nenhum
resultado autoriza crédito, sincronização ou escrita no jogo.

## EV-81

**E5 · B4.** Para confrontar as previsões da EV-76 com uma tentativa humana,
o [observador](../../ferramentas/debug/observar_mochila.py) reúne mão, grade,
quadro e contexto. Cada marca exige três quadros distintos com mão e grade
estáveis. Uma amostra inválida interrompe a janela. A troca detectada de
área ou ator e o retrocesso do contador invalidam a sequência.

Sem argumentos, o comando lê somente os dois arquivos conhecidos.

```powershell
python 00-comum/ferramentas/debug/observar_mochila.py
```

Nos perfis 1 e 3, quadros 14671 e 1502348, retornou quatro posições ocupadas
e mão sem vínculo. Uma imagem isolada não satisfaz a sequência.

**Procedimento futuro.** Para uma janela já aberta e autorizada, acrescentar
`--pid PID` com o número da instância. O programa usa SessaoLeitura por até
180 s e imprime os resultados no console. Não inicia nem encerra o jogo.
Com o controle livre, alternar o foco para o console e usar Espaço para
marcar, em ordem, vazia → A → B → vazia → A. A e B devem ter códigos
distintos. Guardar B antes da segunda marca vazia. Para testar separadamente,
pressionar G antes e depois da ação, inclusive sem espaço. R reinicia e
Esc encerra a observação. O programa termina na quinta marca aceita.

**Critério e limites.** Os [testes](../../ferramentas/tests/test_observar_mochila.py)
usam dados sintéticos. Uma vaga preenchida ou pilha incrementada exige
a mudança exata esperada e a saída da mão. A ausência de espaço com mão
preservada não comprova que o comando foi executado. As marcas comparam
extremos estáveis e não demonstram a fase intermediária nem a geração do ator.
Se o contexto for ambíguo, reiniciar a sequência. O modo por PID continua
sem validação ao vivo. Nenhuma observação concede posse.

## EV-80

**E5 · B4.** Antes de integrar o inventário à partida, avaliar se a ponte
preserva código, quantidade, atributo e posição de uma grade observada.
O [comparador](../../ferramentas/debug/comparar_mochila_s05.py) confere
o DOL e os s05 da EV-70 e cria um banco SQLite em memória por perfil.
O atributo bruto integra o identificador de teste sem assumir significado.
As origens são sintéticas e descartáveis. Não servem como identidade entre
cópias. A consulta passa pela serialização e pelo cliente sem abrir sockets.

```powershell
python 00-comum/ferramentas/debug/comparar_mochila_s05.py
```

**Resultado.** Nos perfis 1 e 3 as 60 posições voltaram iguais, incluindo
quatro ocupadas em cada perfil. Os catálogos de limites coincidiram.
Cada perfil teve 1.175 escolhas de vaga coincidentes com o modelo da EV-74,
uma por código e uma adicional por código empilhável na quantidade máxima.
As grades são iguais, portanto não representam duas situações de jogo
diferentes. Nenhum comando foi executado no jogo.

**Critério e alternativa.** Os [testes de comparação](../../ferramentas/tests/test_comparar_mochila_s05.py)
distinguem mudança de posição, saldo e atributo. Os [testes da ponte](../../ferramentas/tests/test_coleta_sessao.py)
confirmam que uma origem duplicada, inclusive entre chão e mochila, ou uma
pilha mista mantém o estado anterior e o pedido pendente. O próximo controle
é uma sequência real antes e depois de guardar. Sem identidade de origem
confirmada, manter as unidades fictícias isoladas do banco da partida.

## EV-79

**E5 · B4.** A EV-78 ainda não demonstrava que uma mochila cheia caberia
no transporte local após perda de confirmação. O critério foi reconstruir
as 5.940 unidades e suas posições, sem crédito extra, após reenvio e nova sessão.

**Resultado em 127.0.0.1.** O [teste UDP](../../ferramentas/tests/test_coleta_sessao.py)
preparou 5.939 unidades fictícias no SQLite temporário e coletou a última.
O cliente descartou a primeira e a quarta resposta após recebê-las.
A coleta levou 135,8 ms com 14 respostas, a maior com 35.581 bytes.
A consulta após registrar uma nova sessão levou 108,8 ms com 12 respostas.
Os itens e as posições coincidiram. São medições de uma execução no mesmo
PC, sem incluir espera por expiração real, abertura de conexão ou Dolphin.
Os tempos incluem processamento do anfitrião e montagem no cliente.

**Retomada.** Após `cliente.pedir(...)`, usar `cliente.concluir(trocar)`.
A função fornecida envia os bytes e devolve dados e endereço com espera
limitada. O cliente tenta até três vezes por parte. Se esgotar, mantém
o último estado completo e o pedido pendente. Chamar `concluir` novamente
na mesma sessão retoma a parte. O teste em memória simulou três expirações
seguidas e confirmou uma única decisão no banco. Se a sessão for perdida,
reconectar e consultar o estado antes de emitir outra ação.

**Reprodução.** Executar na raiz com o ambiente Python do projeto.

```powershell
python -m pytest -q -s 00-comum/ferramentas/tests/test_coleta_sessao.py -k udp
python 00-comum/ferramentas/debug/demonstrar_coleta.py
```

A demonstração da dupla confirmou bloqueio no menu, disputa pelo mesmo
objeto, visibilidade da mão e preservação de uma unidade após reinício.
A prova não abrange LAN, integração nativa ou latência durante a partida.

## EV-78

**E5 · B4.** Uma mochila com 60 pilhas de 99 unidades pode exceder
65.507 bytes quando cada unidade preserva a origem. Antes, a confirmação
podia falhar depois da gravação da posse. A hipótese de bancada é que
uma única versão dividida em partes permite recuperar toda a grade sem
reaplicar a coleta nem expor uma mochila parcial.

**Comunicação local.** A [ponte](../../../02-implementacao/C-dolphin/ponte-real/coleta_sessao.py)
mantém respostas pequenas em uma mensagem. Para respostas grandes guarda
uma versão por jogador, com até 2.048 partes de 30.000 caracteres ASCII
antes do encapsulamento. Repetir o pedido inicial devolve a primeira parte.
O cliente solicita as seguintes por sessão, sequência, revisão e índice.
Enquanto a resposta estiver incompleta, usar o valor atual de
`cliente.pendente`, inclusive após perda. A [demonstração](../../ferramentas/debug/demonstrar_coleta.py)
segue essa regra. Uma nova conexão invalida as partes da anterior.

**Evidência.** O [teste de sessão](../../ferramentas/tests/test_coleta_sessao.py)
preparou 5.939 unidades e coletou a última. Reenvio, página duplicada,
revisão divergente e reconexão preservaram as 5.940 unidades e posições.
As mensagens passaram pela serialização em memória, sem sockets.
O [teste de grade](../../ferramentas/tests/test_coleta.py) comparou
200 escolhas em 20 grades sintéticas de 60 posições com o modelo offline
da busca EV-74/76. Nenhuma divergência. O atributo foi representado por
nível apenas para testar igualdade, sem afirmar significado nativo.

**Limites.** O teste não mede perda ou latência de rede. Acima do teto de
partes a ponte ainda rejeita o estado. A escolha de vaga aguarda comparação
com capturas reais. Manter a última versão completa em caso de interrupção.

## EV-77

**E5 · B4.** A soma por item da EV-73 perde informação quando as pilhas
estão fragmentadas. O [anfitrião](../../ferramentas/core/coleta.py) agora
guarda a posição de cada unidade na mesma transação da posse e do pedido.
Ao abrir um mundo antigo, atribui posições por ordem de registro às unidades
sem posição. Não há como recuperar a disposição histórica. Sem limites
configurados, a bancada continua sem restrição prática de espaço.

**Uso na bancada.** Configure vagas e limites pela EV-73. Consulte
`host.pilhas(1)` para ver a ocupação por posição e `host.posicoes(1)`
para localizar cada objeto. A coleta continua unitária. A consulta
`host.prever_lote(1, item, 3)` procura uma pilha compatível com espaço
para três unidades e depois uma vaga livre. Não reserva espaço.
A redução de limites é recusada se invalidar uma posição ou pilha existente.

O [cliente local](../../../02-implementacao/C-dolphin/ponte-real/coleta_sessao.py)
gera o pedido com `cliente.pedir("mover", objeto, posicao=2)`. O índice começa
em zero. A unidade mantém a identidade. O anfitrião verifica controle livre,
posse e destino. A resposta inclui `posicoes` na ordem de `mochila`.
Atualizar os dois lados juntos, pois o cliente exige esse campo.

**Evidência.** Nos [testes do banco](../../ferramentas/tests/test_coleta.py),
três pilhas de 98/99 recusaram a previsão de três unidades e aceitaram
uma. Após reabrir o banco, as 294 unidades permaneciam distribuídas.
Os [testes da sessão](../../ferramentas/tests/test_coleta_sessao.py) cobrem
reenvio, reconexão, tentativa pelo parceiro e área de origem ausente.
Os pacotes foram exercitados em memória. Falta validar a transferência
nativa da EV-76. Se houver divergência, manter o banco separado do jogo.

## EV-76

**E5 · B4.** Para reconhecer uma transferência sem duplicar o crédito,
verificamos se guardar exige que a mão esvazie antes da alteração da mochila.
O executável mostra a ordem inversa no caminho abaixo.

1. Em 0x800C234C, após as verificações 0x800C8040 e 0x800C4854, o jogo
   monta uma célula com código, quantidade e atributo do objeto em +0xA48.
2. A chamada em 0x800C2444 usa 0x80082354. A busca 0x80082340 passa
   60 posições e o acesso 0x80080AF8 à rotina 0x800815CC. O endereço
   corresponde à grade da EV-72. A busca independe do menu da EV-74.
3. Para itens empilháveis, procura a primeira pilha com código e atributo
   iguais que comporte a quantidade inteira. Depois procura a primeira vaga.
   Três unidades não cabem em três pilhas de 98/99 sem uma vaga livre.
   A ocupação agregada da bancada EV-73 não representa essa fragmentação.
4. Na vaga copia quatro bytes. Na pilha soma somente a quantidade.
   Só após o sucesso o chamador define +0xA58 como 0x11 e chama 0x800BFEE8.
   Sem destino, o retorno zero desvia para 0x800C246C, com aviso e sem
   iniciar essa retirada. A permanência da mão no jogo ainda requer medição.

**Verificação.** O [diagnóstico](../../ferramentas/debug/auditar_item_s05.py)
conferiu as chamadas e a bifurcação no executável local. Os dois s05
continuam sem vínculo na mão e não formam uma sequência de transferência.
Os [testes sintéticos](../../ferramentas/tests/test_item_nativo.py) comparam
as 60 células e distinguem a fase intermediária da retirada concluída.
Quadro repetido, quantidade ou atributo divergente e alteração extra na
mochila impedem confirmar o resultado. Uma mão preservada sem vaga também
pode significar que o jogador não tentou guardar.

**Critério e alternativa.** Na mesma sessão, área e geração, observar uma
tentativa marcada, a mudança prevista na grade, a fase 0x11 e a mão sem
vínculo ao final. Repetir sem espaço. Se a sequência não for observável,
não inferir concessão ou perda pela presença simultânea nos dois locais.
O comparador exige que o chamador garanta o contexto e não envia eventos.

## EV-75

**E5 · B4.** Para evitar creditar duas vezes uma coleta, investigamos se
o ramo 10 de 0x801A9A48 usa diretamente a busca de mochila da EV-74.
O trecho examinado chama a criação na mão e a atualização do terreno.
Não demonstra transferência para a mochila nem cobre todo objeto solto.

**Evidência estática.** O alvo do jogador (+0x99C, X/Z) é procurado entre
20 referências a partir de 0x80472AC8. 0x80090324 usa células de lado
100 e passo de registro 0x9C. 0x8008F8E8 decide se o registro pode ser
coletado. Os campos +1, +2 e +3 são tipo, variante e estágio.

| Tipo | Condição | Código previsto para variante v |
|---|---|---|
| 1 | estágio 4, exceto v = 15 | v + 37 |
| 2 | estágio 4 | v + 55 até 15, depois v + 66 |
| 3 | v entre 5 e 15 | v + 66 |
| 3 | v igual a 16 ou 17 | 127 ou 128 |

0x801A9B90 chama 0x8006BA28 com uma unidade e os sete bits baixos de +5.
O chamador segue para 0x80091A28 sem conferir o retorno. Em 0x8008F7C4
o tipo pode ser zerado ou o estágio voltar a 3. Uma alteração do terreno
sozinha não comprova posse.

**Verificação.** O [diagnóstico offline](../../ferramentas/debug/auditar_item_s05.py)
conferiu as chamadas no DOL. Os dois s05 tinham zero grades presentes.
Os [testes sintéticos](../../ferramentas/tests/test_item_nativo.py) cobrem
limites de variante, localização, releitura após a ação, remoção, retorno
ao estágio 3, perda de grade e alerta de aumento simultâneo na mochila.
O alerta não prova duplicação.

**Critério e alternativa.** Comparar quadros reais na mesma área e geração,
com a célula identificada durante a ação e relida depois. Exigir mudança da
origem, aparecimento da unidade prevista na mão e saldo da mochila observado
separadamente. A chave local de grade, coluna e linha não identifica uma
geração entre cópias. Em caso de dúvida, manter a análise fora da sessão.

## EV-74

**E5 · B4.** Para prever o destino sem misturar as duas grades, verificamos
se a busca da EV-73 restringe a categoria do item nas 60 posições.
O filtro dessa grade aceita todos os códigos nessa etapa. A grade de quatro
tem uma regra própria. Isso não prova que toda ação de coleta seja permitida.

**Evidência estática.** As entradas 0x80363A4C e 0x8037744C apontam para
0x80197548. A busca consulta o método +0x10 da tabela em célula +0xCC tanto
ao empilhar quanto ao procurar vaga.

| Grade | Construção das células | Filtro |
|---|---|---|
| 60 | 0x8013681C usa 0x8016172C | 0x80369408 aponta para 0x800FC6FC, que retorna 1 |
| 4 | 0x80202850 usa 0x802029D0, que substitui a tabela da célula | 0x80377468 aponta para 0x80206AC8, que aceita categorias 19 e 20 e a sentinela de vazio |

0x8015F2B0 lê a categoria dois bytes antes do limite da pilha. A sentinela
0x2E8 não é uma entrada coletável. O [diagnóstico](../../ferramentas/debug/auditar_item_s05.py)
da EV-72 contou 270 códigos da categoria 19 e 16 da categoria 20 em cada s05.
Para cada linha simulou uma unidade extra com o mesmo atributo, partindo da
imagem original. Os índices começam em zero.

| Código | Destino na grade de 60 | Destino na grade de 4 |
|---|---|---|
| 635 e 630, separadamente | 4 | recusado |
| 0 | 2 | recusado |
| 127 | 3 | 0 |

**Critério e limite.** Os [testes](../../ferramentas/tests/test_item_nativo.py)
verificam categorias vizinhas, pilha de 98 e 99, grade cheia e isolamento.
Falta comparar com uma transferência real e verificar se a coleta fora do
menu usa a mesma busca. Até lá, a previsão não concede itens nem modifica
a política do anfitrião.

## EV-73

**E5 · B4.** Para prever se uma unidade cabe, testamos se o menu usa
um limite único. A análise do executável e dos dois s05 refuta essa hipótese.

**Grade.** 0x8013665C passa 6, 5 e 60 a 0x801970C0. A base 0x801892CC
guarda o produto 30 em +0 e o total 60 em +0x0C. A entrada 0x80363A44
aponta para 0x8013681C, que preenche a grade com a tabela EV-72.
O total configurado não prova que todas as posições estejam liberadas.

**Busca.** 0x80197548 prioriza a primeira pilha elegível com código e
atributo iguais que aceita toda a quantidade. Depois procura uma posição
vazia elegível. Consulta 0x800CD704 e 0x8015F2F0 para obter o byte em
`0x8049F1B0 + 0x2866 + 0x34 * código`. A sentinela 0x2E8 fica fora do catálogo.
O [diagnóstico](../../ferramentas/debug/auditar_item_s05.py) da EV-72
conferiu os acessos no DOL e produziu a mesma distribuição nos dois s05.

| Limite | Códigos nessa faixa de limite | Códigos presentes na grade |
|---|---:|---|
| 1 | 313 | 635 e 630 |
| 99 | 431 | 0 e 127 |

São registros de catálogo, sem confirmação de que todos sejam coletáveis.
O simulador `prever_destino` exige 60 permissões explícitas. Falta identificar
a verificação indireta em +0xCC → +0x10 e validar a coleta com a grade cheia.
Até lá, não inferir permissão a partir de espaço livre.

**Bancada.** O [anfitrião](../../ferramentas/core/coleta.py) aceita
`host.configurar_mochila(1, vagas=2, por_pilha=1, por_codigo={"fruta": 99})`.
Omitir o mapa mantém as exceções por mundo e jogador. Passar um mapa vazio
remove as exceções se os itens existentes couberem. O protótipo conta vagas
por agrupamento ideal e não reproduz a ordem física do menu. Não importa
automaticamente códigos dos saves. Os [testes](../../ferramentas/tests/test_coleta.py)
cobrem persistência e reversão da política se a capacidade ficar insuficiente.

## EV-72

**E5 · B4.** Para comparar a mochila antes e depois de guardar um item,
precisamos distinguir uma alteração de quantidade de uma simples ordenação.
A hipótese é que a tabela em 0x80499240 representa o inventário do jogador.

**Evidência estática.** A rotina 0x80171DAC percorre 64 índices, mas só
classifica os primeiros 60, com passo de quatro bytes e sentinela 0x2E8.
0x80224AD8 percorre 30 pares e soma o byte +2 de códigos específicos.
0x80133584 esvazia e repõe células a partir do menu (+0xBC), usando uma
contagem obtida em execução. O intervalo termina em 0x8049932F inclusive.
Os quatro registros a partir de 0x80499330 seguem separados.
O tamanho físico não determina o número de vagas liberadas ou o limite por pilha.

**Reprodução.** Executar o [diagnóstico da EV-70](../../ferramentas/debug/auditar_item_s05.py)
com o comando abaixo na raiz.

```powershell
python 00-comum/ferramentas/debug/auditar_item_s05.py
```

Nos s05 dos perfis 1 e 3, as posições 0 a 3 contêm, na ordem, os códigos
0x027B, 0x0276, 0x0000 e 0x007F. Todos têm quantidade 1 e atributo 1.
As 56 demais têm código 0x02E8. A comparação entre referências deu saldo
zero. Elas não constituem um antes e depois de uma ação.

**Critério.** Os [testes](../../ferramentas/tests/test_item_nativo.py)
exigem saldo zero ao ordenar ou dividir pilhas e preservam diferenças por
código e atributo. Leituras incompletas ou quantidade zero em célula ocupada
impedem a comparação. Para confirmar a mochila, comparar com o menu e guardar
uma unidade conhecida, verificando a saída da mão e o aumento correspondente.
Repetir com mochila cheia. Se os sinais divergirem, manter o diagnóstico
isolado. Um saldo sozinho não identifica a origem do item nem concede posse.

## EV-71

**E5 · B4.** A coleta precisa preservar a unidade quando falta espaço e
evitar confundir troca de objeto com entrega à mochila. A hipótese de bancada
é que decidir a capacidade dentro da mesma transação da posse impede duas
concessões para a última vaga.

**Teste reproduzível.** Em [test_coleta.py](../../ferramentas/tests/test_coleta.py),
duas conexões disputam uma vaga para o mesmo jogador com objetos distintos.
Uma coleta vence, a outra retorna `mochila_cheia` e o parceiro consegue
coletar a unidade restante. [A sessão](../../ferramentas/tests/test_coleta_sessao.py)
também mostra a unidade no chão após a recusa. Repetir o pedido conserva
a decisão mesmo depois de aumentar a capacidade. Tentar de novo exige outro pedido.

O anfitrião configura `host.configurar_mochila(1, vagas=1, por_pilha=2)`
para experimentar uma vaga de duas unidades. Os limites persistem por mundo
e jogador. Cada pilha agrupa código, qualidade e nível idênticos no modelo
fictício. Segurar mantém a unidade na mochila. Sem configuração, o protótipo
preserva a capacidade ilimitada anterior. Não aplicar estes números ao jogo.

**Análise estática.** Em 0x801A9808, o estado 0x11 em jogador +0x290 pode
zerar +0xA48. O estado 0x12 usa +0xA4C para criar o objeto via 0x8006BA28
e trata +0xA50 separadamente. 0x8006C418 limpa as duas células e redefine
+0xA58 para 0x20. O diagnóstico recusa esses estados e dados pendentes.
Nos dois s05 da EV-70, +0x290 era zero, +0xA50 era 0x02E80101 e +0xA58
era 0x20. Ambos seguem sem vínculo.

**Pendente.** Para confirmar uma transferência nativa, observar o mesmo
item antes e depois de guardar, medir a variação da mochila e repetir com
mochila cheia. Se a origem ou o destino forem ambíguos, manter a observação
desconhecida e a decisão restrita ao banco experimental.

## Escopo do primeiro teste

E1 e E3 do catálogo exigem retirar uma unidade do chão, entregá-la a
uma única mochila e preservar a decisão após reconexão. A primeira prova
é local e usa objetos fictícios. Os dois saves nativos continuam independentes.

O [núcleo de coleta](../../ferramentas/core/coleta.py) roda no anfitrião.
O anfitrião escolhe o mundo e registra cada objeto por categoria, área,
origem e geração de aparecimento. O código do item, a qualidade e o nível
vêm desse registro. As chaves são lógicas e não dependem de ponteiros do jogo.

1. O anfitrião usa `colocar` para publicar uma unidade no chão. Repetir a
   mesma publicação não recria algo já coletado. Uma nova ocorrência precisa
   de uma geração diferente.
2. O anfitrião identifica P1 ou P2 e chama `coletar` com um identificador
   de pedido e a chave do objeto. O primeiro pedido válido ganha. Os demais
   recebem `indisponivel` ou `inexistente` para um objeto desconhecido.
3. Uma transação SQLite guarda a mudança de dono e o resultado do pedido.
   Repetir o pedido devolve a decisão original, inclusive se foi recusado.
   O mesmo pedido para outro objeto é erro. O cliente deve reconciliar a
   mochila com o estado do anfitrião, sem somar unidades ao receber respostas.
4. `chao` lista os objetos sem dono na área. `mochila` conta as unidades
   atribuídas ao jogador por código, qualidade e nível. Ambas as consultas
   usam a mesma tabela. Reabrir o banco com a mesma chave de mundo conserva
   as atribuições.

## Nível 2 · E5 · Coleta por sessão

O requisito de itens no mundo e na mão depende de B4, a autoridade do
anfitrião sobre o estado compartilhado. A hipótese é que cruzar o canal
atribuído pelo anfitrião com observações recentes de posição e controle
permite atribuir uma única unidade e informar o que cada jogador segura.
O ensaio D usa duas pontas locais, objetos fictícios e um banco temporário.
Para passar, só um jogador pode ganhar, o outro deve consultar a mão
correta e a unidade deve sobreviver à reconexão sem aceitar a sessão antiga.
Sem observação confiável ou identidade estável, recusar a ação e deixar
o item sob controle do jogo nativo.

### Como reproduzir

Na raiz do repositório, execute no PowerShell:

```powershell
rf_coop_toolkit/.venv/Scripts/python.exe 00-comum/ferramentas/debug/demonstrar_coleta.py
```

A [demonstração](../../ferramentas/debug/demonstrar_coleta.py) cria três
sockets locais e um banco temporário. P2 tenta pegar uma fruta com o menu
aberto. P1 coleta e perde a primeira confirmação. Após o reenvio, P2
disputa o mesmo objeto, consulta a mão de P1 e vê quando ela fica livre.
Ao reabrir o banco, o programa exige uma unidade na mochila de P1 e zero
nas outras posições. O banco é descartado no final.

### Regras da bancada

- A [ponte de coleta](../../../02-implementacao/C-dolphin/ponte-real/coleta_sessao.py)
  recebe a identidade e o endereço local de cada jogador pelo anfitrião.
  Os dados de posição e contexto vêm de `observar`, com o formato de
  `Mundo` e do ator local. Cena, mapa e quadro devem coincidir. Repetir
  o mesmo quadro não renova sua validade. O raio tridimensional e o prazo
  são parâmetros de teste, sem calibração nativa.
- Os comandos são `consultar`, `coletar`, `segurar` e `guardar`. Há um
  pedido pendente por cliente. O reenvio mantém a sequência e recebe a
  decisão anterior com uma nova cópia do estado. Respostas de outro
  endereço, sessão, sequência ou revisão antiga são descartadas.
- A mão referencia uma unidade da própria mochila. O outro jogador
  recebe código, qualidade e nível apenas com observações recentes de
  ambos na mesma cena e mapa. Ele não recebe o restante da mochila.
  Reconectar invalida o canal anterior e esvazia a mão, preservando a posse.
  Os pontos do chão devem ser republicados pelo anfitrião após reinício.
- A ponte usa um despachante sequencial e IPv4 em `127.0.0.1`. O estado
  completo precisa caber em um datagrama. A associação de porta e sessão
  é local. Não expor como serviço de internet ou LAN.

## Evidência e limites

[Testes offline](../../ferramentas/tests/test_coleta.py) disputam um único
objeto com duas conexões, reabrem o banco, repetem solicitações e provocam
uma falha entre transferência e registro do pedido. O critério é conservar
uma unidade entre chão e mochilas, inclusive ao falhar.

Os [testes de sessão](../../ferramentas/tests/test_coleta_sessao.py)
cobrem bloqueios, alcance, validade, ordem, reconexão e UDP local.
Ainda faltam identificar os objetos nativos por leitura, descobrir capacidade
e empilhamento reais, calibrar o alcance, ligar as observações à partida
jogável e mostrar o item no modelo. Não há escrita no jogo.
Se não existir uma chave estável entre as cópias, manter o objeto local até
demonstrar uma associação inequívoca. Não conceder pelo endereço da memória.

## EV-70

**Requisito E5 e bloqueio B4.** Para acompanhar a coleta precisamos distinguir o
que o jogador carrega do equipamento e dos dados temporários. A hipótese é que
o objeto em jogador +0xA48 corresponde ao item visível na mão. Esta análise
complementa a [T97](TAREFA_97_ITEM_NA_MAO_CAMINHO_CONSERVADOR.md).

**Evidência estática.** A rotina em 0x801C1080 usa o jogador de 0x804863D8
e chama 0x8006BD4C em 0x801C10F8. Se o vínculo for nulo, o retorno é zero
e o destino não é preenchido. Reutilizar o destino poderia repetir o item anterior.
Com vínculo, a rotina monta uma célula em ordem big-endian.

| Bytes da célula | Origem no objeto | Interpretação |
|---|---|---|
| 0 e 1 | 16 bits inferiores da palavra +0x74 | Código, sem identidade individual |
| 2 | +0x79 | Quantidade provável pelo consumo de uma unidade em 0x801A9064 |
| 3 | +0x78 | Atributo ainda sem nome |

0x8006BA28 cria o objeto e 0x800D612C registra o dono em +0x9C.
0x800D5F58 consulta a transformação usando o seletor de +0xA0.
Os outros cinco registros usam caminhos separados em 0x8006BC2C e 0x8006BC8C.
0x8006C48C e 0x8006C5EC guardam e restauram um vínculo em +0xA68.
Por isso o diagnóstico recusa seleção temporária, dono divergente ou dados
pendentes. As guardas são conservadoras e específicas destas referências.

**Reprodução offline.** Na raiz, execute
`python 00-comum/ferramentas/debug/auditar_item_s05.py` com os arquivos locais.
O programa confere SHA-256 do DOL e de cada s05, lê em memória e recusa
versões desconhecidas. Nos perfis 1 e 3, quadros 14671 e 1502348,
o jogador era 0x929E48E0, +0xA48 e +0xA68 eram nulos, +0xA6C era 4.
Tanto +0xA4C quanto 0x805711B0 continham 0x02E80101.
Os cinco códigos de equipamento eram 0x2E8. Nenhum controle positivo real.

**Critério e alternativa.** Comparar vários quadros de cada etapa vazia → A → B
→ vazia → A com itens conhecidos. Verificar se o código distingue A de B e
se repete ao voltar a A. Variar só a quantidade e depois só o equipamento.
Se divergir, manter a mão remota desconhecida e investigar a transferência
entre chão e mochila. Mesmo uma correspondência não identifica uma unidade
única entre jogadores. Nenhum resultado desta ferramenta concede itens.

<a id="ev95-transferencia"></a>

## EV-95 · Uma unidade entre mochilas reais · 02/01/2027

**Gate E5.** Entregar um broto ao parceiro. A guarda local da EV-95 não demonstrava crédito em outro processo. Hipótese de que a grade real de 60 células aceita duas alterações coordenadas, sem objeto na mão. Exigir item, quantidade, atributo, catálogo e contexto conhecidos, saldo total constante após retomada, demais células intactas e reversão exata. Na divergência, interromper sem reenviar, reverter apenas estados reconhecidos e descartar ambas as cópias. Se a grade fosse reconstruída pelo motor, localizar a operação nativa antes de prosseguir.

**D local.** Em `debug/ensaio_transferencia_127.py`, duas cópias descartáveis do mesmo s05, na casa e com mãos vazias. Sessão `1798870915783760800` em `00-comum/evidencias/ev95/`. Backup das duas grades antes da escrita. Quadro 1502352, quarta célula de 0x80499240, limite 99 em ambos. A previsão da mochila escolheu a pilha existente. Cada escrita alterou quatro bytes em 0x8049924C.

| PID | Antes | Após dez quadros | Reversão pausada |
|---|---|---|---|
| P1 16332 | 007f0101 | 02e80000 | 007f0101 |
| P2 38840 | 007f0101 | 007f0201 | 007f0101 |

No quadro 1502362, ambas as grades inteiras conferiram. O crédito foi desfeito e conferido antes de devolver a unidade ao emissor. Ambas as cópias encerradas. SHA-256 do s05 preservado `7759d98190fc57bfd1c830455990dceb8b298ff6075a460a08d362bbefda7954`. Registros locais `backup.json` (SHA-256 `d6d83297ee93e1f9d17dadf0fa83623fdea68f576574314454e99b0b51dd5dab`) e `eventos.jsonl` (`c0ed7e341074098d97500d8e23eb252f98f4e779d8d71c85d3d2cfa5e55c6991`).

**Limites.** Coordenador local com jogos pausados. Repetir a operação contra as grades já alteradas falha. Interrupções após cada escrita e crédito desconhecido foram testados offline. Se perder acesso, a segurança depende do descarte sem salvar. Sem garantia de atomicidade entre processos, comando jogável, objeto visual, gravação em disco ou sincronização LAN. A próxima prova deve conferir a interface e recarregar duas cópias descartáveis com saldos 0/2, incluindo interrupção entre gravações e recuperação do par anterior. Não habilitar em perfis reais antes disso.

Regressão local da rodada sobre `1db4d1d3` com alterações locais, 2.208 testes aprovados. O CI verde da base não inclui estas alterações.

<a id="modo-t"></a>

## M → T · Entrega de um broto na casa s05

### Como jogar

1. Abra [Jogar_Dupla_Local.cmd](../../../02-implementacao/C-dolphin/ponte-real/Jogar_Dupla_Local.cmd), escolha **M** e depois **T**. A partida dura 120 segundos. Fique na casa e aguarde a sincronização. P1 usa setas e P2 usa I/J/K/L.
2. Fechem os menus e mantenham as mãos vazias. Com uma janela do jogo em foco, quem oferece aperta **Q** (P1) ou **H** (P2). O outro aperta sua própria tecla em até dez segundos. Soltem entre toques. A mesma tecla não confirma a própria oferta. Sem confirmação, o saldo permanece.
3. O console exibe o resultado. P1 confere a mochila com M/N e P2 com U/O. Fechem os menus antes do fim. Para devolver, invertam a ordem das teclas.
4. Ao abrir M → T novamente, as posições P1 e P2 recuperam os saldos. A dupla tem dois brotos ao todo. Somente essa distribuição persiste em `%LOCALAPPDATA%/RF-Coop/s05/brotos.sqlite` no usuário do Windows. Não excluir o arquivo para manter o progresso. A partida normal, os outros modos e os saves nativos continuam independentes.

### Critério e proteção

E5 pede uma entrega entre jogadores. O ensaio anterior perdia o saldo ao fechar. A hipótese é reconstruir a quarta célula em duas cópias limpas a partir de uma única decisão local. Exigir uma entrega, reinício de ambos, devolução, menus e restauração. Em divergência, bloquear a escrita e descartar as cópias. Não reconciliar inventários arbitrários.

O módulo `troca_127.py` aceita apenas a grade s05 esperada, catálogo de limite 99, mãos vazias e cena 12/mapa 33. O iniciador mantém uma trava exclusiva. Cada lado confere seu PID, guarda a grade original e pausa pelo depurador. As barreiras têm prazo. O débito confirmado precede o crédito, com releitura integral. A decisão SQLite só ocorre após os dois lados confirmarem. A versão e o saldo anterior precisam coincidir mesmo se uma devolução posterior recriar a mesma quantidade. P2 é sempre o complemento de P1. Uma interrupção antes da confirmação durável mantém a última versão. Depois da confirmação, a próxima carga reproduz o saldo novo mesmo se faltar o aviso no console. As cópias são descartáveis e o encerramento normal restaura as células conhecidas.

O ensaio automático usa uma base isolada em evidências, entradas de oferta programadas e menus pelo controle temporário. O relatório geral da dupla também exige corrida independente, fora do roteiro de troca. A prova específica cruza sessão, PIDs, versões, saldos, menus, restauração e integridade do s05. Não cobre perda física do banco, troca via LAN, persistência nativa ou uso de outros itens.

### Provas locais de 02/01/2027

Primeiro par sem menus em `1798871439167626300` e `1798871463154271900`. Repetição com um menu por jogador em cada partida nos registros abaixo. O valor da quarta célula foi relido depois dos menus junto das outras 59. O saldo foi reaplicado em novos processos. O primeiro par usou uma base diferente da repetição.

| Sessão em evidencias/t114b | PID P1 / P2 | Carga | Oferta | Após os menus |
|---|---|---|---|---|
| 1798871547542833100 | 23508 / 6916 | v0, 1/1 | P1 para P2 | v1, 0/2 |
| 1798871662608927800 | 29536 / 20728 | v1, 0/2 | P2 para P1 | v2, 1/1 |

`test_troca_127.py` verifica os registros locais se disponíveis. Todos os quatro PIDs encerraram com restauração e s05 intacto. A conferência foi por leitura de memória. O controle por duas pessoas e a apresentação visual dos números no menu continuam sem avaliação humana.

<a id="oferta-proxima"></a>

### M → T · Proximidade e mão em 02/01/2027

**Gate E5.** Impedir entregas à distância e confirmar propriedade. A hipótese é que as duas posições locais e a guarda da EV-95 permitem uma entrega sem destruir o objeto da mão por escrita. Exigir três avanços próximos em cada processo, aceite por outro lado e leitura das duas grades antes da persistência. Se faltar a guarda comprovada, recusar a operação e manter a última distribuição persistente.

**Correção do registro de 8fd3a190.** Os 2.218 testes da base anterior e três novos testes totalizavam 2.221, não havia 17 novos casos. O protótipo calculava distância sem impedir a oferta. A origem remota não era preenchida. O deslocamento 132 decimal é 0x84, não 0x132. A emissão local agora usa o mesmo campo ATOR_POS_AUTH da ponte, três floats por jogador. O s05 do laboratório é selecionado no worker de T, sem substituir o perfil pessoal. No primeiro pré-teste a referência ao perfil pessoal falhou no hash antes da abertura.

**Coordenação.** P1 lê as duas teclas e é o único autor da oferta. P2 publica a identidade, posição e versão próprias e observa o ofertante compartilhado. Os lados revalidam o par na pausa. O canal nasce por dupla e exige PIDs distintos, lado, versão, amostras recentes, casa 12/33, mão e grade compatíveis. O raio 3D padrão é 130 unidades, configurável por `--raio-oferta` até 180. A distância usa os jogadores originais, não a posição renderizada dos parceiros. O aviso é no console. Para um indicador no jogo, validar primeiro uma camada gráfica suportada e comparar aparecimento e remoção sem alterar a interação TALK.

**Registros locais em 00-comum/evidencias/t114b.**

| Sessão | PIDs | Resultado |
|---|---|---|
| 1798886070697216700 | 18876 / 26280 | Não houve oferta estável |
| 1798886151123538700 | 9060 / 7832 | Leituras repetidas e incrementos de dois no contador dos dois lados. Exigir +1 impedia a prova |
| 1798886203125174000 | 30660 / 34704 | Expiração após 10 s. Nova oferta em 1502510, aceite em 1502546 a 94,45 unidades. Grades 02e80000 e 007f0201 após os menus |
| 1798886330691555500 | 32308 / 33920 | Recarga v1, expiração, oferta de P2 em 1502512, aceite em 1502548 a 100,00 unidades. V2 e 007f0101 nas duas grades. A prova integral falhou no menu de P1 |

Nos quatro pares houve encerramento com s05 intacto. Durante a recarga, outra conexão tentou BEGIN EXCLUSIVE no mesmo arquivo de trava e recebeu database is locked. O banco isolado `ev95/1798886203124159500/brotos.sqlite` terminou com versão 2 e P1=1. A tabela de histórico de entregas entrou depois do ensaio, validada offline. Os testes automáticos chamam a entrada de oferta e não comprovam teclas físicas nem os números exibidos pelo painel.

**Limite da mão.** A sonda registrou mão vazia em ambos e nenhum quadro de menu de P1 contra 356 amostras no de P2. Os pulsos experimentais de P1 foram substituídos pela expressão usada nos controles conhecidos. Falta testar essa correção. O caminho experimental `--oferta-mao` com T manual fica fora do iniciador. Ele exige saldo 1/1, objeto próprio 127×1×1, quarta posição vazia, demais células intactas, outra mão livre e confirmação. O ofertante deve guardar o item pelo menu após o aceite. A reserva exige retirada nativa e três leituras finais confirmadas antes de reutilizar o débito de mochila. Falhas interrompem a prova. Não há transferência direta comprovada do objeto segurado, HUD, escrita de save nativo ou autorização para reutilizar a alocação visual.
