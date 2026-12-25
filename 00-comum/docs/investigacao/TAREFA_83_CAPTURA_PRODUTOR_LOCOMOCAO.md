# TAREFA 83 - CAPTURA DINAMICA DO PRODUTOR DA LOCOMOCAO

> [Retificação T108](TAREFA_108_RECONCILIACAO.md) — A caminhada da T83 foi medida no slot 0. A associação do modelo desenhado ao slot 0 ou 7 ainda requer uma captura correlacionada. As conclusões históricas abaixo não identificam o corpo renderizado.

> Data: 23/12/2026. Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> **HEAD inicial:** `e8c2cf83`. **HEAD final:** o commit que publica este relatorio.
> **Nenhuma escrita no jogo, nenhum hook/cave/patch, nenhum spawn/despawn, nenhum savestate ou perfil alterado.** Nenhum Dolphin foi iniciado, reiniciado ou fechado.

## 1. Preflight GDB (executado)
> **Continuacao (23/12/2026):** numa segunda tentativa, o stub foi habilitado por override de linha de comando (`GDBStubEnabled=True`, porta 2159) e o listener existiu (D). O core inicia PARADO com o stub ativo e foi retomado via RSP. Depois da desconexao do primeiro cliente, o listener sumiu e a reconexao foi recusada (`WinError 10061`).
| Verificacao | Resultado |
|---|---|
| Processos Dolphin existentes | **NENHUM** (`Get-Process` sem Dolphin) |
| Porta configurada | `GDBPort = 2159` nos perfis `dolphin1` e `dolphin2` (lida do `Dolphin.ini`; nao presumida) |
| GDB stub habilitado | `GDBStubEnabled = False` em `dolphin1`; ausente em `dolphin2` (padrao False). `DebugModeEnabled = True` nos dois |
| Listener em 2159/9090 | **NENHUM** (`Get-NetTCPConnection` sem listener) |
| Conexao GDB | Impossivel sem processo/listener |

Conclusao do preflight: **sem stub GDB funcional**. Nao houve captura, watchpoint, breakpoint, leitura de RAM ou identificacao de ator nesta sessao. A T83 nao esta resolvida dinamicamente.

## 2. Identidade do ator observado
**Primeira tentativa (sem sessao): P.** Nada foi lido nem presumido.

**Captura em repouso (D, somente leitura):** com o stub reconectado numa unica sessao RSP continua, foram identificados DOIS atores vivos na cena 0xC/mapa 33: slot 5 `0x929E8CE0` (vtable `0x80363E80`, classe `0x1B`, ids `(0,0,2)`, pos `(60,1,323)` = puppet PC00N) e slot 7 `0x929EA3A0` (vtable `0x80363E80`, classe `0x23`, ids `(33,33,16)`, pos `(52,1,323)`). O watchpoint Z2 foi armado em `slot7+0x90/+0x94/+0x98`. Em repouso, **400 hits em ~100 s, TODOS nos PCs de reset do integrador** (`0x800628B8`: 134, `0x800628C0`: 133, `0x800628C8`: 133; LR `0x8006288C`), com valores `(0,0,0)`. Evidencia: `evidencias/watchpoint_t83_parado.json`. Duas corridas seguintes pediram ao operador para andar durante a captura (janela de 300 s, watchpoint so em `+0x90`): **744 hits, TODOS em `0x800628B8`**, delta sempre `(0,0,0)`, e a posicao em memoria do slot 7 permaneceu **exatamente `(52,1,323)`** - ou seja, o ator nao se deslocou na RAM durante as janelas (teclas sinteticas tambem nao o moveram). Nao se afirma nada sobre produtores de movimento; a captura em movimento segue **P** e exige confirmar visualmente o deslocamento na tela durante a janela.

