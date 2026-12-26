# RF-Coop — Documento Mestre de Continuidade e Execução de Tasks
**Projeto:** Rune Factory Frontier (Wii) — NTSC-U  
**Objetivo:** desenvolver um mod de cooperação local verdadeira com dois Ragunas simultâneos.  
**Data de referência:** 06/12/2026  
**Repositório:** https://github.com/Luizalima3/rf-coop  
**Diretório local informado:** `{HOME_LOCAL}\rf coop`

---

# 1. Instrução principal para a IA que receber este documento

Você está dando continuidade ao projeto RF-Coop. Leia este documento integralmente e, antes de modificar qualquer coisa, examine o estado atual do repositório, dos arquivos locais relevantes, dos scripts, dos binários e da documentação.

**Não presuma que o estado descrito aqui continua idêntico ao estado atual.** Este documento registra o último estado relatado em 06/12/2026. Confirme o HEAD/branch, compare os arquivos locais com a documentação e identifique mudanças posteriores.

Trabalhe em tasks pequenas, rastreáveis e com critérios de aceite. Não pule etapas por conveniência. Não marque uma task como concluída apenas porque o código foi escrito ou montado: exija evidência de validação estática e, quando aplicável, teste real no Dolphin.

## Restrições obrigatórias de segurança

1. **Não escreva na RAM do Dolphin, não injete hooks, não aplique patches e não execute scripts com efeitos de memória sem autorização explícita do usuário para aquela operação.**
2. Antes de qualquer operação que escreva na RAM:
   - explique exatamente o que será escrito;
   - liste os endereços e tamanhos envolvidos;
   - confirme que existe backup recuperável;
   - descreva como verificar o resultado;
   - descreva como reverter;
   - aguarde autorização explícita.
3. Não altere ISO/ROM, save, savestate ou arquivos originais sem autorização explícita.
4. Não sobrescreva backups. Use nomes únicos, manifeste origem, data, tamanho e hash.
5. Não faça commit, push, merge, reset destrutivo ou exclusão de arquivos sem autorização explícita.
6. Não execute `FUN_80073390(5)`: essa função já causou congelamento quando chamada para o slot 5.
7. Não use slot 5 para spawn enquanto o savestate contiver o pool5 residual. Primeiro confirme que o slot está realmente livre.
8. Não use simultaneamente a antiga mailbox `0x80408240` e a região do dispatcher antigo sem resolver a sobreposição histórica. Os endereços novos relatados estão separados, mas devem ser reconfirmados.
9. Não implemente câmera split-screen antes de validar spawn, controle e atualização/animação independentes.
10. Não confunda:
    - código gerado com código executado;
    - montagem validada com execução validada;
    - ator registrado com ator renderizado;
    - personagem visível com personagem controlável;
    - comando recebido com ação funcional;
    - teste isolado com cooperação simultânea comprovada.
11. Diferencie claramente **evidência estática**, **hipótese**, **teste dinâmico** e **validação funcional**.
12. Se uma operação falhar, pare, preserve logs e estado, e investigue. Não tente compensar com escritas adicionais não planejadas.

---

# 2. Objetivo final do mod

Criar um modo cooperativo local para Rune Factory Frontier no qual:

- Dois Ragunas existam simultaneamente no mundo.
- Cada personagem tenha sua própria entidade/estado de controle.
- Cada personagem responda a um controle diferente.
- Movimento horizontal e vertical sejam independentes.
- Os dois possam se movimentar simultaneamente em direções diferentes.
- Animações e transições sejam independentes.
- Ataques, corrida, interações e demais ações sejam independentes sempre que o jogo permitir.
- Colisões e interações com o mundo tenham comportamento coerente.
- A câmera permita acompanhar os dois personagens, preferencialmente com tela dividida.
- A interface seja adaptada para dois jogadores.
- Menus, diálogos, eventos, itens e progressão tenham regras explícitas para dois jogadores.
- O modo seja estável, documentado, reversível e instalável por terceiros.

## Definição de conclusão

Há três níveis:

1. **Protótipo técnico:** segundo Raguna aparece e responde a alguns comandos.
2. **Coop funcional:** dois jogadores controlam personagens independentes, com ações e câmeras funcionais.
3. **Mod completo:** integração, interface, regras de jogo, estabilidade, documentação, instalador e desinstalador.

