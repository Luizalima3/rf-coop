# Coleta e inventário | EV-38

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

## Evidência e limites

[Testes offline](../../ferramentas/tests/test_coleta.py) disputam um único
objeto com duas conexões, reabrem o banco, repetem solicitações e provocam
uma falha entre transferência e registro do pedido. O critério é conservar
uma unidade entre chão e mochilas, inclusive ao falhar.

Ainda faltam identificar os objetos nativos por leitura, descobrir capacidade
e empilhamento reais, validar distância, área e controle livre do coletor,
e vincular pedidos à sessão. Não há envio pela rede ou escrita no jogo.
Se não existir uma chave estável entre as cópias, manter o objeto local até
demonstrar uma associação inequívoca. Não conceder pelo endereço da memória.
