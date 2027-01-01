# Plano — prova humana da EV-19d (rota F, teclado)

> **Status: PLANEJADO — NÃO EXECUTADO.** Este arquivo não autoriza nenhuma
> operação. A execução exige autorização explícita na sessão corrente
> (regras 9, 10 e 15 do AGENTS.md), PID explícito e perfis próprios
> (`perfis/dolphin1`, `perfis/dolphin2`). Autorizações antigas não valem.
>
> Preparado pela auditoria offline de 31/12/2026
> ([relatório](../auditorias/AUDITORIA_EV19D_OFFLINE.md)). Estado vigente:
> [ESTADO_CONSOLIDADO](../ESTADO_CONSOLIDADO.md).

## 1. Objetivo

Demonstrar com **duas pessoas** (classificação P) o que a dupla automática
classe D demonstrou na sessão `1798694480559011400`: separação, travessia
M → F (casa 12 ↔ Distrito Comercial 2, mapa 33), reencontro, volta e
restauração verificada — com controle de teclado (P1: setas; P2: I/J/K/L),
sem depender das sequências automatizadas.

## 2. Pré-requisitos

- Suíte offline verde: **2.152 passed em 01/01/2027** (105 testes no arquivo
  da travessia: bateria adversarial, reproduções locais das sessões
  `1798694480559011400` e `1798708559320863700`, os testes da ficha
  EV-19d-F e o fechamento da L3; histórico das contagens no relatório,
  §2/§9/§10/§11/§12).
- Cadeia de entrada humana coberta por teste offline
  (`test_mapeamento_de_teclado_da_prova_humana`): P1 setas, P2 I/K/J/L,
  botões limpos (sem interferência cruzada) e âncora única do pulso A no
  s04 — gerada em perfil temporário limpo, nunca no perfil real.
- Iniciador `Jogar_Dupla_Local.cmd` com a seleção corrigida (01/01/2027 —
  [relatório §8](../auditorias/AUDITORIA_SERIE_EV19D_F.md)): a escolha
  **F** produz exatamente `--menu-nativo --reencontro-m --voltar-m
  --livre-m`; regressão offline em `tests/test_lancador_local.py`. Antes
  da correção, as escolhas V/R/I/F recebiam os argumentos de S (defeito
  confirmado por harness) — uma prova iniciada pelo cmd teria rodado como
  M de ida, sem s04, invalidando a classificação P.
- A tentativa anterior por teclado (F1, `1798745102987205600`) terminou
  com a janela de 120 s expirando **antes de a travessia começar** e a
  causa da imobilidade de P2 segue indeterminada nos registros (sem
  telemetria de entrada; relatório §9). Na prova futura, confirmar com
  os operadores que ambos têm janela/teclado corretos antes do aviso de
  afastamento e registrar quem operava qual teclado.
- Pré-checagem de ambiente antes de qualquer autorização (somente leitura,
  na raiz do repositório):
  ```powershell
  Get-Process Dolphin* -ErrorAction SilentlyContinue   # esperado: nada
  Get-FileHash "02-implementacao\C-dolphin\perfis\dolphin3\StateSaves\RUFEMV.s04",
    "02-implementacao\C-dolphin\perfis\dolphin3\StateSaves\RUFEMV.s05" -Algorithm SHA256
  # esperado: s04 = 2f8f5ad9… (travessia_m.S04); s05 = 7759d981…
  & "rf_coop_toolkit\.venv\Scripts\python.exe" -c "import keystone; print('ok')"
  ```
- Pipeline já validado em execução real sem intervenção manual pela sessão D
  autônoma `1798708559320863700` (lançador → mecanismo → logging novo →
  verificador endurecido → digest; relatório, §10). A prova humana usa o
  mesmo pipeline com dois operadores.
- Endurecimento de 31/12/2026 (§9 do relatório da auditoria): o verificador
  recusa duplicados de eventos singulares, identifica o lado (P1/P2) nas
  falhas e confere `pid` quando o registro o traz; o logging passa a gravar
  `pid` em `separados`/`par_ativo`/`controle_restaurado` e `teste` (rota D×F)
  no evento `rede`. A anotação manual de PID e do comando (§4) segue como
  redundância, não como única fonte.
- `REUTILIZACAO_SLOT5_COMPROVADA = False` permanece vigente; a prova não o
  altera.
- s04 com o hash esperado por `travessia_m.S04`; proteções, backups e planos
  de reversão do instalador no lugar.
- Dois Dolphins encerrados antes de iniciar; nenhuma outra instância do jogo
  aberta; sem ROM/save em uso por outro processo.

## 3. Procedimento

1. Registrar data, comando e quem opera cada teclado. Durante a abertura,
   conferir os PIDs apresentados no console. Os registros
   da sessão passam a trazer `teste=false` no evento `rede` (rota F humana);
   conferir isso junto com os PIDs.
2. Iniciar pelo iniciador `Jogar_Dupla_Local.cmd` → modo **M** → opção
   **F** (`--menu-nativo --reencontro-m --voltar-m --livre-m`, com
   `--teclado` implícito). Não usar outras portas nem repetir a saída.
3. Seguir os avisos do console (texto vigente no bloco "Como jogar a rota F"
   do ESTADO_CONSOLIDADO):
   - aguardar o aviso para se afastar; fechar os menus antes de se aproximar
     da saída;
   - quando um se aproxima, o parceiro é retirado nas duas cópias — observar
     se o parceiro **some nos dois jogos**;
   - cada um atravessa no próprio ritmo, segue para baixo e para na faixa
     indicada pelo console;
   - após o reencontro, subir em direção à casa para voltar; dentro da casa
     P1 dá um passo à esquerda e P2 à direita; aguardar o aviso de movimento
     antes de andar outra vez.