A meta deste projeto é o nível 3.

---

# 3. Ambiente conhecido

| Item | Informação |
|---|---|
| Sistema operacional | Windows 10 64-bit |
| Jogo | Rune Factory Frontier |
| Região | NTSC-U |
| Dolphin | Build de desenvolvimento; versão exata deve ser reconfirmada |
| Dolphin executável | `E:\GAMES\Dolphin-x64\Dolphin.exe` |
| ROM | `E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz` |
| Perfil Dolphin | `{HOME_LOCAL}\rf coop\02-implementacao\C-dolphin\perfis\dolphin1` |
| Savestate de referência | `...\StateSaves\RUFEMV.s05` |
| Configuração | `...\Config\Dolphin.ini` |
| CPUCore | `2` (JIT x86-64), conforme última migração relatada |
| GDB Stub | `GDBStubEnabled=True`, conforme fluxo relatado |
| Porta GDB | `9090` |
| Python | 3.11 |
| Keystone | Instalado; montagem PowerPC big-endian disponível |
| Capstone | Disponível |
| powerpc-eabi-gcc | Não instalado no ambiente relatado |
| Ferramentas de análise | Ghidra, Capstone, Keystone, Python |
| Repositório | `https://github.com/Luizalima3/rf-coop` |

O assistente não tem acesso direto ao computador local. A IA que estiver operando no ambiente local deve confirmar caminhos e versões antes de usar arquivos. Se estiver trabalhando apenas com o repositório remoto, declare essa limitação e não alegue ter testado no Dolphin.

---

# 4. Estado técnico conhecido em 06/12/2026

Este estado foi informado pelo usuário. Deve ser revalidado contra os arquivos e o ambiente antes de qualquer ação.

## 4.1 Infraestrutura de caves e mailboxes

O usuário informou que a colisão de caves/mailboxes foi resolvida e os novos endereços foram validados ao vivo:

```text
CONTROLLER_CAVE  = 0x80409000
DISPATCHER_CAVE  = 0x80409100
MAILBOX_DISPATCH = 0x80409300
CTRL2            = 0x8048A100
```

As mailboxes antigas citadas são:

```text
0x80408220
0x80408240
0x80408260
```

Os endereços novos foram relatados como fora dessas regiões antigas. Reconfirme intervalos e tamanhos reais dos binários antes de qualquer instalação.

## 4.2 Estrutura de comandos do controlador

Foi relatado:

```c
FUN_8009BF04(ctrl, cmd, val)
```

Escreve no array de comandos do controlador:

```text
ctrl + 0x28 + cmd * 4
```

O array contém 10 comandos, nos offsets:

```text
+0x28 até +0x4C
```

A função:

```text
FUN_800A2D40(ent)
```

foi reconstituída por desmontagem do `text1.bin` com Capstone. A forma relatada é:

```text
*(ent + *(ent + 0x3314) * 4 + 4)
```

A reconstrução anterior via decompilador estava incompleta: o fluxo correto foi descrito como sequência `lwz + slwi + add + lwz`, e não como uma única operação `lwzx`.

Não trate essa expressão como autorização para escrever em `ent+0x3314`. O campo `+0x3314` foi observado válido no herói global, mas não nos atores do pool.

## 4.3 Controller hook e CTRL2

O usuário informou que foi gerado:

```text
controller_v2.bin
```

Comportamento descrito:

- Intercepta `FUN_800A2D40`.
- Se `ent == pool5`, retorna `CTRL2` (`0x8048A100`).
- Caso contrário, executa o comportamento original.
- Montado com Keystone.
- Validado instrução a instrução com Capstone.

A validação estática não prova, por si só, que o segundo Raguna usa o controlador corretamente em execução. Isso depende do teste funcional.

## 4.4 Dispatcher

O usuário informou que foi gerado:

```text
dispatcher_v2.bin
```

Comportamento descrito:

- Lê a mailbox própria em `0x80409300`.
- Chama `FUN_8009BF04(CTRL2, cmd, A, B)` conforme o protocolo implementado.

Auditar a convenção real de chamada, registradores, parâmetros, alinhamento, preservação de registradores e retorno. Não assumir que a descrição resumida comprova ABI correta.

## 4.5 Instalação, backup e rollback

Script relatado:

```text
instalar_controller_v2.py
```

Modos informados:

