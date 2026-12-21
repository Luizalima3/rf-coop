# TAREFA 40 — FECHAMENTO DOS RECURSOS PC00N E DECISÃO DOLPHIN x RECOMPILAÇÃO ESTÁTICA

> Data: 21/12/2026. Natureza: auditoria ESTÁTICA (decomp versionado + leitura do DOL
> local) + inspeção de projetos externos. **Nenhuma escrita no Dolphin, nenhum spawn,
> nenhum commit/push.** `REUTILIZACAO_SLOT5_COMPROVADA` permanece `False`; `--apply`
> de produção permanece bloqueado.
> Legenda: C = confirmado (código/assembly) · F = forte · H = hipótese · P = pendente ·
> D = dinâmico · R = refutado.

---

## 1. Reconciliação do estado atual

| Item | Classificação | Fonte |
|---|---|---|
| Tarefa 39 — rota nativa `FUN_800A4340 → FUN_80072AC4` | Descoberta estática **C** (rota genérica; decisão por `+0x260`, não pelo estado) | `TAREFA_39_ROTA_NATIVA_SLOT5.md` §3–4 |
| Tarefa 39 — "usa PC00N sem quebrar contadores" | **F/P** (adquire por def com refcount++; balanceamento não validado em runtime) | idem §8.5 |
| Tarefa 38 — slot 5 em estado 2 sem ator | Evidência dinâmica **D** + estática **C** (`FUN_80072D2C:69` atalho) | `TAREFA_38` §3 |
| Tarefa 38 — recuperação do estado residual | **REGISTRADA CORRETAMENTE COMO NÃO FEITA** (§1: "recuperacao NAO realizada"; mailbox em conflito documentada em `backup_pc00n_20261221_024249_recuperacao.json`, status `conflito`, sem sobrescrita). Não repetida nesta tarefa. | `TAREFA_38` §1; evidência |
| Tarefa 34 — ciclo de vida / `FUN_800A4500` getter | **C** (ABI corrigida) | `TAREFA_34` §1 |
| `primeira_carga_slot5.py` | Ferramenta endurecida; guarda `exigir_dispatcher_avancando`; **não libera produção** | `primeira_carga_slot5.py:83-98` |
| `puppet_modelo_pc00n.py` | `REUTILIZACAO_SLOT5_COMPROVADA = False` (`:90`); `--apply` aborta (`:513-515`); `--pid` obrigatório | código |
| Suíte 581 passed | **Teste offline apenas.** NÃO valida a rota nativa, NÃO comprova funcionamento visual nem execução real. | T39 §9 |
| Arquitetura de duas instâncias | Memory-Sync Co-op; POC XYZ bidirecional (D); ainda não multiplayer jogável | `SESSAO_18_12_DOIS_DOLPHINS.md` |
| Frente ModernGekko | Ver §5 abaixo | — |

**SHA-256 do DOL recalculado localmente** (`01-engenharia-reversa/decomp/decomp_ruf/original/main.dol`, 3.803.104 B):
`6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11` — idêntico ao manifesto do projeto externo (§4). **C**.

---

## 2. Auditoria de recursos e refcounts (prioridade máxima)

### 2.1 Três pools de recursos, endereços e contadores

Reconstruído de `decomp_001.c` (Ghidra dump) e das fórmulas validadas da Tarefa 34 §13:

| Pool | Base runtime | Stride | Campo do contador | Adquire | Libera |
|---|---|---|---|---|---|
| **L1** (modelo: chunks `HXGB`/`HXHB`/`HXMB`) | lista ligada cujo cabeçote é `0x80469958` | nó | `entry+0x18` | `FUN_80057FD8` (ou cria via `FUN_80058158`, count=1) | `FUN_80057D6C` |
| **L2** (array fixo, mesmo cabeçote `0x80469958`; endereçamento exato por id = **NAO_MAPEADO**) | `0x80469958 + id*0xC` | 0xC | `+0x20` (count), `+0x1C` (handle, `-1` = vazio), `+0x24` (flag) | `FUN_80058314` (via `FUN_80058468` no 1º) | `FUN_80057C80` / `FUN_80058468` |
| **L3** (esqueleto) | `0x8046A200 + id*0x14` | 0x14 | `+0xC` (count), `+0x00` (recurso), `+0x04` (tabela de ossos) | `FUN_80058D20` (via `FUN_80058E84`) | `FUN_80058F78` |

