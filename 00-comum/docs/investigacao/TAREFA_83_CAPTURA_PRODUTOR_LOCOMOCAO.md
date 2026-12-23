# TAREFA 83 - CAPTURA DINAMICA DO PRODUTOR DA LOCOMOCAO

> Data: 23/12/2026. Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> **HEAD inicial:** `e8c2cf83`. **HEAD final:** o commit que publica este relatorio.
> **Nenhuma escrita no jogo, nenhum hook/cave/patch, nenhum spawn/despawn, nenhum savestate ou perfil alterado.** Nenhum Dolphin foi iniciado, reiniciado ou fechado.

## 1. Preflight GDB (executado)
| Verificacao | Resultado |
|---|---|
| Processos Dolphin existentes | **NENHUM** (`Get-Process` sem Dolphin) |
| Porta configurada | `GDBPort = 2159` nos perfis `dolphin1` e `dolphin2` (lida do `Dolphin.ini`; nao presumida) |
| GDB stub habilitado | `GDBStubEnabled = False` em `dolphin1`; ausente em `dolphin2` (padrao False). `DebugModeEnabled = True` nos dois |
| Listener em 2159/9090 | **NENHUM** (`Get-NetTCPConnection` sem listener) |
| Conexao GDB | Impossivel sem processo/listener |

Conclusao do preflight: **sem stub GDB funcional**. Nao houve captura, watchpoint, breakpoint, leitura de RAM ou identificacao de ator nesta sessao. A T83 nao esta resolvida dinamicamente.

## 2. Identidade do ator observado
**NAO EXECUTADO (P).** Nao havia sessao Dolphin. Nada de slot, ponteiro, vtable, classe, raiz, posicao, cena, mapa ou frame foi lido - e nada foi presumido (`pool[0]`/`pool[7]` continuam sem prova de identidade).

## 3. Hits do watchpoint
**NENHUM.** O watchpoint Z2 de 4 B em `ator+0x90` (e opcionalmente `+0x94/+0x98`) nao foi configurado. Nenhum PC, LR, GPR/FPR, valor antes/depois ou contexto foi registrado.

## 4. Separacao dos escritores conhecidos (estatico, da T82)
- **Integrador/reset:** `FUN_800625B8`; stores `0x800628B8/C0/C8` (C).
- **Colisao:** `FUN_80063EF8`; stores `0x800640E8`, `0x80064148`, `0x80064414`, `0x80064468`, `0x800644F4` (C).
- Nenhum hit foi classificado como produtor da caminhada normal - nao houve hits.

## 5. Matriz de observacao
Nao executada (P): parado, caminhada, corrida, mudanca de direcao e colisao natural exigem sessao viva e operador movendo o personagem.

## 6. Respostas tecnicas obrigatorias
1. **Quem escreve `+0x90..+0x98` durante a caminhada?** **P** (contribuintes provados: colisao `FUN_80063EF8`, reset `FUN_800625B8`).
2. **Qual instrucao PPC realiza a escrita?** **P** para a locomocao; conhecidas as de reset (`0x800628B8/C0/C8`) e colisao (`0x800640E8+`).
3. **Quem chama essa rotina?** **P**.
4. **De onde vem os valores?** **P**.
5. **Compartilhado com IA/script/fisica/root motion?** **P**; nao distinguido.
6. **A colisao e um caminho separado?** **Sim (C)**: `FUN_80063EF8` escreve o empurrao de separacao, distinto do reset do integrador.
7. **`FUN_800625B8` integra o ator humanoide controlado nessa cena?** **P**: o integrador aceita qualquer ator e e chamado por mais de uma classe; a identidade do corpo controlado segue a inconclusao da T67.
8. **Menor caminho para alimentar outro ator independentemente?** **P/H**: o integrador e generico (`param_1`), mas sem o produtor conhecido nao ha como injetar a intencao correta. O minimo a provar antes e qual escritor produz o delta durante a caminhada.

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
- Sem sessao Dolphin/GDB nesta tarefa; nenhuma conclusao dinamica foi produzida.
- A identidade do corpo controlado e o produtor da locomocao continuam **P**.
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.
- Suite completa executada: **1010 passed** (sem alterar contagens historicas).
