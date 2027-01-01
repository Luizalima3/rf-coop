# Auditoria da série EV-19d-F — 31/12/2026

> **Escopo.** Auditoria offline (somente leitura) da série **EV-19d-F**
> (entregas paralelas `78177844` e `f37a830c`): reproduzir, a partir dos
> registros brutos locais, as alegações registradas em ESTADO_CONSOLIDADO,
> MAPA_DE_EVIDENCIAS, ROADMAP e nas fichas `verificacao_f.txt`. Nenhum Dolphin
> foi executado; nenhum mecanismo de runtime da série foi alterado.
> **Método:** execução dos próprios pontos de verificação da série
> (`travessia_m.verificar_partida`, `diagnostico_p2.conferir`/
> `conferir_corrida`/`conferir_reencontro`) sobre os logs + bateria
> adversarial nova do portão da ficha. Antecedente:
> [AUDITORIA_EV19D_OFFLINE](AUDITORIA_EV19D_OFFLINE.md).

## 1. Inventário

Dezoito pastas de sessão em `00-comum/evidencias/t114b/` após a sessão
autônoma `1798708559320863700`:

- **13 citadas** nos documentos (F1, F3 ×3, F4 ×5, F5, F6 ×3) — todas com
  `lado0/lado1.jsonl`;
- **5 intermediárias** (`1798746028528998500`, `1798746131624457700`,
  `1798746231794244600`, `1798746441242740900`, `1798746536952344200`):
  ensaios `diagnostico_p2` sem citação documental — **todas rejeitadas pelo
  próprio portão** (`esperados quatro movimentos separados`); a exclusão das
  evidência está correta;
- artefatos: 5 fichas (`verificacao_f.txt`, locais por gitignore), 2
  `resumo_dupla.txt` (F5 e F6 final) e arquivos `retirada_*.json` em contagem
  coerente com os fluxos (F5: 6; F6 final: 6; F6 tentativa 1: 2; tentativa 2: 4).

## 2. Reprodução das alegações

| Sessão | Alegação (ESTADO/MAPA/ficha) | Reprodução dos brutos |
|---|---|---|
| F1 `…102987205600` | tentativa por teclado sem travessia; P2 parado; ficha salva | recusada como teclado (`P1 sem protegido`) **e** como roteiro (`modo de controle divergente`) ✓ |
| F3 `…5767282438900` | passou; P2 a 498,2; P1 parado; erro zero | ✓ `498.24`; P1 `0.00`; erro final `0.0` |
| F3 `…5890696443600` | passou; P2 a 541,8 | ✓ `541.80`; P1 `0.00` |
| F3 `…6335165403300` | verificação estrita recusou; P1 moveu 9,3; 23 quadros ativos de P2 | ✓ recusada (`P1 não ficou parado`); P1 `9.33`; P2 `23` quadros ativos |
| F4 `…6776222001400` | controle: P1 deslocado 12,96 (deve recusar) | ✓ recusada (`P1 não ficou parado`); o valor 12,96 não foi recalculado (O4) |
| F4 `…6858998757700` | sem empurrão, sem prova de afastamento (deve recusar) | ✓ recusada (`sequência de aproximação incompleta`) |
| F4 `…6954368506100` | falhou no realinhamento do segundo jogo | recusada — **porém em estágio anterior** (O1): `contato visual não atingiu a faixa protegida` |
| F4 `…7050687849400` | passou; PIDs 28056/25732; P1 0; 42 quadros; aproximação até 94; erro zero | ✓ PIDs ✓; `42` quadros; mínimo `93.99998`; erros `[0.0, 0.0]` |
| F4 `…7141745745300` | passou; PIDs 14996/23632; 43 quadros; mínimo 94; erro zero | ✓ PIDs ✓; `43` quadros; mínimo `94.00000`; erros `[0.0, 0.0]` |
| F5 `…7411156754700` | PIDs 14404/15908; contato nas duas cenas: 33/23 quadros ≤100, mínimo 94,00; P1 deslocamento 0; erros após afastamento zero | ✓ `verificar_partida` aceito; cena 2: `33` quadros, mínimo `93.99995`, P1 `0.0`, erros `[0,0]`; cena 12: `23` quadros, mínimo `94.00010`, idem |
| F6 `…7993041696800` | interrompida por mudança de destino (`destino mudou`) | ✓ recusada (`P1 sem par_ativo`); `RuntimeError('destino mudou')` nos logs, como a ficha |
| F6 `…8158950200200` | encerramento da animação incompleto | ✓ recusada (`P1 sem controle_restaurado`); erros nos logs coerentes com a ficha |
| F6 `…8536717239900` | aceita; PIDs 18420/24308; mínimos 90,44/90,43 · 90,65/91,57 · 90,40/90,16; recuo 0,24 (P2 na volta); erros 0/0 · 6,83/0 · 0/6,11 | ✓ `verificar_partida` aceito; **as seis métricas reproduzidas ao detalhe**, PIDs da ficha ✓ |