```text
--check
--apply --confirm WRITE
--rollback
--init-ctrl
```

Comportamentos relatados:

- `--check`: leitura/verificação.
- `--apply --confirm WRITE`: backup completo, verificação e reversão automática em caso de falha.
- `--rollback`: restauração usando manifest com todos os backups.
- `--init-ctrl`: inicialização de uma estrutura de controlador 2 espelhada no herói.

Antes de usar, inspecione o script e confirme exatamente o que cada opção faz. Não execute `--apply` ou `--init-ctrl` sem autorização explícita. Confirme que `--check` é estritamente somente leitura.

## 4.6 Ordem de instalação no JIT

Ordem relatada como correta:

```text
boot → inject_hook → gdb_resume
```

Com CPUCore=2 (JIT x86-64), a injeção deve ocorrer **antes** de retomar o core. A ordem invertida foi apontada como causa de falhas intermitentes e de mailbox não consumida.

Essa sequência deve ser documentada e testada com autorização do usuário. Não retome ou injete automaticamente sem permissão.

## 4.7 Spawn PC07 — bloqueio atual

O usuário informou que o savestate `s05` contém pool5 residual da sessão de 05/12, impedindo a recriação nativa.

Pré-condição descrita para spawn:

1. Usar um savestate no qual slot 5 esteja realmente livre.
2. Confirmar estado livre antes de chamar o spawn.
3. Executar `spawn_classe_raguna.py` com `b=0x08`.
4. Verificar `+0xAC = 0x23`.
5. Verificar a malha `PC07N_L`.
6. Confirmar esqueleto e registro na lista de atores.
7. Confirmar renderização e persistência por vários frames.
8. Só então executar o teste D4 de movimento Y.

Não repetir `FUN_80073390(5)`. Não presumir que `s05` está limpo. Não tentar limpar o pool com uma função destrutiva não auditada.

---

# 5. Histórico técnico relevante

## 5.1 Spawn e recursos do personagem

Testes anteriores relataram:

- Slot 1, byte `b=0x19` → classe `0x24`.
- Foram observadas meshes próprias:
  - `PC07W_HEAD`
  - `PC07W_L`
  - `PC07WB`
  - `PC07W_MIMI`
- Esqueletos próprios.
- Estado observado de 1 → 2.
- Raguna original no slot 7 permaneceu.

Outro teste relatou:

- Slot 5, byte `b=0x09` para classe `0x24`.
- Limite `0x8046B7EC` mantido em 2 durante carga e aumentado para 9 depois da mailbox.
- Pool5: `0x929E8CE0`.
- Raiz: `0x92A07FC0`.
- Ator registrado na lista.

O caminho de classe foi posteriormente corrigido/relatado com `b=0x08`, com alvo `+0xAC = 0x23` e mesh esperada `PC07N_L`. A documentação local deve ser reconciliada porque relatórios antigos ainda podem mencionar PC05/Bianca, classe 0x24 ou dados de savestate residual.

**Não misture resultados de testes diferentes.** Para cada teste, registrar savestate, estado inicial do slot, byte de configuração, classe final, endereço do pool, mesh, esqueleto, estado e evidência visual.

## 5.2 Limite de atores e funções perigosas

- `FUN_80072D2C` falha se `0x8046B7EC >= 8`.
- Durante spawn, manter limite em 2; só aumentar depois que a mailbox tiver sido consumida, conforme procedimento já testado.
- `FUN_800A4260` cria somente se `FUN_800731A8(slot) != 0` (estado livre).
- `FUN_8007DAE8(slot)` recalcula classe durante ativação.
- `FUN_80073390(slot)` destrói ator. **Não chamar para slot 5.**

## 5.3 Entidades e endereços anteriormente observados

- Herói global: `0x804B9DA0`.
- Vtable do herói: `0x803C66C4`.
- Campo `+0x3314` válido no herói global, índice 0/1.
- `FUN_800A3580(ent, idx)` escreve `ent+0x3314 = idx`.
- `FUN_800A7AA8` chama `FUN_800A3580(herói, idx)`.
- `FUN_80097DA4()` retorna `DAT_805711C0`, herói global.
- Atores de pool não têm `+0x3314` válido confirmado; foram observados valores lixo. Não escrever nesse campo sem provar a estrutura real.

## 5.4 Pipeline de input original

