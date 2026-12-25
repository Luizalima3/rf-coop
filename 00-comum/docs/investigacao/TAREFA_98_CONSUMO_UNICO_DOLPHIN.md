# T98 — Consumo único medido no Dolphin 2609b

## Inicialização

Os dois perfis com GDBPort=2159 sem GDBStubEnabled abriram listeners na mesma porta. O frame ficou em 1458989 mesmo após Play. Cada comando RSP de continuar liberou uma instância, que avançou 36 frames em 0,6 s. O preflight agora considera a porta positiva sem a flag como possível ativação e acusa o conflito. Não extrapolar para toda tela verde.

RUFEMV.s04 não tinha puppet vivo. Usamos cópias temporárias de configuração com s05 e sem copiar a NAND em uso. No primeiro ensaio a verificação de integridade desfez a instalação. A T96 gerava 516 bytes em 512, invadindo a vtable de AUX. Agora lwz usa diretamente o deslocamento do pool e a cave mede 512 bytes. A montagem e o instalador recusam sobreposição antes da escrita.

## Medições

Instalação após o início do jogo — 96 frames sem consumo. Restaurado o backup. Instalação no segundo teste antes do primeiro continue do GDB — consumo confirmado. A diferença não isola a causa do primeiro resultado.

| Frame | Sequência | Validade | Consumos | Z do puppet |
|---|---|---|---|---|
|1502424|0|0|0|323|
|1502448|101|1|1|325|
|1502472|101|1|1|325|
|1502496|102|1|2|327|
|1502520|0|0|2|327|

Identidade validada em todas as leituras. Endpoint de produção em condução com emissor RFCP sintético via UDP local, 70 pacotes aceitos, Z 327 até 332 e parada em 332 após timeout. Contador acumulado de 2 até 71. Os contadores da mailbox absoluta continuam em zero por projeto.

## Limites

Dois Dolphins com emissor de bancada lendo slot 0 e receptor de produção, ambos com s05. Frames remotos avançaram, mas posição de origem fixa em (-290,68, 1,25, -622,04). Na segunda captura os contadores do dispatcher do destino pararam em 8224/44767 com frames avançando e a ponte entrou em pausa. Causa pendente. Repetir com controle positivo no slot 0 antes de concluir movimento ponta a ponta. Não houve demonstração bidirecional nesta tarefa.

Rollback final com emulação pausada, três regiões conferidas byte a byte. Suite offline 1038 testes passaram. REUTILIZACAO_SLOT5_COMPROVADA=False. Sem validação de V2.