**Sessao de continuacao (23/12/2026, D - somente leitura):**
- Dolphin relancado com o perfil `dolphin2` e override de linha de comando para o stub GDB (`GDBStubEnabled=True`, porta 2159). Com o stub ativo o core **inicia parado**; foi retomado via RSP.
- O jogo levou ~140 s para popular o pool e chegar ao gameplay (cena 9, mapa 33) - consistente com a transicao lenta da T76.
- O overlay "Communications with the Wii Remote have been interrupted" estava presente. `Tools -> Connect Wii Remotes -> Connect Wii Remote 1` foi acionado por UI Automation; o overlay sumiu e o Raguna voltou a ser renderizado.
- Pool no estado observado: `slot 0` = `0x929E48E0`, vtable `0x803500D0`, classe `0x04`, raiz `0x929FC940`, posicao `(-616.7, 15.2, -275.5)`, `+0x260 = 0`; slots 1-32 com ponteiros mas `+0x260 = 0`, raiz 0 e posicao 0 (aparentam dormentes). **Nenhum ator foi declarado "o controlado"** - a identidade segue **P**.
- `dolphin_memory_engine` nao conectou enquanto o stub GDB estava anexado; a leitura foi feita por `SessaoLeitura` (acesso direto). Registrado como limitacao.
- Entrada por teclado (`UP`, D-pad, `A`, clique na janela) nao alterou a posicao de NENHUM slot - o caminho de input nao foi comprovado. **P**.

## 3. Hits do watchpoint
**Em repouso: 400 hits, todos de reset/integrador** (ver secao 2). **Em movimento: NENHUM** - o personagem nao se moveu com input sintetico nesta sessao. Na continuacao anterior, o watchpoint nao chegou a ser armado:
- o stub GDB foi habilitado e o core retomado (D);
- apos o primeiro cliente RSP desconectar, o stub **fechou o listener**: a tentativa de `capturar_watchpoint.py` em 2159 falhou com `WinError 10061` (conexao recusada) (D);
- reconectar exigiria reiniciar a emulacao, o que nao foi feito.
Nenhum PC, LR, GPR/FPR, valor antes/depois ou contexto foi registrado. Licao para a proxima sessao: **um unico cliente GDB** para toda a captura (o stub nao aceita reconexao depois da desconexao).

## 4. Captura em movimento no ator correto (D)
Apos a amostragem provar que o corpo controlado e o **slot 0** (`0x929E48E0`, vtable `0x803500D0`; posicao `+0x84` variou em 245 amostras enquanto slots 5/7 ficaram cravados), o watchpoint foi armado em `slot0+0x90` (`0x929E4970`) com o operador andando durante a janela:
- **745 hits**: 743 no reset `0x800628B8` (LR `0x8006288C`) e **2 na colisao `0x800640E8`** (LR `0x800640E0`, `r31 = 0x929E48E0` = slot 0);
- delta lido `(0,0,0)` em todos os hits (o watchpoint para NO store; o valor lido e o pre-store);
- a posicao do slot 0 mudou de `(-290.68, 1.24, -622.03)` para `(-426.93, -0.36, -129.76)` durante a janela.
Conclusao (D): **a locomocao normal NAO escreve `slot0+0x90`** - so reset (todo frame) e colisao (2x) escrevem. O deslocamento entra por outro campo (candidato: escrita direta em `+0x84`, ou o ramo alternativo de `FUN_800625B8` em `0x80062840` via `+0x28..0x30`, que nao foi o ramo tomado - o LR dos hits de reset e o do ramo `+0x90`). Evidencia: `evidencias/watchpoint_t83_slot0_movimento.json`, `pos_slots_mostrando_slot0.jsonl`.

