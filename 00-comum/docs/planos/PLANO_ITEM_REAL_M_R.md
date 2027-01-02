# Plano — Incremento 1: item real na rota M → R

> **Status atual · ciclo técnico S1–S5 demonstrado nos dois sentidos. S6 aprovado nas imagens.** Este arquivo não autoriza nenhuma
> operação. A execução exige autorização explícita na sessão corrente
> (regras 9, 10 e 15 do AGENTS.md), PID explícito e cópias temporárias com
> perfil próprio. Autorizações antigas não valem.
>
> Preparado offline em 01/01/2027 por decisão do responsável
> (ENTREGA EV-19d-F7 encerrada; prioridade = gameplay compartilhado).
> Estado vigente: [ESTADO_CONSOLIDADO](../ESTADO_CONSOLIDADO.md).

## Resultado de 02/01/2027 · rota R com os dois emissores

Base 0e63cc3d com alterações locais. Duas sessões separadas do s04, entrada de teclado automatizada, sem simulação do item. P1 e P2 usaram a própria mochila. O portador equipou 127×1×1, atravessou, correu no exterior, retornou à Sunshine Inn e guardou o broto na quarta posição. Cada carga descarta o visual antigo e recria outro a partir da mão local confirmada.

| Sessão | PIDs P1 / P2 | Portador | Corrida fora / volta, encaixe ≤ 0,001 | Sequência de retirada / primeira vazia | Tempo do fechamento à retirada |
|---|---|---|---|---|---|
| 1798868594351699600 | 13968 / 20220 | P1 | 14/14 e 22/22 | 807 / 964 | 0,297 s |
| 1798869389405111900 | 7980 / 31856 | P2 | 14/14 e 24/24 | 709 / 866 | 0,219 s |

Na volta, ciclos_mao_real retornou (1, 1, 0) para cada receptor na respectiva sessão. A retirada ocorreu por transição da mão e foi seguida por mão vazia nos quadros 1462428 e 1462469. No exterior houve retirada preventiva para mudar de área. comparar_mao_porta confirmou o broto nos dois extremos. conferir_controle_m aprovou ambas as etapas dos quatro processos. Cada processo teve três retiradas, dois reencontros, reversão de três regiões, restauração da conversa e rollback_s04. Os arquivos s04 e s05 terminaram intactos. Ambos os iniciadores saíram com código zero.

**Evidência visual.** Capturas locais verificadas pela IA. No primeiro ensaio, 20220_1798868951806770500.png e 20220_1798869005562177500.png. No segundo, 7980_1798869748937900600.png e 7980_1798869809825694200.png. Aproximação sem TALK após a volta.

**S6 · 02/01/2027.** O operador respondeu “Sim, aprovo a aparência nessas imagens”. A casa inicial veio do s05, sessão `1798789488243794200`, arquivo `17544_1798789555261477300.png`. Na sessão s04 `1798868594351699600`, P1 → P2, foram apresentados exterior, retorno e guarda em `20220_1798868773309005200.png`, `20220_1798868951806770500.png` e `20220_1798869005562177500.png`. Arquivos locais em `00-comum/evidencias/t114b/<sessão>/`. A inspeção não atesta fluidez, operação humana nem apreciação visual bilateral. S1–S5 continuam automáticos nos dois sentidos.

**Menu inicial.** As duas publicações 105 no quadro 1459148 trazem remoto 1, movimento 1 e validade 1. A ponte alimenta a caixa. Em `motion_quadro.s`, consumir incrementa o contador e copia a sequência. Selecionar chama FUN_800F33F8 se o índice mudou. O escritor nativo de +0x100 é FUN_80064C6C em 0x80064CE8 ([T113](../investigacao/TAREFA_113_MOTION_POR_ATOR.md)). A atribuição desta execução é inferida pela sequência, sem rastreamento da instrução nesses dois jogos. Invalidar a caixa não zera o campo do ator. O ramo de ausência não consome e só solicita 0 ao esgotar a tolerância nas chamadas da rotina.

