# T108 — Reconciliação técnica e auditoria da T107

[Estado corrente](../ESTADO_CONSOLIDADO.md) · [T83](TAREFA_83_CAPTURA_PRODUTOR_LOCOMOCAO.md) · [T107](TAREFA_107_AUDITORIA_ARQUITETURA_MULTIPLAYER_E_PLAYER_OBJECT_REMOTO.md)

## Escopo e proveniência

Revisão offline do commit `2943fcb1` em relação a `9d928b10`. Os 34 caminhos incluem relatório, implementação e testes, lançadores, 16 resumos, um backup de experimento separado e a remoção de um JSONL. A afirmação de que a auditoria documental não escreveu em RAM não descreve os experimentos incluídos no mesmo commit. A T108 leu os registros anteriores. Não abriu Dolphin, não alterou RAM, ROM ou save e não implementou ataque ou transporte.

## Qual objeto se move e qual aparece?

| Pergunta | Evidência | Conclusão |
|---|---|---|
| Quem recebeu a caminhada? | T83 §§4–5. Em 245 amostras variou o slot 0, com 5 e 7 parados. De 997 ocorrências em +0x84, 535 vieram do integrador e 462 do setter 0x800661F4 com r3 = r31 = slot 0 e LR 0x800C27E0. | Slot 0, ponteiro 0x929E48E0 e vtable 0x803500D0, naquela captura. |
| O slot 7 é o corpo renderizado? | T67 observou um humanoide e singleton nulo. T100 mediu o slot 0 longe dos slots 5 e 7 e viu um segundo personagem após aproximar o 5. | Atribuição ao 7 retirada. As posições favorecem 0 como fonte local. Nenhuma dessas leituras associa diretamente o desenho do modelo ao ator. |
| Quem representa o remoto? | PC00N construído no slot 5. A identidade de diálogo continua sendo de NPC. | Representação visual parcial, sem segundo Player Object independente. |

A conclusão pendente da T83 §8 continua pertinente ao desenho. O setter comprova um destino de escrita. Uma câmera acompanhando o ator ou uma raiz não nula não bastam para identificar a malha. Para decidir, registrar no mesmo frame e cena a caminhada, os ponteiros, as raízes e as matrizes dos slots 0, 5 e 7, além do objeto submetido ao desenho e uma captura visual. Seguir a cadeia até a raiz usada no desenho, repetir parado e em movimento e usar o 5 como controle distinto. Se a cadeia apontar para outro objeto, registrar a relação de cópia em vez de atribuir a malha por proximidade. Não há captura correlacionada suficiente no material revisado.

O Player Object continua parcialmente mapeado. Faltam o escritor do gate +0x9C, o quadro, o destino visual do item e métodos de ação. O singleton e o teardown ainda desaconselham duplicação. Pose TRS e flag visual não provam seleção nativa. Antes de propor uma cave, identificar o ator, comparar idle e ataque, capturar ID, componente, LR e grupo e enumerar todos os consumidores de `DAT_8049B004 + grupo*0x38 + componente*4`. Um segundo consumidor do grupo compromete o isolamento. `FUN_80094864` é hipótese para o ataque.

## Travessia experimental de 25/12/2026

Reanálise dos quatro resumos, quatro séries de movimento e duas rotas locais do ensaio cuja fase externa terminou às 17h38min36s. Os pares de PIDs coincidem entre fases e são distintos entre lados. Cada par usou uma sessão comum, renovada ao sair. Há uma pausa entre elas. O ensaio usou comandos automáticos, s05 e mapa 33, da cena 12 à 2, com espera de 20 segundos. Não mede controle humano independente.

| Etapa | Lado | Pacotes aceitos | Sequências absolutas | Deltas consumidos | Cópias de pose | Amostras prontas |
|---|---|---:|---:|---:|---:|---:|
| Pousada | P1 | 1151 | 0 | 697 | 670 | 695/1151 |
| Pousada | P2 | 1151 | 0 | 699 | 674 | 602/1249 |
| Exterior | P1 | 1433 | 398 | 658 | 861 | 1430/1434 |
| Exterior | P2 | 1432 | 1 | 896 | 860 | 1430/1433 |

