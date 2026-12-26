> ⚠️ **DOCUMENTO HISTÓRICO (28/11, Dolphin).** O estado atual está em
> `00-comum/historico/ESTADO_ATUAL.md`. A frase "mod ainda não é funcional" abaixo é
> antiga: o co-op por automação já foi validado no ModernGekko.

# Estado do projeto — Co-op Rune Factory Frontier (NTSC-U, Rev 0)

Atualizado em 2026-11-28. **O mod ainda não é funcional**: não existe segundo
personagem nem sincronização de rede. Nenhuma ISO foi alterada.

## Ferramentas

- Ghidra 12.2 com projeto `<USUARIO>\RFF.gpr`, programa `main.dol` carregado.
- MCP do Ghidra funcionando via `bridge-mcp-ghidra.exe` (plugin GhidraMCP 7.1.0
  instalado, servidor em `127.0.0.1:8089`). `02-implementacao/C-dolphin/configuracoes/opencode.jsonc` usa caminho absoluto.
- Dolphin com debugger/habilitação de debug: `DebugModeEnabled = True` no
  `Dolphin.ini`. O debugger abre pelo menu **View**.
- `dolphin-memory-engine` disponível no venv `00-comum/ferramentas/.venv`.
  **Não faz breakpoints** — para isso use o debugger do Dolphin.

## Descobertas confirmadas (com evidência)

### Leitura de controle

| Endereço | Nome / papel | Evidência |
|---|---|---|
| `0x80043290`–`0x800439A8` | `ReadAllControllerChannels` — lê 4 canais por frame | xref único em `0x8003CDF8`, chamado com flag=1 nos loops principais |
| `0x800432C8` | `li r27,0` original; patch Gecko `040432C8 3B600001` vira `li r27,1` | bytes `3b 60 00 00` no DOL |
| `0x800432E4` | `KPADRead(canal, buffer, 16)` (`0x802BA63C`) | 3 args; stride de 132 bytes; manual RVL_SDK |
| `0x8027A174` | `ProbeControllerType` — provável `WPADProbe(chan, u32*)` | 2 args; constantes -1/-2/253; chamado dentro de KPADRead |
| `0x803BF6E8 + canal*0x954` | buffer de 16 `KPADStatus` de 132 bytes | decompilação + endereços medidos |
| `0x803BFF2C + canal*0x954` | estrutura de input do jogador (0x10C bytes) | `FUN_800431D0` zera 0x10C; `GetPlayerInputStruct` |
| `0x80043C20` | `GetPlayerInputStruct(jogador)` → `0x803BFF2C + jogador*0x954` (0..3) | Ghidra |
| `0x800A8474` | `RefreshPlayerInputPointers`: `DAT_805711CC = GetPlayerInputStruct(DAT_805711C8)` | Ghidra |
| `0x800A86F0` | converte analógico (`+0x58/+0x5C`) em bits de direção em `0x803541C0..CC` | breakpoint de leitura em `0x803BFF84`, PC `0x800A87E4` |

### Posição e renderização

| Endereço | Papel |
|---|---|
| `0x807B7FDC/+4/+8` | X/Y/Z **espelho** do jogador (vértice transformado); 30 s de caminhada: X +2920, Y −209, Z −363 |
| `0x80038EC8` | transformação de vértices com matriz (`psq_st` em `0x80038FA8`) |
| `0x80039F10` → `0x8003A22C` | chamadores: desenho de modelo/GX |
| `0x80479A80` (passo 0x114) | tabela de ponteiros para entidades (`0x804B3004`, passo 0x54) |

**Importante:** escrever em `0x807B7FDC` não move o personagem — o jogo
reescreve o valor todo frame. É um indicador de leitura, não o ator.

### Efeito do patch atual

`040432C8 3B600001` troca `li r27,0` por `li r27,1`. Como `r27` é o canal no
início do loop, o jogo passa a ler canais **1,2,3,4** e perde o canal 0. Isso
explica por que o botão A do Wiimote 2 apareceu nos dados do "controle 1": é
deslocamento de canal, **não segundo jogador**.

## O que NÃO está feito

- ETAPA 4: estrutura autoritativa do ator, rotina de criação/registro,
  atualização e destruição.
- ETAPA 5: segundo corpo independente.
- ETAPAs 6–8: coop local completo, rede, distribuição.

## Próximos passos, em ordem

1. **Achar o ator:** breakpoint de leitura em `0x803BFF58` (botões) ou
   `0x80354130` (bits de botão já convertidos), com Active e Break preenchidos.
   O PC obtido deve ser o controlador do personagem (diferente do conversor
   analógico em `FUN_800A86F0`).
2. Seguir os chamadores até a estrutura que contém X/Y/Z autoritativos.
3. Com a struct do ator, estudar criação/registro no gerenciador de entidades
   (a tabela em `0x80479A80` é uma pista).
4. Só depois disso implementar o segundo corpo e, por fim, a rede.

### Observação sobre automação do debugger