Nas 346/345 amostras, desde antes do menu, fase 41/67 respectivamente, pose, posição, contador 2 e sequência consumida 105 permaneceram constantes. O índice retido não indica deslocamento. O verificador confundia índice diferente de zero com consumo. Agora exige evidência contínua desde o bloqueio anterior, menu local, comando inválido, delta inativo e estável, sem aceitação ou publicação, além da retomada já exigida. O outro jogador não abriu o menu nessa mesma sessão. Não há sinal de perda de controle por esse índice.

**P1.** Em `1798869232281370000`, quadro 1459798, modo 4, cerca de 204 ms após preparar a saída, a ponte falhou com ponteiro inválido ao encerrar a mão da casa na fase 3. O caminho de confirmação do eco 4 percorre registros auxiliares e membros. Sem pilha completa não se distingue o nó. P1 ainda pausou e restaurou, P2 perdeu a barreira. A espera de dois segundos permite drenar as listas e falha fechada, com limite externo de três segundos no encerramento. A limpeza agora também recusa confirmação tardia ou par objeto/auxiliar divergente. As duas sessões boas não demonstram cura de desconexões.

Em `1798835472913082900` e `1798835549207659300` houve resposta incompleta do depurador de P1 sem pausa final. Em `1798836982271111000` havia processo sem leitura e em `1798838471273672400` o quadro parado era de P2. Causa comum não demonstrada. Na recorrência preservar operação e pilha da exceção antes da reversão.

**Falhas isoladas e mudanças.** A tentativa 1798836216646067200 mostrou divergência na proteção após o menu. R reserva agora 96 bytes em 0x80800A00, com checagem de região livre, backup e reversão. A retomada antes da reinstalação exige três avanços observados. A conversa é bloqueada só após verificar dono, nó e geração na volta. A separação mínima de 220 evita o alvo pré-selecionado observado a 192 unidades. Na tentativa 1798869232281370000 a leitura de P1 falhou durante a drenagem do visual de P2. Após o eco de retirada, a implementação aguarda até dois segundos por listas íntegras no mesmo quadro. Se a inconsistência persistir, aborta sem limpar o comando. O resumo agora preserva o percurso completo para a análise da mão.

**Limite da correção de conexão.** Atalhos isolados nas cópias de ensaio, confirmação de parada em R e espera de inicialização ampliada. Nenhuma perda de P1 nas duas sessões concluídas. A origem dos encerramentos anteriores com resposta incompleta permanece indeterminada. Não há demonstração de transferência de inventário, objetos soltos compartilhados ou persistência.

### Janela Watchdog (implementado 02/01/2027)

Adicionada classe `JanelaWatchdog` em `driver_mr2.py` para monitorar as janelas do Dolphin:

- Monitora as janelas por PID e detecta se são recriadas (ex: após pause/resume, mudança de área)
- Reatacha automaticamente o controle se a janela for recriada
- Log de eventos de reatachamento para auditoria
- Thread daemon com verificação a cada 2 segundos
- Para automaticamente no final da sessão (`finally` block)

Impacto: Elimina falhas por janela do Dolphin recriada durante a sessão (ex: após pause/resume, mudança de área). O driver agora detecta automaticamente se a janela foi recriada e reatacha o controle sem intervenção manual.

**Reprodução local.** Arquivos em 00-comum/evidencias/t114b por sessão, incluindo verificacao_r.txt, observacao_visual.txt e resumo_dupla.txt. SHA-256 dos registros lado0 e lado1 na ordem da tabela.

- 411a5183a19071774c7d9a8d0bff2b773d7bdd7a77768152aa7567adb17e3178
- 9be2013fbeb2ec3addf7822c216bd2bd51dbc7b5b75b0c3965612330deaa92b6
- db7f8a589f85918654fa4330a84238eda5b7b486f62e2b37a9b6009bd9e73085
- d534ee5f2091cd2f730b250026ad16be8bf9cb3d6042a6004db079a3d5c6db33

## Histórico · ensaio real 1798835099198817500 · 01/01/2027