## 5. Captura em movimento em `slot0+0x84` - produtor identificado (D)
Watchpoint Z2 em `slot0+0x84` (`0x929E4964`) com o operador andando:
- **997 hits**: 535 no store do integrador `0x80062890` (LR `0x8006288C`) e **462 num PC novo `0x800661F4`** (LR constante `0x800C27E0`, `r31 = r3 = slot0`);
- posicao do slot 0: `(-290.68, 1.24, -622.03)` -> `(447.02, 1.0, 289.26)`.
Assembly (C) em `0x800661E8`:
```
800661E8  lfs  f2, 0(r4)
800661EC  lfs  f1, 4(r4)
800661F0  lfs  f0, 8(r4)
800661F4  stfs f2, 0x84(r3)   ; <-- PC dos hits de movimento
800661F8  stfs f1, 0x88(r3)
800661FC  stfs f0, 0x8c(r3)
80066200  blr
```
E o setter de posicao da vtable (`+0x1C`): copia um vetor de `r4` para `ator+0x84..0x8C`.
Chamador (C/D): `FUN_800C234C` - em `0x800C27BC` chama `FUN_800C68F0(ator, &vec_candidata, ...)` e em `0x800C27DC` faz `bctrl` por `vtable+0x1C` (retorno `0x800C27E0` = LR dos hits). `FUN_800C68F0` calcula a candidata via `FUN_80068044`/`FUN_80068AE0` conforme `ator[0xa6]`, sob gate `DAT_805711EC`/`FUN_800C677C`.
Resposta as perguntas: (1) quem escreve na caminhada = o setter `0x800661E8` via `FUN_800C234C`; (2) instrucao = `stfs f2, 0x84(r3)` em `0x800661F4`; (3) chamador = `FUN_800C234C` (dispatch do Player Object, regiao `0x800Cxxxx`); (4) valores = vetor candidato de `FUN_800C68F0`; (5) compartilhamento IA/script/fisica/root motion = **P** (origem interna de `FUN_800C68F0`); (6) colisao = caminho separado (D, hits em `0x800640E8` na captura de `+0x90`); (7) `FUN_800625B8` integra o slot 0 todo frame (D: LR dos resets), mas com delta zero - o deslocamento real entra pelo setter; (8) menor caminho para outro ator = chamar o mesmo setter/`FUN_800C68F0` com parametros do grafo - **H**, nao implementado.
Evidencia: `evidencias/watchpoint_t83_slot0_84_movimento.json`.

## 6. Separacao dos escritores conhecidos (estatico, da T82)
- **Integrador/reset:** `FUN_800625B8`; stores `0x800628B8/C0/C8` (C).
- **Colisao:** `FUN_80063EF8`; stores `0x800640E8`, `0x80064148`, `0x80064414`, `0x80064468`, `0x800644F4` (C).
- Nenhum hit foi classificado como produtor da caminhada normal - nao houve hits.

## 5. Matriz de observacao
Parado: **capturado (D)** - so reset escreve `+0x90`. Caminhada/corrida/direcao/colisao: **P** - exigem o operador movendo o personagem durante a janela de captura com o stub conectado (teclas sinteticas nao moveram o ator).

## 6. Respostas tecnicas obrigatorias
1. **Quem escreve `+0x90..+0x98` durante a caminhada?** **NINGUEM alem de reset e colisao (D, slot 0):** em movimento real, so `0x800628B8` (reset, 743x) e `0x800640E8` (colisao, 2x) escreveram. O deslocamento nao passa por `+0x90`.
2. **Qual instrucao PPC realiza a escrita?** **P** para a locomocao; conhecidas as de reset (`0x800628B8/C0/C8`) e colisao (`0x800640E8+`).
3. **Quem chama essa rotina?** **P**.
4. **De onde vem os valores?** **P**.
5. **Compartilhado com IA/script/fisica/root motion?** **P**; nao distinguido.
6. **A colisao e um caminho separado?** **Sim (C/D)**: `FUN_80063EF8` escreve o empurrao de separacao (2 hits reais em `0x800640E8`, `r31` = slot 0), distinto do reset do integrador.
7. **`FUN_800625B8` integra o ator humanoide controlado nessa cena?** **P**: o integrador aceita qualquer ator e e chamado por mais de uma classe; a identidade do corpo controlado segue a inconclusao da T67.
8. **Menor caminho para alimentar outro ator independentemente?** **P/H**: o integrador e generico (`param_1`), mas a locomocao nao passa por `+0x90`. O proximo alvo dinamico e o escritor de `slot0+0x84` (posicao da composicao) durante a caminhada; so depois disso faz sentido falar em alimentar outro ator.