```text
KPADRead (0x800432E4)
  → ReadAllControllerChannels (0x80043290)
      → 4 structs: 0x803BFF2C + canal*0x954
  → GetPlayerInputStruct (0x80043C20)
      → retorna 0x803BFF2C + jogador*0x954
  → RefreshPlayerInputPointers (0x800A8474)
      → DAT_805711CC = GetPlayerInputStruct(DAT_805711C8)
      → prepara ponteiros de botões/analógicos em 0x8035419C..0x803541BC
  → FUN_800A86F0
      → analógico DAT_805711CC+0x58/+0x5C
      → direções globais 0x803541C0..0x803541CC
```

O segundo controle deve ser ligado à entrada correta e ao controlador independente sem contaminar o estado global do jogador 1.

## 5.5 Comandos de entidade

`FUN_800A3220(ent, code, value)` chama:

```text
FUN_800A2D40(ent)
FUN_8009BF04(ctrl, value, code)
```

Foi documentado um mapa preliminar de códigos:

| Código | Função provável | Confiança |
|---|---|---|
| 0 | Reset/cancelamento | Média |
| 1 | Movimento Y | Alta |
| 2 | Movimento X/strafe | Alta |
| 3 | Ação/interagir | Alta |
| 4 | Modificador/correr | Média |
| 5 | Pulo/ação secundária | Média |
| 6 | Ataque/uso | Média |
| 7 | Menu/inventário | Baixa |
| 8 | Câmera | Média |
| 9 | Sistema/menu | Alta |

O mapa é preliminar. Validar cada comando individualmente em ambiente controlado. O comando D4 referido pelo usuário é o teste de movimento Y na convenção de testes do projeto; confirmar a notação exata no script/documentação atual antes de executá-lo.

## 5.6 Animação

Funções investigadas:

- `FUN_800F33B4(ent,id)` chama `FUN_800F31D8(ent, ent+0x148, id,1,1)`.
- `FUN_800F31D8` precisa de investigação dinâmica e estática para confirmar o papel.
- `FUN_800A41B4` usa IDs `0x287` e `0x288` na ativação.
- Testes anteriores alteraram apenas flag `ent+0x34`, sem mudança observável de animação.
- `FUN_80255A0C` é thunk de spill de r27-r31, não fonte global.
- Animação independente ainda não está comprovada.

## 5.7 Câmera

Pipeline investigado:

- `FUN_802342E8` → `0x803C6308`: monta projeção a partir de seis limites.
- `DAT_803C6300`, `FUN_8004CA7C(mode)`: cache/seleção de projeção.
- `FUN_802543B0` → contexto `0x80576C88+0x528`: associação a GXSetProjection é inferida.
- `FUN_802539E0` → FIFO `0xCC008000`, comandos `0xEE/0xEF/0xF1/0xF2`: associação a viewport/scissor é inferida.
- `FUN_8004CC20` → `0x803C6378..0x803C6404`: matriz visão/modelo global.
- `FUN_802544A0`, `FUN_802544F0`, `FUN_80254548`: carga GX posição/normal/índice.
- `FUN_80031620` recarrega matriz por entidade antes do desenho.

Arquitetura proposta: dois passes sequenciais na mesma EFB, alternando matriz/projeção/viewport/scissor; UI uma vez. Isso é uma proposta de arquitetura, ainda não uma implementação validada. Não iniciar câmera antes do controle e atualização independentes.

Documento citado:
`00-comum/docs/investigacao/CAMERA_DUPLA_PIPELINE_06_12.md`

---

# 6. Plano de execução — fases e tasks

As tasks abaixo são o plano completo. O agente deve atualizar status e evidências no repositório, sem apagar o histórico.

## Fase 0 — Preparação e segurança

**Objetivo:** tornar o ambiente reproduzível e recuperável.

- T0.1 — Confirmar branch, HEAD e status do Git.
- T0.2 — Confirmar versão/identidade da ROM NTSC-U sem modificá-la.
- T0.3 — Confirmar versão do Dolphin e perfil utilizado.
- T0.4 — Inventariar savestates e identificar um estado limpo de referência.
- T0.5 — Inventariar backups, manifests e hashes.
- T0.6 — Centralizar mapa de endereços e intervalos.
- T0.7 — Documentar procedimento de inicialização e recuperação.
- T0.8 — Padronizar registro de testes com data, cenário, pré-condições, comandos, resultados e evidências.