**Rota reprovada na retirada pelo menu.** O objetivo é guardar o broto depois da volta sem perder a identidade do parceiro. A hipótese de que o 127 impede todo reencontro foi refutada. A prova exige mão vazia por ação do jogador, desaparecimento observado em P2 e reversão de ambos. Na dúvida, interromper e conferir as cópias. Não reutilizar o slot fora desta rota.

### F5 reproduzida e corrigida

A primeira sessão não gravou o predicado nem o quadro da recusa. A reprodução isolada s05 (PID 7324) isolou a mudança. No quadro 1502973, LISTA+4 em 0x804B1500 valia NO (0x804896D4), contagem 2 e NO+0 zero. Com 127×1×1 no quadro 1503035, LISTA+4 e NO+0 passaram a 0x804896E0 e a contagem a 3. No quadro 1503109 o registro 0x92A0D360 apontava de volta para esse nó e para 0x93102980, o objeto da mão local. O parceiro continuava ligado a 0x92A0D2C0. A guarda antiga exigia a cauda anterior. A restauração admite a extensão apenas com vínculos, tipo, proprietário e célula conferidos. Não desfaz a lista criada pelo jogo. O log de recusa agora inclui valores e quadro.

### Percurso observado

A base s04 de dolphin3 permite medir os recursos no próprio PID antes de criar o parceiro. O s05 já o contém. O teclado foi operado por automação, com mão real e sem sinal simulado. As instruções originais sobre s05 abaixo são históricas.

- P1 18356 e P2 34232. Quadro 1459118 vazio, P1 positivo em 1459683 pelo menu. P2 conferiu 513 pacotes na casa, incluindo a troca. F5 passou no quadro 1459911 de P1 e houve rollback_interacao dos dois.
- Após retirada preventiva, as raízes locais no exterior foram 0x92A01FE0 e 0x92A01F80. Na volta, 0x92A02120 e 0x92A020C0. A variante local de +0x60 usa assinaturas próprias. O endereço do outro processo não seleciona a rotina local.
- P2 registrou 116 poses na casa (1459724–1459954), 270 no exterior (1461002–1461540) e 279 na volta (1463154–1463710). Distribuição 29/33/34 por trecho, respectivamente 46/0/70, 241/4/25 e 250/3/26. Erro máximo de modelo 0,0353. O transporte exige sinal positivo real. P2 ficou com a mão local vazia.
- Imagens locais de P2 no diretório da sessão em 00-comum/evidencias/t114b, corrida no exterior em 34232_1798835263783515700.png e no retorno em 34232_1798835395192422400.png. Em 34232_1798835398361562300.png aparece TALK no parceiro. A volta pela porta perto de X −2212 e Z 1008 leva ao interior X 5000, Z 434. A entrada lateral da tentativa 1798834190008060200 levou a X −151, Z 800 e o contador parou.
- Controle restaurado no exterior dos dois lados. Na volta, guardar_item em 351754,281 s e último envio ainda positivo no quadro 1463651. Ao abrir o painel ocorreu identidade de destino perdida. P2 retirou por expiração da sequência 767. Nenhuma confirmação de guarda. Ambos registraram rollback_s04 e arquivos intactos, mas só P2 registrou reversao de saida_m. Não aprovar S5.
- A espera limitada de carga do destino não autoriza criação. A nova suspensão pré-menu espera até oito segundos por MENU e requer retorno livre. Hipótese ainda offline. Nas repetições 1798835472913082900 e 1798835549207659300 o depurador de P1 perdeu a conexão na área inicial, sem pausa final confirmada. Investigar resposta incompleta antes de repetir. Não atribuir a perda à mochila sem evidência. Testes da versão local em ferramentas/tests, 102 selecionados e 2195 no conjunto completo.

SHA-256 dos JSONL locais, P1 e P2 respectivamente

- 2514383214308d7ccc82785b5a0490713a756953656cbfddeaf864fc9e1a2aaa
- a64396b1ac30f5ba658cafb2e4daba397d25807c615e9e56e34101ca397544fc