`FUN_80057C10(tbl, idx_def, modo)` é um liberador **duplo**: lê `FUN_8007D13C(idx_def)`
e libera **L2** (`FUN_80057C80`, id baixo) e **L1** (`FUN_80057D6C`, id alto) — ou seja,
um despawn que chama `FUN_80057C10` libera L1 **e** L2 de uma vez; `FUN_80058F78` libera L3.
`FUN_8005854C` apenas monta o nó visual a partir do recurso L1 já adquirido (`FUN_80031268`/`FUN_80040040`) — **não adquire refcount**.
Evidência: `decomp_001.c:12613-12627` (`80057C10`), `:12631-12666` (`80057C80`),
`:12670-12761` (`80057D6C`), `:12765-12797` (`80057FD8`), `:12912-12941` (`80058314`),
`:12974-13003` (`80058468`), `:13007-13036` (`8005854C`), `:13420-13457` (`80058D20`),
`:13528-13583` (`80058F78`).

### 2.2 Respostas obrigatórias

1. **Quem adquire L1, L2 e L3?** Na rota nativa, `FUN_800622F8` (`decomp_002.c:152-263`),
   chamada por `FUN_80093AD4` dentro do construtor `+0x48`: L2 = `FUN_80058314`,
   L1 = `FUN_80057FD8`, L3 = `FUN_80058D20` (modo 1 de aquisição = "marcar titular").
   Na rota de carga `FUN_80072D2C`: L2 = `FUN_800580A0`, L1 = `FUN_800583C8`, L3 = `FUN_80058DEC`. **C**
2. **Qual campo guarda cada referência?** No ator: `+0x29` = id L1, `+0x2A` = id L2,
   `+0x3F` = id L3 (`+0x3E` = flag de esqueleto), `+0x1C`/`+0x70` = raiz visual.
   Nos pools: L1 `entry+0x18`; L2 `+0x20`; L3 `+0xC`. **C**
3. **Qual contador é incrementado?** L2: `*(base+id*0xC+0x20) += 1` incondicional
   (`80058314:12926`). L1: `entry->0x18 += 1` se residente (`80057FD8:12794`); se
   ausente, novo nó com count 1 (`80058158:12879`). L3: `*(base+id*0x14+0xC) += 1`;
   só carrega no primeiro (`iVar1+1 < 2`, `80058D20:13436-13437`). **C**
4. **Recurso já residente:** apenas incrementa o contador e devolve o handle existente;
   não recarrega nada (`80058314` ramo else; `800580A0` retorna 0). **C**
5. **Quem libera cada recurso?** L1 = `FUN_80057D6C`; L2 = `FUN_80057C80` (ou
   `FUN_80058468`, que por sua vez chama `80057C80` em modo 1); L3 = `FUN_80058F78`;
   `FUN_80057C10` libera L1+L2 juntos a partir do idx do def. **C**
6. **Modo 0 x modo 1:** modo 0 = decrementa e só desaloca quando o contador chega a 0
   (`80057C80:12641-12656`; `80058F78:13539-13546`). **Modo 1 = liberação
   INCONDICIONAL**: zera/força o contador e desaloca mesmo com outros titulares
   (`80057C80:12658-12663` — libera com count>0; `80058F78:13548-13552` — zera o
   contador). **Este é o risco central para recursos compartilhados.** **C**
7. **O despawn normal libera L1/L2/L3?** Sim, os três: `FUN_80073390`
   (`decomp_002.c:11345-11376`) chama `FUN_80057C10(..., 1)` (L1+L2) e
   `FUN_80058F78(..., 1)` (L3), **ambos em modo 1**, mais destrutor `+0x18`,
   remoção das listas e `FUN_80073544` (estado 0). **C**