**Aceite:** ambiente e arquivos relevantes identificados; backup restaurável comprovado sem alterar arquivos originais.

## Fase 1 — Infraestrutura e hooks

**Objetivo:** garantir execução previsível do código injetado.

- T1.1 — Auditar `instalar_controller_v2.py` sem executar operações de escrita.
- T1.2 — Confirmar que `--check` é somente leitura.
- T1.3 — Verificar endereços, tamanhos e intervalos de `controller_v2.bin` e `dispatcher_v2.bin`.
- T1.4 — Revalidar branches relativos na base final de instalação.
- T1.5 — Conferir ABI, registradores preservados, stack e alinhamento.
- T1.6 — Auditar backup e manifest.
- T1.7 — Auditar reversão automática em falha.
- T1.8 — Preparar roteiro autorizado de instalação.
- T1.9 — Com autorização, testar `--apply`, verificação e rollback.
- T1.10 — Testar sequência boot → inject_hook → gdb_resume.
- T1.11 — Repetir inicialização e confirmar consumo consistente da mailbox.

**Aceite:** hooks executam de modo reproduzível; rollback restaura bytes originais; evidência de mailbox consumida sem corrupção.

## Fase 2 — Spawn do segundo Raguna

**Objetivo:** criar PC07 corretamente no pool5 e mantê-lo ativo.

- T2.1 — Investigar savestates disponíveis e localizar/criar um estado com slot 5 livre.
- T2.2 — Confirmar slot 5 livre usando leitura e critérios de estado de `FUN_800731A8`.
- T2.3 — Confirmar que pool5 não contém ator residual.
- T2.4 — Revisar `spawn_classe_raguna.py` e identificar exatamente os endereços escritos.
- T2.5 — Validar previamente valor `b=0x08` e classe esperada.
- T2.6 — Preparar backup e plano de reversão do teste.
- T2.7 — Solicitar autorização antes da escrita/injeção.
- T2.8 — Executar spawn autorizado com `b=0x08`.
- T2.9 — Confirmar `+0xAC = 0x23`.
- T2.10 — Confirmar mesh `PC07N_L`.
- T2.11 — Confirmar meshes auxiliares e esqueleto corretos.
- T2.12 — Confirmar registro na lista de atores.
- T2.13 — Confirmar que o Raguna original continua presente.
- T2.14 — Confirmar renderização do segundo Raguna.
- T2.15 — Observar vários frames e confirmar persistência.
- T2.16 — Registrar dump, logs, screenshot e endereço do ator.

**Aceite:** dois Ragunas corretos, visíveis e ativos ao mesmo tempo; sem slot residual, sem congelamento e sem perda do original.

## Fase 3 — Controle independente

**Objetivo:** comprovar controle isolado e simultâneo.

- T3.1 — Auditar inicialização de CTRL2 por `--init-ctrl`, sem executá-la.
- T3.2 — Identificar campos mínimos necessários da estrutura de controlador.
- T3.3 — Comparar CTRL2 com controlador original e documentar campos copiados/zerados.
- T3.4 — Confirmar que o hook retorna CTRL2 apenas para pool5.
- T3.5 — Confirmar que outras entidades continuam usando o controlador original.
- T3.6 — Confirmar protocolo da mailbox `0x80409300` e formato de A/B/comando.
- T3.7 — Confirmar dispatcher chama `FUN_8009BF04` com argumentos corretos.
- T3.8 — Testar leitura e consumo de um comando neutro.
- T3.9 — Executar teste D4/movimento Y somente após spawn PC07 aprovado e autorização.
- T3.10 — Testar movimento X.
- T3.11 — Testar neutralização e parada.
- T3.12 — Testar jogador 1 isolado.
- T3.13 — Testar jogador 2 isolado.
- T3.14 — Testar movimentos opostos simultâneos.
- T3.15 — Confirmar que comandos do jogador 2 não alteram o jogador 1.
- T3.16 — Testar desconexão/reconexão do segundo controle.
- T3.17 — Registrar telemetria, valores de entrada, comandos e deslocamentos observados.

**Aceite:** cada controle move exclusivamente seu personagem; ambos se movem simultaneamente sem interferência; o jogo continua estável.

## Fase 4 — Animações independentes

**Objetivo:** separar estados e atualização de animação.