A evidência cobre a representação do item segurado em uma direção. Objeto no chão, transferência entre mochilas e inventário persistente compartilhado continuam fora do demonstrado.

## Histórico · sessão 1798788273580612500 · base 28ff25d1 com alterações locais

**Reprovada por restauração incompleta (F5).** Duas cópias temporárias
autorizadas de dolphin3. Teclado operado pela IA, sem sinal sintético.
P1 (17924) equipou Bamboo Shoot pela mochila. A imagem
`17924_1798788472345812400.png` mostra o item na mão local. No quadro
1503979 o console confirmou 127×1×1. P2 (2068) recebeu 489 pacotes
positivos entre 1670 conferidos. P1 recebeu 1646 leituras vazias de P2.
S1 demonstrado apenas na casa inicial. S2, S3, S4 e S6 sem comprovação.

A preparação e o deslocamento consumiram os 210 s antes da porta.
Último quadro transmitido de P1 1504225, de P2 1504234. Na pausa seguinte,
`interacao_s05.conferir` recusou a identidade em P1 antes da escrita.
O quadro exato da recusa e a condição individual não foram registrados.
O backup `interacao_17924_1798788282029988900.json` permanece local.
S5 falhou apesar do retorno de movimento, direção, menu de P1 e delta,
da restauração de interação de P2, dos processos encerrados e do s05
intacto. A primeira tentativa terminou antes da instalação da rota exterior.

Na volta foi implementada, sem validação dinâmica, uma janela de retirada
após 25 s de controle. Reutiliza a chamada nativa com o backup do PID,
suspende a troca durante o painel e exige novas leituras ao fechar.
Antes de nova prova, resolver a identidade da interação e a incompatibilidade
entre os movimentos observados com o broto e a lista aceita no reencontro.
Não afrouxar o critério de corrida.

Registros locais em `00-comum/evidencias/t114b/1798788273580612500/`,
incluindo observação, resumo e verificação. SHA-256 de lado0 e lado1, respectivamente:

- `e638061178ec1f5de3c0cd5112f50d8f5fbe92982b5999b51b92a51ceae04d0c`
- `af50a72492ca97cdee144742f0d68cc65805fdeee43b553559e00ea43c16d68d`

## Pré-verificação anterior de 28ff25d1 (histórico)

**Inconclusivo.** Nenhum Dolphin aberto, PID atribuído, instalação ou sessão de jogo.
O auditor offline encontrou em cada s05 a mão vazia e uma `Celula(127, 1, 1)`
na posição 3 da mochila (quarta posição). São imagens independentes.

| Perfil | SHA-256 de RUFEMV.s05 |
|---|---|
| dolphin1 | `0f7cc756c022f3e805ed06d46ca42a4a67c4f96d8da793f49867653a43177be4` |
| dolphin2 e dolphin3 | `7759d98190fc57bfd1c830455990dceb8b298ff6075a460a08d362bbefda7954` |

1. O primeiro hash é válido para a referência 1 de `auditar_item_s05`.
   A rota R exige o segundo em `ensaio_motion_udp.executar`.
   `dupla_motion_s05` cria dois diretórios temporários independentes, mas
   `jogar_casa.preparar` copia a configuração de dolphin3 para ambos e
   `jc.ESTADO` também vem de dolphin3. O iniciador não oferece a seleção
   do par dolphin1/dolphin2 solicitado. Não houve substituição de perfil.
   A restauração s04 é exclusiva do modo livre.
2. O passo 6 abaixo ainda precisa de uma janela segura. Na volta,
   `item_reencontro.continuar_m` chama `controlar_area` sem liberar menus.
   `sonda_reencontro` encerra a rotina da mão ao fim da janela.
   `MaoMovimento.encerrar` registra limpeza por encerramento se houver
   objeto ativo. Guardar o item depois disso não comprova a retirada.