4. Escopo único: **uma ida e volta**, sem item, sem menus após a primeira
   saída, sem outras portas.
5. Limites: 120 s por janela de movimento, 128 s por busca de destino,
   390 s como referência da rota. `Ctrl+C` encerra com restauração; se as
   verificações falharem, a sessão descarta as cópias — **não** reabrir na
   mesma sessão sem registrar o motivo.
6. Ao final, conferir no console: reversão (`saida_m`), `rollback_s04`,
   `fim` íntegro e s05 intacto; deixar as janelas fecharem sozinhas.

## 4. Critérios humanos (observar e registrar por etapa)

Para cada um dos dois jogadores e cada etapa (casa→exterior, exterior,
retorno, casa):

- [ ] slot livre durante a separação — o parceiro sumiu **dos dois jogos**;
- [ ] mesma cena e mesma data; relógios próximos (console/registros);
- [ ] parceiro recriado na origem recebida (o verificador cruza posições
      ≤ 40 e, com o logging novo, confere o `pid` de `par_ativo`; manter a
      anotação dos PIDs do console e a coincidência visual da posição de
      criação como redundância);
- [ ] recursos válidos (bloco 2, contadores 2/2/1) e movimento após a criação;
- [ ] o teclado responde antes e depois do reencontro, sem atraso perceptível
      nem input fantasma (o parceiro não se move sem comando local);
- [ ] restauração verificada ao final (reversão, rollback_s04, fim íntegro).

Registrar anomalias: atrasos, colisões, personagem preso, menu inesperado,
aviso de parada fora da faixa, diferença grande de relógio.

## 5. Veredito

- O iniciador verifica os dois registros ao encerrar M → F. Abra `verificacao_f.txt` na pasta indicada no console. Confira os PIDs e complete os campos de observação de ambos os operadores. A ficha fica fora do Git e o iniciador preserva um arquivo já existente. Um resultado técnico aceito ainda exige a avaliação visual do §4.
- **Reprodução independente do percurso histórico:** rodar `travessia_m.verificar` sobre os `lado0/lado1.jsonl`
  da sessão gerada. A partir da raiz do repositório (PowerShell), trocando
  `SESSAO` pela pasta impressa pelo iniciador:

  ```powershell
  & "rf_coop_toolkit\.venv\Scripts\python.exe" -c "import sys, json; from pathlib import Path; sys.path[:0] = ['00-comum/ferramentas/debug', '00-comum/ferramentas/core', '02-implementacao/C-dolphin/ponte-real']; import travessia_m; pasta = Path('00-comum/evidencias/t114b/SESSAO'); travessia_m.verificar([list(map(json.loads, (pasta / f'lado{i}.jsonl').read_text(encoding='utf8').splitlines())) for i in range(2)]); print('ACEITO')"
  ```

  (mesmo procedimento do teste `test_reproducao_local_da_sessao_ev19d`, que
  roda contra a sessão D `1798694480559011400`). O verificador endurecido foi
  testado nos dois formatos de registro: o antigo, sem `pid` nos reencontros
  (sessão D aceita), e o novo, com `pid` (dupla sintética — esta prova será
  do segundo). Limitações (relatório §12): L3 está **fechada** na rota da
  travessia (recusa padronizada inclusive nas amostras de movimento); L4
  permanece **aberta como decisão registrada** (sem evidência de problema
  de relógio no reencontro de volta); L1/L2/L5/M1 fechadas para novas
  sessões (§9/§11).
- **Humano:** critérios do §4 conferidos pelos dois jogadores, com as
  anotações de PID/comando do §3.1.
- Só com os dois vereditos positivos a EV-19d fecha a prova humana; qualquer
  falha impede aprovação e vira registro preciso (motivo exato), sem
  generalização para outras áreas/cenas/portas.

## 6. O que este plano NÃO autoriza

- Executar `travessia_m.py`/rotinas de runtime fora de sessão autorizada.
- Escrever em ROM, save, memória de jogo ou cave sem backup e autorização
  explícita da sessão corrente.
- Abrir/fechar/reiniciar Dolphins fora do procedimento do iniciador.
- Commit/push automático; mover `REUTILIZACAO_SLOT5_COMPROVADA`.
- Generalizar o slot 5 para outras cenas ou reuso arbitrário.

## 7. Se falhar

1. Registrar o erro exato de `falha_reencontro` e o estado do console.
2. Comparar com as sessões vizinhas já caracterizadas (relatório da
   auditoria, §1): barreira (`1798694880651158500`), destino que não
   estabiliza (`1798694272398432400`), `PID divergente`
   (`1798695502068191800`), movimento sem poses coerentes
   (`1798695147884777200`).
3. Duas tentativas sem avanço na mesma hipótese ⇒ parar, registrar e
   comparar alternativas (gate §6 do roadmap); não aprofundar indefinidamente.

## Anexo A — registro da sessão (copiar antes de iniciar)

```text
Data/hora: ____/____ 2026
Operadores: P1 = ________ (setas) · P2 = ________ (I/J/K/L)
Lançador: Jogar_Dupla_Local.cmd → M → F
PIDs do console: P1 = ________ · P2 = ________
Pasta da sessão (impressa pelo iniciador): 00-comum/evidencias/t114b/________
rede.teste nos registros: false (esperado na rota F)
Anomalias observadas (hora, o que foi visto): ________
Veredito do verificador (comando do §5): ACEITO / REJEITOU (motivo: ________)
Critérios humanos (§4): P1 ok / P2 ok — itens não cumpridos: ________
Veredito final da prova humana EV-19d: APROVADO / REPROVADO
  (escopo: uma ida e volta, rota F, casa 12 ↔ Distrito Comercial 2, mapa 33)
```