`sequencias_aplicadas` é atualizada por `registrar_mailbox` no ramo absoluto de endpoint_coop.py. A diferença entre a última e a primeira leitura de `conducao_mailbox.consumidos` mede o avanço observado de AUX+0x120. Os contadores têm unidades diferentes e não devem ser somados. A coluna final exige identidade, motivo ok, pose ativa, posição remota e erro horizontal até 25 após compensar ±105 em X. Não avalia altura, colisões ou o que apareceu na tela. A pousada inclui aproximação e espera. O teste interno exige apenas 30 amostras prontas. A fase exterior de 30 s exige 85%, última amostra pronta, movimento, pose, consumo e menos de 50% de correções absolutas. Uma tentativa anterior falhou com 858/1438 correções em P1. A espera é empírica.

### Recursos, escrita e reversão

- P1 teve origem, slot livre e última leitura nos frames 1502508, 1506365 e 1506523. P2 nos frames 1502508, 1505952 e 1506111. Cada rota registra 2/2/1 → 1/1/0 → 2/2/1, handles L1 e L2 preservados e cinco leituras finais com flag de vida ativa e raiz 0x92A07740 na respectiva instância. A raiz inicial era 0x92A07FC0. Esses pontos não cobrem cada frame da transição.
- Em cópias temporárias, jogar_casa instala movimento na entrada 0x800625B8 com código em 0x8040D600 e auxiliar 0x8040D200. A pose usa 0x8040C000 e a entrada +0x4C do NPC. preparar_saida instala o modo 0 nos sites 0x80073440 e 0x8007345C com código em 0x8040D080 e 0x8040D0C0. Há três backups locais por processo, de condução, pose e despawn. O baseline PC00N anterior é reutilizado pelo instalador.
- ensaio_exterior verifica slot livre, jogador, recursos, código e comandos inativos. A linha livre preserva a entrada 0x8035011C e os 16 bytes da mailbox 0x8040A060. O script prepara o vetor, aponta temporariamente a entrada +0x4C do slot 0 para 0x8040A000, ativa o pedido por último e aguarda consumo. O finally desativa o pedido, restaura a entrada 0x80064B54 e os bytes da mailbox e relê os dois. O avanço até as cinco amostras implica que a comparação passou. Isso não desfaz a construção nativa. O backup avulso prova_externa pertence a outro ensaio.
- Os endpoints escrevem pose, yaw, deltas e eventualmente posição absoluta. Os quatro resumos registram confirmação da limpeza de pose, auxiliar e mailbox2. A limpeza zera comandos. O lançador encerra os filhos temporários, sem demonstrar restauração integral de RAM, desinstalação dos hooks em execução ou rollback de efeitos nativos. Há rotinas de reversão nos instaladores. Não foram testadas pela T108.
- A prova é de uma reconstrução por lado em uma rota. Faltam retorno, ciclos repetidos sem crescimento, ausência de interferência com NPCs, confirmação visual sincronizada e generalização entre mapas. `REUTILIZACAO_SLOT5_COMPROVADA = False`. V2 não validada por este ensaio.

### Reprodução offline

Na raiz, execute `python 00-comum/ferramentas/core/resumir_travessia.py PASTA_LOCAL_DA_DUPLA` com a pasta que contém as rotas, séries, resumos e subpasta pousada. O utilitário confere consistência e não publica identificadores. Os arquivos privados não acompanham o checkout. Sem eles, esta tabela é um resumo histórico, não uma reprodução independente.

## Publicação

As remoções da T105 estão em `2e65b948` e o auditor em `101f957b`. A T108 retirou do índice os 16 resumos e o backup separado, mantendo cópias locais. Substituiu 51 prefixos privados em 44 evidências por caminhos relativos ou marcador de dados do aplicativo. A exclusão cobre diretórios de dupla e resumos aninhados. O auditor bloqueia os padrões privados configurados em evidências do índice, inclusive arquivos grandes, e distingue árvore e índice. Execute `python 00-comum/ferramentas/core/auditoria_publicacao.py` antes de publicar.

O controle é local. Não apaga o histórico, não impede commits por si só e não cobre toda forma possível de dado privado. Referências em código e documentos fora de evidências continuam no inventário informativo. Não houve commit, push ou reescrita de histórico nesta revisão.

## Verificação da revisão

A suíte completa passou em 1.212 testes. O auditor em lotes retornou 0 para o índice de 4.012 arquivos, com zero violações das categorias bloqueantes. A inspeção informativa dos blobs registrou 499 ocorrências em 256 arquivos e 25 omissões. Ela cobre extensões selecionadas até 1 MB. A inspeção adicional de evidências com Git independe desse limite. Os 17 arquivos retirados do índice foram conferidos no disco e estão ignorados. A contagem do índice antecede a inclusão das mudanças documentais e do código da T108. Conferir novamente antes de qualquer publicação.