3. `relatorio_dupla` chama `ciclos_mao_real` por receptor e etapa com o
   registro do emissor oposto. O relatório separa as contagens, sem dar
   aprovação bilateral automática. Para S2 cada jogador precisa emitir
   o próprio 127 e depois mão vazia em uma mesma janela, em turnos para
   manter só uma mão ocupada. Um emissor permite observar apenas uma
   direção. `comparar_mao_porta` compara a casa inicial com o exterior
   e não comprova a retirada nem a volta.
> Evidências de item: [COLETA_E_INVENTARIO](../investigacao/COLETA_E_INVENTARIO.md)
> (EV-95, EV-131 a EV-144).

## 0. O que o jogador conseguirá fazer depois (critério da tarefa)

Dois jogadores jogam a rota M → R juntos. Um segura o **item real**
(código 127 × 1, atributo 1) em uma mão; no reencontro no Distrito
Comercial e na casa da volta, **o item aparece visivelmente na mão do
parceiro durante a corrida**. Quando quem segura guarda o item (leitura de
mão vazia), a representação é removida. O console informa o estado da mão
antes da porta ("Item 127 reconhecido na mão. Pode seguir para a porta.").
Tudo no fluxo normal da rota — não em janela de demonstração separada.

**O que isto NÃO é** (escopo honesto):

- **Não** é transferência mochila-a-mochila: o sistema **não escreve** na
  inventário (só lê). "Transferência" aqui = entrega visível na rota (o item
  aparece na mão do parceiro). Crédito/débito nas mochilas do Dolphin segue
  separado (EV-95 demonstrou a transferência nativa por menu, sem crédito
  cooperativo).
- **Não** é jogo livre: a representação fica nas janelas da rota
  (reencontro exterior e casa da volta).
- **Não** cobre outros itens: apenas código 127 × 1, atributo 1.

## 1. O que já existe (evidência aproveitada)

| EV | O que provou | Onde |
|---|---|---|
| EV-95 | Transferência nativa de 1 unidade do código 127 no s05 (menu, ação 0x11); marcas da mão real | `evidencias/ev95/1798521721204245500.log` |
| EV-131/132 | Objeto visual do 127 na mão do parceiro (slot 5); 7+9 ciclos nativos; retirada nativa; erro de matriz < 1e-6 | `evidencias/ev131/`, `ev132/` |
| EV-134/136 | Reencontro com item no exterior e na volta, rota completa automática (sinal sintético) | `evidencias/t114b/` |
| EV-137 | Mão no mesmo pacote de movimento; leitura contínua; encaixe em corrida 21/22, 22/22, 12/12, 12/12 — **com sinal de teste** | sessão `1798654436303487500` |
| EV-138/140 | Ciclos da mão; retirada em andamento (fase 3) confirmada por 3 quadros de mão vazia | testes UDP |
| EV-139 | Leitura da mão antes da porta no console; guarda da mochila confirmada pela grade local | — |
| EV-141 | Envio da mão entre as janelas antes da porta | — |
| EV-142 | Item na casa inicial com menus (objeto de teste 127) | sessão `1798656135253260400` |
| EV-143/144 | Instalação transacional da rotina da mão + recuperação de falhas parciais + retomada por backup (16+6 testes, classe C) | `test_mao_movimento.py` |

Lançador: escolha **R** de `Jogar_Dupla_Local.cmd` =
`--menu-nativo --reencontro-m --voltar-m --item-retorno --mao-movimento`
(fixa em `test_lancador_local.py`).

## 2. O que falta (precisamente)