Tentei automatizar a criação do breakpoint de leitura em `0x803BFF58` via
cliques na interface do Dolphin. A criação do breakpoint funciona, mas as
colunas **Break** e **Read** da linha não respondem a cliques-programáticos
(simples ou duplos), então o breakpoint fica sem condição efetiva. Uma tentativa
anterior de retomar a emulação depois disso deixou o Dolphin "não responde".
Conclusão: **não automatizar mais a interface do debugger**. O usuário deve
configurar o breakpoint manualmente (ele conseguiu fazer isso antes), ou então
seguir a análise estática no Ghidra. Além disso, o Wiimote estava desconectado
no momento do último teste ("Communications with the Wiimote have been
interrupted"), o que também impede medir input. Breakpoints criados foram
removidos; o Dolphin ficou saudável.

## Protótipo de P2 com NPC (2026-11-29)

- Criado `é/achar/coop_p2_por_analogico.py`: escolhe um NPC perto do jogador
  (posição espelho `0x807B7FDC`), lê o analógico das structs de input dos
  canais 0 e 1, usa o canal ativo e move o NPC por 12 s, restaurando X/Y/Z
  ao final com `atexit`.
- Mesmo princípio do `02-implementacao/C-dolphin/prototipos/coop_funcionando.py` original, mas dirigido pelo
  analógico — um "puppet" no sentido do playbook.
- Testes rodados com autorização: valores sempre restaurados. Nas execuções
  em que o analógico estava em zero, o NPC não se moveu (esperado); falta
  validar visualmente com o Nunchuk sendo movido durante a janela.
- Ainda **não é o mod final**: o corpo é um NPC existente, não um clone do
  Raguna, e não há rede.

### VALIDADO pelo usuario (2026-11-29)

Execução manual no venv, com o Nunchuk sendo movido durante os 12 s:

```
NPC escolhido: 0x804a8940  X=-90.00 Y=45.00 Z=150.00
Canal ativo: 0 (base 0x803bff2c)
  NPC agora X=-75.00 Z=142.73  analog=(+0.51,-0.86)
  NPC agora X=-74.87 Z=106.85  analog=(-0.99,+0.14)
  NPC agora X=-75.14 Z=118.33  analog=(-0.83,+0.55)
Posicao original restaurada.
```

**Conclusão:** o esqueleto do puppet funciona. O NPC seguiu o analógico em
X e Z, a 20 Hz (PASSO=0.05 s), exatamente a faixa que o playbook recomenda,
e a restauração funcionou. É a primeira prova funcional do projeto.

## Diagnóstico final do bridge de duas janelas (2026-11-29)

- A ponte foi separada por processo usando `DME_DOLPHIN_PROCESS_NAME`: copiei
  `Dolphin.exe` para `Dolphin2.exe`, cada ponte usa um nome e cada Dolphin
  uma pasta `-u` (`dolphin1` / `dolphin2`). UDP funciona (ambas recebem).
- Corrigi dois bugs da ponte: filtro de sequência comparava o seq local com o
  recebido (derrubava mensagens), e `ConnectionResetError` do UDP no Windows
  matava o processo.
- **Ainda não funciona visualmente.** Ao ler o puppet `0x8057638C` por 5 s,
  os valores oscilam sozinhos (Y 50,8–51,9 / Z 294–297, X constante) — é um
  **objeto animado**, não um NPC controlável: o jogo reescreve a posição dele
  a cada frame, então a escrita da ponte não aparece.
- Conclusão: o gargalo continuar sendo **escolher um puppet válido**, não a
  rede. Para avançar é preciso identificar a lista de entidades/personagens
  do jogo (a rotina `FUN_80030D1C` com contagem/base/passo é a pista), ou
  achar um slot de ator livre como o `J_TEST` do Skyward Sword.

## SINCRONIZAÇÃO DE VARIÁVEIS VALIDADA (2026-11-29)

- Criado `00-comum/ferramentas/sync_variaveis.py`: host lê 11 variáveis
  (HP/RP/ouro/madeira/nível/atributos) em `0x804990xx`, envia por UDP a 4 Hz;
  guest aplica no segundo Dolphin. Cada processo usa
  `DME_DOLPHIN_PROCESS_NAME` para escolher `Dolphin.exe` ou `Dolphin2.exe`.
- Teste de causalidade com autorização: ouro do host era 100000; escrevi
  12345; **o guest passou a 12345**; restaurei 100000 e **o guest voltou a
  100000**.Os dois Dolphins agora compartilham progresso.
- É a segunda parte funcional do projeto (a primeira foi o puppet de 12 s).
- Ainda falta o segundo corpo controlável e a câmera/interação; isto cobre
  apenas o "store de variáveis" do playbook.

## Arquivos adicionados nesta sessão

- `AGENTS.md` — registro detalhado de todas as etapas.
- `02-implementacao/C-dolphin/configuracoes/opencode.jsonc` — caminho absoluto do bridge.
- `é/achar/achar_donos_input.py`, `inspecionar_tabela_jogador.py`,
  `rastrear_ator_por_input.py`, `achar_trio_protagonista.py`, `achar_por_y.py`,
  `achar_ator_correlacao.py`, `achar_ator_fase.py`, `ver_regiao.py`,
  `mapar_tabela_entidades.py`, `achar_posicao_auto.py`, `achar_posicao_stream.py`,
  `achar_posicao_reto.py`, `analisar_reto.py`, `posicao_fases.py`,
  `analisar_fases.py`, `monitor_candidatos.py`, `ver_candidatos_toolkit.py`,
  `teste_escrita_reversivel.py`, `teste_posicao_807b7fdc.py`,
  `teste_salto_posicao.py`, `monitor_trio_807b.py`, `monitor_trio_longo.py`,
  `ver_frame.py`, `achar_dono_posicao.py`.
  Todos rodam sozinhos; a maioria é somente leitura. Os de escrita eram
  reversíveis e já foram executados com autorização e restauração.