Formato novo de evidência confirmado nas sessões F5/F6: `rede` com
`teste=true`, `manual=true`, `sessao`/`bind`/`peer`; `pid` presente e correto
em todos os `separados`/`par_ativo`/`controle_restaurado` (o
`verificar_partida` os exige — portão fechado para registros novos).

## 3. Bateria adversarial nova do `verificar_partida`

Os testes da entrega paralela cobriam mistura de campos, registro parcial e
console CP1252. Cobertura acrescentada nesta auditoria (arquivo em **97
testes**): controle positivo sintético aceito nos dois modos coerentes
(`automatico=True/False` com `teste` igual) e sete recusas — `par_ativo` sem
`pid`, `separados` com `pid` estranho, `rede` duplicada, `rede` sem `sessao`,
`rede` sem `bind`, `manual` falso e `bind` igual nos dois lados.

## 4. Observações (não mudam conclusões)

- **O1** — `1798746954368506100`: a rejeição reproduzida dos registros
  atuais ocorre antes do estágio documentado (faixa de contato, não
  realinhamento). A sessão de fato falhou; a atribuição de estágio pode
  refletir a versão do código durante o desenvolvimento. Parêntese
  acrescentado ao MAPA.
- **O2** — as 5 sessões intermediárias não citadas estão corretamente fora
  das evidências (rejeitadas pelo próprio portão).
- **O3** — o cabeçalho da ficha F1 tem a seta corrompida (`M  F`): é o artefato
  CP1252 já documentado na época e corrigido depois; consistente.
- **O4** — o valor "12,96" do controle F4 não foi recalculado isoladamente
  (a recusa foi confirmada; o métrica sai do mesmo `avaliar` que recusou).
- **O5** — `verificar_partida` usa acesso bruto (`e["tipo"]`): chamada direta
  com evento malformado lança `KeyError`. No fluxo do lançador,
  `fechar_partida` captura qualquer exceção e a registra na ficha sem falhar —
  mesma classe do residual L3 do `verificar` (amostras de movimento).
  **Corrigido no mesmo dia** (guardas de lado vazio e evento malformado —
  [AUDITORIA_EV19D_OFFLINE](AUDITORIA_EV19D_OFFLINE.md) §12).
- **O6** — os limiares do `MovimentoCasa` (F2) estão cobertos por testes
  unitários da própria entrega e pelas linhas de casa nas fichas; não foram
  reexecutados aqui (sem informação nova a extrair dos brutos).

## 5. Classificação e estado

- A reprodução é classe **C** (offline, somente leitura). As sessões mantêm a
  classificação documentada: F4/F5/F6-final são **D** (automáticas); F1 e as
  tentativas recusadas são ensaios rejeitados; **a prova humana (P) continua
  pendente** — nada nesta auditoria a substitui, e as fichas reservam campos
  de observação para os dois operadores.
- Nenhuma alteração no mecanismo de runtime da série; nenhum Dolphin; nenhum
  registro bruto modificado (somente leitura + digests derivados já
  versionados para as sessões anteriores).
- Suíte completa após a bateria nova: **2.112 passed, 0 failed**
  (31/12/2026; 97 no arquivo da travessia).

## 6. Pós-auditoria (continuação offline, 31/12/2026)

- **Validação de combinações das flags da série F**: as cinco regras novas
  de `validar` (`--corrida-f`, `--contato-f`, `--aproximacao-p2`,
  `--teclas-p2`, `--prova-p2`) não tinham teste algum.
  `test_validar_combinacoes_da_serie_f` (em
  `tests/test_item_reencontro.py`) cobre agora 7 combinações válidas
  (F humana, D, F6, F5, diagnóstico P2, F4, F3) e 7 recusas (modo ausente,
  exclusão mútua), cada uma identificando a regra.