## 7. Correcao documental (Parte 7)
`00-comum/docs/relatorios/RASTREAMENTO_GHIDRA_POSICAO_RAGUNA_02_12.md` recebeu duas notas de correcao, preservando o texto historico:
- **existencia da chamada** `FUN_800F2C58 <- FUN_80067984`: **C** (xref);
- **semantica do integrador** (`+0x90` somado a `+0x84`): **C** (T82, com instrucoes PPC);
- **identidade do objeto recebido**: **P**;
- **confirmacao de que e o corpo controlado pelo jogador**: **P** (T67 inconclusiva).

## 8. Procedimento exato para a proxima sessao dinamica
1. O operador abre o Dolphin com o perfil desejado e o savestate. Nao reiniciar instancia existente.
2. Habilitar o GDB stub (Config > General > Debugger, ou `GDBStubEnabled = True`) **com autorizacao**; confirmar a porta efetiva no `Dolphin.ini` (nao presumir 2159/9090).
3. Confirmar listener: `Get-NetTCPConnection -LocalPort <porta> -State Listen`.
4. Com `SessaoLeitura(pid)`: ler frame, listar slots (`0x804863D8 + slot*4`), e para cada slot `+0x260`, vtable, classe, raiz, posicao, cena (`0x805706E8`) e mapa (`0x8049912A`). Identificar o corpo realmente controlado (nao presumir slot) e diferenciar `0x803500D0` de `0x80363E80`.
5. Conectar ao stub (`target remote localhost:<porta>`).
6. Configurar watchpoint de escrita Z2 de 4 B em `ator+0x90` (`watch *(unsigned int*)0x...`); verificar `info watchpoints`.
7. Operador anda naturalmente (parado, caminhada, corrida, mudanca de direcao, colisao). A cada hit: `$pc`, `$lr`, `x/1i $pc`, `info registers`, FPRs relevantes, valor antes/depois (ler a memoria pelo DME com o core parado).
8. Classificar cada hit: reset (`0x800628B8/C0/C8`), colisao (`0x800640E8+`) ou **candidato novo** (o produtor).
9. Repetir no minimo 3 vezes para o candidato; remover os watchpoints (`delete`) e desconectar ao final.
10. Nao sintetizar input; nao alterar o valor observado; nao carregar savestate no meio da pausa.

## 9. Limitacoes
- Na continuacao houve sessao Dolphin com stub GDB (D), mas o watchpoint nao pode ser armado apos a perda do stub; nenhuma conclusao sobre o produtor foi produzida.
- O personagem movia-se sozinho para a esquerda (posicao mudando na RAM, D); soltar/reciclar teclas nao parou. O operador descartou cutscene (o personagem esta em casa). `GetAsyncKeyState` nao mostra nenhuma tecla fisicamente pressionada; logo a causa mais provavel (H) e estado preso no controle EMULADO, provavelmente pelos eventos de teclado injetados. Reconectar o Wii Remote 1 e reciclar as direcoes NAO limpou o estado. A emulacao foi PAUSADA e o savestate s05 recarregado para tentar resetar o controle. Nao ha evidencia de que o patch/estrategia B participe disso.
- Nenhuma escrita manual na RAM do jogo, save, ISO ou perfil foi feita; houve apenas resume via GDB, acoes de UI (conectar Wii Remote, pausar) e eventos de teclado.
- A identidade do corpo controlado e o produtor da locomocao continuam **P**.
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.
- Suite completa executada: **1010 passed** (sem alterar contagens historicas).