- T4.1 — Identificar estrutura de animação do Raguna original.
- T4.2 — Identificar estrutura de animação do segundo Raguna.
- T4.3 — Confirmar se `ent+0x148` é contexto individual e quais campos referencia.
- T4.4 — Auditar `FUN_800F33B4` e `FUN_800F31D8`.
- T4.5 — Auditar callbacks e atualização por frame.
- T4.6 — Mapear IDs/estados de parado, caminhada, corrida, direção, ataque e dano.
- T4.7 — Identificar recursos compartilhados versus estado mutável individual.
- T4.8 — Separar atualização por entidade sem duplicar indevidamente recursos globais.
- T4.9 — Testar um personagem parado e outro andando.
- T4.10 — Testar caminhada em direções diferentes.
- T4.11 — Testar corrida independente.
- T4.12 — Testar transições e interrupções.
- T4.13 — Testar animações após mudança de área.

**Aceite:** animações e estados dos personagens evoluem independentemente, sem congelamento, mistura de poses ou corrupção do esqueleto.

## Fase 5 — Ações e interações

**Objetivo:** ampliar o conjunto de comandos do segundo jogador.

- T5.1 — Validar comando de interação.
- T5.2 — Validar corrida/modificador.
- T5.3 — Validar pulo/ação secundária.
- T5.4 — Validar ataque/uso de ferramenta.
- T5.5 — Validar câmera acionada pelo controle, se aplicável.
- T5.6 — Validar menus e comandos de sistema.
- T5.7 — Investigar ações dependentes de estado global.
- T5.8 — Implementar ações independentes onde a arquitetura permitir.
- T5.9 — Definir regras de conflito quando ambos interagem com o mesmo objeto.
- T5.10 — Testar ações simultâneas.
- T5.11 — Testar interrupção, cancelamento e neutralização.
- T5.12 — Testar situações de combate e interação com NPCs.

**Aceite:** conjunto de ações definido e funcional; limitações globais do jogo documentadas e tratadas.

## Fase 6 — Câmera dupla

**Objetivo:** apresentar dois pontos de vista independentes.

- T6.1 — Revalidar pipeline de projeção.
- T6.2 — Confirmar matriz de visão por personagem.
- T6.3 — Confirmar funções e comandos de viewport/scissor.
- T6.4 — Descobrir como preservar/restaurar estado GX entre passes.
- T6.5 — Escolher divisão horizontal ou vertical.
- T6.6 — Preparar protótipo isolado de viewport sem alterar câmera final.
- T6.7 — Implementar primeiro passe.
- T6.8 — Implementar segundo passe.
- T6.9 — Restaurar estado gráfico necessário entre passes.
- T6.10 — Renderizar UI uma única vez, se tecnicamente correto.
- T6.11 — Ajustar enquadramento, distância e limites.
- T6.12 — Testar jogadores próximos e distantes.
- T6.13 — Testar transições de área e cenas especiais.
- T6.14 — Testar performance e artefatos gráficos.

**Aceite:** duas vistas simultâneas, sem sobrescrita de matriz, viewport ou estado GX; ambos os personagens sempre representados corretamente.

## Fase 7 — Interface e HUD

**Objetivo:** tornar a experiência compreensível para dois jogadores.

- T7.1 — Mapear HUD e fontes de dados.
- T7.2 — Identificar informações globais e individuais.
- T7.3 — Definir identificação visual dos jogadores.
- T7.4 — Adaptar indicadores individuais que forem necessários.
- T7.5 — Adaptar menus e navegação.
- T7.6 — Definir como inventário e equipamentos serão tratados.
- T7.7 — Definir como mensagens e notificações serão exibidas.
- T7.8 — Adaptar interface à tela dividida.
- T7.9 — Testar legibilidade e sobreposições.
- T7.10 — Testar HUD durante combate, diálogos e transições.

**Aceite:** interface legível, coerente e sem conflitos entre os jogadores.

## Fase 8 — Integração e regras cooperativas

**Objetivo:** transformar subsistemas isolados em um modo de jogo coerente.

