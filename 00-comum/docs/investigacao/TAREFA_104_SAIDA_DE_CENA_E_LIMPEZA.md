# TAREFA 104 - SAIDA DE CENA, LIMPEZA POR ASSINATURA E SUPERVISAO REAL

> Data: 25/12/2026. **Sem commit por instrucao do operador.** Trabalho anterior nao commitado preservado.
> Nenhum Dolphin foi aberto/fechado/tocado nesta tarefa; nenhum save ou perfil foi alterado. **Sem validacao no jogo.**

## 1. Saida da casa: motivos separados (endpoint_coop.py)
- `avaliar_saida_casa(cena_ok, identidade_ok)` (extraida e testada):
  - identidade invalida -> **5** (falha; precede a cena);
  - identidade valida + cena/mapa divergente -> **4** (saida esperada);
  - ambos validos -> segue (None).
- O codigo **4 depende de a identidade ainda estar valida no instante da checagem** (ptr/vtable/vivo/raiz/estado do puppet, `validar_pc00n`, pool[0]/raiz do jogador). Nao e uma garantia de transicao segura: o ciclo completo fora da cena **nao** foi demonstrado.
- No ramo 4, a conducao e neutralizada (`ConducaoDelta.atualizar(da, None)`) **somente se** a assinatura da cave conferir naquele momento (`destinos_de_limpeza`).

## 2. Limpeza por destino com assinatura no momento da escrita
`destinos_de_limpeza(da)` + `executar_limpeza(da, visual, delta_verificado)` (extraidos, usados pelo finally):
- **AUX/conducao**: entry patchado + bytes iguais a `montar_cave()` reconstruida. So entao escreve validade=0.
- **Pose**: entrada da vtable == cave de pose **e** SHA-256 dos bytes == `pose_casa.HASH` (hash de referencia no codigo, do binario versionado). So entao `visual.aplicar(da, None)` escreve `MB_ENABLE=0`.
- **MAILBOX2**: hook em `L.HOOK` para `L.CAVE` **e** dispatcher com **88 B** (`info_v5.txt`) **e** SHA-256 `8357619d…` **calculado do arquivo atual em disco** — nao ha manifesto independente: o comprimento vem da documentacao do repositorio e o hash foi derivado do proprio arquivo versionado. Binario ausente, vazio ou truncado (mesmo prefixo compativel) -> **False** (falha fechado). So entao escreve `MAILBOX2=0`.
- Cada destino e independente: excecao num nao bloqueia os outros; o que nao foi limpo e impresso como **LIMITE** explicito (inclusive o print final, que nao afirma mais "mailbox2 desativada" sem ter escrito).
- Risco residual documentado: se uma assinatura nao conferir apos mudanca de cena/perda de instalacao, o enable antigo daquele destino pode persistir — recusar a escrita e a escolha fail-closed adotada; nao se afirma transicao segura.

## 3. Supervisao no lancador (jogar_casa.py)
- Laco extraido para `supervisionar()` (o MESMO usado por `main` e pelos testes, com processos/relogio falsos).
- Decisao `decidir_supervisao`: terminais de falha {2,3,5} precedem; crash concorrente precede a saida de cena (`[4,1]`/`[4,5]` -> `encerrar_falha`); `[4,0]`/`[4]` isolado -> encerramento normal; qualquer lado com saida normal (0) impede relancamento; limite de tentativas com crash pendente encerra por falha sem girar ate o prazo.
- Prazo global monotonico: relancamentos recebem so o restante (`ceil`, minimo util 1 s); rechecagem de prazo **e** de jogos vivos imediatamente antes de lancar (apos neutralizar); expiracao durante a recuperacao nao lanca nada.
- Apos recuperacao bem-sucedida o status e reemitido (`observar(reset=True)` -> `anterior=None`), sem apagar arquivos.
- `lancar_par_endpoints`: falha parcial encerra o irmao antes de propagar (sem orfao).

## 4. Testes
- Focalizados (`test_recuperacao_casa`, `test_reconexao_sessao`, `test_casa`): **62 passed**, incluindo matriz de `decidir_supervisao`, laco real com processos falsos (crash, limite, [0,1], terminal, prazo durante neutralizacao, jogo morrendo durante neutralizacao), matriz de `avaliar_saida_casa`, `destinos_de_limpeza` (assinaturas ok/corrompidas por destino, binario ausente/vazio/truncado) e `executar_limpeza` (excecao num destino nao bloqueia os outros).
- **Esses testes exercitam as funcoes extraidas que o loop/finally chamam; nao sao validacao do loop inteiro do endpoint nem do jogo.**
- Suite completa: **1109 passed, 1 failed** — `test_puppet_layout.py::test_bin_versao_reconstruivel_do_asm` (ambiental: `powerpc-eabi-ld.exe` ausente em disco nesta execucao, `WinError 2` na linha 89; causa da ausencia nao estabelecida). Nao e suite verde.

## 5. Limitacoes
- Transicao de cena completa (sair da casa, reconstruir, retomar) **nao demonstrada**; o codigo 4 encerra a sessao com seguranca apenas no sentido de nao escrever sem assinatura e nao relancar apos falha.
- A referencia de hash do dispatcher nao e independente do arquivo versionado (comprimento documentado em `info_v5.txt`).
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**; protecoes do modo casa nao foram afrouxadas.
