# RF-Coop · Relógio e eventos no mesmo computador

## O que muda para quem joga

O iniciador experimental de 72 s observa o calendário e a fase das duas cópias
na casa. Enquanto a ponte detecta transição, ocupação, dados vencidos, locais
diferentes ou desvio de pelo menos um minuto, suspende comandos de presença
remota. A retomada exige três amostras com avanço dos dois lados e um pacote
novo. Continua valendo o encerramento perto da porta e ao perder identidade.
O jogador local, os scripts e o mundo não são pausados por essa proteção.

A correção do relógio foi testada no exterior em uma bancada separada.
Na casa o relógio fica parado nos modos S e M. Para testar o avanço,
abrir `Jogar_Dupla_Local.cmd` e escolher **R**. Durante 120 segundos
a dupla usa o menu nativo e o relógio coordenado. A hora de ambos para
quando alguém abre o menu, mas o jogador da janela livre pode andar.
Ainda não há reprodução conjunta de cenas
de história, gravação de progresso compartilhado ou relógio em LAN.

## Decisões de produto para E5/B4

P1 é a referência de tempo e será a autoridade de progressão da sessão.
O relógio do PC só mede expiração. A hora do jogo vem do calendário de P1.
Cada sistema precisa proteger contra repetição após perda de rede.

| Situação | Regra proposta | Prova necessária antes de habilitar |
|---|---|---|
| Inventário e menus comuns | Não pausar o parceiro ao abrir uma tela individual. Reservar pausa global ao anfitrião | Distinguir menu de evento e medir se o jogo continua simulando o mundo |
| Conversa individual | Exibir localmente. Se houver mudança de missão, tratar como evento compartilhado | Separar texto de ação com efeito persistente |
| Cena de história | P1 anuncia o evento e a etapa. Ambos confirmam antes de avançar. P1 decide escolhas. Pular exige acordo dos dois | Mesmo ID e etapa nos dois processos, uma única aplicação da recompensa, recuperação de desconexão |
| Mapa diferente | Suspender presença remota, preservar o relógio de referência | Renovar identidade antes de mostrar o parceiro na nova área |
| Dormir, desmaio e virada do dia | Aguardar os dois, avançar o dia pelo jogo do anfitrião e reconciliar uma única vez | Conferir data, clima, plantação e eventos matinais, inclusive após reconectar |
| Itens, baús e dinheiro | P1 valida a operação e confirma por ID. Inventários pessoais separados até decisão explícita | Impedir gasto duplo, duplicação e perda na reconexão |
| Saves e reconexão | Progresso canônico no anfitrião. Conferir versão e estado antes de liberar o convidado | Recuperação de cópia interrompida, sem sobrescrever o save original |