- T8.1 — Integrar spawn, controle e animação.
- T8.2 — Integrar ações e colisões.
- T8.3 — Integrar câmera dupla.
- T8.4 — Integrar HUD.
- T8.5 — Definir comportamento de áreas e transições.
- T8.6 — Definir regras de diálogos e eventos.
- T8.7 — Definir progressão e salvamento.
- T8.8 — Definir inventário, itens e equipamentos.
- T8.9 — Definir morte, dano, cura e estados especiais.
- T8.10 — Definir o que ocorre quando um controle desconecta.
- T8.11 — Executar uma sessão cooperativa completa.

**Aceite:** experiência integrada, com regras documentadas e sem dependência de intervenção manual durante a partida.

## Fase 9 — Testes de estabilidade

- T9.1 — Inicialização limpa.
- T9.2 — Spawn e remoção controlada.
- T9.3 — Movimentação simultânea.
- T9.4 — Animações simultâneas.
- T9.5 — Ataques e interações simultâneas.
- T9.6 — Jogadores próximos e distantes.
- T9.7 — Mudança de mapas.
- T9.8 — Cenas, diálogos e eventos.
- T9.9 — Pausa e retomada.
- T9.10 — Desconexão e reconexão.
- T9.11 — Sessão prolongada.
- T9.12 — Medição de FPS, CPU e memória.
- T9.13 — Verificação de corrupção de estado.
- T9.14 — Teste de rollback e retorno ao jogo original.
- T9.15 — Repetição dos casos críticos em múltiplas sessões.

**Aceite:** relatório de testes reproduzível, sem falhas críticas conhecidas e com limitações explicitadas.

## Fase 10 — Empacotamento e distribuição

- T10.1 — Organizar binários e scripts finais.
- T10.2 — Remover artefatos experimentais do pacote de lançamento.
- T10.3 — Criar instalador seguro.
- T10.4 — Criar desinstalador/rollback.
- T10.5 — Criar configuração de controles.
- T10.6 — Criar guia de instalação.
- T10.7 — Criar guia de solução de problemas.
- T10.8 — Documentar versão do jogo e Dolphin suportados.
- T10.9 — Documentar limitações conhecidas.
- T10.10 — Testar instalação limpa em perfil separado.
- T10.11 — Preparar release e changelog.

**Aceite:** uma pessoa que não participou do desenvolvimento consegue instalar, iniciar, jogar e remover o mod seguindo a documentação.

---

# 7. Ordem prática imediata — próxima rodada

Não comece pela câmera. A próxima rodada deve se concentrar no bloqueio de spawn.

## Task atual: T2.1 — localizar/criar savestate com pool5 livre

### Objetivo
Encontrar um estado seguro no qual o slot 5 esteja livre e pronto para a criação nativa do segundo Raguna.

### Atividades
1. Inspecionar a documentação de savestates e os scripts existentes.
2. Identificar savestates candidatos sem sobrescrever nenhum.
3. Determinar como o projeto verifica o estado livre do slot.
4. Auditar `FUN_800731A8` e o caminho de criação para confirmar os critérios.
5. Verificar se o estado candidato contém pool5 residual.
6. Produzir relatório com:
   - arquivo do savestate;
   - hash e tamanho;
   - estado observado do slot 5;
   - evidências da verificação;
   - riscos;
   - procedimento para voltar ao estado anterior.
7. Se não existir savestate adequado, propor procedimento para criar um novo, sem sobrescrever o original.
8. Parar e pedir autorização antes de carregar/alterar estado no Dolphin ou executar qualquer escrita de memória.

### Critério de aceite
Existe um savestate separado, preservado e verificável, no qual pool5 está livre. Nenhum spawn é executado nesta task.

### Próxima task, somente após aceite
T2.2/T2.3: confirmar slot livre e ausência de ator residual. Depois revisar `spawn_classe_raguna.py` antes de pedir autorização para o spawn.

---

# 8. Modelo obrigatório de relatório por task

Para cada task, a IA deve entregar:

```text
TASK:
Título:

STATUS:
Não iniciada / Em análise / Implementada / Testada / Concluída / Bloqueada

OBJETIVO:
O que precisa ser provado ou entregue.

ARQUIVOS ANALISADOS:
Caminhos completos.

ARQUIVOS ALTERADOS:
Listar ou declarar "nenhum".

ANÁLISE:
Explicação simples do que foi encontrado.

IMPLEMENTAÇÃO:
O que foi alterado, se autorizado.

VALIDAÇÃO ESTÁTICA:
Comandos, scripts, desmontagem, hashes e resultados.

VALIDAÇÃO DINÂMICA:
O que foi executado no Dolphin, em qual savestate e com quais pré-condições.

EVIDÊNCIAS:
Logs, dumps, capturas, valores de memória e referências.

RISCOS:
O que ainda pode falhar.

ROLLBACK:
Como restaurar o estado anterior.

CRITÉRIO DE ACEITE:
Passou / Falhou / Inconclusivo, com justificativa.

PRÓXIMA TASK:
Somente a próxima dependência lógica.
```

