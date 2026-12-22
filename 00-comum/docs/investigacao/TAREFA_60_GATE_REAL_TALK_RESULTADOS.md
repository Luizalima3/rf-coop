# TAREFA 60 - GATE REAL DO TALK - RESULTADOS (atualizado 22/12/2026)

> Sessao com o Dolphin PID 12884 (perfil `dolphin2`) em gameplay, puppet PC00N vivo
> no slot 5. Todas as operacoes foram SOMENTE LEITURA de memoria + input de teclas
> (nao e escrita em RAM) + reposicionamento do puppet pela mailbox2 (escrita ja
> autorizada no projeto). Nenhuma escrita nova nao autorizada foi feita.

## 1. Correcoes de premissa (o que estava errado)

| Premissa antiga | Realidade medida |
|---|---|
| Botao A (tecla X) abre o dialogo com o NPC | **Falso.** A abre mapa/retorno (confirmado: pausa o jogo e Z fecha). O botao de interacao e o **Y** |
| Tecla Y do teclado = botao Y do controle | **Falso.** O `GCPadNew.ini` do perfil `dolphin2` mapeia `Buttons/Y = S`. A tecla fisica Y nao esta mapeada |
| `keybd_event(vk, scan)` com scan fixo | **Errado.** Dolphin usa DirectInput (scan codes); o scan deve vir de `MapVirtualKey(vk)` |
| O contador do dispatcher (`0x80408264`) para no dialogo | **Falso para dialogo.** Com o dialogo REAL aberto (visto na tela) o contador continua avancando. Ele so para em menus/mapa |
| Abrir o dialogo cria uma nova copia de "Bianca" em RAM | **Falso.** Nenhuma string nova aparece com o dialogo aberto (0 novas em 170) |

A heuristica "dispatcher parado = dialogo aberto" foi removida das ferramentas.

## 2. O que foi provado nesta sessao

- **O dialogo com o puppet abre** pressionando o botao Y (tecla `S`), com o puppet a
  1,5 unidade do jogador. **Evidencia visual (screenshot)**: caixa de dialogo com o
  retrato da **Bianca** e a fala "The weather is nice today. Tabatha was happy
  about it, too." - o interlocutor e a Bianca mesmo com o modelo PC00N (Raguna).
- **O nome "Bianca" e permanente**: 170 ocorrencias em MEM1 ocioso; abrir o dialogo
  nao cria nem altera copia (tabela de nomes carregada no boot; o dialogo so
  referencia).
- **Nenhum ponteiro para a tabela de nomes (0x80D00000-0x80D40000) existe nos
  atores** (slot 5 puppet e slot 7 jogador): varredura palavra a palavra de 0x16A8 B.
- **A entrada de cena do slot (`0x8049B035 + slot*0x38`) nao tem ponteiro de nome**:
  so bytes de classe (slot 5 -> classe `0x1B`) e valores `0x0002E800`.
- **As 18 referencias a strings de "Bianca" na MEM1** estao todas na regiao
  `0x80CC0000-0x80CF0000`, em sequencias `ponteiro + FFFF0000` = tabela de falas de
  texto, nao estrutura de identidade.
- **Hash de nome (`h = h*137 + byte`) NAO aparece em MEM1** para "Bianca"/"Raguna":
  esse hash e de nomes de modelos/assets, nao de identidade de NPC.

## 3. Interpretacao

A identidade do interlocutor NAO vive no ator e NAO e um ponteiro de nome na tabela
de cena. Ela e derivada da **classe/NPC do slot** (slot 5 = classe `0x1B` = NPC da
Bianca). Trocar o modelo visual (HXHB PC00N) nao muda a identidade - coerente com a
T58 (§12.17: "identidade = NPC do slot da cena") e com a frente de Player Object ser
a solucao real para "ser o Raguna".

O elo exato classe -> nome/retrato ainda NAO foi capturado dinamicamente (ver §4).

## 4. Bloqueio restante: watchpoint no GDB stub

O proximo passo decisivo e um **watchpoint de LEITURA** (Z3) na entrada de nome
usada pelo dialogo, para capturar QUEM a le ao abrir a conversa. O stub GDB esta
habilitado (porta 2159, Dolphin 12884), mas:

- a unica conexao do stub esta tomada pelo daemon RSP da sessao anterior (PID 24608);
- o stub fica MUDO enquanto a CPU roda: `bp`/`halt` enviados pelo daemon deram
  timeout (mesmo comportamento documentado na sessao anterior);
- o MCP GDB (`rfcoop-dolphin`), que gerencia corretamente (parar, armar, retomar),
  nao esta anexado a esta sessao do OpenCode.

Sem reiniciar o Dolphin (perderia o puppet vivo) nao ha como armar watchpoints
agora.

## 5. Ferramentas atualizadas

- `experimentos/localizar_buffer_nome_talk.py`: resolve a tecla do botao Y pelo
  `GCPadNew.ini`; modo assistido com confirmacao explicita do operador (sem
  heuristica de dispatcher); modo `--nao-assistido` injeta o botao Y.
- `experimentos/diff_estruturas_talk.py` (NOVA): snapshots A/A'/D da MEM1 e
  classificacao de palavras estaveis-mas-mudadas, marcando ponteiros para MEM1 e
  para a regiao de nomes.
- `experimentos/capturar_texto_ui.py` (NOVA): extrai as strings UTF-16-BE NOVAS ao
  apertar uma tecla (diagnostico do que a interface passou a exibir).
- `tests/test_gate_talk.py`: 18 testes; os 2 que codificavam a heuristica antiga do
  dispatcher foram substituidos por testes do comportamento corrigido.

## 6. Proximo passo (quando o MCP GDB estiver anexado)

1. Reiniciar o Dolphin com o stub em estado limpo (1 conexao por boot).
2. Abrir o dialogo com o puppet e, com `rwatch` (Z3) nas entradas de nome candidatas,
   capturar o PC do leitor.
3. Resolver o PC em simbolo: se a funcao indexa o NPC do slot -> identidade por slot
   CONFIRMADA dinamicamente; se le um campo global redirecionavel -> abre a tecnica
   de "conversar como Raguna" do playbook.
