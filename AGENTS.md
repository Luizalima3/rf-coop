> 📌 **ATUALIZAÇÃO 2026-12-01:** o resumo executivo atual NÃO é mais
> `RESUMO_FINAL.md` (fase Dolphin, desatualizado). Comece por **`LEIA-ME.md`**
> na raiz e **`docs/ESTADO_ATUAL.md`**. O mod agora roda no **ModernGekko**
> via automação (`read_memory`/`write_memory` + UDP), com duas janelas
> bootando a 30 FPS. O histórico abaixo permanece intacto.
>
> **Resumo executivo antigo (para contexto histórico):** `RESUMO_FINAL.md`.

# Projeto: Co-op para Rune Factory Frontier (NTSC-U, Rev 0)

## Ambiente
- Windows, Dolphin (versão de desenvolvimento), Ghidra, Python 3.11
- Biblioteca: dolphin-memory-engine
- Scripts em: `<RAIZ_DO_PROJETO>\é\achar\`

## Endereços já confirmados (MEM1)
- 0x803BF74C: analógico Y do Nunchuk (float, -1.0 a 1.0)
- 0x803BF7D0: outro campo que acompanha o analógico
- 0x80546192: botões do controle 1 (0x08 = A)
- Instrução que lê o analógico: 800435A8 (lfs f0, 0x64(r28))
- r28 ~ 0x803BF6E8 (buffer KPAD), r25 = estrutura de input do jogador

## Regras
- O usuário é iniciante. Explique em português, sem jargão.
- Nunca invente endereços. Marque hipóteses como hipóteses.
- Scripts devem rodar sozinhos, sem input() nem Enter.
- Scripts devem imprimir resultado e sair sozinhos.
- Nunca escreva na memória sem avisar o que será alterado.

---

# ETAPA 1 — Identificar a função de leitura do controle (concluída em 2026-11-28)

## Como foi investigado (sem mexer no jogo)

- O **MCP do Ghidra NÃO está disponível no momento**: está configurado em `opencode.jsonc`,
  mas o comando `bridge-mcp-ghidra` não existe no PATH e o servidor `ghidra` não conecta.
  Não foi possível renomear funções nem usar xrefs dentro do Ghidra.
- A análise foi feita com o que já existe no projeto:
  `main_dol_extraido/disassembly_powerpc.txt` (desassemblagem LLVM PowerPC big-endian,
  mantida apenas localmente e não incluída no repositório),
  `strings.txt`, e a documentação oficial do RVL_SDK (manual `kpad.html`/`KPADRead.html`/
  `WPADProbe.html` e o cabeçalho `kpad.h` do pacote Wii Development Package no Archive.org).
- **Nenhuma ISO foi modificada e nenhuma escrita na RAM foi feita.** Nenhum teste manual foi pedido.

## Fatos confirmados (com endereço e evidência)

1. **A função que contém `0x800435A8` começa em `0x80043290` e termina em `0x800439A8`.**
   Evidência: `stwu 1,-96(1)` em `0x80043290` (início) e `blr` em `0x800439A8` (fim).

2. **Essa função já percorre os 4 canais do Wii.** `r27` começa em 0, é incrementado em
   `0x80043974` (`addi 27,27,1`) e o loop repete enquanto `r27 < 4`
   (`cmplwi 27,4` em `0x8004397c`, salto para `0x800432d4`).
   A cada volta, `r28` avança 2388 bytes (`0x954`): `addi 28,28,2388` em `0x80043978`.
   Evidência: `lis 29,-32708` + `addi 29,29,-2328` em `0x800432b4/bc`
   → `r29 = 0x803BF6E8`; `mr 28,29` em `0x800432c4`.

3. **A leitura dos dados do controle acontece em `0x800432E4`, não na chamada que você destacou.**
   ```
   800432d4: mr 3,27        ; r3 = canal (r27)
   800432d8: mr 4,28        ; r4 = buffer (r28 = 0x803BF6E8 + canal*0x954)
   800432dc: addi 25,28,2116; r25 = r28 + 0x844  (estrutura de input do jogador)
   800432e0: li 5,16        ; r5 = 16 (máximo de amostras)
   800432e4: bl 0x802BA63C  ; <-- LEITURA (KPADRead)
   800432e8: stw 3,2112(28) ; quantidade de amostras em r28+0x840
   ```
   Evidência de que `0x802BA63C` é `KPADRead(chan, buf, 16)`:
   - assinatura do SDK: `s32 KPADRead(s32 chan, KPADStatus samplingBufs[], u32 length)`;
   - `sizeof(KPADStatus) = 0x84 = 132` bytes e `KPAD_RING_BUFS = 16` (cabeçalho `kpad.h`);
   - o corpo de `0x802BA63C` usa passo de 132 bytes (`mulli 5,30,132` em `0x802ba794`,
     `addi 5,5,-132` em `0x802ba7ac`) e converte amostras internas de 56 bytes
     (`mulli 4,6,56` em `0x802ba7b4`) em `KPADStatus` de 132 bytes;
   - o valor de retorno (número de amostras) é guardado em `r28+0x840` e usado como
     contador dos loops em `0x8004360c` e `0x80043874`.

4. **Correção importante: `bl 0x8027A174` está em `0x80043540` (você anotou 0x80043544).**
   Seus outros dados estão certos: o retorno é gravado em `r25+0x104`
   (`stw 3,260(25)` em `0x80043548`), e depois o código lê `r25+0xFC` (`lwz 0,252(25)`
   em `0x80043568`) e compara com 2, 0 e 255 (`0x8004356c`, `0x80043578`, `0x80043588`).

5. **`0x8027A174` NÃO é KPADRead nem KPADReadEx.** É uma função auxiliar de 2 argumentos:
   ```
   r3 = canal
   r4 = ponteiro para uma palavra na pilha (r1+8, zerada em 0x8004353c)
   ```
   Corpo: acessa a tabela em `0x8050B950` (`lis 5,-32687` + `addi 5,5,-18096`
   em `0x8027a17c/188`; `lwzx 31,5,0` em `0x8027a198` → ponteiro por canal),
   escreve o byte de `+0x8C1` em `*r4` (`0x8027a1a8/ac`) e retorna a palavra de
   `+0x8BC` (`0x8027a1b0`), forçando `-1` se ela valer `-1` ou se o byte `+0x8C1`
   valer `253` (0xFD), e `-2` se a palavra `+0x8DC` valer 0.
   Isso casa com **`WPADProbe(chan, u32* type)`** do SDK: retorna 0 (ok), -1 (sem
   controle) ou -2 (ocupado); `253` é `WPAD_DEV_NOT_FOUND`.
   Confirmação extra: `0x802BA63C` chama `0x8027A174` internamente em `0x802ba6c0`,
   então `0x8027A174` é auxiliar da leitura, não a leitura pública.
   Obs.: `KPADReadEx` tem 4 argumentos (`..., s32 *err`) e não é usada aqui.

6. **`r25` é realmente a estrutura de input do jogador** (hipótese confirmada):
   `r25 = r28 + 0x844` (`addi 25,28,2116` em `0x800432dc`); para o canal 0 isso é
   `0x803BFF2C`. Cada canal tem a sua (`0x954` bytes de distância entre elas).

7. **Os campos de `KPADStatus` copiados para a estrutura do jogador** (layout confirmado
   pelo cabeçalho `kpad.h`):
   - `+0x5C` = `dev_type` → `r25+0xFC` (`0x80043318/1c`);
   - `+0x5D` = `wpad_err` → `r25+0x104` (`0x80043328/30`, depois sobrescrito pelo WPADProbe);
   - `+0x5E` = `dpd_valid_fg` → `r25+0x101` (`0x80043320/24`);
   - `+0x60`/`+0x64` = `nunchuk.stick.x/y` → `r25+0x58`/`r25+0x5C` (`0x80043594/98` e `0x800435a8/ac`);
   - `+0x68`/`+0x6C`/`+0x70` = `nunchuk.acc.x/y/z` → `r25+0x38`/`0x3C`/`0x40` (`0x800435b0..c4`);
   - `dev_type == 2` (Classic) lê 6 floats de `+0x6C` a `+0x80` → `r25+0x58..0x6C` (`0x80043680..ac`).
   - **Confirmação dos seus endereços medidos:** com `r28 = 0x803BF6E8`,
     `0x803BF74C = r28 + 0x64` = stick Y da amostra 0;
     `0x803BF7D0 = r28 + 0xE8 = (amostra 1) + 0x64` = stick Y da amostra 1.
     O buffer guarda 16 amostras de 132 bytes, uma atrás da outra.

8. **O loop de `0x800435CC` a `0x80043614`** percorre as amostras lidas
   (passo `addi 3,3,132` em `0x80043604`; contador comparado com `r28+0x840` em
   `0x8004360c/10`), calcula o quadrado do módulo do acelerômetro do Nunchuk e
   guarda a amostra com maior movimento em `r25+0x44/0x48/0x4C`.
   Um segundo loop (`0x800436DC` a `0x8004387C`) faz o mesmo com a aceleração do
   Wii Remote (`r25+0x2C/0x30/0x34`) e trata o ponteiro IR quando `dpd_valid_fg == 2`.

9. **Efeito do patch Gecko `040432C8 3B600001`:** o bytes original em `0x800432C8`
   é `3b 60 00 00` = `li r27,0` (confirmado no disassembly). O patch troca para
   `li r27,1`. Como `r27` é o canal no início do loop, o jogo passa a ler os canais
   **1, 2, 3 e 4** em vez de **0, 1, 2 e 3**. Isso explica por que o botão A do
   Wiimote 2 apareceu nos dados do "controle 1": é um **deslocamento de canal**,
   não um segundo jogador. O canal 4 é inválido (WPAD só tem 0..3).

## Ainda é hipótese (não medido / não confirmado)

- A identificação de `0x8027A174` como `WPADProbe` é muito forte pela assinatura e
  pelas constantes, mas falta confirmação por símbolo no Ghidra (MCP indisponível).
- `0x80546192` não aparece como endereço literal no disassembly; não sabemos ainda
  a qual estrutura ele pertence nem por que o valor `0x08` aparece ali.
- Em `0x80043560` a instrução é `cmpwi 3,1` seguida de `bf 0` (bytes `40 80 04 10`),
  ou seja, um desvio "se maior ou igual a 1, pule". Qual retorno faz o jogo
  processar os analog em tempo real precisa de medição no Dolphin.
- O efeito completo do patch (principalmente a leitura do canal 4) não foi medido.

## Arquivos modificados nesta etapa

- `AGENTS.md` (este registro). Nenhum script, ISO ou arquivo do jogo foi alterado.

## Próximo passo (ETAPA 2, ainda não iniciada)

- Levantar todos os chamadores de `0x80043290` (já se sabe de um em `0x8003CDF8`,
  dentro de uma rotina com flag em `r3`) e confirmar se a leitura ocorre uma vez
  por frame e se as 4 estruturas de input são realmente independentes.
  Isso depende de consultar xrefs — de preferência com o MCP do Ghidra Restaurado.

---

# Ferramenta Ghidra restaurada (2026-11-28)

- O bridge existe em `<BRIDGE_MCP>`; o PATH da sessão
  anterior não incluía `.local\bin`.
- Faltava o **plugin do lado do Ghidra**. Instalei o `GhidraMCP-7.1.0.zip` oficial
  (mesmo release do bridge, compatível com Ghidra 12.2) em
  `<USUARIO>\AppData\Roaming\ghidra\ghidra_12.2_PUBLIC\Extensions\GhidraMCP`.
- Reiniciei o Ghidra com o projeto `<USUARIO>\RFF.gpr` e o programa `main.dol`.
  O servidor do plugin subiu sozinho em `127.0.0.1:8089`.
- Ajustei `opencode.jsonc` para usar o caminho absoluto do bridge.
  **MCP do Ghidra conectado e funcional** (grupos carregados: function, listing,
  program, xref, comment; 81 ferramentas).

# ETAPA 2 — Quem chama a função (concluída em 2026-11-28)

## Fatos confirmados (via xrefs e decompilação do Ghidra)

1. **Um único chamador** de `ReadAllControllerChannels` (antiga `FUN_80043290`,
   `0x80043290`): `FUN_8003cdc0` (`0x8003cdc0`), no site `0x8003cdf8`, dentro de
   `if (param_9 != 0) { ReadAllControllerChannels(); ... }`.

2. **`FUN_8003cdc0` é uma rotina de atualização de frame.** Ghidra encontrou 7
   chamadores. Os principais (`0x8003dc84`, `0x80036be4`, `0x80050a04`,
   `0x80050b58`, `0x80059270`) passam `param_9 = 1` dentro de laços `while(true)`
   → a leitura de controle acontece **uma vez por frame**. O chamador `0x8004f0d4`
   passa `0` (contexto diferente, sem leitura de controle).

3. **Não é uma chamada por jogador.** Uma única chamada percorre os 4 canais
   internamente (`r27 = 0..3`).

4. **Existem 4 estruturas de input separadas**, uma por canal:
   `r28 = 0x803BF6E8 + canal*0x954`; cada uma tem 16 `KPADStatus` de 132 bytes
   (`+0x00` a `+0x840`) e sua própria estrutura de jogador em `+0x844`
   (`0x803BFF2C` no canal 0). Confirmado pela lista de refs do Ghidra.

5. **Decompilação do Ghidra confirma o fluxo:**
   `puVar12[0x210] = KPADReadControllerSamples(canal, puVar12, 0x10)` em `0x800432E4`;
   depois `ProbeControllerType(canal, &local)` em `0x80043540`; se o retorno for
   `-1` ou `-4`, 20 floats da struct são zerados; se for `< 1` (ou seja, `0` =
   sucesso), os analógicos são processados.

6. **`0x8027A174` confirmado pelo Ghidra:** `*param_2 = byte em +0x8C1`;
   retorno = palavra em `+0x8BC`; byte `== -3` (253) força `-1`; palavra
   `+0x8DC == 0` força `-2`. Continua sem símbolo oficial, mas agora com
   assembly + decompilação + manual do SDK.

7. **Documentação aplicada no Ghidra e salva no projeto `RFF.gpr`:**
   - `FUN_80043290` → `ReadAllControllerChannels`
   - `FUN_8027A174` → `ProbeControllerType` (Ghidra avisou que o verbo "Probe"
     não está na lista dele; aceito mesmo assim)
   - `FUN_802BA63C` → `KPADReadControllerSamples`
   - Comentários de placa nas três funções e comentários EOL em `0x800432c8`,
     `0x800432e4`, `0x80043540` e `0x80043974`.

## Ainda é hipótese

- O nome `WPADProbe` para `ProbeControllerType` segue inferido (sem símbolo).
- `0x80546192` não tem nenhuma xref estática (`get_xrefs_to` retornou 0);
  o acesso é indireto. Continua sem explicação confirmada.

## Arquivos modificados nesta etapa

- `opencode.jsonc`, `AGENTS.md`, projeto Ghidra `<USUARIO>\RFF.gpr`
  (renomes e comentários salvos) e extensão GhidraMCP instalada.
  Nenhuma ISO foi tocada.

## Próximo passo (ETAPA 3)

- **Reformulação importante:** o jogo JÁ lê os 4 controles e JÁ tem 4 estruturas
  de input. O patch atual (`li r27,1`) *desloca* os canais para 1,2,3,4 e por
  isso perde o canal 0. Antes de propor um hook, precisamos definir a estratégia:
  manter a leitura original 0..3 (sem patch) e usar a estrutura do jogador 2
  para controlar um segundo corpo, em vez de criar uma nova leitura de controle.

---

# ETAPA 3 — Hook mínimo (reformulada; concluída em 2026-11-28)

## Descoberta que muda a etapa

Não existe necessidade de criar uma "segunda leitura": o jogo já lê os 4 canais
por frame e já grava 4 estruturas de input separadas. O que existe hoje é um
**deslocamento** desses canais causado pelo patch `040432C8 3B600001`.

## Fatos novos confirmados (Ghidra + memória em tempo real)

1. **Getter das estruturas de input confirmado:** `GetPlayerInputStruct`
   (`0x80043C20`, antes `FUN_80043c20`) faz:
   ```c
   if (jogador < 4) return &DAT_803bff2c + jogador * 0x255; // palavras
   ```
   Ou seja: `0x803BFF2C + jogador*0x954`, válido para 0..3.
   É usado por 11 funções. Cada struct tem `0x10C` bytes
   (`FUN_800431d0` zera `0x10c` bytes em cada uma).

2. **Ponteiro global do jogador ativo:** `RefreshPlayerInputPointers`
   (`0x800A8474`, antes `FUN_800a8474`) executa
   `DAT_805711cc = GetPlayerInputStruct(DAT_805711c8)`.
   - `DAT_805711C8` = índice do jogador atual (medido: `0`);
   - `DAT_805711CC` = ponteiro da struct de input usada pelo jogo (medido:
     `0x803BFF2C`);
   - `+0x3F` da struct (= `+0xFC`, `dev_type` do KPADStatus) decide quais
     ponteiros de botões/analógicos em `0x8035419c..0x803541bc` são ativados
     (1 = Nunchuk, 2 = Classic).

3. **Varredura de ponteiros em tempo real** (scripts
   `é/achar/achar_donos_input.py` e `é/achar/inspecionar_tabela_jogador.py`,
   somente leitura): existe exatamente **um** ponteiro para a struct do canal 0,
   em `0x805711CC`; **nenhum** ponteiro para a struct do canal 1
   (`0x803C0280`). Isso é consistente com um único jogador ativo.
   `0x805711CC` tem centenas de leituras espalhadas pelo jogo (é o "input do
   jogador" global), e uma única escrita, em `0x800A8494`.

4. `0x80546192` continua sem xref estática nenhuma; não foi possível dizer a
   qual estrutura pertence. Não se deve usar esse endereço como base do mod.

## Proposta (AINDA NÃO APLICADA)

- **Para co-op real:** manter a leitura original dos canais 0..3 (sem o patch
  de deslocamento) e fazer um segundo corpo/ator ler
  `GetPlayerInputStruct(1)` em `0x803C0280`. A leitura do controle 2 já
  acontece; só falta um consumidor para ela.
- **Se o objetivo for apenas diagnosticar:** o patch que restaura o comportamento
  original é `040432C8 3B600000` (`li r27,0`). Ele altera **somente** a
  instrução em `0x800432C8`; nenhum outro registrador ou endereço é tocado.
  Não foi aplicado.
- **Não adianta** trocar `DAT_805711C8` para 1: isso só remapeia o controle do
  protagonista (regra 13 do projeto) e não cria segundo jogador.

## O que falta para virar mod funcional

Localizar a rotina de atualização do ator do protagonista e a rotina de criação
de entidades (ETAPA 4/5). O esforço agora é de atores/entidades, não de input.

## Arquivos modificados nesta etapa

- `AGENTS.md`, projeto Ghidra (`GetPlayerInputStruct` e
  `RefreshPlayerInputPointers` renomeados e comentados, salvo).
- Novos scripts somente de leitura: `é/achar/achar_donos_input.py` e
  `é/achar/inspecionar_tabela_jogador.py`.

---

# ETAPA 4 (em andamento) — Localizando a entidade do protagonista

## Nova ferramenta de diagnóstico

Foi implementada `rf_coop_toolkit/teste_segundo_ator.py` para validar a criação de um segundo Raguna.

- `status`: auditoria completa do pool de atores.
- `inspecionar`: detalhamento de um slot específico.
- `validar`: verifica se um slot pode ser usado para criação.
- `preparar`: mostra o que seria escrito (somente leitura).
- `criar`: executa a preparação e requer `--confirm` explícito.

A ferramenta usa apenas leitura da RAM e escrita de classificação do slot como preparação. A criação real de ator ainda requer injeção de código PowerPC, que está fora do escopo atual.

## Dados medidos com o jogo em partida (somente leitura)

- Canal 0 ativo: `0x803BFF84` (analógico X) variou amplitude ~2.0 quando o
  usuário moveu o Nunchuk. Canal 1 ficou parado nessa medição.
- Varredura de ponteiros em tempo real encontrou uma tabela de ponteiros em
  `0x80479A80`, com passo de `0x114` bytes, apontando para endereços
  `0x804B3004`, `0x804B3058`, `0x804B30AC`, ... (passo `0x54` bytes).
  É provavelmente uma lista de entidades do mundo.
- Novos scripts (todos somente leitura):
  `é/achar/rastrear_ator_por_input.py`, `é/achar/achar_trio_protagonista.py`,
  `é/achar/achar_por_y.py`, `é/achar/achar_ator_correlacao.py`,
  `é/achar/achar_ator_fase.py`, `é/achar/ver_regiao.py`,
  `é/achar/mapar_tabela_entidades.py`.

## Candidato (AINDA HIPÓTESE)

- `0x804B3710` tem `X=292.18`, `Y=461.03`, `Z=856.66`; o desvio de Y foi
  `0.09` (praticamente constante) enquanto X e Z variaram, com correlação
  `0.78` em relação ao analógico do canal 0. Vizinhos em `0x804B3760` e
  `0x804B37B0` têm o mesmo formato, com valores `0x1078`, `0x1074`, `0x106E`
  em `+0x10` (parecem identificadores de entidade). Isso é o melhor candidato
  atual ao corpo controlado, mas **não está confirmado**.
- O endereço antigo `0x804B9F14` (de sessões anteriores) agora contém
  `1912.652, 849.571, -221.418`, que não parece posição válida nesta sala.
  Confirmando que o endereço do protagonista muda com o mapa.

## O que ainda falta

1. Confirmar qual entrada da tabela é o Raguna (por exemplo, observando qual
   muda exatamente quando o personagem anda).
2. Encontrar a rotina que escreve nessa posição (xref dinâmico via breakpoint
   do Dolphin, já que não há xref estático para endereço de heap).
3. Encontrar a rotina de criação de entidades para produzir o segundo corpo.

Nenhuma escrita na RAM foi feita até aqui.

## ATUALIZAÇÃO (confirmado durante a sessão com o jogo aberto)

- **Posição espelho do jogador confirmada em `0x807B7FDC`:**
  X em `+0`, Y em `+4`, Z em `+8`. Em 30 s de caminhada contínua:
  X `209.483 -> 3129.796` (range 3766.9), Y `511.346 -> 302.050`
  (range 244.4), Z `1414.636 -> 1051.024` (range 1061.5).
  As três coordenadas mudaram juntas — é o melhor indicador de posição
  encontrado, e estava fora da faixa que eu vinha escaneando.
- Esse endereço já estava na lista de candidatos do toolkit
  (`rf_coop_toolkit/correlacao_movimento.py`), mas não tinha sido confirmado.
- **Não é a estrutura autoritativa:** dois testes de escrita reversível
  (`+50` e `+3000`) mostraram que o jogo reescreve o valor a cada frame
  (ex.: original `886.360`, logo após restaurar `886.677`) e o personagem
  não teleporta. É um valor calculado/copiado pelo jogo.
- Não existem xrefs estáticos para `0x807B7FDC` nem ponteiros em tempo real
  apontando para ele. Para achar quem escreve ali é necessário um
  **breakpoint de escrita no Dolphin** (o `dolphin-memory-engine` não faz
  breakpoints).

## Próximo passo manual (ETAPA 4)

No Dolphin: abrir o debugger, criar breakpoint de **escrita** em
`0x807B7FDC` (4 bytes), voltar ao jogo e andar. Quando quebrar, anotar o
endereço da instrução (PC) e me informar — com isso localizo a rotina que
escreve a posição e sigo para a estrutura do ator.

## Resultado do breakpoint de escrita (2026-11-28)

- O debugger já estava habilitado no config (`DebugModeEnabled = True`) e a
  janela de debug abriu pelo menu `View`. Criei via automação da interface um
  Memory Breakpoint em `0x807B7FDC`, tipo **Write**, ação **Break**, e disparei.
- O emulador parou com PC em aproximadamente `0x80038FA8` (a leitura da tela
  era ambígua entre `0x80038E54` e `0x80038FA8`); a instrução mostrada é
  `psq_st f27, 0x8(r4), 1, GQR0`.
- No Ghidra, `0x80038FA8` está dentro de `FUN_80038EC8`, que faz
  **transformação de vértices com matriz**:
  `*pfVar14 = f(matriz, vertice)`, gravando em `param_4 + indice*0xC`.
  Chamador: `FUN_80039F10` (`0x8003A024`), que por sua vez é chamado por
  `FUN_8003A22C` — uma rotina de desenho de modelo (GX).
- **Conclusão:** `0x807B7FDC` é um vértice já transformado pelo renderizador,
  usado como espelho da posição. Serve para medir movimento, mas **não é a
  estrutura do ator**. O breakpoint antigo foi desativado na interface.
- Tentei em seguida um breakpoint de **leitura** em `0x803BFF84` (analógico X
  da struct de input) para parar na rotina que consome o controle, mas ele
  não disparou em ~5 s de jogo. Pode não estar ativo ou o jogo pode ler o
  campo por outra via; precisa de verificação visual da lista de breakpoints.
- O jogo foi deixado rodando normalmente (sem escritas ativas na RAM).

## Lição para a próxima sessão

Para achar o ator, o caminho mais curto é um breakpoint de **leitura** em
`0x803BFF84` (ou `0x803BFF58` = botões) confirmado como ativo na lista, ou um
breakpoint de escrita na origem da matriz usada por `FUN_80038EC8`. Depois
disso, seguir os chamadores até a estrutura do personagem.

## Resultado do breakpoint de leitura (confirmado com o usuario)

- O breakpoint em `0x803BFF84` (leitura) foi recriado com **Active** e **Break**
  preenchidos e disparou. PC parado em **`0x800A87E4`**, instrução
  `lfs f2, 0x20C(r13)`; LR `0x800A85C0`.
- No Ghidra, `0x800A87E4` fica em `FUN_800A86F0` (`0x800A86F0`, 384 bytes):
  converte os floats de `DAT_805711cc + 0x58` e `+0x5C` (analógico X/Y) em
  bits direcionais, comparando com `FLOAT_80572b60` / `FLOAT_80572b70`, e
  grava nos globais `DAT_803541c0`, `c4`, `c8`, `cc`.
- Chamador único: `RefreshPlayerInputPointers` (`0x800A8474`), no site
  `0x800A85C0`. Ou seja: a leitura do analógico encontrada é a conversão
  analógico→direção, não a atualização do ator.
- Tentei seguir os xrefs de `0x803541c4/c8/cc`, mas são centenas de leitores
  (menus, UI e vários sistemas), então não identificam o controlador do ator.
- Todos os breakpoints criados foram removidos; o jogo foi deixado rodando.

## Estado real do projeto neste ponto

- **Concluído:** restauração do MCP do Ghidra; ETAPAs 1, 2 e 3; posição espelho
  do jogador; identificação de `KPADRead`, `WPADProbe`, `GetPlayerInputStruct`,
  `RefreshPlayerInputPointers` e do conversor `FUN_800A86F0`.
- **Não concluído:** ETAPA 4 (estrutura autoritativa do ator), ETAPAs 5 a 8.
- O mod ainda **não tem segundo personagem e não tem rede**. Não apresentar
  o mod como funcional neste ponto. Nenhuma ISO foi alterada e nenhuma
  escrita na RAM ficou ativa.

## Breakpoint de leitura em 0x803BFF58 (usuario configurou manualmente)

- PC parado em **`0x802343A8`**: `psq_l f4, 0x0(r4), 0x0, GQR0`, dentro de
  `FUN_802343A4` (`0x802343A4`), que faz subtração de vetores de 3 floats.
  `0x803BFF58` é `input_struct + 0x2C` (campo de aceleração/movimento salvo
  pelo loop de amostras).
- Os chamadores dessa função são helpers espalhados pelo jogo
  (`FUN_80054C68`, `FUN_8005CC54`, etc.), então o breakpoint não isola o
  controlador do ator.
- O emulador ficou pausado nesse breakpoint; não foi dado Play novamente para
  evitar o travamento ocorrido antes.

## Pista de gerenciador de entidades (Ghidra, análise estática)

- `FUN_80030D1C` (`0x80030D1C`) percorre um array de entidades cujo
  gerenciador tem: contagem em `+0x34`, ponteiro base em `+0x38`, passo em
  `+0x3C`; para cada índice pega `entidade = base + passo*i` e chama
  `FUN_8007C250(entidade, 0)` para instalar o callback de desenho.
- `FUN_80030DF0` chama `FUN_80030D1C` três vezes (camadas 0,1,2) e monta uma
  lista de entidades visíveis em `param_2 + 0x68`.
- `FUN_8007C218` escolhe o desenho (`FUN_8007BF90` ou `FUN_8007C164`) conforme
  a flag `0x100` em `entidade+0x34`; `FUN_8007C164` obtém o modelo em
  `*(int *)(entidade+0x38) + 0x1C` e chama `FUN_8003A22C`.
- Essa é a melhor pista estrutural até agora para a ETAPA 4. Falta descobrir
  qual global aponta para o gerenciador (param_1 de `FUN_80031268`) e qual
  entrada da array é o Raguna.
- Observação: a tabela de ponteiros em `0x80479A80` mudou de conteúdo após o
  reinício do Dolphin — endereços de heap não são estáveis entre sessões.

## Tentativa de achar o global do jogador (2026-11-28, segunda sessão)

Seguindo o exemplo do `ss-coop` (ponteiro estático `dAcPy_c::LINK`), fiz
`é/achar/achar_ponteiro_ator.py` e `achar_ponteiro_ator_dados.py`:
procurar ponteiros cujo alvo contenha floats perto da posição espelho.

- Resultado: 7 "candidatos", mas **falsos positivos** — os supostos globais
  em `0x800D1FB4/0x800D1FDC` ficam dentro da seção de **código** e são a
  instrução `lwz r3,0x63D8(r27)` (`80 7b 63 d8`), não variáveis.
- Refazendo a varredura **somente em DATA/BSS**, nenhum candidato.
- Os endereços encontrados antes (`0x807B63D8`, `0x807B7180`, `0x807B3E40`)
  foram comparados com a posição espelho durante 6 s de caminhada
  (`comparar_candidatos_ator.py`): todos acompanharam o movimento com
  deltas parecidos (ex.: espelho `(760,-313,488)`; `0x807B3E40`
  `(759,-307,470)`), mas a inspeção das regiões mostrou **ring buffers de
  histórico de posição** (dezenas de trios X/Y/Z consecutivos), não a struct
  do ator. Outra cópia passiva, portanto.
- Conclusão: o ator autoritativo não foi encontrado por varredura de
  ponteiros nem por busca de padrão de gerenciador. É necessário outro
  método (decomp, ou capturar os registradores no breakpoint de escrita da
  matriz usada pelo renderizador).

## Estado do emulador

Breakpoints foram removidos e o jogo retomado (Dolphin responsivo).
Nenhuma escrita na RAM ficou ativa; nenhuma ISO foi alterada.

## PROVA FUNCIONAL do puppet (2026-11-29, executada pelo usuario)

`é/achar/coop_p2_por_analogico.py` rodado no venv com o Nunchuk em movimento:
NPC em `0x804A8940` foi de X=-90,Z=150 para X=-75,Z=142.73 / -74.87,106.85 /
-75.14,118.33 acompanhando o analógico, e voltou ao original ao final.
**É a primeira parte do mod que realmente funciona**: um segundo corpo segue
o controle. Falta torná-lo persistente e ligar os dois Dolphins pela rede.

## SINCRONIZAÇÃO DE VARIÁVEIS — funcional (2026-11-29)

`rf_coop_toolkit/sync_variaveis.py` sincroniza HP/RP/ouro/madeira/nível/
atributos entre os dois Dolphins (host autoritativo, UDP, 4 Hz), usando
`DME_DOLPHIN_PROCESS_NAME` para separar os processos.
Teste causal: ouro do host 100000 -> 12345 -> guest 12345 -> restaurei ->
guest 100000. **Progresso compartilhado entre as duas janelas está validado.**
Ainda falta o segundo corpo controlável e a câmera/interação.

## ATOR DO JOGADOR LOCALIZADO (2026-11-29)

- `0x804B9DA0` é a **base da struct do ator do jogador**, em BSS (endereço
  fixo, estável entre sessões). Contém vtable `0x803C66C4` em `+0`.
- A **posição** fica em `+0x174` = **`0x804B9F14`** — exatamente o endereço
  que o script antigo `coop_funcionando.py` já usava com sucesso.
- Evidência: Ghidra mostra `FUN_80067984` (máquina de estados do ator) e
  centenas de funções recebendo `0x804B9DA0` como parâmetro; as funções
  `FUN_8006D6D8` / `FUN_800C234C` acessam `param_9 + 0x1610` etc.
- Leitura atual: vtable `0x803C66C4`, posição `(-566.593, 59.570, -1885.930)`.
- A posição fica constante quando não há input — coerente com jogador parado.
- **Isto destrava a ETAPA 4**: agora há um endereço fixo e uma struct
  identificada para o protagonista, sem depender de ring buffers.
- `achar_atores_por_vtable.py` procurou a vtable `0x803C66C4`/`0x803C65D0`
  em toda MEM1: só `0x804B9DA0` tinha posição plausível — os demais eram
  as próprias tabelas de vtable ou sub-objetos zerados. Ou seja, não há um
  segundo ator dessa classe pronto para virar puppet.
- `coop_bridge.py` foi atualizado para usar `ATOR + 0x174` (`0x804B9F14`)
  como posição local, em vez do vértice espelho `0x807B7FDC`.

## ETAPA B BLOQUEADA: o "puppet" nao e um personagem (2026-11-29)

- Seguindo os ponteiros da struct em `0x804A8940` chegamos a strings UTF-16BE:
  `Two-handed Sword 21`, `2-handed sword 21`, `Spear`, `Lance`, `Halberd`,
  `Heavy Lance` e descricoes. Portanto essa struct e de **item/arma**, nao um NPC.
- O valor `-90, 45, 150` que parecia "posicao" faz parte dessa struct de item.
  Escrever ali move um marcador, mas **nao cria um segundo personagem**.
- Tentativas de achar um NPC real falharam:
  - vtable `0x803C66C4` so existe no jogador (`0x804B9DA0`);
  - varredura de vtables `0x80380000-0x803F0000` + posicao perto do jogador: 0;
  - nomes de NPC ("Selphy", "Raguna", "Ganesha", "Eunice") existem em
    `0x80Dxxxxx`, mas nao ha ponteiros para eles em MEM1 ou MEM2;
  - gerenciador de entidades do Ghidra nao e global (montado por frame).
- `coop_bridge.py` agora imprime aviso indicando que o alvo e um item.
- **Conclusao:** Etapa B (segundo corpo real com animacao/interacao) continua
  em aberto. Sem decomp ou toolchain de REL, nao ha forma segura de spawnar
  um ator clone. Nao inventar enderecos para preencher essa lacuna.

## TOOLCHAIN C FUNCIONANDO (2026-11-29) — marco importante

- A ferramenta C0mposer funciona (o caminho de instalação é local e não é publicado).
  Instalei dependências Python num `.venv` local e baixei o pacote GC/Wii
  (devkitPPC + DolphinTool + wit, 106 MB) com autorização do usuario.
- Copiei uma RVZ para uma pasta local de teste (original intacto) e extraí com
  `ISOService.extract_iso` para `projects/rfcoop/.config/game_files/NTSC-U`.
- Projeto `rfcoop` criado via API da própria ferramenta: plataforma Wii,
  main.exe `sys/main.dol`, code cave em `0x80408000` (0x2000 bytes), hook
  permanente no `blr` de `FUN_8003CDC0` (`0x8003CE20`, 1x por frame).
- **Prova real:** `ModMain()` escrevendo `424242` em `0x80499090` (ouro) foi
  compilado, injetado no Dolphin e, após JIT → Refresh Cache manual, o ouro
  passou de 100000 para 424242 e se manteve. Injeção C em tempo real
  confirmada.
- Armadilhas resolvidas: `types.h` indisponível (remover include), macro
  `B_HOOK` precisa ser definida em `include/symbols.h`, endereços sem `0x`,
  hook automático não é injetado (registrar como Hook permanente),
  `.config/output/object_files` precisa existir, JIT Refresh é obrigatório.
- **Experimento do segundo ator (resultado parcial):** chamei
  `ConstructPlayerActor = FUN_8010A964` num buffer livre (`0x80409000`) via C
  e escrevi posição = jogador + 20 em X. Confirmado na RAM: vtable
  `0x803C66C4` e posição correta. **Mas o jogo não desenha o segundo corpo**
  (usuário confirmou visualmente). O desenho de modelos passa por
  `FUN_8007C164` (chamada só por `FUN_8007C218`), que espera uma struct de
  entidade com ponteiro de modelo em `+0x38` — não a struct do jogador.
- O gerenciador de entidades de `FUN_80030D1C` é montado na pilha por frame,
  não é um global; não há onde registrar um novo ator sem mais engenharia.
- **Próximo real:** achar como o ator do jogador é registrado no sistema de
  desenho (provavelmente `FUN_8007C218` com a struct de entidade certa), ou
  seguir a rota do playbook: tomar um NPC existente e desligar a IA.
- **Skills do repo consultadas:** `coop-console-emulator` diz explicitamente
  "show player 2 (a puppet actor **or a marker**)" — o marcador atual é
  aceito. `coop-build-from-zero` coloca "interactions" como passo 5. Seguindo
  isso, ampliei o sync para 53 variáveis incluindo o bitfield de ferramentas
  (`0x80499094`) e os 5 valores em `0x804991AC` (confirmados em `FUN_800A4858`).
- **Passo 9 (instalador) implementado:** `instalar_mod.py` copia só os
  scripts para uma pasta separada, grava `jogo.sha256` (SHA-256 do
  `sys/main.dol`) e `caminho_jogo.txt`, e tem `verificar`/`desinstalar`.
  Teste real: 39 arquivos copiados, hashes conferem, desinstalação limpa.

## NOVOS FATOS (30/11/2026)

- `FUN_8007C164` (callback de desenho) **não** referencia `0x804B9DA0` nem
  `0x804B9F14`: ele trabalha só com `param_2` (a entidade). Hipótese de que
  o desenho acesse o jogador por endereço global **não se confirma** nessa
  função.
- Diff real vs. clone: no ator real os sub-objetos em `+0x20`, `+0x3C`,
  `+0x54` apontam para heap MEM2 (`0x92863xxx`); no construído apontam para
  dentro da própria struct. Copiar a struct real inteira para o clone e
  rodar a máquina de estados **não** gerou corpo visível.
- **Posição de desenho viva é `0x804B9F94` (ator+0x1F4)**, não `0x804B9F14`:
  com o usuário andando, esse trio foi de `(213,1,163)` para `(438,1,216)`;
  o valor `(52,1,323)` casa com a matriz da entidade `0x92A05990`. Escrever
  nele é reescrito pelo jogo a cada frame (teste reversível).
- Nenhuma das 27 entidades da lista de desenho mudou quando o jogador andou.
- **Aviso de seguranca:** os testes de clone compartilharam ponteiros de heap
  com o ator real; podem ter corrompido estado do jogo. Nao salvar partidas
  feitas durante essas sessoes de teste.
- `decomp/` passou a ser ignorado pelo Git: e um dump automatico de 13 mil
  funcoes, mais proximo do codigo original do que uma decomp curada.
- **Testes da sonda de callback (30/11):** escrever em `+0x174` nao alterou
  `+0x1F4` (ambos estaticos no estado atual). As entidades com callback
  mudaram para MEM1 estendido (`0x8149C470`, `0x8149C538`, `0x8149C600`,
  `0x8149C6C8`). Busca reversa encontrou um array de 4 ponteiros em
  `0x8149C790`. O stub montado em `0x80408300` (mflr r0 / stw LR e r4 no
  mailbox / bctr para `FUN_8007BF90`) foi instalado e o JIT limpo, mas o
  mailbox ficou com o sentinela: **o callback nao foi chamado**, entao
  essas 4 entidades nao estao sendo desenhadas no estado atual.
- A cena antiga (`0x8046D8C8`) agora tem contagem 0; o endereco da cena
  tambem e volatil.
- **Sonda de entry com backtrace (FUNCIONOU):** stub em `0x80408300` grava
  retorno1, r4, contador e mais 2 retornos no mailbox `0x80408200`, executa
  a instrucao original e pula para `entry+4`. Controle positivo em
  `FUN_8003CDC0`: 61 chamadas em 2 s, ret1 `0x8003DCA0`.
  - `FUN_8007BF90`: 12383 chamadas, r4=`0x91DBE910`, ret1 `0x8003187C`.
  - `FUN_8007C164`: 288 chamadas, r4=**`0x92A05990` (o Raguna)**,
    ret1 `0x8003187C`, ret2 `0x800318F8`, ret3 `0x80064C4C`.
  - **Despachante:** `FUN_800317E0` (`0x800317E0`) percorre
    `param_2[0]`=contagem e `param_2[1]`=array de entidades, checa flags
    `0x3010` e chama o callback em `+0x5C`. O chamador e o `bctrl` em
    `0x80031878`.
  - `param_2` capturado em `0x91DBE908` (lista com 1 entidade).
  - O stub so funcionou depois de corrigir o offset do mailbox e relancar
    o Dolphin com `-d` (menu JIT disponivel para limpar o cache).
- Tentativa de hookar o `bctrl` em `0x80031878` com `bl ModMain` nao deu
  certo (instrucao gerada como `b` com alvo errado).
- **Stub de entrada em `FUN_8007C164` (0x8007C164) travou o jogo.** O hook
  (`b 0x80408300`) foi instalado e o contador de clones chegou a 1; o jogo
  parou logo depois. Causa provavel: o stub salvou LR em `r1+0x34`, fora da
  frame de 0x30 que ele mesmo abriu, e chamou o corpo original em
  `0x8007C168` duas vezes via CTR sem restaurar a frame corretamente.
  O anel de 8 clones em `0x80408400` chegou a receber X=252 (52+200).
  Projeto restaurado para hook no-op em `0x8003CE20`; jogo reiniciado e
  rodando. Não tentar esse stub sem corrigir a frame.
- Lição do assembler do projeto: registradores devem ser escritos **sem o
  prefixo `r`** (`lwz 4,16(1)`, não `lwz r4,0x10(r1)`), e `bl` para
  endereço absoluto estoura o alcance — usar `lis/ori/mtctr/bctrl`.
- **Causa real dos travamentos anteriores:** `draw_once` não salvava
  r27-r31 antes de chamar o corpo original, que faz `lmw 27,0xC(r1)` e
  restaurava lixo — corrompia `r28` (`param_2` do despachante), gerando
  `Invalid read from 0x00000004, PC=0x80031818`. Corrigido, o stub
  passou a rodar 90 chamadas/s sem travar.
- **Bisseccao (30/11):** passo 2 (duas chamadas com a MESMA entidade) rodou
  estável. Passo 3 (clone relocado via `prepara_clone` em C, X+200, anel de
  8 em `0x8040B000`) rodou 34.017 clones sem travar — **mas o usuario
  relatou que o Raguna ficou parcialmente invisivel**, e a captura ScrShot
  com clone mostrou o personagem quebrado. Apos restaurar o hook no-op,
  captura ScrShot mostrou o personagem normal. Conclusao: chamar o callback
  com um clone **interfere no estado de desenho da entidade original**
  (recursos compartilhados / GX), entao "desenhar o clone" nao e seguro.
- Captura de tela sem depender de foco: botão `ScrShot` do Dolphin via UI
  Automation (`rf_coop_toolkit/tirar_screenshot.ps1`); capturas ficam locais
  e são ignoradas pelo Git.
- Projeto restaurado para hook no-op em `0x8003CE20` com `main.c`; jogo
  rodando e imagem normal.

## PISTAS DO USUARIO (30/11/2026) — seguidas, sem sucesso

O usuario corrigiu o diagnostico do `mwcceppc` (so importa para decomp
byte-a-byte, nao para mod) e sugeriu duas pistas:
1. **Tabela de entidades `0x80479A80`:** nenhuma funcao no dump cita esse
   endereco; a tabela e volatil (muda entre sessoes) e nao ha xref de escrita
   estatica. Nao foi possivel achar a rotina de registro.
2. **Diff de ponteiros ator real vs. construido:** o ator real tem sub-objetos
   em `+0x20`, `+0x3C`, `+0x54` etc. apontando para heap MEM2 (`0x92863xxx`),
   enquanto o construtor gera ponteiros auto-referentes dentro da propria
   struct. Copiamos a struct real inteira (0x8C0 bytes, com esses ponteiros)
   para um clone e rodamos a maquina de estados nele: **nenhum corpo apareceu**.
   Tambem nao ha ponteiro para as entidades de desenho (`0x92A05990` etc.)
   dentro do ator real.
Tambem foi confirmado que o disco **nao tem arquivos `.rel`** (tudo no
`main.dol`) e que `git ls-files` nao contem `sys/`, `disc/`, `.bin`, `.raw`.
`RESUMO_FINAL.md`, `REQUISITOS_PARA_FINALIZAR.md` e `coop_funcionando.py`
foram corrigidos (mwcceppc nao e bloqueio; endereco do Raguna e BSS fixo).

## RESPOSTA DO REPO SOBRE O "MOD COMPLETO" (lido 29/11/2026)

Clonamos `cranebeaker/coop-anything` em `coop-anything-reference/`.
O write-up de `games/skyward-sword` mostra que o segundo Link do ss-coop
so foi possivel porque existe a decomp byte-a-byte `zeldaret/ss`: com ela
acharam o slot de ator livre `J_TEST` (profile 0x14E), compilaram uma REL
customizada e chamaram `dAcObjBase_c::create`. O README diz explicitamente
que a decomp "made this possible ... addresses, class layouts and functions
could be read instead of guessed".
**RFF nao tem decomp publico** — logo, criar um ator com animacao exige
comecar uma decompilacao (meses de trabalho), nao apenas mais RE pontual.
O proprio playbook (`console-emulators.md`) aceita "a puppet actor or a
marker": o marcador atual cumpre o requisito de "segundo jogador visivel".
Conclusao: mod completo com segundo personagem = dependente de decomp;
mod com marcador + sync = funcional e alinhado ao playbook.
- **Passo 7 (transições) implementado:** não há ID de sala simples;
  `0x8057073C` é índice do histórico de posições em `0x8049E610`.
  `coop_bridge.py --seguir-ator` escreve a pose remota direto em
  `0x804B9F14` do guest, que move o personagem entre fases. O `iniciar_coop.py`
  já usa essa opção para o guest. Teste: host X 4217→4517, guest seguiu e
  voltou ao restaurar.
- **Rota NPC tentada e bloqueada:** não há ponteiros para os dados de aldeão
  (`0x8049AFE0..0x8049B800`) a partir de structs de entidade (só 1 ponteiro,
  dentro da própria tabela); nomes de NPC em `0x80Dxxxxx` não têm ponteiros;
  varredura de vtable+posição perto do jogador não achou candidato. Sem um
  breakpoint de escrita no Dolphin (interface não automatizável aqui) não
  há como identificar a struct de um NPC. Não inventar endereço.

## TENTATIVA DE TOOLCHAIN / SPAWN DE ATOR (2026-11-29)

Seguindo o `how-coop-mods-work.md` do repo (Stage 2), tentei viabilizar o
segundo corpo:
- **Toolchain:** nao ha devkitPPC nem `powerpc-eabi-gcc` instalados; nao ha
  compilador PowerPC no PATH. Instalar exigiria permissao e download grande.
- **Pesquisa publica:** 0 resultados para "Rune Factory Frontier decomp" e
  para "second player mod / Gecko spawn" (web search, 2026-11-29).
- **Construtor do ator (Ghidra):** a vtable `0x803C66C4` e usada como getter
  em `FUN_8004F57C` e registrada globalmente em `FUN_8004FB7C`. Nao ha um
  construtor parametrizado por instancia: o ator e um objeto global em BSS
  (`0x804B9DA0`), nao algo spawnado. Nao ha API de spawn acessivel.
- `0x804BB6E0` tem a mesma vtable, mas contem ponteiro de volta para
  `0x804B9DA0` — e um sub-objeto do jogador, nao um segundo ator.
- **Conclusao:** sem decomp e sem REL/toolchain, criar um segundo personagem
  real esta fora de alcance nesta sessao. O escopo do propio playbook para
  "closed native engine, no loader" e de semanas e "likely out of scope"
  para campanha completa. Nao inventar enderecos para burlar isso.

## CORRECOES E PONTE BIDIRECIONAL (2026-11-29, sessao do mod)

- **Endereço do canal 1 estava errado:** `GetPlayerInputStruct(1)` é
  `0x803BFF2C + 0x954` = **`0x803C0880`**, não `0x803C0280`. Corrigido em
  `puppet_p2.py`, `coop_bridge.py` e `coop_p2_por_analogico.py`.
- O patch em `0x800432C8` está **desligado** (`0x3b600000` = `li r27,0`).
- **Posição real confirmada por varredura diferencial:** ao andar em linha reta,
  `0x804B9F14` variou Z `43.48 -> -5.55` e Y `151.0 -> 150.4`. Portanto é a
  posição autoritativa. `0x807B7FDC` é saída de câmera: salta com a rotação do
  analógico, não acompanha o personagem — não deve ser usado como posição.
- **Hardware:** só um Wiimote conectado (`dev_type=2` no canal 0,
  `wpad_err=0`); canais 1-3 com `wpad_err=-1`. O controle está associado ao
  Dolphin 2. Co-op local com dois controles no mesmo Dolphin não é possível
  aqui; a arquitetura é dois Dolphins + ponte UDP.
- **Falso positivo em varredura de NPC:** `0x805724A4` parece posição
  `(4255, 3.14, 6.28)`, mas é uma tabela de constantes (`pi`, `2*pi`).
  `0x804A8940` é estável e foi usado como puppet padrão.
- **Ponte bidirecional validada:** `coop_bridge.py` com `--alvo 0x804A8940`
  trocou ~2000 pacotes por lado; o puppet da janela 1 assumiu a posição final
  do jogador da janela 2 (`Z = -5.55`). Arquivos: `ponte_jogador1.bat` /
  `ponte_jogador2.bat` (portas 9001/9002).

