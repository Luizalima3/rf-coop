# Coleta e inventário | EV-38 e EV-69 a EV-80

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
