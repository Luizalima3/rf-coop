# Plano — Incremento 1: item real na rota M → R

> **Status: EXECUTADO ATÉ A CASA INICIAL — F5.** Este arquivo não autoriza nenhuma
> operação. A execução exige autorização explícita na sessão corrente
> (regras 9, 10 e 15 do AGENTS.md), PID explícito e cópias temporárias com
> perfil próprio. Autorizações antigas não valem.
>
> Preparado offline em 01/01/2027 por decisão do responsável
> (ENTREGA EV-19d-F7 encerrada; prioridade = gameplay compartilhado).
> Estado vigente: [ESTADO_CONSOLIDADO](../ESTADO_CONSOLIDADO.md).

## Sessão 1798788273580612500 · base 28ff25d1 com alterações locais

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
intacto. Não houve nova tentativa nem instalação de rota exterior.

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
3. **Observação visual (P).** Toda evidência é de memória ("sem captura de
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
  SHA-256 do s05. A rota R não carrega s04 nem gera `rollback_s04`.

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
