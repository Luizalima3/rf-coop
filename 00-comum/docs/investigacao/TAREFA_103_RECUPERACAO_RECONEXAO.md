# TAREFA 103 - RECUPERACAO/RECONEXAO DO CLIENTE (offline)

> Data: 25/12/2026. **Sem commit por instrucao do operador.** Alteracoes nao commitadas preservadas; nada revertido.
> Nenhum Dolphin foi aberto/fechado/tocado; saves e perfis intocados (testes sinteticos apenas).

## 1. Problema
`Receptor` mantem `ultimo_seq` apos timeout: um emissor reiniciado com a mesma sessao e sequencia baixa e rejeitado para sempre. A correcao NAO afrouxa ordem nem aceita pacotes antigos.

## 2. Mecanismo implementado
- **`Receptor.renovar_sessao(nova)`** (`protocolo_coop.py`): renovacao COORDENADA pelo operador/lancador, nunca disparada por pacote. Troca a sessao esperada, zera sequencia/historico e reseta o epoch (V2). Limite: `MAX_RENOVACOES_SESSAO = 10`; alem disso recusa mantendo a sessao vigente. Renovar para a MESMA sessao e recusado e nao reseta nada (sem replay). Datagramas da sessao antiga — inclusive atrasados que cheguem depois — continuam rejeitados por sessao.
- **Integracao no fluxo real** (`jogar_casa.py`): o lancador supervisiona o par de endpoints com prazo global monotonico. Se um endpoint CRASHAR (codigo fora de {0,2,3,4}) com os jogos vivos, ele termina o parceiro, **neutraliza os dois alvos independentemente** (validade da conducao=0 e mailbox2=0, com preflight somente-leitura: entry+assinatura da cave, identidade completa do puppet com ptr esperado, cena 12/mapa 33; so entao escreve, com readback) e relanca o par com **sessao nova** (ambos os endpoints revalidam o puppet ao subir). Sem relancamento se: qualquer lado saiu normalmente (0), codigo terminal (2/3 startup, 4 cena/mapa), neutralizacao/revalidacao falha em qualquer alvo, prazo vencido (inclusive expirando durante a neutralizacao — checado de novo imediatamente antes do lancar, com os jogos revalidados vivos), ou limite de tentativas (5) atingido. Apos recuperacao bem-sucedida o status e reemitido (`anterior=None`, sem apagar arquivos).
- Falha parcial no lancamento: se o segundo `Popen` falhar, o primeiro e encerrado+aguardado antes de propagar — sem orfao.
- `segundos_restantes` usa teto (`ceil`): sessoes de 1 s nascem com 1, nao 0; o prazo global continua autoridade e o laco encerra ao expirar.

## 3. Testes
- `test_reconexao_sessao.py`: timeout nao reseta seq; renovacao aceita sessao nova com seq 0; datagrama atrasado da sessao antiga rejeitado; mesma sessao nao reseta; limite de 10 renovacoes; renovacao invalida; epoch V2 resetado; **gemeo mutante** que aceita a sessao antiga e detectado (divergencia afirmada nos dois sentidos).
- `test_recuperacao_casa.py`: lancar_par_endpoints com Popen falso (stdout correto, mesma sessao, --conducao); falha parcial encerra o irmao; neutralizar: valido zera+readback, identidade invalida/ptr divergente/cave ausente **sem nenhuma escrita**, escrita nao persistente falha no readback, mutante detectado; neutralizar_alvos independente (falha no 1o neutraliza o 2o mesmo assim, agregado False; falha de conexao no 2o); predicado (crash x normal x terminal x limite); **laco real** `supervisionar()` com processos/relogio falsos: crash→recupera→expira, prazo durante neutralizacao sem lancar, limite encerra por falha, `[0,1]` nao relanca, terminal nao relanca, jogo morrendo durante neutralizacao nao relanca.

## 4. Resultados
- Focalizados: `test_recuperacao_casa.py` + `test_reconexao_sessao.py` + `test_casa.py` = **51 passed**.
- Suite completa: **1098 passed, 1 failed** — `test_puppet_layout.py::test_bin_versao_reconstruivel_do_asm`, falha **ambiental e pre-existente**, sem relacao com esta tarefa:
  - comando exato que falha: `C:\devkitPro\devkitPPC\bin\powerpc-eabi-ld.exe -Ttext=0x... -o d.elf d.o` (`test_puppet_layout.py:89`), com `FileNotFoundError: [WinError 2] O sistema nao pode encontrar o arquivo especificado`;
  - evidencia em disco: `powerpc-eabi-ld.exe` **ausente** (`Test-Path` = False), enquanto `powerpc-eabi-as.exe` (3.857.463 B) e `powerpc-eabi-objcopy.exe` (3.200.535 B) existem no mesmo diretorio — a guarda do teste so verifica o `as.exe`, por isso o teste roda e falha no passo do `ld`;
  - distinta da falha anterior registrada (`WinError 225` no passo do `as.exe`): erro/codigo diferentes, em etapas diferentes; a causa da ausencia do `ld.exe` nao e presumida alem do verificado em disco.
  - Nao foi alterado Defender nem contornado bloqueio algum, e o teste alheio nao foi enfraquecido/skipado para "passar".

## 5. Limitacoes
- Nenhuma validacao no jogo nesta tarefa (offline, sem tocar processos).
- A recuperacao automatica esta limitada ao lancador `jogar_casa.py` (modo casa); endpoints avulsos usam `renovar_sessao` manualmente pelo operador/coordenador.
- Protecoes do modo casa (frame parado 350 ms, cena/mapa, identidade) nao foram afrouxadas.