8. **`FUN_80072AC4` readquire após construir?** Sim e de forma **balanceada**: no ramo
   de reconstrução (`pool[slot]+0x260 != 0`) libera L1/L2/L3 em **modo 0** (decremento
   seguro, `decomp_002.c:11027-11029`) e o construtor `+0x48` → `FUN_800622F8`
   readquire (+1). Para primeira construção (`+0x260 == 0`) não há liberação prévia:
   apenas +1. **C**
9. **Variação esperada após UMA construção** (PC00N, jogador já residente — T38 §3):
   L1 id 0: 1→2; L2 id 0: +1; L3 id 2: 1→2. Estado final esperado dos contadores:
   `refcount = titulares vivos + 1`. Este padrão é verificável por leitura
   (`0x80469958+0*0xC+0x20` e `0x8046A200+2*0x14+0xC`). **C (estático) / P (dinâmico)**
10. **Variação esperada após o despawn (`FUN_80073390`, modo 1):** os três contadores
    são **zera­dos por força**, não decrementados de 1 — a variação observável seria
    `-N` (todo o contador), mesmo que o Player ainda tenha referência. Contraste: o
    despawn via `FUN_80072AC4` (modo 0) seria `-1` por recurso. **C**
11. **O despawn do puppet preserva as referências do Player?** **NÃO se `FUN_80073390`
    rodar com o def ainda apontando PC00N**: modo 1 desaloca o recurso compartilhado
    (L1 id 0 / L2 id 0 / L3 id 2) ignorando o refcount do Player. **Mitigação
    estática: restaurar o def 0x1B ANTES de qualquer despawn** — aí o despawn libera
    os ids PC05N (25/25/12, sem titular) e apenas **vaza** (+1 permanente) os refcounts
    de PC00N — vazamento, não corrupção. **C (mecanismo) / P (validação em runtime)**
12. **Caminho de erro que libera referência em uso?** Sim, dois: (a) o próprio modo 1
    acima; (b) o rollback de carga `FUN_800586F8` (`decomp_001.c:13085-13128`), que em
    falha do L2 libera o L1 recém-adquirido com `FUN_80057D6C(..., 1)` — modo 1 — e
    `FUN_80058468` também libera L2 em modo 1. Em ambos os casos, se o Player compartilha
    o recurso, a referência dele é destruída. **C**

### 2.3 Tabela corrigida de IDs (recalculada, sem herdar documentos antigos)

Cadeia: `def = 0x803369D8 + classe*0x18`; `idx12 = u32(def+8)`; `L12 = u32(0x803509A0 + idx12*4)`;
`L1 = u16 alto`, `L2 = u16 baixo`; `L3 = u32(def+0xC)`.

| Cenário | Classe | def base | idx12 | L1 | L2 | L3 | Fonte |
|---|---|---|---|---|---|---|---|
| Jogador | `0x04` | `0x80336A38` | 0 | **0** | **0** | **2** | DOL data4/data5 (C); L12[0] = `0x00000000` confirmado em DOL e RAM (T37 §correções) |
| Slot 5 original | `0x1B` | `0x80336C60` | 0x19 | 0x19 (25) | 0x19 (25) | 0x0C (12) | DOL (C); def idx em `0x80336C68` |
| Slot 5 pretendido (PC00N) | `0x1B` com def→idx 0 / L3 2 | — | 0 | **0** | **0** | **2** | mesmo def do jogador → **recursos 100% compartilhados com o Player** |
| Slot 9 (capturado) | `0x2E` | — | 0x2C | 44 | 44 | 23 | captura (F) |

**Correções de documentos antigos:** a expectativa `L12[0] = (0,1)` (T30/T31: "PC00N.Hvt
id 1") está **refutada** — o DOL (`data5` 0x45A0) e a RAM dão `(0,0)` (correção já
registrada na T37 e mantida aqui). Qualquer documento que atribua `L1=0, L2=1` ao PC00N
está superado. **Consequência decisiva:** como o jogador usa **exatamente** os ids
`0/0/2`, o puppet PC00N e o Player dividem os três recursos — todo o balanceamento de
refcounts desta tarefa (§2.2 itens 9–12) aplica-se em cheio.