São referências de projeto a pausa de anfitrião descrita pelo
[Stardew Valley](https://www.stardewvalley.net/blog/page/5/) e a progressão
de missões pelo líder descrita no [guia do Skyrim Together](https://wiki.tiltedphoques.com/tilted-online/general-information/playguide).
Essas propostas não representam funcionalidades já entregues.

## EV-22 · Relógio nativo

Hipótese testada para E5/B4. É possível reduzir o desvio de horário sem
escrever a data, a hora ou o minuto. FUN_80080BE0 incrementa os sete bytes
em 0x80492820, com limites de 30 frações por minuto, 60 minutos, 24 horas,
6 dias por semana, 5 semanas por estação e 4 estações. FUN_800A51F8 consulta
hora e minuto nos casos 0x13 e 0x14. A data inicial lida foi 0/0/0/4 em
índices internos, às 07:36 e fração 20. Um relógio imóvel não prova cutscene.

Sem a proteção de saída, a medição 1798326528095424500 (PID 22260)
parou no quadro 1503656. Com a rotina de saída, 1798326661754773400
(PID 20984) chegou ao exterior, avançou o calendário e restaurou as regiões.
Na travessia foram observadas fases 7, 6, 5 e novamente 7 em 0x805706D0.
O ID de cena mudou antes de ficar jogável. O valor 7 isolado não certifica
que um script de história está inativo.

Na dupla, somente P2 ajusta o byte 0x80492826 em passos de três, com
intervalo mínimo de 12 quadros. Exige exterior 2/33, fase 7 sem os bloqueios
observados, relógios avançando, amostra recente e mesma data. Não corrige
desvios acima de seis minutos, nem escreve nas bordas da fração. O jogo
continua responsável pela passagem de minutos e horas. Regressões de até
três frações são possíveis ao desacelerar. A leitura e a escrita não são
atômicas. A prova não cobre efeitos de missões em horários agendados.

| Registro local em 00-comum/evidencias/t114b | PID P1 / P2 | Erro P2 antes do primeiro ajuste | Ajustes | Amostras após 15 s | Erro absoluto p95 / máximo |
|---|---|---:|---:|---:|---:|
| 1798326768911884400 | 26712 / 33868 | −45 | 16 | 504 | 3 / 6 |
| 1798326858473901200 | 9076 / 39576 | +43 | 15 | 531 | 3 / 4 |

Unidade de erro de 1/30 de minuto do jogo. As janelas começam 15 s após
a primeira amostra externa jogável do convidado com referência disponível.
Ambas cruzaram 08:00. As rotinas de saída e o byte alterado foram restaurados
antes do descarte das cópias. O tempo já transcorrido não é revertido.
Hashes do s05 preservados. Para repetir a auditoria offline, passar as
duas pastas a `00-comum/ferramentas/debug/verificar_mundo_s05.py`.

## EV-23 · Proteção durante eventos

O canal local usa memória compartilhada entre os dois processos da ponte.
Se nenhum quadro avançar por 700 ms, a amostra vence mesmo se for republicada.
O replay das travessias bloqueou 279 e 276 observações de transição e
voltou a permitir a presença no exterior. Isso não implica travessia no
iniciador da casa, que tem guardas de identidade adicionais.

No registro 1798327063735724000 (PIDs 39052 e 14816), P1 sinalizou
ocupação artificialmente na ponte por quatro segundos. O jogo não recebeu
comando para iniciar filme ou diálogo. Em cada lado foram observadas 75
amostras suspensas com UDP ativo, sem publicação de movimento ou animação.
Desvio zero durante o repouso. A retomada usou sequências 609 e 605.
Os dois processos restauraram as regiões e preservaram o s05. Auditar
com `verificar_dupla_motion.py` passando a pasta do registro. A opção
`--simular-evento` é exclusiva da bancada automática.

## EV-24 · Entrada no menu

A dupla precisa suspender a presença e evitar correções de relógio durante
um menu. A fase 7 e as travas anteriores podiam indicar jogo livre.
A hipótese era detectar a perda de controle antes de o quadro parar.
O critério foi separar repouso, entrada no menu e abertura por leitura
isolada. Em caso de ambiguidade, suspender a presença sem avançar scripts.

Registros locais em `00-comum/evidencias/t114b/<id>/eventos.jsonl`,
reclassificáveis com `verificar_eventos_s05.py` passando os arquivos.

| ID | PID | Resultado |
| --- | --- | --- |
| 1798344962922043700 | 20620 | Sem amostras úteis |
| 1798345017804767600 | 12240 | 911 amostras na cena 0x40 sem jogador, inclusive 118 no modo 4 |
| 1798345116428763200 | 37492 | 79 livres, 4 com controle bloqueado, 612 no menu |

Após Start, o campo +0x9C do jogador passou de 0x88000000 a 0xC8000000
no quadro 1502818. O modo em 0x805706E0 passou de 4 a 8 no quadro
1502832, que permaneceu até o fim da coleta. O bit 0x40000000 é tratado
como veto preventivo. Seu significado em outras ações ainda exige medição.
O canal local expira após 700 ms sem avanço e mantém o veto por falta
de amostra. A retomada exige três quadros estáveis dos dois e pacote novo.
Essa retomada foi testada em simulação. A coleta não confirmou saída do
menu, conversa nem cena narrativa. A correção de hora continua na bancada.

## EV-25 · Interação e retorno

Para preservar a presença durante a aproximação, precisamos distinguir
alvo selecionado de interação iniciada. Hipótese testada em duas cópias
isoladas com leitura pelo PID, sem patches. Exigir duas entradas e saídas
com retorno do controle. Manter o veto genérico quando faltar confirmação.

- Menu em 1798345426077785500, PID 1980. Modo 8 por 564 amostras.
  Mesmo com pulsos de B, A e Start, o quadro permaneceu em 1503024.
  Não houve evidência de saída ou de qual botão a permitiria.
- Interação em 1798345508211859600, PID 26432. O alvo 0x92A07F20
  apareceu no quadro 1503248 antes do bloqueio. Ele difere do registro
  0x92A0D2C0 associado ao slot 5. A proximidade não identifica o interlocutor.
  Em modo 4, 0x805711EC passou a 1 junto com o bloqueio de controle nos
  quadros 1503306 e 1504016 e voltou a zero em 1503734 e 1504452.
  O s05 passou na verificação de integridade nos dois ensaios.

Reclassificar os dois eventos.jsonl com verificar_eventos_s05.py.
Das 692 amostras da segunda cópia, 512 livres e 180 em interação.
Ao alimentar os dois lados de BarreiraMundo com a mesma gravação e usar
o índice da amostra como sequência, todas as 180 foram vetadas. A presença
voltou em 1503744 e 1504462. A dupla real ainda precisa repetir essa prova.
Não houve confirmação de conteúdo de diálogo ou sincronização de roteiro.

## EV-26 · Dono da interação e painel do menu

Para excluir só o parceiro, testar se o registro selecionado aponta para
o mesmo ator que o referencia. Exigir estado 2, vínculo recíproco e
identidade do registro. Na divergência, recusar a escrita. Para o menu,
observar o painel além do quadro e exigir retorno ao modo 4.

No registro 1798345682288178200 (PID 14568), sem bloqueio de fala,
o alvo 0x92A07F20 apontou por duas leituras para o slot 7. No quadro
1503264 mudou para 0x92A0D2C0 do slot 5. Em 303/303 amostras ativas,
ator +0x268 e registro +0x20 apontaram um para o outro no slot 5.
Controle liberado no quadro 1504816. Reclassificar com verificar_eventos_s05.py.
Não inferir o nome do personagem nem atribuir retroativamente o slot
a outra sessão só pelo endereço. O instalador e a restauração agora
exigem também o ponteiro de volta. Pendente validar esse campo no quadro
inicial 1502348 com a dupla, pois a leitura ocorreu após aproximação.

Em sessões com `--sem-fala`, a ponte confere o vínculo antes de aplicar
o comando remoto e registra o dono na amostra seguinte. O verificador
rejeita divergência mesmo em amostra descartada por mudança de quadro.
Para aceitar o ensaio, exigir vínculos verificados em todos os quadros
coerentes dos dois lados, aproximação, nenhuma seleção do parceiro e
restauração conferida. A gravação anterior 1798327063735724000 não
contém esse campo e serve apenas para testar compatibilidade.

No registro 1798345762778195100 (PID 10044), 577 amostras em modo 8.
O painel do gerente 0x80360478 mudou uma vez após abrir e permaneceu
idêntico nas últimas 576 amostras. O quadro ficou em 1503010 apesar dos
pulsos programados. Não sabemos se os botões chegaram ao painel.
Investigar a atualização do painel antes de tentar mais combinações.
Os dois testes terminaram com o s05 íntegro.

## EV-27 · Validação bilateral na casa s05

O ensaio 1798346078052679600 cumpriu os critérios de EV-26 com corrida
automática, direção, movimento, animação, proteção de mundo e bloqueio
de fala. Auditar a pasta com verificar_dupla_motion.py.

| PID | Vínculos confirmados | Distância abaixo de 130 | Seleções do parceiro | Direção dentro de 1° |
| --- | --- | --- | --- | --- |
| 24652 | 325/325 | 64 | 0 | 113/113 |
| 17668 | 325/325 | 61 | 0 | 116/116 |

Ambos passaram pela carga no quadro 1502348, consumiram 322 deltas
por lado e restauraram movimento, direção, interação e animação.
O s05 permaneceu íntegro. A prova mede seleção nativa. A aparência
do ícone e a conversa com outro NPC durante a dupla continuam pendentes.

## EV-28 · Comandos em trânsito

O último pacote recebido antes de sair do menu pode ser mais antigo que
um comando ainda em trânsito. Para evitar movimento residual, cada lado
anuncia a última sequência enviada no canal local. Durante o bloqueio e
a estabilização, a barreira acumula o maior valor entre essa sequência
remota e os pacotes já recebidos. O teste nos dois sentidos recusa até
82 e aceita 83 mesmo quando o contador local vale 900. Sem leituras
recentes, a dupla permanece bloqueada. O menu pode manter o quadro
parado sem perder o motivo do veto enquanto houver publicação recente.
Pendente prova com dois processos após a alteração.

Em 1798346419525283600, PID 35184, a primeira pausa devolveu uma resposta
curta antes de abrir o menu. O coletor encerrou a cópia e confirmou
o s05 intacto. Não houve diagnóstico do painel. A revisão registra as
respostas individuais, tolera dados ausentes e espera o painel antes
de pausar. Testes offline cobrem fragmentação, erro e resposta vazia.

## EV-29 · Primeira pausa no painel

Para separar espera de entrada e carregamento, comparar a execução em
várias pausas espaçadas com o painel presente. Uma pausa isolada não
distingue trabalho normal de repetição. Manter a suspensão se inconclusivo.

Em 1798346626990309600 (PID 35208), o leitor esperava avanço de quadro
com o jogo inicialmente pausado. Nenhuma amostra. A ordem corrigida
confere o PID da porta e retoma antes de conectar SessaoLeitura.
Em 1798346724757808500 (PID 26408), 153 amostras em modo 4 e 28 em
modo 8. O painel apareceu em 20,875 s. Aos 20,891 s, o aviso T05
indicou PC 0x80275E60 em FUN_80275D08, busca de caminho, e ponteiro de
pilha 0x80587988. As consultas seguintes ficaram defasadas e a segunda
pausa falhou. Descartar o PC e LR do registro execucao antigo. O s05
permaneceu íntegro nas duas cópias.

A revisão usa diretamente os campos 40 e 01 do aviso, sem consultas
adicionais. Testada offline com o primeiro aviso real e respostas
fragmentadas. Ainda falta medir várias pausas em uma mesma sessão.

## EV-30 · Painel selecionado sem conclusão observada

Para distinguir espera de botão de abertura incompleta, comparar a seleção
inicial com o indicador final de FUN_800F9A6C. Em 1798346873532744700
(PID 31388), o depurador não respondeu em cinco segundos à pausa pedida
três segundos após a entrada no painel. A cópia encerrou com s05 íntegro.
Nenhuma pilha válida. O diagnóstico alternativo usa as leituras já salvas.

Passar os arquivos eventos.jsonl a verificar_eventos_s05.py. Com painel
de tipo 0x80360548 em +0x40, o verificador compara +4 ao primeiro dos
12 registros distintos de +0xCA0 a +0xCCC e lê +0xC94. FUN_800F9E6C
consulta esse último campo. FUN_800F9A6C começa zerando-o e escreve 1
após FUN_800F832C e FUN_8010A75C.

| Registro | Preparação | Primeiro selecionado, indicador 0 | Indicador 1 |
| --- | ---: | ---: | ---: |
| 1798345762778195100 | 1 | 576 | 0 |
| 1798346724757808500 | 2 | 26 | 0 |
| 1798346873532744700 | 2 | 37 | 0 |

A primeira seleção ocorre antes de uma chamada indireta que conduz a
FUN_800FA23C. A próxima prova deve distinguir a atualização dos nove
componentes nessa função da chamada seguinte a FUN_8010A75C. Não há
evidência suficiente para atribuir o bloqueio a uma delas. Manter o
veto e não forçar o indicador de conclusão.

## EV-31 · Modelo do primeiro componente

Para localizar a abertura incompleta, verificar se o primeiro componente
alcança a aplicação de animação e se algum osso fica sem trilha. Exigir
retornos encadeados, identidade do componente e ponteiros alinhados
dentro do recurso. Se o modelo estiver preenchido, procurar evidência
de retorno da função em vez de trocar recursos ou forçar o painel.

Coletas isoladas sem depurador, com s05 íntegro. Passar os três arquivos
eventos.jsonl a verificar_eventos_s05.py.

| Registro | PID | Após seleção | O que foi medido |
| --- | --- | ---: | --- |
| 1798347128082177000 | 19088 | 555 | Retornos ligados pelo ponteiro de pilha |
| 1798347214213992400 | 30684 | 543 | Mesma cadeia e HXAB vinculado |
| 1798347311903039900 | 26896 | 556 | Mesma cadeia, HXAB e 59 trilhas distintas |

A janela em torno do ponteiro observado em EV-29 contém retornos
encadeados de FUN_800F9A6C, FUN_800FA23C e FUN_800FA904 até o retorno
0x80064D1C da chamada a FUN_80035740. O componente em +0xCA4 tem
vtable 0x803606D0 e contém um ator em +0x70. A raiz desse ator aponta
para o recurso do grupo 0, índice 0. O HXHB tem 59 ossos e o HXAB
65 trilhas. As associações observadas foram 0–41 e 48–64. A ausência
de trilha em algum osso foi refutada nessa captura. Isso não prova
avanço da animação, retorno da chamada ou posição atual de execução.
O indicador +0xC94 permaneceu em zero. A próxima prova deve verificar
se a execução alcança 0x80064D1C, 0x800FA264 e 0x800F9DF8, nessa ordem.

## EV-32 · Abertura e saída do menu no s05

Para separar travamento na animação de falha na atualização do modelo,
usar paradas internas Z1 com um cliente por cópia. Exigir execução do
endereço de retorno. Na ausência de prova, preservar a instrução existente.
Os registros locais estão em `00-comum/evidencias/t114b/<id>/eventos.jsonl`.

| Registro | PID | Último ponto observado |
| --- | --- | --- |
| 1798347475762171800 | 26440 | 0x80064D1C após aplicar animação |
| 1798347554675488900 | 20192 | 0x800F34A4 |
| 1798347628280008900 | 27244 | 0x800F34C4, retorno salvo para 0x80062428 |
| 1798347703951986700 | 31692 | 0x80062428 confirmado, depois 0x80062568, 0x800F35D4 e 0x800F35E8 |

O retorno 0x8006256C em EV-31 pertence à chamada posterior de atualização.
O s05 contém `48314a18` em 0x800F35E8, desvio para 0x80408000. Não
confundir com `48314a19` em notas antigas. O executável original contém
`4bf70f65`, chamada de 0x8006454C. Na quarta medição, nem a entrada
nativa nem o retorno 0x800F35EC foram observados após o desvio.

O teste seguinte alterou apenas esses quatro bytes na RAM da cópia
pausada. Exigir painel +0xC94 igual a 1, retorno ao modo 4 e liberação
do controle. Verificar com `verificar_eventos_s05.py` e os arquivos abaixo.

| Registro | PID | Amostras inicializadas | Quadro livre após menu |
| --- | --- | ---: | ---: |
| 1798347806798083700 | 24996 | 305 | 1502741 |
| 1798347880666494700 | 25148 | 324 | 1502759 |

No segundo teste, após voltar, o controle lateral levou X de -290,68
a -181,65. Os dois registraram backup, leitura da instrução original
instalada, restauração de 48314a18 e s05 intacto. A causa interna do
desvio legado não foi investigada. A correção é específica deste s05.

Em Jogar_Dupla_Local.cmd, S preserva o modo anterior. M ativa
`--menu-nativo` na dupla local com proteção de mundo. P1 usa M para
abrir e N para voltar. P2 usa U e O. Os botões correspondem a Start/+
e B. O movimento remoto aguarda os dois jogos voltarem a ficar livres.

### EV-32 · Integração offline da dupla manual (pré-runtime)

A divergência era só de CLI/lançador: `--menu-nativo` exigia `--corrida`
e `--teclado` rejeita `--corrida`, embora `menu_s05.controles` (M/N e
U/O) e a criação de `JanelaMenu` no harness já existissem. A validação
em `dupla_motion_s05.validar` agora aceita o manual com menu
(`--dupla-autorizada --teclado --mundo --menu-nativo --aproximar
--acompanhar --direcao --sem-fala`), preserva o automatizado com
corrida e mantém as recusas: menu sem `--mundo`, menu sem manual nem
corrida, menu com sonda/simulação/corte, manual com corrida/corte.
O lançador pergunta S (modo atual), M (experimental) ou N (cancelar);
o `menu_s05.controles` temporário mapeia os botões no perfil do
Dolphin — nenhuma tecla é injetada no Windows. `test_menu_dupla_ev32.py`
cobre CLI, lançador, controles dos dois lados, `JanelaMenu` com RSP e
memória falsos (patch só entre `0x800FAB6C` e `0x800F9E14`, restauração
em saída normal/exceção, breakpoint inesperado, perda do RSP, PID
divergente) e o fluxo integrado com `BarreiraMundo` (menu de um lado
ou dos dois, quadro congelado, pacote em trânsito descartado, três
amostras estáveis e sequência nova para retomar).

A limpeza no harness segue pausada e conferida: motion na pausa final
confirmada, depois direção, interação, menu e condução (desfazimento
em ordem inversa do registro). Se a pausa final não for confirmada,
nenhum rollback é declarado. **Nada disto é prova dinâmica**: menu em
dupla com dois Dolphins continua pendente de autorização explícita.

### EV-32 · Tentativa runtime autorizada: bloqueio na cave de motion

Com autorização explícita, três sessões automatizadas em dupla
(`--corrida --combinado --mundo --menu-nativo`, registros
1798350199498212000, 1798350694768144100 e 1798350747474341600) e duas
sondas de um Dolphin foram executadas. As sessões **não** concluíram:
o lado com pulso de menu aos ~29 s perde a cave de motion no frame
1502590 (`rotina_8040D800` divergente; 395/480 bytes **zerados** na
sonda), a fonte encerra (`monitor_indisponivel`/`monitor_interrompido`)
e o par interrompe antes de qualquer `nativo`. O outro lado (pulso
aos 72 s) mantém a cave intacta no mesmo frame, e o EV-27 sem menu
passa do frame 1502998 com a mesma cave. Um watchpoint de escrita em
`0x8040D800` não capturou o autor — compatível com zeramento por
`dcbz` da construção do painel, que usa essa região como buffer de
trabalho. Em todos os casos houve rollback conferido das regiões
(motion, direção, interação, condução e menu, com a nova retentativa
de remoção de breakpoint após pausa assíncrona) e s05 intacto.

A correção de menu em dupla está portanto **bloqueada pela sobreposição
das caves com o buffer de construção do painel**.

Nova rodada de sondas (cópia única, caves + janela): o zeramento cobre
**toda a arena** — AUX (`0x8040D200`), cave de condução (`0x8040D600`) e
cave de motion (`0x8040D800`) somem juntas no mesmo frame da abertura.
A janela de menu em si funciona (hits INICIO/FIM com modo 8, patch
nativo, reinstalação das duas caves no ponto final conferida por
leitura), e a suspensão pela barreira não publica nada durante o menu.
Mas ao **fechar** o painel o jogo morre em exceção (`PPCHalt` após
`OSReport`, PC preso em `0x802250AC`) na primeira execução das caves
reinstaladas — mesmo reinstalando por escrita RSP, e mesmo mantendo o
patch nativo durante toda a sessão (restaurá-lo no fim da construção
também congela a saída). Sem caves o menu abre/fecha e o frame avança;
sem menu as caves passam do mesmo frame. Sentinelas mostram que a
construção do painel zera pelo menos `0x803F0000–0x80450000`; regiões
zeradas sobreviventes ao ciclo completo do menu em cópia única:
`0x80568000` e `0x80800000` (ainda sem prova sob corrida/atores).

A saída foi a opção (1): a arena inteira foi realocada para
`0x80800000` (AUX `0x80800000`, condução `0x80800400`, motion
`0x80800600`, layout relativo e imediatos recalculados, hashes SHA da
cave de motion refeitos), região sentinela sobrevivente ao ciclo
completo do menu. Na sessão automatizada 1798353110687694700
(PIDs 31328/14476, corrida+menu+mundo, pulsos escalonados em ~29 s e
~72 s de timer), o verificador da dupla **passou nos dois lados**:
menu de cada jogador com zero publicações durante a suspensão,
retomada após estabilização com sequência nova (piso descartado),
35 consumos de motion por lado (6 ciclos), 305/306 deltas, vínculos
de conversa 537/537 sem seleção do parceiro, direção 100% dentro de
1°, rollbacks integrais e s05 intacto. O modo manual com teclado
humano (M/N e U/O pelo perfil do Dolphin) usa a mesma maquinaria —
janela, barreira e caves realocadas — mas sua confirmação visual é
pendência do jogador; o que está comprovado é o caminho automatizado
com controles independentes por lado. A cave de pose (`0x8040C000`,
modo pose do `jogar_casa`) não foi realocada e segue fora do suporte
a menu.

Auditoria posterior dos dois JSONL com o verificador ampliado
(`medir_menu`): cada lado tem duas janelas `mundo=menu` (717/718
amostras; a própria, com `contexto_local=MENU`, e a do parceiro), zero
`publicado`/`recebido`/válido dentro delas, contadores de motion/delta
constantes, piso monotônico (540→895 e 859→1213 nas janelas próprias),
8 amostras `estabilizando` antes de cada retomada e primeira sequência
aceita acima do piso anterior (998/1316 e 514/1315). Suspensão e
retomada do menu estão, portanto, conferidas nos registros — não só na
prova de patch/rollback que o verificador tinha antes.

### Procedimento para a validação runtime autorizada

1. Autorização explícita nesta sessão; nunca o Dolphin pessoal do
   usuário. Lançar `Jogar_Dupla_Local.cmd`, modo **M**. Registrar os
   PIDs de `boot` (um por lado), o diretório de evidência e os backups
   `menu_<PID>_*.json` (endereço `0x800F35E8`, hex `48314a18`).
2. Aguardar os dois avisos `pronto` e o hash do s05
   (`7759d981…fda7954`) antes/depois, nos dois processos.
3. P1 abre com **M** e fecha com **N**; repetir com P2 (**U/O**) e, por
   último, os dois abertos. A cada abertura conferir nos logs:
   breakpoint esperado (`0x800FAB6C` e depois `0x800F9E14`), modo 8,
   cena 12; o patch nativo permanece instalado até o encerramento da
   sessão (`rollback_menu` só no fim).
4. Com o menu aberto, o parceiro local move-se, mas o puppet não
   publica posição/motion novos (`mundo=menu`, `publicado` vazio) e
   nenhum comando antigo é reaplicado; após fechar, exigir três
   amostras estáveis dos dois lados e sequência maior que o piso
   anunciado, com movimento retomando nos dois sentidos.
5. Interromper sem declarar sucesso se houver PID divergente,
   breakpoint inesperado/perdido, resposta inesperada do RSP ou
   identidade alterada. Ao fim, `rollback_menu`, remoção dos dois
   breakpoints, `rollback_ok` das demais regiões e `fim`
   `s05_intacto=true` nos dois lados; não fechar as janelas durante a
   restauração.

### Roteiro da prova humana (resultado parcial em EV-37)

Sessão em cópias temporárias via `Jogar_Dupla_Local.cmd` modo **M**,
120 s, mediante autorização explícita posterior. P1: setas movem, **M**
abre o menu, **N** volta. P2: I/J/K/L movem, **U** abre, **O** volta.
O console avisa quando faltam 30 e 10 segundos. Feche o menu com tempo
para a dupla retomar a movimentação. Após o encerramento normal,
consulte `resumo_dupla.txt` na pasta da sessão. Para gerar o resumo de
uma partida anterior, passe a pasta com os dois JSONL a
`00-comum/ferramentas/debug/relatorio_dupla.py`. O relatório aplica
o verificador técnico e não comprova a aparência dos personagens.
Critérios objetivos:

- **Aprova:** os dois avisos `pronto`; movimento independente dos dois
  jogadores com parceiro visível andando nos dois lados; cada jogador
  abre e fecha o próprio menu ao menos uma vez; com um menu aberto, o
  puppet do outro lado não recebe posição/motion novos (o jogador
  local continua livre); após fechar, o movimento remoto retoma nos
  dois sentidos sem reaplicar comando antigo; nenhum travamento,
  congelamento de quadro ou `PPCHalt`; interações normais com NPCs
  (fora o parceiro) continuam selecionáveis; ao terminar sozinha, os
  dois lados registram `rollback_menu`, `rollback_ok`, remoção dos
  breakpoints e `fim s05_intacto=true`, confirmados também pelo
  verificador offline da pasta.
- **Reprova:** qualquer congelamento, salto do puppet com comando
  antigo, menu que não fecha, crash/`PPCHalt`, rollback ausente ou
  s05 divergente — interromper, não repetir sem registrar a causa no
  mapa de evidências.

### Lacunas para cutscene real (EV-30/EV-31)

Sinais atuais separam menu (modo 8; painel tipo `0x80360548` em
`0x80360478`, primeiro selecionado, conclusão em `+0xC94`) e interação
ativa (`0x805711EC=1` com controle bloqueado e vínculo recíproco
ator↔registro, EV-26/27), mas **não** distinguem diálogo normal de
cutscene narrativa: ID do evento, etapa do script, escolha e
finalização seguem sem sinal identificado. Não forçar `+0xC94`, não
avançar etapa, não pressionar confirmação automaticamente e não
atribuir ID sem evidência. A próxima captura é somente leitura
(`SessaoLeitura`), na mesma área, correlacionando no tempo caminhada,
menu aberto/fechado, diálogo com NPC e uma cutscene real disparada
pelo jogador humano, registrando frame/modo/controle/interação/alvo,
painel e calendário para classificar cada caso antes de qualquer
atuação.

## EV-33 · Linha do tempo de eventos

Para sincronizar cenas sem adiantar o roteiro, precisamos distinguir um
diálogo de uma cena narrativa. A hipótese é que os estados do gerente,
as travas e as mudanças de alvo possam ser comparados a momentos marcados
por quem está jogando. Aceitar um identificador somente se repetir na
mesma cena e se distinguir dos controles de menu, caminhada e conversa.
Se os sinais coincidirem, manter o bloqueio conservador da dupla.

1. Com uma partida já rodando, abrir `Observar_Eventos.cmd` na pasta
   `02-implementacao/C-dolphin/ponte-real`. Digitar o PID da cópia desejada.
   O observador não inicia, pausa ou fecha o Dolphin.
2. Marcar na janela do observador, de preferência com outra pessoa
   operando o console. 1 indica caminhada, 2 menu, 3 diálogo, 4 início
   de cena, 5 escolha, 6 fim da cena e 7 recuperação do controle.
   As marcas refletem o instante da digitação. Não automatizam o jogo.
3. Q encerra a leitura. O limite padrão é 180 segundos. Consultar
   `observacao.jsonl` e `observacao_linha.txt` na pasta indicada. Os blocos
   de estado e travas ficam locais. Não capturar imagens ou falas.
4. Para comparar registros anteriores, executar `linha_eventos.py --replay`
   com caminhos de arquivos `eventos.jsonl`. O símbolo ? indica dado
   ausente. Lacunas e recuos de quadro interrompem a sequência.

O replay classificou 911 amostras fora do mundo (1798345017804767600),
303 de interação ativa em 678 (1798345682288178200) e 339 de menu em
664 (1798347880666494700). O retorno do modo 8 ao 4 precedeu o controle
livre em 4,922 s no terceiro registro. Ainda não houve observação humana
de uma cutscene real com o coletor. A ferramenta não publica comandos.

## EV-36 · Comparação de gravações

Para H2/H3, testar se algum valor se mantém durante a mesma cena em duas
execuções e não aparece em menu, caminhada ou conversa na mesma área.
O comparador examina palavras alinhadas de 32 bits nos blocos de estado e
travas, ignorando zero e a faixa de possíveis ponteiros. Não identifica
bits isolados, texto ou etapas que mudam dentro de um trecho.

Usar o observador EV-33 com uma cena por arquivo. Marcar 4 no início,
5 quando aparecer uma escolha, 6 no fim e 7 ao recuperar o controle.
Registrar os controles 1, 2 e 3 antes da cena ou em arquivos adicionais.
Usar a mesma cena nas duas execuções por seleção humana. A ferramenta
confere área e mapa, mas não conhece a identidade narrativa. Rodar a partir
da raiz substituindo os caminhos pelos arquivos de observação locais.

```powershell
rf_coop_toolkit/.venv/Scripts/python.exe 00-comum/ferramentas/debug/comparar_eventos.py cena1/observacao.jsonl cena2/observacao.jsonl controles/observacao.jsonl
```

O trecho de escolha vai de 5 até 6. Cada trecho comparado exige três
quadros distintos. Uma lacuna durante a cena invalida a coleta. Excluir
valores compartilhados entre etapas ajuda a distinguir os trechos. Havendo
escolha, a comparação da cena inteira preserva também os valores que
continuam constantes nas duas etapas. Se faltar sinal exclusivo,
preservar a suspensão da presença e investigar mudanças no gerente.
Não enviar comandos de avanço ou escolhas com base nesses candidatos.

Controle histórico de funcionamento da filtragem com os arquivos
`eventos.jsonl` da cena 12. Em 1798345508211859600 e 1798345682288178200
foram 180 e 303 amostras de INTERACAO_ATIVA contra 9.522 demais amostras
compatíveis. Só sobrou o indicador usado para formar os grupos. Isso
não valida reconhecimento narrativo. Nenhuma cutscene humana foi inferida.

## EV-37 · Dupla manual

Sessão 1798397036437492000, modo M, 120 s. P1 PID 35312 e P2 PID 26588.
Os dois andaram e correram. Os menus abriram uma vez por jogador. A segunda
abertura precedeu a retomada da primeira. Houve uma única retomada aos
79,1 s, com sequências 1064 e 1071 acima dos pisos 1063 e 1070. Posição
confirmada em 0,641 e 0,688 s em relação ao alvo antigo. O relatório agora
conta uma retomada por primeira publicação distinta. Reversões registradas,
última remoção de ponto confirmada nos dois lados e s05 intacto.

O jogador confirmou boa resposta ao andar, colisão, ausência de conversa
com o parceiro e conversa disponível com Eunice. Nenhum parceiro foi
selecionado nas 339 e 341 amostras próximas. A direção recebida de P1
ficou dentro de um grau nas 125 amostras avaliadas. Faltaram inversões
de P2 para aprovar o verificador completo. O registro visual local fica
em `observacao_visual.txt` ao lado dos JSONL e integra `resumo_dupla.txt`.

**Posição reprovada.** O mesmo jogador aparecia no tapete em uma janela
e fora dele na outra. O alvo antigo somava 105 unidades em X de um lado
e subtraía 105 do outro. Nas 297 e 296 amostras avaliadas após a chegada,
as medianas reais foram +105 e −105 e o erro horizontal p95 foi 105 em
ambos os lados. A métrica anterior descontava esse deslocamento.

Critério da correção em E3: na dupla s05 com acompanhamento e bloqueio de
fala, mirar o XZ enviado e medir a diferença sem compensação. Preservar
altitude nativa e limites por passo. Conferir também menus e contato com
o parceiro. Se a sobreposição inicial impedir movimento, investigar pontos
de início distintos para os jogadores locais, mantendo uma coordenada
por jogador nas duas janelas. O modo antigo continua identificável nos logs.

Na prova automática alinhada 1798397396104034800 (36016 e 32816), ambas
as medianas X foram zero. Erros horizontais p95 de 4,68 e 17,20 unidades
em relação ao pacote aplicado. Houve duas retomadas por lado e restauração
verificada. No fundo do próprio menu houve 78 e 80 quadros distintos,
mas uma única pose do parceiro. Na janela livre o jogador local percorreu
até 89 e 163 unidades desde o início do trecho. O parceiro permaneceu no
mesmo lugar. A barreira bloqueou os comandos deliberadamente. O avanço de
quadros não demonstra que o jogo execute o integrador do ator no menu.

Segunda sessão manual 1798397573114759000 (33928 e 31756). Em 220 e
221 passos válidos após 20 s, mediana X e p95 horizontal iguais a zero
contra a sequência aplicada. Essa métrica não inclui a espera por pacotes,
os intervalos de menu ou o atraso entre janelas. A chegada levou 13,25
e 18,66 s pelo critério de três passos. Sob o menu de P1, a posição do
parceiro ficou fixa por 89 quadros distintos e P2 se afastou até 221
unidades na janela livre. Sob o de P2, foram 82 quadros e 306,7 unidades
de P1. Uma única pose em ambos os fundos. Primeira retomada aos 87,4 s.
O segundo menu continuava ativo no fim da amostragem. Verificação parcial
por falta de inversões suficientes e de segunda retomada. Nenhum parceiro
selecionado. Restaurações confirmadas e s05 intacto.

O jogador confirmou alinhamento ao caminhar e correr. Não percebeu
travamento, empurrão ou salto com o menu. Relatou atraso de segundos na
atualização do parceiro. O primeiro modo de menu terminou aos 82,0 s,
o controle ficou bloqueado até 86,9–87,0 s e a dupla retomou aos 87,4 s.
Após voltar a publicar, a posição ficou confirmada em 1,282 s em P1
e 0,594 s em P2. Para distinguir o bloqueio da ponte de uma pausa nativa,
medir em leitura o avanço de poses de um NPC comum e do parceiro no menu.
Não remover a proteção de transição sem evidência de atualização segura.

## EV-44 · Calendário e animações no menu

E5/B4. Para distinguir uma pausa nativa da suspensão da ponte, observar
os atores no s05 sem instalar movimento ou animação remota. Exigir mudanças
de fase e de hora em jogo livre antes e depois do menu. Se a fase nativa
parar, preservar a suspensão em vez de liberar comandos antigos na saída.

Sessão 1798398036367705100 (PID 21348). Correção do menu e teste isolado
da condição de interior em 0x8005E158. Sem alterar os bytes de calendário.
O código nativo avançou 40 frações em 80 quadros antes do menu e 49 em 98
depois. No modo 8, 346 leituras de 1502460 até 1502712, 07h38 e fração 8
constantes. Slots 5 e 7 com uma fase cada durante o menu, respectivamente
41 e 20 valores distintos antes e 50 e 20 depois. Ambas as instruções
restauradas e s05 intacto. O ensaio comprova a pausa de fase nesses atores,
sem decidir se o fundo é uma captura estática ou redesenhado.

Na dupla EV-41 o verificador agora exige avanço antes e depois de cada
menu e reprova dados de tempo ausentes durante o menu. A sessão passou
novamente em replay. O tempo em locais diferentes, a virada de data e
os efeitos de horários de missão ainda exigem validação separada.

## EV-45 · Casa e exterior

E5/B4. A hipótese era permitir que apenas o tempo avance entre áreas
conhecidas sem liberar a presença remota. A bancada
[`relogio_areas.py`](../../ferramentas/debug/relogio_areas.py) usa a rotina
de tempo de EV-41 nas duas cópias e a proteção de saída apenas no viajante.
Não instala movimento remoto. O modo R manual continua restrito à casa.

O relógio só recebe prazo após três amostras estáveis, em fase 7, mapa 33,
contexto livre e mesma data. O viajante deve estar na cena 2 e o parceiro
na 12. A guarda de presença continua retornando `locais_distintos`.
Sem escrever diretamente no calendário. Para validar, exigir pelo menos
30 frações de avanço e desvio máximo de 6 frações, conferindo os calendários
brutos pareados com diferença de tempo de coleta de até 100 ms.

| Sessão local | PIDs P1 / P2 | Viajante | Frações P1 / P2 após separação | Pares | Desvio máximo |
|---|---|---|---|---|---|
| 1798421749743194600 | 38604 / 26920 | P1 | 146 / 144 | 827 | 3 |
| 1798421904665190900 | 39244 / 6192 | P2 | 152 / 151 | 865 | 3 |

Na primeira prova o relógio ficou bloqueado até a separação e foi de
07h36 a 07h41. Na segunda começou às 07h36 já na casa e terminou às 07h47.
A transição interrompeu P1 em 07h42 fração 0 e P2 em 07h41 fração 29.
O maior trecho contínuo observado com minutos diferentes foi de 21,469 s
reais, sem interpolar lacunas. Com os dois livres em áreas diferentes,
o máximo foi de 0,406 s e 0,859 s respectivamente. São valores do calendário,
sem confirmação visual da interface. A reversão do relógio e da proteção
de saída foi conferida. O s05 original permaneceu intacto.

Na ausência de uma amostra válida, interromper a concessão de prazo.
Investigar a divergência de minuto na entrada de transições antes de
passar ao fluxo manual. Não acelerar um roteiro ou cruzar data por escrita.
Não houve retorno à casa, sono ou virada do dia nesta prova.

## Próxima prova

Segundo o jogador, o F2 antecede o primeiro encontro com Bianca.
Entrar na mansão dispara a cutscene. Observar antes da porta.
Consultar o [roteiro de cutscenes, escolhas e retomada](CUTSCENES_COOP.md).
F2 não foi carregado nas provas de relógio. Para a observação, registrar
o hash do estado original antes e depois e trabalhar em cópia temporária.
Marcar início, escolha (se houver), fim e retorno do controle. Não salvar
sobre F2. Se a cena iniciar antes da leitura, documentar a captura parcial.

Comparar uma cutscene real, menu e caminhada na mesma área. Localizar
início, ID, etapa, escolha e fim. Aceitar apenas se distinguir os três
casos, bloquear presença sem reutilizar comando antigo e retomar sem
duplicar recompensa. Se os sinais forem ambíguos, manter a proteção
conservadora e não avançar o script do convidado.