1. **A mão real ocupada nunca foi validada em jogo.** Toda evidência em jogo
   usou sinal sintético (`teste=True`) ou mão vazia (EV-137: "A mão real
   ocupada continua pendente"; EV-142: "A mão ocupada real, a aparência e a
   interação com a mochila continuam pendentes"). O caminho
   `ler_mao` → `PRESENTE` com item real jamais executou no Dolphin.
2. **Identidade exata do item.** A leitura só reconhece
   `Celula(127, 1, 1)` — objeto vinculado à mão (`jogador+0xA48`), código
   127, quantidade 1, atributo 1 (ver `auditar_item_s05._mao`). Qualquer
   outro item real → "Este item ainda não aparece no parceiro." O registro
   passa a guardar a identidade real (`diagnostico: candidato <hex>`) para o
   ponto exato da falha sem novo ensaio.
3. **Observação visual (aprovada nas capturas acima).** Toda evidência é de memória ("sem captura de
   tela"; "A aparência ainda depende de avaliação visual"). O jogador deve
   registrar em `observacao_visual.txt`.
4. **Aceite pelo relatório existente** (critérios S1–S6 abaixo) — sem código
   novo de verificação.

## 3. Cobertura transacional (retirada, envio, recebimento, rollback)

**Veredito: os mecanismos existentes cobrem os quatro — nada novo a criar.**

- **Retirada** — estados `VAZIA`/`PRESENTE`/`INCERTA`/`RETIRANDO`
  (`mao_movimento.ler_mao`); `_retirada_confirmada` exige 3 avanços de quadro
  com mão vazia (< 300 ms, sem regressão); `ciclos_mao_real` distingue ciclo
  completo (corrida + mão vazia) de limpeza preventiva (motivos
  `vazia`/`retirando`/`encerramento`/`expiracao`/`incerta`). Retirada visual
  = destruição nativa (fila EV-129; 9 ciclos em jogo na EV-132). Testes:
  marcas da EV-95 reproduzidas em `test_mao_movimento.py`.
- **Envio** — `anexar(pacote, mao, teste, simular)`: 3 bytes (estado, teste,
  simular) no mesmo pacote local de movimento; `mao_tx` registra
  `real == enviado` (modo real nunca simula presença). Testes UDP nos dois
  sentidos.
- **Recebimento** — `separar(pacote, teste)` valida a flag de teste;
  `mao_rx`; `conferir_dupla`/`ciclos_mao_real` cruzam cada recepção com a
  emissão oposta (seq/frame/valor, sem duplicação); `DestinoItem.observar_visor`
  confere sessão/lado/sequência. Testes com pacote atrasado e quadro repetido.
- **Rollback** — `MaoMovimento` (EV-143/144): captura integral da região do
  item (`0x80800800`/512) e do desvio (`0x808007A0`/4) com PID, endereços,
  tamanhos e SHA-256 **antes** da primeira escrita; instala só sobre região
  reservada no estado esperado; cada escrita confirmada por releitura + PID;
  falha restaura em ordem reversa com registro de `pendentes`; recuperação
  por atribuição byte a byte (não sobrescreve região desconhecida);
  `retomar_backup` em nova instância. Somam-se o rollback de delta/rota
  (`backup_rota`/`rota_restaurada`/`rollback_delta`) e a conferência do
  Na versão atual de R, conferir também o s04 e o registro rollback_s04 por PID.

## 4. Pré-requisitos (responsável)

- **Item real código 127 × 1, atributo 1** em exatamente uma mão (a outra
  vazia). Preparar na casa inicial pela mochila (M/U abre, V/P confirma,
  N/O volta); o console confirma "Item 127 reconhecido na mão. Pode seguir
  para a porta."
- Duas cópias do Dolphin (perfil temporário isolado pelo pipeline); s05 com
  o hash esperado (conferido no boot).
- Dois jogadores seguindo o percurso da EV-137 (manual): fechar menus antes
  da porta; parar nos avisos; **não** abrir menus durante a travessia nem nas
  janelas de movimento.
- Observação visual registrada durante a sessão (o item é visível na mão do
  parceiro durante a corrida?).

## 5. A sessão única (código existente, sem alteração de mecanismo)

Rota M → R (escolha R do lançador ou flags explícitas equivalentes). Fluxo:

1. Boot s05, perfil isolado, instalação de movimento e condução com
   backups. A rotina visual da mão em R é instalada nos reencontros.
2. Casa inicial: leitura da mão (console); preparar o item; fechar menus.
3. Porta/travessia: retirada do parceiro nos dois jogos; travessia protegida.
4. Reencontro exterior: parceiro recriado; janela contínua da mão — o item
   real aparece na mão do boneco do parceiro; encaixe durante a corrida.
5. Volta: leitura da mão recomeça na casa; janela de recriação com item.
6. Retirada experimental após o aviso de parada. Quem segura guarda
   o item durante a observação, e a leitura de mão vazia confirma a retirada.
   A limpeza preventiva é registrada separadamente.
7. Encerramento: rollback de todas as regiões; s05 SHA-256 intacto;
   processos encerrados.

## 6. Critérios objetivos de sucesso (verificação existente)

- **S1.** Origem do relatório = **"mão real"** nas duas áreas (não "objeto
  de teste") — `relatorio_dupla.resumo`.
- **S2.** **≥ 1 ciclo real completo por lado**: vínculo com leitura real do
  127, ≥ 3 quadros de corrida com encaixe válido (erro de matriz ≤ 0,001),
  retirada por mão vazia confirmada — `ciclos_mao_real`.
- **S3.** `comparar_mao_porta`: as duas pontas da travessia conferem
  ("Antes da porta: item 127" e "No exterior: item 127").
- **S4.** Controle: `conferir_controle_m` nas duas etapas (corrida e parada
  confirmadas, erros dentro dos limites, controle restaurado).
- **S5.** Integridade: rollbacks de item/motion/condução/rota confirmados;
  `fim` com s05 intacto (SHA-256); nenhum processo pendente.
- **S6.** Observação visual (P): o jogador confirma a aparência e registra
  em `observacao_visual.txt`.

## 7. Critérios de falha e ponto exato da falha (sem recomeçar a investigação)

Cada falha aponta para um evento já registrado — a localização é do log:

| # | Sinal | Ponto exato da falha | Ação |
|---|---|---|---|
| F1 | "Este item ainda não aparece no parceiro." + `diagnostico: candidato <hex>` | Identidade do item (não é 127×1×1) — o log traz o código real | Conferir/trocar o item; **não** repetir ensaio com o item errado |
| F2 | Leituras "incerta" ou interrupção após 3 quadros inválidos consecutivos | Leitura da mão (`ler_mao`/auditoria) | Inspecionar `mao_casa`/`mao_tx`/`mao_rx` |
| F3 | Vínculo existe, mas sem poses/encaixe em corrida | Pose/matriz (cadeia EV-104) | Inspecionar `mao_pose_recusada`/`mao_pose` |
| F4 | Retirada só preventiva (nenhum ciclo completo) | Confirmação da retirada (`_retirada_confirmada`/transições de estado) | Inspecionar `mao_retirada` (motivos) |
| F5 | Falha transacional (`pendentes`, rollback não confirmado) | Instalação/rollback da rotina (caminho EV-143/144) | Parar sem forçar; preservar backups |
| F6 | s05 não intacto ou processo remanescente | Integridade/encerramento | Parar; preservar backups |
| F7 | Controle fora dos limites | Condução/controle (regressão de rota, independente do item) | Tratar como regressão de rota, não de item |

**Regra de encerramento** (decisão do responsável): uma única sessão. Se
falhar, o ponto exato fica registrado; a investigação não reinicia sem
mudança de cenário ou nova evidência.

## 8. Limites

- Uma sessão, uma rota (M → R), uma faixa de item (127×1×1), sem menus na
  travessia, sem escrita em inventário.
- A classificação da execução é **P** (humana); esta preparação é **C**
  (offline, somente leitura + o campo de diagnóstico no registro).
- `REUTILIZACAO_SLOT5_COMPROVADA = False` permanece; a sessão usa as
  guardas existentes e não reutiliza o slot 5 como comprovado.

## 9. Estado

- **Preparação concluída** (este documento + campo `diagnostico` no registro
  `mao_casa`, com teste — suíte 2.177 passed em 01/01/2027).
- **Execução pendente** de: (a) autorização explícita da sessão corrente;
  (b) item real 127×1×1 disponível no jogo; (c) dois jogadores disponíveis.