---

## 3. Auditoria complementar do caminho nativo (além da T39)

- **`FUN_80074E90`** (`decomp_002.c:12481-12490`): retorna 0 se `pool[slot] == 0`,
  senão `pool[slot]+0x260`. Só decide "construir x reposicionar". **C**
- **Ramo de construção de `FUN_800A4340`** (`decomp_004.c:167-237`): slot fora de
  `0..0x20` → retorna 0; slot 0 → grava posição direto; slot ≠ 0 com `+0x260 == 0` →
  monta pos_nova (param ou `FLOAT_80572AD8`) e pos_antiga (zeros) e chama
  `FUN_80072AC4`; slot 0xB recursa em 0x18. **C**
- **Todas as entradas de `FUN_80072AC4`** (`decomp_002.c:10972-11054`): único chamador
  é `FUN_800A4340` (`0x800A444C`). **C**
- **`FUN_80072F78`** (`decomp_002.c:11158-11192`): efeito colateral — varre os 33 blocos
  e **ativa qualquer slot** com estado 1 (via `FUN_800731EC`). Chamar a rota pode
  ativar slots de carga pendente de terceiros. Risco baixo, mas real. **C**
- **Gate de capacidade:** se `slot != 0x18`, existe ator de classe `0x4E` na lista e
  `DAT_8046B7EC >= 7-arg` (contagem da lista), a função **retorna sem construir e sem
  gravar estado** (`goto LAB_80072D14`, `decomp_002.c:10996-11007`). **C**
- **Teardown com `+0x260 != 0`:** lê pos via `vtable+0x28`, chama **destrutor
  `vtable+0x18`** e libera L1/L2/L3 em **modo 0** (seguro). **C**
- **Virtual `+0x48`:** `FUN_8013DC80` → `FUN_80093AD4` (T39 §4.1): exige `+0x260 == 0`,
  grava `+0x25C`, `+0x260 = 1`, `+0x254 = 0`, aloca `+0x268`, 12 componentes, e monta
  o visual via `FUN_800F2B5C → FUN_800622F8`. **C**
- **Virtual `+0x4C` (10 chamadas):** laço `uVar2 < 10` em `decomp_002.c:11046-11049` —
  presente e executado antes de `estado = 2`. **C**
- **Dependências globais:** `FUN_80082760(*(def+8))` liga bits de binding por idx do
  def — com def PC00N, liga os bits do idx 0 (mesmos do jogador): sem conflito
  esperado, mas é escrita global. **C (código) / P (efeito)**
- **Posição/rotação:** pos_nova (r4) e pos_antiga (r5, zeros) repassadas ao `+0x48`. **C**
- **Proteção contra duplicação:** dupla — `FUN_80074E90` (não reconstrói ator vivo) e o
  teste interno `+0x260 != 0` (teardown em vez de segunda aquisição cega). **C**
- **Segurança para 1ª construção e reconstrução:** a rota é **estaticamente segura para
  construir** (C). O ponto não fechado NÃO está na construção: está na **liberação
  posterior em modo 1** (`FUN_80073390`) sobre recursos compartilhados com o Player
  (§2.2 itens 7, 11, 12). Reconstrução posterior (2ª carga após despawn) herda o mesmo
  risco do 1º despawn.

---

## 4. Projeto externo RuneFactoryFrontierRecomp