Não declarar "concluída" se a evidência não satisfizer o critério de aceite. Se a task estiver bloqueada, explicar a pré-condição exata e não avançar por suposição.

---

# 9. Documentação do repositório a consultar

A árvore e os documentos podem ter mudado. Localize e leia as versões atuais antes de decidir.

Arquivos/documentos anteriormente relevantes:

```text
00-comum/historico/ESTADO_ATUAL.md
00-comum/docs/RELATORIO_GERAL_RF_COOP.md
00-comum/docs/AUDITORIA_CONTROLLER_DISPATCHER.md
00-comum/docs/AUDITORIA_SPAWN_SEGUNDO_RAGUNA.md
00-comum/docs/AUDITORIA_ANIMACAO_INDEPENDENTE.md
00-comum/docs/AUDITORIA_CAMERA_DUPLA.md
00-comum/docs/RESULTADOS_TESTES_COMPLETOS.md
00-comum/docs/PLANO_TESTES_DOLPHIN.md
00-comum/docs/procedimentos/PROCEDIMENTO_ABERTURA_DOLPHIN.md
00-comum/docs/investigacao/CAMERA_DUPLA_PIPELINE_06_12.md
MAPA_COMANDOS_ENTIDADE_06_12.md
LOG.md
```

Scripts e artefatos citados:

```text
dispatcher_v2.bin
controller_v2.bin
instalar_controller_v2.py
spawn_classe_raguna.py
```

Verifique os caminhos reais com a árvore atual. Não presuma que todos esses arquivos estejam no mesmo diretório ou que o repositório remoto já contenha as últimas alterações locais.

## Documentação a atualizar

Conforme o padrão existente do projeto, atualizar:
- `LOG.md` com o que foi feito e evidências;
- `ESTADO_ATUAL.md` com o estado consolidado;
- auditoria específica da área alterada;
- plano de testes, quando os critérios ou resultados mudarem.

Não sobrescrever relatórios antigos sem preservar histórico. Não inventar resultados.

---

# 10. Regras de engenharia

- Prefira alterações pequenas e reversíveis.
- Preserve a implementação original e faça comparação antes/depois.
- Use hashes para identificar binários e backups.
- Confirme endereços de montagem e instalação dos branches relativos.
- Confirme tamanho real de cada cave e que nenhum payload invade outra região.
- Confirme alinhamento PowerPC, endianness big-endian e convenção de chamada.
- Preserve registradores não voláteis e stack conforme ABI.
- Verifique limites e overflow de buffers/mailboxes.
- Evite condições de corrida entre hook, dispatcher e mailbox.
- Defina protocolo explícito: estado, comando, argumentos, confirmação e limpeza.
- Evite que um comando antigo seja consumido duas vezes.
- Não compartilhe estruturas mutáveis entre jogadores sem provar que são seguras.
- Mantenha o jogador 1 funcionando como referência de regressão.
- Registre FPS e estabilidade durante testes.
- Sempre que possível, crie testes estáticos automatizados para binários e endereços.
- Não use logs de uma sessão como prova de outra sessão.
- Não atribua causa a uma falha sem evidência suficiente.

---

# 11. Como a IA deve começar

Siga esta sequência inicial:

1. Confirme que entendeu as restrições de segurança.
2. Faça inventário do repositório e identifique branch/commit.
3. Leia os documentos listados na seção 9.
4. Compare documentação com código e scripts atuais.
5. Identifique divergências entre estado local e remoto.
6. Não modifique arquivos ainda.
7. Apresente um relatório curto de estado real, com evidências e dúvidas.
8. Comece somente pela T2.1, conforme a seção 7.
9. Não execute spawn, injeção, patch, escrita em RAM ou alteração de savestate sem autorização explícita.

**A prioridade é concluir uma task por vez, com evidência verificável, até completar todas as fases e entregar o RF-Coop funcional.**