- **Guarda de publicação** re-executada no HEAD corrente: 0 violações duras;
  os digests sanitizados rastreados não contêm caminhos locais.
- **`rfcoop-cli`** (CLI de apoio autodeclarada — "não comprova que o coop
  funciona", fora da frente de evidência): a suíte não roda completa no
  ambiente de referência — 7 dos 8 arquivos de teste exigem
  `typer`/`rich`/`dolphin-memory-engine` (sem `.venv` na pasta; dependências
  não instaladas de propósito). Os 6 testes sem dependência externa
  (`test_evidence.py`, armazenamento de evidências com config isolada)
  rodam **verdes** aqui. O último relatório autogerado da própria CLI
  (2026-12-10) registra 0 FAIL, 8 PASS, 9 BLOCKED (ferramentas opcionais)
  e 2 NOT_TESTED. Nenhuma mudança feita nesse subprojeto.
- Suíte completa após os acréscimos: **2.118 passed, 0 failed**
  (31/12/2026).
- Rodada seguinte (preparação da prova humana): `test_mapeamento_de_teclado_da_prova_humana`
  cobre a cadeia de entrada offline — P1 setas, P2 I/K/J/L, botões limpos e
  âncora única do pulso A no s04 (perfil temporário limpo; o perfil real não
  é tocado) — elevando a suíte a **2.119 passed, 0 failed** (31/12/2026).
- **Falha transitória de CI em `c25d3f14`** (31/12/2026): o workflow
  "Testes offline" falhou no passo da suíte (exit 1), mas a falha não foi
  reproduzida: 4 execuções locais completas da mesma árvore verdes
  (1× Python 3.12.10 e 3× 3.11.9 + pytest 9.2.0 + `requirements.txt`
  recém-instalado; 2.119 passed cada), stress 30/30 do teste mais sensível a
  tempo (`test_espera_apenas_adiantado`, barreira de 2 s) e reexecução por
  commit vazio (`da54afd1`, árvore idêntica) **verde** no CI
  ([run 53057212934](https://github.com/Luizalima3/rf-coop/actions/runs/53057212934)).
  Classificada como **transitória**; os logs da run falha não são acessíveis
  sem autenticação (API 403; navegador negado por configuração), portanto o
  teste específico que falhou não foi identificado. Para diagnóstico
  definitivo, a página da run é visível logado no GitHub:
  `actions/runs/53054847757`.

## 7. Entrega noturna `d99627f4` (EV-19d-F7/F8) — revisão e reprodução (01/01/2027)

O commit paralelo `d99627f4` (01/01/2027 00:10, CI verde) acrescentou F7 e F8
sobre a série. Revisado e reproduzido offline (nenhum Dolphin executado):

- **F8 — movimento involuntário no exterior (D aceito)**: filtro nativo em
  `0x80218FB0` (`instalar_conducao_puppet.montar_exterior`), ativo do primeiro
  consumo até o desarme em pausa, com verificação de ator/pool/raiz/modo e
  contador em `+4`. Novas medições `medir_repouso`/`conferir_rota_npc` na
  ficha; retry em `ErroLeitura` no `preparar_s04` (≤ 5 s, guardado por
  processo/PID); `--escala-f` (0,5–1,5, só com `--corrida-f`) e pulso A de
  14 s em `corrida_f`.
- **Reprodução da aceitação `1798772013517550900`** (PIDs 9656/27736):
  `verificar_partida` OK; corrida 90,41/90,41 (casa), 90,78/90,72 (exterior),
  90,40/90,40 (volta), recuo zero, erros 0/0 · 0/2,43 · 0/0; bloqueios
  188/159, 116/107 em repouso alinhado com erro máximo 0; janelas com
  origens 52,26 → separação 91,01/90,97; erros de sobreposição 41,67/40,81.
  **Todos os valores batem verbatim** com ESTADO, MAPA e ficha da sessão.
- **Reprodução das recusas**: `1798770209943641500` — "separação máxima em
  repouso 116,93 < 120" + salto de 78,51 no filtro de P2 (doc: 116,9/78,51);
  `1798771446625855100` — dinâmica OK mas mínimos 115,69/115,76 **acima** do
  limite de aceite 114 (ficha: "fora dos limites da corrida"; doc: "acima de
  114"); `1798771805564614700` — sem `conducao_rx` nem `backup_rota`
  ("não estabilizou a saída").
- **F7 (alinhamento em repouso)**: estado como registrado — C na simulação
  (`suspender_conducao` + `proteger_repouso`), **sem aceite**: "nenhuma das
  11 duplas validou a solução completa". Dos 18 folders noturnos, 9 são
  citados nos documentos e todos existem localmente com ficha; os outros 9
  são ensaios intermediários.
- **Lacuna de cobertura corrigida**: `test_rota_exterior_ppc` (emulação
  Unicorn do filtro, 7 cenários) usava `importorskip` sem `unicorn` em
  `requirements.txt` — o teste mais forte do código de cave novo **não rodava
  no CI**. `unicorn` acrescentado ao `requirements.txt` (e instalado no venv
  local): os 7 cenários passam (o filtro só desvia o parceiro identificado,
  conta apenas nesse caso e preserva os registradores) e o teste de
  instalação/reversão passa em memória falsa. A run do CI deste commit é a
  primeira a executá-lo no runner.
- **Cobertura de flags**: `--escala-f` acrescentado **dentro** da bateria de
  combinações existente (aceita a chamada real da F8 `--escala-f 0.58` e a
  borda 1,5; recusa sem `--corrida-f` e fora de 0,5–1,5) — casos adicionais,
  sem alterar a contagem de testes.
- **Guardas do retry do `preparar_s04`** (resiliência acrescentada em
  `d99627f4`): 3 testes novos cobrem as guardas de segurança — processo
  morto e PID trocado propagam `ErroLeitura` na primeira falha (o retry não
  insiste); com processo vivo e PID estável, propaga após esgotar o prazo de
  5 s (relógio falso, determinístico). O fluxo completo da carga exige o
  harness de runtime — limitação registrada, não coberto.
- **Digests das duas sessões D aceitas**: `auditoria_offline_20270101.json`
  gerado para `1798748536717239900` (F6) e `1798772013517550900` (F8) —
  SHA-256 dos brutos, contagens incluindo os tipos novos
  (`backup_rota`/`rota_restaurada`/`prova_corrida`/`diagnostico_p2`), modo
  (`teste=true`) e veredito do verificador. F6-final não tem `backup_rota`
  (o filtro F8 é posterior); F8 tem 1/1 por lado (filtro instalado e
  restaurado). Brutos seguem locais (T105).
- Suíte: **2.138 passed, 0 failed** (01/01/2027, local; o runner confirmou
  2.135 em `b950f716` — primeira run com `unicorn` instalado; este commit
  acrescenta os 3 testes das guardas do retry).

Observações (nenhuma mudança de código da série feita):

- O retry do `preparar_s04` tem agora cobertura das **guardas** (ver acima);
  o fluxo completo da carga (retry bem-sucedido + mundo livre) continua sem
  teste offline — exige o harness de runtime ou extração de auxiliar, a
  criterio da sessão entregadora.
- `conferir_rota_npc` mede só janelas com ≥ 5 bloqueios e ≥ 6 quadros
  distintos; janelas curtas saem da medição em vez de recusar (desenho de
  medição, registrado).
- F7 permanece aberta conforme o ROADMAP (próximo passo: medir vetor aplicado
  e movimento nativo no mesmo quadro no exterior — análise offline no §10).

## 8. Correção do iniciador M → F (01/01/2027)

Tarefa: achar e corrigir a causa operacional que impedia a execução correta
da rota F pelo `Jogar_Dupla_Local.cmd`.

- **Defeito confirmado empiricamente** (não só por leitura): harness batch
  com injeção do `errorlevel` (0–7) na cascata exata do arquivo. O comando
  `set` **zera o `errorlevel`** (diagnóstico: `EL_antes=6` → `EL_apos_set=0`;
  cadeia pura sem `set` dispara todas as faixas). Na cascata por faixas
  (`if errorlevel N set "MENU_ARG=..."`), o primeiro `set` (escolha 2) zerava
  o `errorlevel` e `if errorlevel 3/4/5/6` nunca disparava de novo: **as
  escolhas V, R, I e F terminavam com os argumentos de S**
  (`--menu-nativo --reencontro-m`) — F nunca recebia `--voltar-m --livre-m`.
  A cascata existia desde `ef5d858c`; N (casa) e S eram as únicas corretas.
- **Correção** — o bloco parentizado virou estrutura de `goto` (evita a
  expansão de `%var%` no parse do bloco); `SUB` é capturado uma única vez
  logo após o `choice`, com comparações **exatas** e guarda final para
  valores fora de 1–6 (0/Ctrl+C e 7+ → `fim`). Harness pós-correção
  (0–7): 0→CANCELADO, 1→`--menu-nativo` (casa), 2→S, 3→S+`--voltar-m`,
  4→S+`--voltar-m --item-retorno --mao-movimento`, 5→`--menu-nativo
  --item-casa`, **6→`--menu-nativo --reencontro-m --voltar-m --livre-m`**,
  7→CANCELADO.
- **Regressão** — `tests/test_lancador_local.py` (14 casos) lê o arquivo
  real: fixa o mapeamento exato de cada escolha, proíbe o retorno do padrão
  por faixas e valida cada conjunto de argumentos montado no `validar` do
  próprio lançador (F passa com `livre_m` e sem `item_retorno`/
  `prova_m_automatica` — rota humana).
- **Impacto** — a prova humana planejada pelo iniciador (M → F) receberia os
  argumentos de S: rodaria como sessão M de ida sem s04, invalidando a
  prova P. O defeito **não** afetou sessões lançadas com flags explícitas
  (§9 — F1 tem marcadores s04).

## 9. F1 (`1798745102987205600`) — investigação da tentativa por teclado

Análise offline dos registros brutos (somente leitura), PIDs 29888/31316,
início 2026-12-31 16:25:31 (timestamps dos backups). Respostas às oito
perguntas da tarefa:

1. **A sessão iniciou na rota F? Sim** — marcadores exclusivos do s04 nos
   dois lados (`inicio04`, `def04`, `spawn04`, `chamada04`, `controle04`,
   `baseline04`, `criado04`, `rollback_s04` — registrados apenas por
   `preparar_s04`/`restaurar_s04`) e `estado_mundo` com
   `contexto_local="LIVRE"` e `mundo="livre"`.
2. **Argumentos** — não gravados verbatim (nenhum evento registra argv);
   inferíveis de `rede` (`manual=true`, `teste=false`,
   `mundo/menu/acompanhar/direcao/sem_fala/aproximar/combinado=true`) mais
   os marcadores s04 → `--dupla-autorizada --teclado --aproximar
   --acompanhar --direcao --sem-fala --mundo --menu-nativo --reencontro-m
   --voltar-m --livre-m` (ou chamada direta equivalente). `--voltar-m` não
   é confirmável nos logs (a volta não chegou a ocorrer). **Não são os
   argumentos de S** (S não produziria marcadores s04).
3. **Controles previstos recebidos?** P1: sim — movimento observado
   (519,1 unidades dentro da casa). P2: **indeterminável** — posição
   constante (0,0 em 2.223 amostras) e a sessão não tem telemetria de
   entrada (sem `motion_rx`/`sonda_rx`/`conducao_rx`; o sinal analógico de
   `MovimentoCasa` veio depois).
4. **Foco e configuração de entrada** — `Input.BackgroundInput=True` está
   nas opções `-C` do `executar` desde 26/12/2026 (`d7064cc1`), anterior a
   F1: a entrada em segundo plano estava configurada para as duas janelas;
   o foco em si não é registrado (indeterminável além da configuração). O
   mapeamento (setas / I-J-K-L) é escrito pelo `preparar` — código
   determinístico, hoje coberto por teste.
5. **Tentativa de movimento de P2 nos registros? Não** — sem telemetria de
   entrada nesta sessão; a posição de P2 nunca mudou.
6. **Em que etapa o movimento deixou de acontecer?** O movimento de P2 nunca
   começou. A própria sessão terminou na etapa **pré-travessia**: a janela
   manual de 120 s expirou (`total` em `inicio+120,0`) com encerramento
   limpo (rollback + `fim` íntegro). A travessia nunca foi acionada: sem
   `preparar_saida`, sem `limite_porta`, sem `protegido`, sem `saida`. P1
   andou até o fim (519,1; cena 12 durante toda a sessão) sem acionar a
   etapa de porta/saída.
7. **A falha pode ser explicada pelo defeito do iniciador? Não** — os logs
   de F1 provam que `--livre-m` estava ativo (marcadores s04 +
   `contexto_local="LIVRE"`), que a cascata quebrada não produziria (ela
   daria os argumentos de S, sem livre). O defeito (§8) só afeta lançamentos
   via cmd nas escolhas V/R/I/F.
8. **Evidência que confirma/rejeita** — marcadores exclusivos do s04 e
   `contexto_local="LIVRE"` nos dois lados; demonstração empírica da cascata
   quebrada (harness §8). **A causa da imobilidade de P2 permanece
   indeterminada nos registros**: sem telemetria de entrada, tecla não
   premida e tecla não registrada são indistinguíveis.

Anomalia anotada (não conclusiva): a posição de P1 saltou ~19 unidades em um
intervalo de amostra (261489,2, antes do `pronto`) — leitura transitória ou
empurrão no jogo; não se repetiu.

## 10. F7 — análise offline da medição por quadro (01/01/2027)

Próximo passo do F7 no ROADMAP: medir no mesmo quadro o vetor aplicado pela
condução e o movimento nativo posterior no exterior, antes de alterar a
condução. Análise sem execução:

- **Produtores** — (1) ponte: `ConducaoExterior.atualizar` publica o passo
  delta (aux: `+0x100` comando, `+0x10C` modo, `+0x118` janela ativa,
  `+0x11C` aplicado; contador de blocos em `AUX+4`) e o yaw (`NPC+0x14`),
  calculado por `ConducaoDelta`/`proteger_repouso` (margem radial 94/114);
  (2) nativo: o integrador `FUN_80062890` escreve posição a partir do aux
  (observação F8: seguida de `0x800661F4` na pilha de `FUN_80218E14`); a
  rota do NPC (chamada virtual `+1C` em `0x80218FB0`, origens
  `FUN_800625B8`/`0x80062830`) pode sobrescrever posição após o consumo;
  (3) física de colisão move o corpo independentemente dos dois.
- **Consumidores/observadores** — o jogo (rota e integrador leem aux/
  posição); a ponte lê posição via sonda (`tx`) e motion via `motion_rx`;
  o filtro F8 conta bloqueios da chamada de rota (`bloqueios_rota`).
- **Os registros do F7 bastam? Não** — conferido nos brutos:
  `1798767500294759300`, `1798768222441384400` e `1798768774955740500` têm
  `conducao_rx` com apenas `contato` como campo extra (de `f37a830c`); os
  diagnósticos por quadro acrescentados em `d99627f4` (`bloqueios_rota`,
  `flags_npc` em `NPC+0x9C`, `origem_npc` em `NPC+0x28`, `passo_npc` em
  `NPC+0x90`, `comando`, `aplicado`) e o `backup_rota`/`rota_restaurada`
  **não existem** nessas sessões — o F7 é anterior ao filtro. Sem o vetor
  aplicado por quadro, não há como distinguir "condução aplicou passo
  errado" de "nativo sobrescreveu depois" ou "colisão empurrou".
- **Instrumento mínimo somente-leitura** — já existe no código atual: os
  diagnósticos do `conducao_rx` (portão `cena==2` + `proteger_repouso` —
  exatamente o cenário de repouso exterior do F7) e o filtro F8. Uma nova
  sessão D automática no código atual daria a atribuição por quadro:
  `comando`/`aplicado` (o que a ponte pediu/aplicou), `origem_npc`/
  `passo_npc`/`flags_npc` (estado nativo), `bloqueios_rota` (bloqueios da
  rota), `pos` (posição final) e `consumidos` (consumo). Divergência com
  origem nativa movendo sem comando aplicado e sem bloqueio = movimento
  nativo/colisão; divergência com `aplicado` diferente do pedido = erro de
  condução.
- **O que exigiria execução real** — uma sessão D (roteiro automático, sem
  humanos) no código atual, com janela de repouso na faixa 94–110 no
  exterior (cenário do F7), mais um script de atribuição sobre os
  diagnósticos do `conducao_rx`. **Não executada nesta tarefa** (sem
  Dolphin). Nenhum mecanismo de runtime foi alterado: o instrumento já
  existe; faltam a sessão e a análise.

## 11. F7 — atribuição offline e preparação da sessão D (01/01/2027)

Tarefa EV-19d-F7: preparar e fechar a análise offline da origem da
divergência de posição no exterior. Nenhum Dolphin executado, nenhum
mecanismo de condução alterado, `REUTILIZACAO_SLOT5_COMPROVADA = False`
preservado.

- **Código da sessão D confirmado** — o código de runtime não mudou desde a
  sessão D aceita (`d99627f4`): `git diff d99627f4 HEAD` em
  `02-implementacao/` e `ferramentas/{debug,core,caves_hooks,experimentos}`
  mostra apenas o lançador `Jogar_Dupla_Local.cmd` (§8, irrelevante para
  sessões com flags explícitas), testes, `requirements.txt` e docs. A
  sessão D rodará exatamente o código atual.
- **Instrumentação verificada nos brutos** — o esquema do `conducao_rx` da
  sessão `1798772013517550900` confirma os seis diagnósticos por quadro
  (`bloqueios_rota`, `flags_npc`, `origem_npc`, `passo_npc`, `comando`,
  `aplicado`) além de `pos`/`consumidos`/`contato`/`coerente`, pareados com
  `sonda_tx` (posição e motion locais) e `sonda_rx` (posição e motion
  remotos) por `frame`/`seq`. Comando, vetor aplicado, posição anterior e
  posterior são correlacionáveis no registro atual — não falta campo para a
  atribuição por quadro no exterior.
- **Analisador** — `ferramentas/debug/atribuicao_f7.py` (somente leitura,
  CLI por pasta de sessão): normaliza os quadros da etapa, descarta amostras
  incoerentes ou sem par sonda (contados), recusa fail-closed ordem
  regressiva (quadro/tempo), posição inválida, etapa inválida e exterior sem
  diagnósticos. Classifica cada transição na banda: `nao_consumido`,
  `vetor_incorreto` (com a nota de que o ajuste de colisão em
  `FUN_80068044` é explicação alternativa não distinguível só pelos
  registros), `sobrescrita_nativa`, `cenario`, `indeterminado` e `alinhado`.
  Mede por janela de repouso os critérios F7 (quadros, `d_min`/`d_max`,
  `erro_max`/`erro_final`, `desloc_local`) e conta a zona de suspensão
  (d < 94), saltos de quadro e divergências > 10. A volta (cena 12) não tem
  diagnósticos por quadro — a análise ali é restrita (movimento/repouso) e o
  analisador devolve `indeterminado` onde a atribuição os exigiria.
- **Testes** — 24 em `tests/test_atribuicao_f7.py` (dados sintéticos:
  validam a lógica, não são evidência de jogo): as quatro classes mais
  indeterminado e alinhado, registros incompletos (exterior antigo recusado,
  posição inválida, amostra incoerente, órfã sem par), fora de ordem (quadro
  e tempo regressivo), divergências artificiais, zona de suspensão,
  deslocamento local, contagem de janelas ≥ 6, saltos e os dois lados.
  Suíte completa: **2.176 passed, 0 failed** (01/01/2027).
- **Validação nos brutos (offline, somente leitura)** — sessão D aceita
  `1798772013517550900`: exterior com 1.562/1.560 quadros diagnósticos e
  **zero quadros na banda 94–110** — o repouso F8 ficou a 52,3 (abaixo de
  94, zona de suspensão) e a 158–192 (acima da banda), coerente com a ficha
  (origens 48–52). A sessão antiga do F7 `1798768222441384400` tinha 68
  quadros de repouso na banda (mínimo 102,8), mas foi **recusada** pelo
  analisador (registros anteriores à instrumentação — `ValueError`).
  Conclusão: os registros do F7 não servem para atribuição e a sessão D
  aceita do F8 também não cobre a banda — é preciso uma sessão nova.
- **Configuração da sessão D preparada (não executada)** — flags da série:
  `--dupla-autorizada --teclado --mundo --menu-nativo --aproximar
  --acompanhar --sem-fala --direcao --reencontro-m --voltar-m --livre-m
  --prova-m-automatica --corrida-f`, **sem** `--escala-f 0.58`: o perfil
  rápido (`escala < 0,7`) repousa abaixo da banda (52,3 no F8) e a escala
  padrão (≥ 0,7) reproduz a cadência antiga do roteiro, na qual o F7 repousava
  na banda (102,8). Se a banda é alcançada com o filtro F8 instalado só a
  execução confirma; o analisador reporta os quadros da banda e **zero
  quadros torna a sessão inconclusiva para F7 — sem aprovar nem reprovar**.
  A aprovação continua independente da análise: `verificar_partida` (ida,
  volta e restauração) mais os critérios F7 da ficha (≥ 6 quadros com origens
  94–<110 na ida e na volta, erro final ≤ 10 nos dois lados, deslocamento
  local ≤ 1 e restauração). Aprovação da travessia não aprova F7.
- **Ambiguidades registradas (não escondidas)** — a consumação final com
  colisão não é registrada (`passo_npc` é a única evidência disponível);
  republicação de valor idêntico é invisível em `comando` (mitigada pelo
  `contato` do quadro publicador e pelo avanço do contador de consumação);
  `passo_npc` só é comparável após consumação; `frame` é por instância e
  `tempo` monotônico por lado (mesma máquina — comparável em ms); a medição
  `medir_repouso` da ficha aceita `motion == 1`, a banda do analisador segue
  o gatilho da suspensão (`motion == 0` estrito dos dois lados,
  `repouso_sobreposto`).

## 12. F7 — execução única da sessão D e encerramento (01/01/2027)

Por decisão do responsável (01/01/2027): uma única execução no Dolphin
com o analisador já preparado, sem ampliar escopo e sem criar ferramentas
antes do resultado; se inconclusiva, registrar a limitação e encerrar a
investigação. Nenhum Dolphin foi aberto/fechado/reiniciado fora desta
operação; nenhuma escrita além da própria sessão (backups e reversão
integrados).

- **Sessão** — `1798782753133242400`, D automática, rota M → F → volta,
  `--corrida-f` com escala padrão 1,0 (perfil não rápido, cadência antiga),
  PIDs 15352/22816, iniciada 02:52. Registro bruto local (gitignore);
  ficha `verificacao_f.txt` na pasta.
- **Ciclo completo com restauração íntegra** — s04 carregado e verificado
  nos dois lados; separação, ativação exterior e três retiradas por PID;
  filtro F8 instalado e restaurado (`backup_rota`/`rota_restaurada` 1/1);
  `rollback_s04`, `reversao`, `def 0x1B restaurado`, `controle_restaurado`
  e `fim` conferidos nos dois lados; nenhum processo remanescente.
- **Verificação da travessia: RECUSADA** — `movimento divergente na etapa
  2` (retorno): 19 quadros, percurso 13,37 (< 30), origem 51,40,
  `erro_xz` 31,35, `erro_graus` 0 (`conferir_controle_m`). A recusa
  interrompeu a ficha antes das medições de corrida (nenhuma linha
  exterior na ficha).
- **Analisador F7 sobre os brutos** — exterior (etapa 1): 1.739/1.740
  quadros com diagnósticos, **zero quadros na banda [94, 110)**; os
  1.080 quadros de repouso por lado ficaram sempre a ≥ 110 (mediana
  ~172); a distância mínima entre jogadores foi 56,09/55,62, atingida só
  em movimento (57 quadros com um lado parado e d < 110, sem repouso
  sobreposto dos dois). Zero janelas com ≥ 6 quadros, zero suspensões
  (d < 94) no exterior, zero divergências > 10, zero saltos. Volta
  (etapa 2): 801 quadros por lado, 61/62 na zona de suspensão, sem
  diagnósticos (cena 12) — análise restrita, como previsto.
- **Veredito** — **inconclusiva para F7** (a banda não foi alcançada, sem
  cenário de atribuição) **e travessia recusada** (o retorno com a cadência
  não rápida no código atual percorreu só 13,37 unidades). A geometria
  antiga que repousava na banda (mínimo 102,8 em `1798768222441384400`)
  não se reproduziu no código atual com escala padrão; a causa exigiria
  novos ensaios — não autorizados.
- **Encerramento** — F7 encerrada como inconclusiva por decisão de
  01/01/2027: limitação registrada no ESTADO, no MAPA e no ROADMAP; o
  analisador e os 24 testes permanecem prontos para uma futura sessão com
  janelas na banda. Nenhuma alteração de mecanismo de condução foi feita.
  A prioridade funcional passa a ser a entrega de gameplay compartilhado
  (inventário e transferência de itens no fluxo normal), conforme decisão
  do responsável.