Fonte: [repositório](https://github.com/ajiestefan-hub/RuneFactoryFrontierRecomp) e
[manifesto](https://raw.githubusercontent.com/ajiestefan-hub/RuneFactoryFrontierRecomp/main/wiicompiled/RUFEMV.yml).

| Item | Estado verificado |
|---|---|
| Último commit | **14/12/2026** (rajada de commits 13–14/12; [commits](https://github.com/ajiestefan-hub/RuneFactoryFrontierRecomp/commits/main)) |
| Gameplay demonstrado | **NÃO.** "Boots to title screen with sound and keyboard input. Gameplay, save creation and controller input are not proven yet" (README, aviso oficial) |
| Iniciar save | Não provado |
| Entrada por controle | Não provado (só teclado na tela de título) |
| Suporte a mods | Nenhum mencionado; o projeto é porta estática via [WiiCompiled](https://github.com/patchzyy/wiicompiled), sem camada de mods documentada |
| Mapa de funções | `config/RUFEMV/symbols.txt` — **15.727 funções** (sintaxe decomp-toolkit); `wiicompiled/RUFEMV-MAP.txt` — 15.767 funções; 1.627 funções SDK nomeadas; tabelas `RUFEMV-*-addresses.txt` (108/122 linhas provadas) |
| Limitações do runtime | Dependente do runtime WiiCompiled (fase inicial); sem prova de gameplay/saves/controles |
| Ferramentas para construir | Disco próprio em `orig/RUFEMV/`, `capstone`, `tools/analyze.py`, `tools/sdk_signatures.py --database totaldb.dsy` (banco de assinaturas do Dolphin, GPL-2.0), `tools/export_wiicompiled_map.py`; tradução pelo WiiCompiled |
| SHA-256 do manifesto | `sha256: 6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11` — **confere** com o DOL auditado pelo RF-Coop (recalculado localmente, §1) |

**Aproveitável imediatamente:** o mapa de 15.727 funções + 1.627 nomes de SDK, que pode
ser **combinado** (cruzado) com a base existente (`symbols.txt` do RF-Coop, 15.402
símbolos; decomp Ghidra) para nomear funções que o nosso decomp deixou anônimas —
**sem substituir** o decompilado do projeto. Exemplo direto: funções do nosso escopo
(`FUN_800622F8`, `FUN_80072AC4`, `FUN_80073390`…) podem ganhar nomes/assinaturas
originais se presentes no mapa externo.

**Não comprovado:** que a recompilação estática resolva o spawn do puppet — o projeto
externo não demonstra nem gameplay; nada nele fala de segundo ator ou mods.

---

## 5. Diagnóstico da frente ModernGekko interna

| Elo da cadeia | Estado |
|---|---|
| 1. Runtime ModernGekko com suporte a hooks | **PRESENTES NO FONTE**: `ModManager::HostCall` e wiring `recomp_source.host_call` existem (`runtime/ModernGekko/src/runtime/mod_loader.cpp:666-690`, `dolphin_runtime.cpp:726-731`); commit upstream `8b47e90bf6` "support mod hooks and yielding fallback jit" (`PROVENANCE.md:51`) |
| 2. Módulo recompilado com HostCalls | **AUSENTE no binário local**: `gRUFEMV_recomp.dll` (01/12, 73.989.632 B) **não contém** as strings `HostCall`/`ModDesc`/`mgm` (verificação de bytes executada nesta sessão) — gerado com `--backend c --runtime recompcore`, sem LLVM (`rfcoop/README.md:20-28`) |
| 3. Módulo `.mgm.dll` compilado | `rfcoop.mgm.dll` compila, mas **nunca é chamado** sem o módulo (2) (`rfcoop/README.md:17-28`) |
| 4. Jogo efetivamente recompilado com backend correto | **NÃO** — exige regerar com `--backend llvm --runtime moderngekko`; `dolrecomp` local foi compilado com `DOLRECOMP_ENABLE_LLVM=OFF` |
| 5. Mod realmente carregado e executado | **NUNCA** |
| Hook `0x8003CE20` | **INVÁLIDO e confirmado como tal** (`blr` no epílogo de `FUN_8003CDC0`; `rfcoop/mod.c:51`; regra 4 do AGENTS). Nota: `criar_cave1_v2.py:5` registra que em outra leitura o endereço continha `b 0x8012FA98` — em qualquer das duas leituras, não é ponto de hook seguro; hook auditado continua `0x800F35E8` |
| `status-gameplay-followup.txt` | `state=stopped`, `fps=0.499`, `booted=1`, `frame_count=16571`, `navigation_*` todos 0 — **nunca saiu das telas iniciais; 0,5 FPS; sem navegação** |
| Bridge por automação | `coop_auto.py` (read/write_memory por arquivos) funciona; move o Raguna por UDP (prova causal PASS), mas é automação externa, não mod |

**Estágio real da cadeia interna: entre (1) e (2).** O runtime fonte suporta hooks; o
módulo recompilado disponível não; o jogo boota a ~0,5 FPS nos testes registrados e
nunca chegou a gameplay. **Comparação com o RFFRecomp:** o projeto externo está à
frente (boots com som e teclado, mapa 4× maior), mas também sem gameplay provado.
Nenhuma reconstrução, instalação ou substituição de binários foi feita nesta tarefa.

---

## 6. Estratégia de co-op (coop-anything aplicado ao RF-Coop)

Fontes: [console-emulators](https://raw.githubusercontent.com/cranebeaker/coop-anything/main/playbook/console-emulators.md),
[how-coop-mods-work](https://raw.githubusercontent.com/cranebeaker/coop-anything/main/playbook/how-coop-mods-work.md),
[actor-ownership](https://raw.githubusercontent.com/cranebeaker/coop-anything/main/playbook/actor-ownership.md),
[automated-qa](https://raw.githubusercontent.com/cranebeaker/coop-anything/main/playbook/automated-qa.md).
O repertório confirma que o RF-Coop está na **Rota B (memory-sync)** — a rota correta
para um jogo sem co-op nativo e sem porta PC jogável — e que nossa POC já segue os
padrões do playbook (puppet por posição, bridge externa, dois clientes reais).

Recomendações aplicáveis (com validação de compatibilidade antes de copiar):

1. **Frequência:** o playbook não fixa número; nossa medição (transientes de 1–2
   frames, atraso de pipeline 4–6 frames a ~15–19 Hz) indica manter ≥15 Hz e avaliar
   30 Hz só se o erro medido justificar. Não copiar taxas de outras engines sem medir.
2. **Interpolação:** padrão do repertório = puppets interpolam entre updates e **nunca
   leem input local**; hoje o dispatcher do RF-Coop impõe posição direta (teleporte por
   frame). Interpolar no dispatcher (2–3 frames) é compatível e de baixo risco.
3. **Autoridade de IA por ator:** regra do repertório = **um dono por ator, com epoch**;
   NPCs/mundo seguem o dono (host = jogador 1), **copiar resultados, não eventos**.
   Para o RF-Coop: o mundo (NPCs, monstros, deadline de floresta) permanece nativo em
   cada instância por ora; sincronizar estado de NPC exigiria dono+epoch — **fora do
   escopo do primeiro protótipo**; registrar como requisito futuro, não implementar
   agora.
4. **Animação:** sincronizar pose (posição, facing, frame) como *estado*, não eventos —
   alinha com a Estratégia B (pose replicada, Tarefas 23–25).
5. **Estado do mundo/eventos:** achar a "loja de flags" do jogo e replicar escritas de
   uma autoridade — para RFF, os setters `FUN_800A4914` (~0x8B ids) são o candidato
   natural já mapeado no repertório local (`99-referencias/devolutiva/.../README.md:33`).
6. **Testes com dois clientes reais:** QA automatizado com dois clientes + asserts por
   leitura de RAM (já praticado: `teste_qa_coop.py`, janelas exclusivas A/B). Adotar as
   regras do playbook: prova de estado inicial antes de culpar o mod, mutation twins,
   cada check lendo only a própria janela de evidência.
7. **Separação jogador x NPC:** estado do jogador (posição/pose) e estado de NPC em
   canais de sync distintos — o puppet PC00N é exatamente o "puppet player" do
   playbook (§1.1); NPCs não entram no mesmo canal.

---

## 7. Decisão final

| Caminho | Maturidade atual | Maior benefício | Maior bloqueio | Recomendação |
|---|---|---|---|---|
| Dolphin Memory-Sync | POC XYZ bidirecional validada (D, 0 rejeições, 180 s) | Único caminho com evidência dinâmica real de sync | Puppet sem animação/orientação; mundo não compartilhado | **MANTE­R como frente principal** |
| Rota nativa PC00N (T39) | Estática C para construir; refcounts agora auditados (§2); balanceamento P | Puppet com corpo do Raguna sem retarget | Despawn em modo 1 sobre recursos compartilhados com o Player | **Preparar experimento com salvaguarda de def** (§7.1) |
| ModernGekko interno | Cadeia parada entre (1) e (2); 0,5 FPS; hooks nunca executados | Co-op dentro de um runtime próprio | Requer LLVM + regeração + hook correto + gameplay inexistente | **CONGELAR** (manter fonte e PROVENANCE; sem investimento) |
| RFFRecomp externo | Boots até título com som/teclado; mapa 15.727 funções; commits 14/12 | Mapa de símbolos combinável com nossa base; futura base PC nativa | Gameplay/save/controle não provados; sem suporte a mods | **USAR COMO FONTE DE SÍMBOLOS agora; reavaliar como base quando provar gameplay** |

**Respostas objetivas:**

1. **Continuar na frente Dolphin?** Sim — é a única com evidência dinâmica e infra de
   segurança (backup/rollback/PID) pronta.
2. **PC00N deve bloquear a evolução do co-op?** Não. A POC XYZ continua evoluindo
   (interpolação, orientação `+0x14`, sincronia de pose) independentemente do modelo
   do puppet; PC00N é estética + fidelidade, não pré-requisito.
3. **A rota T39 está pronta para teste?** Para **construção**, sim (C). Para o **ciclo
   completo**, não: falta a salvaguarda de liberação (item 4).
4. **Qual risco de referência impede o teste?** `FUN_80073390` libera L1/L2/L3 em
   **modo 1 (incondicional)**; com o def apontando PC00N (ids `0/0/2`, os mesmos do
   Player), o despawn do puppet destruiria recursos em uso pelo Player — crash ou
   Player invisível. Risco confirmado por código (`80057C80:12658-12663`,
   `80058F78:13548-13552`), não por execução.
5. **RFFRecomp como base futura?** Sim, condicionada: quando o projeto externo provar
   gameplay + save + controle, vira candidato a base nativa (sem emulator); hoje, use
   apenas o mapa de símbolos.
6. **ModernGekko interno: manter, corrigir ou congelar?** **Congelar.** Não destruir
   nada (fonte, PROVENANCE e binários permanecem); retomar apenas se a linha Dolphin
   falhar estruturalmente e o RFFRecomp não prosperar.
7. **Único próximo experimento de maior conhecimento / menor risco:** captura
   **somente-leitura** do ciclo natural de um slot secundário durante transição de
   área, registrando os **refcounts L1/L3 antes e depois** do despawn nativo — isso
   valida dinamicamente o comportamento do modo 1 sobre recursos (a peça que hoje é
   só estática) **sem nenhuma escrita**. Só depois disso, e com autorização explícita,
   o experimento de construção PC00N com **def restaurado antes de qualquer despawn**
   (aceitando o vazamento de +1 em vez de risco de corrupção).

### Salvaguarda mínima para qualquer futuro teste PC00N (registro, não implementação)

- restaurar def `0x1B` (idx `0x19`, L3 `0xC`) **antes** de qualquer despawn do puppet;
- nunca chamar `FUN_80073390`/deixar transição de área ocorrer com o def trocado;
- aceitar e registrar o vazamento de refcount PC00N (+1 permanente) como efeito
  conhecido e reversível apenas por reinício;
- manter `REUTILIZACAO_SLOT5_COMPROVADA = False` e `--apply` de produção bloqueado.

---

## 8. Entrega e rastreabilidade

- Relatório técnico de recursos/refcounts: §2 (com endereços de decompilação).
- Tabela corrigida de IDs: §2.3.
- Comparação de rotas: §7 (matriz) + `TAREFA_39_ROTA_NATIVA_SLOT5.md` §5.
- Análise externa RFFRecomp: §4 (links inline).
- Diagnóstico ModernGekko: §5.
- Estratégia de co-op: §6.
- Próximo experimento: §7 item 7.
- Nada nesta tarefa autoriza escrita no Dolphin; nenhuma captura passiva nova foi
  criada (não havia hipótese nova que exigisse captura — a hipótese do modo 1 é
  testável na captura já planejada do item 7).
