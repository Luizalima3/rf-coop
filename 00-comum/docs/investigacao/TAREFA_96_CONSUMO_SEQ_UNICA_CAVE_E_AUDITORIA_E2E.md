# TAREFA 96 — CONSUMO ÚNICO DE DELTAS NA CAVE E RELEITURA DA TENTATIVA E2E

> Data: 24/12/2026. Legenda: D = evidência dinâmica registrada; C = confirmação estática/código; O = teste offline; H = hipótese; P = pendente; R = refutado.
> **Nenhum Dolphin foi iniciado, reiniciado ou modificado nesta tarefa. Nenhuma escrita em RAM, cave, perfil, savestate ou configuração.**

## 1. Resultado principal: bug de integração encontrado (C)

A revisão do modo `--conducao` encontrou que o endpoint publicava o mesmo payload delta com validade ligada por diversos frames até a sequência seguinte, enquanto a cave T93 verificava apenas `validade != 0` e gravava o vetor em `puppet+0x90` em cada chamada do integrador. Portanto **um deslocamento que deveria ser consumido uma vez por pacote podia ser aplicado repetidamente por frame**. A validade resolvia timeout, mas não consumo único.

A correção offline adiciona estado privado na AUX:

- `AUX+0x100..0x108`: vetor delta publicado;
- `AUX+0x10C`: modo (`1` = delta);
- `AUX+0x110`: validade;
- `AUX+0x114`: sequência publicada pelo endpoint;
- `AUX+0x118`: flag de que a cave já consumiu uma sequência;
- `AUX+0x11C`: última sequência consumida;
- `AUX+0x120`: contador monotônico de deltas consumidos, observável pelo endpoint/log.

A cave só escreve o delta se válido e se ainda não consumiu aquela sequência; copia o vetor para scratch privado no stack PPC, confirma que sequência e validade não mudaram durante o snapshot, grava uma vez em `puppet+0x90`, depois marca a sequência consumida e incrementa `AUX+0x120`. Repetições da mesma sequência não acumulam o mesmo movimento. A primeira sequência é tratada por flag própria, inclusive se a sequência inicial for zero. O endpoint agora publica fail-closed: invalida primeiro, escreve vetor e sequência, valida por último. O instalador inicializa os campos de consumo como não consumidos e recusa um AUX insuficiente. O endpoint registra em cada amostra o último vetor/seq/validade publicado e o contador de consumo; isso separa recepção RFCP de consumo na cave em um futuro teste.

Isso é uma mudança de código/teste estática, **não é prova dinâmica**. A cave PPC alterada exige uma nova instalação autorizada, com novo backup e validação dinâmica antes de uso.

## 2. Auditoria offline das evidências da tentativa anterior (arquivos locais, O)

Arquivos locais analisados, não copiados para Git por conterem PID, posição/cena e trilhas de uma sessão pessoal:

- `endpoint_1_23160_20261224_010127.jsonl` — 1.449 amostras. `frame_local` avançou de **1.506.216** para **1.510.700**. Em todas as amostras o puppet manteve `real_84=(60,1,323)`; não há `seq_remota` observada. Isso prova que o loop do endpoint B foi executado e o Dolphin B avançava durante essa gravação, mas nenhum estado remoto foi aplicado.
- Os arquivos `010127` e `010246` são contíguos, não sobrepostos; os intervalos podem ser somados para duração contínua, sem somar duas vezes os limites.
- `endpoint_1_23160_20261224_010246.jsonl` — 3.402 amostras. `frame_local` avançou de **1.510.938** para **1.525.322**. Nas primeiras 2.065 amostras havia estado remoto; nas últimas 1.337 `seq_remota` ficou nula e o endpoint registra `PAUSA/sem_estado_remoto`. O puppet ficou em `(60,1,323)` durante toda a captura, embora o estado remoto recebido fosse aproximadamente `(-150.51,1.00,800.42)` nas amostras iniciais. O único `frame_remoto` observado foi `14671` e a posição remota teve uma única amostra distinta; isso não prova movimento do jogador A.
- `endpoint_1_23160_20261224_010646.json` — resumo da mesma sessão `t93duplo`: **4.767 datagramas recebidos e únicos aceitos**, 3.402 enviados pelo endpoint B, zero rejeições reportadas, **zero sequências registradas pelo contador da mailbox absoluta** e **zero ciclos de mailbox absoluta** (esperado com `--conducao`). A máquina termina em `PAUSA`, 78,589 s desde último pacote, zero falhas de identidade do puppet. O resumo e o JSONL antigos não continham métrica da mailbox delta/consumo de AUX; não usar o contador de mailbox2 como contador de delta aplicado.

Conclusão estrita: há evidência de endpoint/rede recebendo tráfego e do receptor pausando por ausência de pacote recente; **não há evidência de RFCP real produzindo movimento válido no A e deslocamento no puppet B**. Em particular, pacote aceito != comando de movimento executado. As evidências originais ficam somente locais; este relatório registra apenas métricas agregadas e sem PIDs/coordenadas/savestates.

## 3. Releitura do bloqueio de boot (D/O)

O frame remoto `14671` observado na captura congelada corrobora o relato de que o lado A não progredia durante parte do teste. Já o arquivo de resumo mostra zero aplicação e estado final em pausa. O log/tela do dolphin3 continuam sem evidência suficiente para atribuir uma causa à tela verde. Assim:

- lado B: o endpoint registrou frames locais avançando nas duas capturas JSONL;
- lado A: frame remoto ficou fixo em `14671` onde havia pacote; há relato independente de que A estava pausado/tela verde;
- RFCP: tráfego recebido/aceito; os artefatos antigos não registram a sequência da AUX nem consumo pela cave;
- causa raiz de boot/tela verde: **P**, não atribuída ao código da cave.

## 4. Testes e validação offline

- Testes focados de condução e preflight: **18 passed** após a correção da sequência e inclusão do contador; o teste de desmontagem foi atualizado após validar os branches do snapshot.
- `py_compile` dos arquivos de cave, endpoint e preflight passou.
- A desmontagem Capstone do novo consumidor mostra: load da validade/seq/flag, comparação `seq_atual == seq_consumida`, branch de duplicata para o epílogo, snapshot do vetor no stack PPC, revalidação da sequência e validade, stores únicos do snapshot no ator, atualização da última sequência e incremento do contador `AUX+0x120`.
- Suíte completa: **1033 passed**. `git diff --check` passou.
- Não declarar sucesso de movimento na rede nem instalar esta cave sem teste dinâmico novo autorizado.

## 5. Próximo teste dinâmico decisivo

Depois que os dois Dolphin estiverem jogáveis, com frames avançando e controles confirmados, instalar a versão nova no lado B com backup novo. Com o mesmo delta/sequência mantido válido durante N frames, a posição do puppet deve mudar uma vez; repetir o mesmo seq deve resultar em deslocamento adicional zero. Uma nova sequência com delta conhecido deve mover uma vez mais; validade zero/timeout deve manter o puppet parado. Correlacionar cada ponto com frame, seq da mailbox, counters, posição e identidade do ator. O teste precisa ter controle positivo de movimento local no Dolphin A; sem isso, classificar a tentativa como transporte/pausa, não como movimento E2E.

`REUTILIZACAO_SLOT5_COMPROVADA=False` permanece inalterado. O commit/push a seguir publica somente código, testes e documentação; não instala nem valida a cave no Dolphin.
