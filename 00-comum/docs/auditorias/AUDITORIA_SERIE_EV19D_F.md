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
  e movimento nativo no mesmo quadro no exterior).
