# AUDITORIA MESTRE DE CONTINUIDADE DO RF-COOP

> **Data:** 12/12/2026 · **Natureza:** auditoria estática e consolidação documental.
> Nenhuma execução, RAM, hook, spawn, Dolphin, savestate ou experimento dinâmico.
> **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA · H = HIPÓTESE ·
> R = REFUTADO · P = PENDENTE.

---

## 1. ESTADO REAL DO REPOSITÓRIO

| Item | Valor |
|---|---|
| Branch | `main` |
| HEAD | `05e94e1c5a72776107930dafd4b17a7064d98a69` |
| Sincronização | `## main...origin/main` (sem ahead/behind na última referência local) |
| Alterações locais preexistentes | 2009 entradas; preservadas (ex.: `.gitignore`) |
| Código executável alterado nesta auditoria | nenhum |

O repositório acumula dezenas de auditorias. A maioria descreve fases já superadas; a documentação corrente está em `ESTADO_CONSOLIDADO.md` (bloco ESTADO CORRENTE) e nos documentos de decisão de 12/12.

---

## 2. INVENTÁRIO DOCUMENTAL (resumo)

| Documento | Finalidade | Estado | Confiabilidade | Ação |
|---|---|---|---|---|
| `README.md` | apresentação | ATIVO | alta | manter |
| `00-comum/docs/INDEX.md` | índice | ATIVO | alta (1 linha contraditória) | **corrigir a linha do PLANO_CONTINUACAO** |
| `ESTADO_CONSOLIDADO.md` | estado corrente | ATIVO | alta | atualizar §41 |
| `CONHECIMENTO_TECNICO_CONSOLIDADO.md` | conhecimento | ATIVO | alta | atualizar §15l |
| `PLANO_CONTINUACAO_RF_COOP.md` | fases T1–T7 | **HISTÓRICO/SUPERADO** | baixa como plano | não usar para decisões |
| `PLANO_IMPLEMENTACAO_SEGUNDO_PLAYER.md` | plano do P2 | ATIVO (com correções) | média | incorporar cadeia de ações |
| `DECISAO_ARQUITETURAL_PRE_POC_P2.md` | decisão | ATIVO | alta | manter |
| `DESENHO_CICLO_VIDA_P2.md` | proposta | PROPOSTA | média | revisado por `REVISAO_...` |
| `REVISAO_DESENHO_CICLO_VIDA_P2.md` | revisão | ATIVO | alta | anexar vtable |
| `AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md` | auditoria | ATIVO | alta | manter |
| `AUDITORIA_IDS_BINDING_MOVIMENTO_P2.md` | auditoria | ATIVO | alta | manter |
| `AUDITORIA_FINAL_CONSUMO_INPUT_ISOLAMENTO_P2.md` | auditoria | **corrigida** (nota no topo) | média | ler com a correção |
| `AUDITORIA_G1_G3_POC1_INPUT_P2.md`, `AUDITORIA_G4_G11_...` | auditorias | SUPERADAS em partes | média | preservar |
| `LOG.md` | cronologia | HISTÓRICO | alta | não commitar (diff preexistente) |
| `ESTADO_ATUAL.md` | sessões antigas | HISTÓRICO | alta | preservar |

> Não foi possível classificar individualmente as ~2000 entradas de `git status`; a tabela cobre os documentos citados nas missões.

---

## 3. INCONSISTÊNCIAS CORRIGIDAS

| # | Documento | Inconsistência | Correção |
|---|---|---|---|
| 1 | `INDEX.md` | `PLANO_CONTINUACAO_RF_COOP.md` listado como "Crítico" na tabela e como "HISTÓRICO" na árvore | tabela passa a "Histórico (não ativo)" |
| 2 | `README.md` | tabela de ações descrita como "fortemente stateless" | corrigido para 37/74 analisados, 37 pendentes |
| 3 | `ESTADO_CONSOLIDADO.md` §40 | não declarava o que substituía | adicionada a linha "Substitui" (§34–§38) |
| 4 | `PLANO_IMPLEMENTACAO_SEGUNDO_PLAYER.md` | não incorporava a dependência indireta da tabela de ações | correção registrada; cadeia abaixo |
| 5 | Contagem de métodos de ação | 37/74 × ">50/~24" | recalculada: **37 decompilados + 37 pendentes = 74** (§5) |

---

## 4. AUDITORIA DA VTABLE `0x80366250`

Vtable completa (0x1F8 B) lida de `data5`. **Correções de transcrição:** `+0x5C = FUN_80062984` (não `FUN_800B62984`); `+0x60 = FUN_8006298C`; `+0xB0 = FUN_80065140`.

| Slot | Endereço | Responsabilidade | Acessos globais | Execução independente por Player |
|---|---|---|---|---|
| `+0x140` | `0x8005A80C` | retorna `+0x1A8` | nenhum | SIM (leitura do objeto) |
| `+0x154` | `0x800B3E64` | máquina de ação | **indireto: `DAT_805711D4`** via `FUN_800B3CE4` | P (troca ação do Player recebido) |
| `+0x158` | `0x800B6480` | limpa flag | nenhum | SIM |
| `+0x15C` | `0x8007F8D4` | `blr` (vazio) | nenhum | SIM |
| `+0x170` | `0x800B4428` | integrador físico | nenhum direto | SIM por instância (FE) |
| `+0x178` | `0x800B2638` | máquina de ação | **indireto: `DAT_805711D4`** via `FUN_800B3CE4` | P |
| `+0x17C` | `0x800B2634` | `b 0x80080058` | nenhum no trecho | SIM (opera em r3) |
| `+0x1E4` | `0x800B52D8` | 19 chamadas | nenhum em 1 nível | P (profundidade) |
| `+0x4C` | `0x800B62F4` | `b 0x80064B54` (transformação do nó) | nenhum | SIM |
| `+0x50` | `0x800B5018` | 2 chamadas | nenhum | SIM |
| `+0x54` | `0x800B50CC` | 2 chamadas | nenhum | SIM |
| `+0x58` | `0x800B3FD8` | contadores/flag `+0xE80/+0xE88/+0xEBC` | nenhum | SIM |
| `+0x5C` | `0x80062984` | `blr` | nenhum | SIM |
| `+0x60` | `0x8006298C` | `blr` | nenhum | SIM |
| `+0xB0` | `0x80065140` | 2 chamadas | nenhum | SIM |
| `+0xB8` | `0x800B2674` | único slot com `DAT_80571140` direto | **direto** | N/A (fora de m0C/m10) |

**Conclusão:** a vtable está resolvida. Os slots que a missão tratava como pendentes são em maioria vazios ou estritamente por instância; a dependência real é a **tabela de ações** em `+0x154/+0x178`.

---

## 5. AUDITORIA DA TABELA GLOBAL DE AÇÕES

Base: `DAT_805711D4` → `DAT_804BF068` (inicializada por `FUN_8016CFE4`,
`decomp_012.c:5319-5436`). Entradas de 8 B `[vtable, id]`; índice em
`0x804BF190 + id*4`.

### 5.1 Cadeia auditada

| Função | O que fazem | Escreve na tabela? | Escreve no Player? |
|---|---|---|---|
| `FUN_800B3CE4` (`decomp_004.c:13320-13351`) | lê `Player+0xDA4` (ação corrente) e IDs `+0x3B4/+0x3B5`; chama `FUN_800B31DC` | **NÃO** | indiretamente |
| `FUN_800B31DC` (`:12670-12694`) | recebe id; chama `FUN_8016D614` (default) ou `FUN_8016D4D0(id)` | **NÃO** | indiretamente |
| `FUN_8016D4D0` (`decomp_012.c:5468-5508`) | resolve `tabela[id]`; troca a ação do Player `+0xDA4`; chama vtable da ação (`+0x10/+0x1C` na saída, `+0x18/+0x08` na entrada); incrementa `+0xDAC` | **NÃO** (só lê `*param_1`) | **SIM** (`+0xDA4`, `+0xEB4`, `+0xDA8`, `+0xDAC`) |
| `FUN_8016D614` (`:5514-5550`) | idem para a ação padrão | **NÃO** | **SIM** |

### 5.2 Pergunta central

**Dois Players podem consultar a mesma tabela de ações sem interferir um no outro?**

**PROVÁVEL (FE).** Evidências:
- a tabela é **somente leitura** durante a seleção (C: nenhuma escrita em `*param_1` nas 2 funções);
- a ação corrente é campo **por Player** (`+0xDA4`) e os contadores também (`+0xDAC`) (C);
- os métodos de ação recebem o Player como argumento; dos 74 métodos únicos,
  **37 decompilados não escrevem no objeto de ação nem em globais** (C para esses 37);
- **37 métodos não foram decompilados** (P), incluindo os slots compartilhados
  `+0x18 = FUN_80150140` e `+0x1C = FUN_800B3E60`, usados por quase todas as ações.

**Ressalva:** se um dos 37 métodos pendentes guardar estado no objeto de ação, dois Players na mesma ação colidem. A conclusão definitiva exige auditá-los.

### 5.3 Anexo das 74 ações

A tabela completa (ação, slot, função, decomp, globais, campos do Player, chamadas, conclusão) está no Apêndice A.

### 5.4 Auditoria de assembly reproduzível (12/12)

Ferramenta: `01-engenharia-reversa/acoes/auditoria_assembly/scripts/auditar_acoes.py`
(Capstone, somente estática; não importa `dolphin_memory_engine`).

Binários de entrada (não versionados): `text1.bin` (3.166.176 B, SHA-256
`fb1f489c95e6a03db0eab0aee1e64a0aa86e67202e8fc2fbf7ee4a929bbd2b0d`, base
`0x800308A0`) e `data5.bin` (base `0x8034C400`); `main.dol` (3.803.104 B,
SHA-256 `6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11`).

Método de extração: `offset = endereço_virtual − base_da_seção` (não se presume
offset = VA); desmontagem big-endian; rastreio de `r3` (objeto de ação) e `r4`
(Player) por `mr`/`addi`/`lwz`; tabela de ações reconstruída de `FUN_8016CFE4`.

Resultado (reproduzível pelo comando no README da ferramenta):

| Métrica | Valor |
|---|---|
| Ações | 36 (ids 0x00–0x23) |
| Métodos únicos | **76** (correção: a contagem anterior de 74 vinha de um parse alinhado a 8 B que errava as entradas fora de ordem) |
| Com escrita direta no objeto de ação | **0** |
| Com escrita direta nos 3 globais auditados | **0** |
| Funções com limite confirmado pelo símbolo seguinte | 76 |
| Sem chamada indireta | 49 |
| Com `bctrl` despachado pela vtable do Player | 24 métodos (65 chamadas) |
| Com `bctrl` despachado pela vtable do objeto de ação | 2 métodos (2 chamadas) |
| Com `bctrl` não resolvido (subobjeto `Player+0x15F4`, `0x8016B994`) | 1 método (1 chamada) |
| Profundidade de callbacks | **P** |

> **Correção de classificação:** a contagem anterior ("26 callbacks na vtable do
> Player") misturava tipos de objeto. A separação correta é 65 `bctrl` na vtable
> do Player, 2 na vtable do objeto de ação e 1 não resolvido. Os 2 métodos com
> callback no objeto de ação estão marcados PENDENTE.

> **Chamadas diretas:** a ferramenta agora segue `bl` por um nível e verifica
> escritas diretas em globais nos destinos. Nenhum método recebeu a marca
> `GLOBAL VIA BL`; a profundidade além de 1 nível permanece P.

> **Sobreposição de globais corrigida:** os ponteiros têm 4 B (`DAT_80571140`,
> `DAT_805711C8`, `DAT_805711CC`, `DAT_805711D4`) e os objetos apontados são
> rastreados à parte (`PLAYER+off`, `ACTION_TABLE+off`); a tabela em
> `0x804BF068` tem intervalo próprio. `FUN_800B31DC` agora registra referência a
> `DAT_805711D4`, não a `DAT_80571140`.

> **Classificação após análise recursiva de `bl` (profundidade 3):**
> 46 métodos sem efeitos no grafo até a profundidade; 1 com callbacks no Player;
> 25 com acesso não resolvido; 3 com `bctrl` não resolvido; 1 com callback no
> objeto de ação. A análise é recursiva com detecção de ciclos e limite
> explícito de profundidade.
>
> **Correções da investigação profunda (12/12):**
> - as 4 antigas "possíveis escritas no objeto de ação via `bl`" estão
>   **REFUTADAS**: nenhum sítio passa o objeto de ação em `r3` a um destino que
>   escreva em `r3`;
> - a afirmação de que nenhum método alcança globais está **REFUTADA** em
>   profundidade 2: `0x80169DD0 → 0x8014C1B4` incrementa `DAT_80571300`;
>   `0x8016C234`/`0x8016C70C → 0x80040B64` escrevem estado do RNG
>   (`DAT_80570670`, `DAT_80571010`, `DAT_803BE700`);
> - callback ACTION `+0x38` da ação `0x21` = `0x8016A334` (per-instância, sem
>   globais); `+0x30` = **NULL** com chamada **incondicional** em
>   `FUN_80169DD0` → caminho perigoso se a ação for executada (alcançabilidade P);
> - `0x8016B994`: `Player+0x15F4 = &Player+0x15EC` (`FUN_800B2508`), vtable
>   `0x80368CE8` (`FUN_800AF074`), slot `+0x0C = 0x801551CC` (CONFIRMADO a
>   cadeia; profundidade P).
>
> Detalhe e pendências: `AUDITORIA_RECURSIVA_CALLBACKS_ACOES_P2.md`.

Slots de `bctrl` efetivamente usados (resolvidos na vtable `0x80366250`):

| Slot | Usos | Destino | Slot | Usos | Destino |
|---|---|---|---|---|---|
| `+0x02C` | 3 | `FUN_800B0000` (getter `+0xD44`) | `+0x1B8` | 10 | `FUN_800B04C4` |
| `+0x050` | 1 | `FUN_800B5018` | `+0x1BC` | 9 | `FUN_800B0500` |
| `+0x054` | 1 | `FUN_800B50CC` | `+0x1C0` | 1 | `FUN_800B053C` |
| `+0x058` | 1 | `FUN_800B3FD8` | `+0x1C4` | 1 | `FUN_800B0578` |
| `+0x138` | 2 | `FUN_800B0264` (getter `+0xE8C`) | `+0x1C8` | 1 | `FUN_800B05B4` |
| `+0x140` | 1 | `FUN_8005A80C` (getter `+0x1A8`) | `+0x1D0` | 12 | `FUN_800B062C` |
| `+0x19C` | 13 | `FUN_800AFFF8` (getter `+0xDA0`) | `+0x1D4` | 7 | `FUN_800B0668` |
| `+0x1A4` | 1 | `FUN_800AF9C8` | `+0x1E4` | 1 | `FUN_800B52D8` |

Nenhum desses destinos acessa diretamente os 3 globais (verificado em decomp; os fora do dump foram desmontados: getters de 1 instrução ou operações no próprio objeto). Conclusão: nenhuma ação mantém estado no próprio objeto de ação nem toca diretamente
`DAT_80571140`, `DAT_805711D4` ou o bitmap. A independência dos
objetos de ação é **FORTE EVIDÊNCIA**; a segurança completa dos callbacks em
profundidade continua **PENDENTE**.

---

## 6. CICLO DE VIDA (ESTADO CORRIGIDO)

```
FUN_80073FE4 → FUN_80075094 → FUN_800EB4F0/FUN_8014FB80 → +0xC4 FUN_8007E210
  → +0xC0 FUN_800AFB38 (L1/L2, modelo, visual, contadores)
  → DAT_80571140 = obj (SOBRESCREVE sempre)
  → FUN_8007B03C(&0x8046AD74, obj); obj+0x15C = nó
Update (FUN_8005A4F0/A814): direto no global se +0x9C<0; lista se +0x9C<0 e +0x140==0
Teardown (FUN_80074C4C): remove nó → +0x18 FUN_800B29B0
  (FUN_8006D7CC lê o global; DAT_80571140 = 0 incondicional; E470--)
  → +0x08 FUN_800E41CC → FUN_800AF8A0 (recursos, memória)
```

| Afirmação | Classificação |
|---|---|
| `FUN_80075094` é o único escritor do global | C |
| A lista aceita múltiplos nós | C |
| O teardown zera o global sem identidade | C |
| `DAT_8049E2E0` não é decrementado | C |
| `+0x9C` bit 31: escritor explícito | **P** (nenhum em `text1`; preservado por 166 cópias; ~~pode vir do heap~~ **[SUPERADO: `FUN_80061FF8` zera `+0x9C`; origem P por caminhos indiretos]**) |
| Segundo índice na fábrica é seguro | **P** (tamanho dos arrays desconhecido) |

---

## 7. INPUT

- 4 canais KPAD (`0x80043290`), blocos de `0x954` B, input em `0x803BFF2C + canal*0x954` (C).
- `DAT_805711C8` = índice do jogador; só recebe 0 no DOL (C).
- `RefreshPlayerInputPointers` (`0x800A8474`) atualiza `DAT_805711CC` (C).
- Stick escrito por `ProbeControllerType` (`0x80043540`) a partir das amostras KPAD (C).
- **Segundo controle funcional: P (runtime).**

---

## 8. MOVIMENTO

- Caminho nativo do Player: `stick → FUN_800C0B1C → FUN_800B00C0 → Player+0x0C
  FUN_800B3C44 → FUN_8007E314 → +0x170 FUN_800B4428 → +0x10 FUN_800B5F28` (C).
- `FUN_800B4428` opera em `param_1`; não acessa os 3 globais diretamente (C).
- Associação do Player ao ator `0x80363E80`: **P** (nenhuma referência estática).

---

## 9. BINDING

- Bitmap global `0x8049287E` (C): `FUN_8014D9A4 → FUN_800A3168 → FUN_800A3130
  → FUN_800A6ADC → FUN_800A6A24 → FUN_800A3A04`.
- `FUN_800A2D40` consulta `manager+0x3314` em **outro** caminho (C); não misturar.
- Nenhum ID de binding foi provado como movimento do Player; no ciclo do ator só
  `0x36` (efeito) e `0x35` (animação) (C).

---

## 10. RENDERIZAÇÃO, CÂMERA E IDENTIDADE VISUAL

| Ligação | Classificação |
|---|---|
| Player tem handle de modelo `+0x1668` por instância | C |
| Matriz `FUN_800B5F28` → `FUN_800315C0(handle, matriz)` | C |
| Inscrição do handle na árvore de desenho | P |
| Câmera: classe própria, alvo primário | P |
| Player Object = corpo visível do jogador | FE |
| Ator `0x80363E80` = corpo visível | H (não sustentada) |
| Associação Player ↔ ator | P |

---

## 11. RECURSOS E TRANSIÇÕES

- L1/L2/L3 com refcount; L1/L2 id 0 globais, L3 individualiza (C histórico).
- Modo 1 do despawn libera incondicionalmente: **risco** (C).
- `FUN_80093AD4 → FUN_800F2B5C → FUN_800622F8` adquire recursos de forma síncrona (C).
- Dupla aquisição `FUN_800AFB38` → `+0x48` → `FUN_800622F8` permanece possível (P).
- Transição de área reconstrói por slot; comportamento com dois Players: P.

---

## 12. SCRIPTS E FERRAMENTAS

A árvore tem centenas de scripts. Classificação estrutural (amostragem representativa, não exaustiva):

| Grupo | Exemplos | Classe |
|---|---|---|
| Monitores de leitura | `monitor_transicao_area.py/.cpp`, `diag_etapa1_*`, `sondas/*` | **READ-ONLY** |
| Injetores/hooks | `02-implementacao/C-dolphin/injetores/*`, `caves_hooks/gerar_*`, `instalar_*` | **WRITE / PERIGOSO** (não executar) |
| Spawns/despawn | `ferramentas/spawns/*`, `spawn_pc07_seguro.py` | **EXECUÇÃO DE ROTINA DO JOGO** (só com autorização) |
| Experimentos | `experimentos/*`, `C-dolphin/testes/*` | **EXPERIMENTAL / NÃO VALIDADO** |
| Shim DME | `ferramentas/dme_shim/...` | leitura/escrita via WinAPI; os monitores usam **somente leitura** |

Regra: nenhum script deve ser executado sem ler sua operação. A auditoria individual de todos os scripts permanece **P3** (método: grep por `write`, `WriteProcessMemory`, `stfs`, `inject`, `spawn`, `FUN_`, `subprocess`).

---

## 13. MATRIZ DE EVIDÊNCIAS (síntese)

| Afirmação | Evidência | Classificação | Limitação |
|---|---|---|---|
| Bitmap global `0x8049287E` | `decomp_004.c:2205-2269`; `decomp_003.c:21331-21347` | C | — |
| `FUN_800A6ADC` não usa ctrl | corpo e assembly | C | indiretas via id P |
| Movimento do Player é nativo | `decomp_004.c:10225-13904` | C | associação ao ator P |
| Tabela de ações só é lida na seleção | `decomp_012.c:5468-5550` | C | métodos das ações P |
| 37/74 métodos sem estado | Apêndice A | C para 37 | 37 P |
| Update direto + lista | `decomp_001.c:15401-15414, 15496-15524` | C | gate P |
| Teardown zera o global | `decomp_004.c:12219` | C | correção não validada |
| Contador `E2E0` vaza | construtor vs teardown | C | consumidores desconhecidos |
| `+0x9C` bit 31 | nenhuma escrita explícita | P | runtime |
| Segundo controle | 4 canais estáticos | P | runtime |
| Raguna = Player | nenhuma referência | H | runtime |

---

## 14. ARQUITETURA RECOMENDADA

**C (híbrida): segundo Player Object com contexto parcialmente compartilhado e parcialmente isolado.**

| Compartilhar | Isolar |
|---|---|
| mundo, colisão de mapa | `DAT_80571140` (escopo) |
| câmera (1 alvo) | `DAT_805711C8`/`DAT_805711CC` (escopo) |
| tabela de ações (se 37 P confirmados stateless) | ação corrente `+0xDA4` e contadores |
| recursos L1/L2 por refcount | estado físico, modelo, animação, nó |
| framebuffer | bitmap `0x8049287E` e `+0x3314` para ações |

**Motivo:** é a única que aproveita a autoridade de movimento nativa do Player (C), mantém o mundo compartilhado e limita a duplicação ao que é comprovadamente por instância. A não é uma generalização necessária; B não dá autoridade de movimento.

---

## 15. BLOQUEIOS P0–P3

| Prioridade | Problema | Evidência atual | O que falta | Como investigar | Critério de conclusão |
|---|---|---|---|---|---|
| **P0** | Teardown zera `DAT_80571140` | C (`decomp_004.c:12219`) | correção validada | auditoria + teste futuro | P1 intacto após destruir P2 |
| **P0** | Liberação de recursos modo 1 | C histórico | pares de aquisição/liberação | ledger §4 da revisão | nenhum refcount cai indevidamente |
| **P0** | Sem rollback por recurso | savestate apenas | procedimento por recurso | revisão do ledger | rollback documentado e testado |
| **P1** | Global `DAT_80571140` | C (34 funções/163 sítios) | escopo de saída única | auditoria da §6 | P1 inalterado em teste futuro |
| **P1** | Registro sobrescreve o global | C (`FUN_80075094`) | registro manual validado | runtime | P2 registrado sem tocar P1 |
| **P1** | Bit 31 de `+0x9C` | P | origem e valor | medição read-only | gate explicado |
| **P1** | Tamanho dos arrays de contadores | P | bounds | análise de BSS/runtime | índice seguro |
| **P2** | 37 métodos de ação | P | auditá-los | assembly | 74/74 classificados |
| **P2** | Callbacks profundos (`+0x1E4`, ações) | P | análise de níveis | grafo de chamadas | nenhum uso de global |
| **P2** | Segundo controle em runtime | P | teste read-only | Dolphin autorizado | canal 1 independente |
| **P2** | Inscrição de render do Player | P | rastrear nó | estático/runtime | nó desenhado |
| **P2** | Câmera | P | alvo e suporte a 2 | estático/runtime | câmera para P2 ou decisão |
| **P3** | Transições de área | P | teste com 2 Players | futuro | estabilidade |
| **P3** | Docs históricos | vários | marcar superados | revisão | índice consistente |

---

## 16. PLANO DE TRABALHO

| Fase | Conteúdo | Estado |
|---|---|---|
| 1. Consolidação documental | índice, divergências, estado | **em andamento (esta auditoria)** |
| 2. Auditoria de ações | 74 métodos, tabela global | **37/74** |
| 3. Auditoria do Player | vtable, singleton, ciclo, gate, lista | **vtable fechada**; gate P |
| 4. Input e movimento | canais, associação, binding, colisão | **canal estático C**; associação P |
| 5. Render e recursos | corpo, câmera, animação, refs, transições | P |
| 6. Revisão arquitetural | decisão final | PARCIAL (arquitetura C) |
| 7. Preparação da POC | especificação, backup, rollback, critérios | P |

---

## 17. DOCUMENTOS A ATUALIZAR

| Documento | O que foi alterado | Por quê | Pendência |
|---|---|---|---|
| `INDEX.md` | linha do `PLANO_CONTINUACAO` para histórico | contradição com a árvore | auditar demais linhas |
| `PLANO_IMPLEMENTACAO_SEGUNDO_PLAYER.md` | cadeia da tabela de ações | dependência indireta descoberta | 37 métodos |
| `ESTADO_CONSOLIDADO.md` | §41 com esta auditoria | continuidade | — |
| `CONHECIMENTO_TECNICO_CONSOLIDADO.md` | §15l | continuidade | — |
| `REVISAO_DESENHO_CICLO_VIDA_P2.md` | vtable e ações | evidência nova | — |
| `DESENHO_CICLO_VIDA_P2.md` | inalterado (já aponta para a revisão) | — | — |

---

## 18. O QUE PODE SER FEITO COM SEGURANÇA AGORA

- Auditar os 37 métodos de ação não decompilados via assembly.
- Auditar os níveis mais profundos de `FUN_800B52D8` (+0x1E4).
- Terminar a matriz de uso de `DAT_80571140`.
- Corrigir o índice e consolidar documentos.
- Especificar a medição read-only.

## 19. O QUE EXIGE AUTORIZAÇÃO OU TESTES FUTUROS

- Medir `+0x9C` bit 31, `ator+0xE0`, sticks e posições no Dolphin (read-only).
- Criar/registrar/destruir P2 (escrita na RAM).
- Qualquer alteração de código, hook ou cave.
- Validação de transições de área e estabilidade.

---

# APÊNDICE A — TABELA DAS 36 AÇÕES / 74 MÉTODOS

| Ação(ões) | Slot | Função | Decomp | Globais (direto) | Campos do Player (aprox.) | Chamadas | Conclusão |
|---|---|---|---|---|---|---|---|
| 0x00,0x01,0x02,0x03,0x04,0x05,0x06,0x07... | +0x1C,+0x1C,+0x1C,+0x1C,+0x1C,+0x1C | - `800B3E60` | NÃO | P | P | P | PENDENTE |
| 0x00,0x01,0x02,0x03,0x04,0x05,0x06,0x07... | +0x18,+0x18,+0x18,+0x18,+0x18,+0x18 | - `80150140` | NÃO | P | P | P | PENDENTE |
| 0x21 | +0x8 | FUN_80169dd0 `80169DD0` | SIM | - | wr:param_2[0x354] =,param_2[0x3de] =,param_2[0x3df] = rd:param_2[0x354],param_2[0x3de],param_2[0x3df] | 9 | ESCREVE NO PLAYER |
| 0x21 | +0x10 | FUN_8016a1f4 `8016A1F4` | SIM | - | wr:param_2[0x3a2] =,param_2[0x3de] = rd:param_2[0x3a2],param_2[0x3de] | 4 | ESCREVE NO PLAYER |
| 0x21 | +0x18 | - `8016A28C` | NÃO | P | P | P | PENDENTE |
| 0x21 | +0x1C | FUN_8016a290 `8016A290` | SIM | - | wr: rd: | 3 | STATELESS (decomp) |
| 0x1E | +0x8 | FUN_8016a2c8 `8016A2C8` | SIM | - | wr: rd: | 2 | STATELESS (decomp) |
| 0x1E | +0x10 | FUN_8016a380 `8016A380` | SIM | - | wr: rd: | 2 | STATELESS (decomp) |
| 0x1D | +0x8 | - `8016A3CC` | NÃO | P | P | P | PENDENTE |
| 0x1D | +0x10 | - `8016A3E4` | NÃO | P | P | P | PENDENTE |
| 0x00 | +0x8 | FUN_8016a3f8 `8016A3F8` | SIM | - | wr: rd:param_2[0x40] | 2 | STATELESS (decomp) |
| 0x00 | +0x10 | - `8016A4B4` | NÃO | P | P | P | PENDENTE |
| 0x01 | +0x8 | FUN_8016a4b8 `8016A4B8` | SIM | - | wr:param_2[0x52] = rd:param_2[0x52] | 4 | ESCREVE NO PLAYER |
| 0x01 | +0x10 | - `8016A7B8` | NÃO | P | P | P | PENDENTE |
| 0x02 | +0x8 | FUN_8016a7c8 `8016A7C8` | SIM | - | wr: rd: | 2 | STATELESS (decomp) |
| 0x02 | +0x10 | - `8016A824` | NÃO | P | P | P | PENDENTE |
| 0x05 | +0x8 | - `8016A834` | NÃO | P | P | P | PENDENTE |
| 0x05 | +0x10 | - `8016A888` | NÃO | P | P | P | PENDENTE |
| 0x03 | +0x8 | FUN_8016a88c `8016A88C` | SIM | - | wr:param_2[0x346] =,param_2[0x347] =,param_2[0x348] =,param_2[0x354] =,param_2[0x3a2] = rd:param_2[0x33d],param_2[0x33e],param_2[0x33f],param_2[0x346],param_2[0x347],param_2[0x348] | 8 | ESCREVE NO PLAYER |
| 0x03 | +0x10 | FUN_8016aac4 `8016AAC4` | SIM | - | wr: rd: | 1 | STATELESS (decomp) |
| 0x04 | +0x8 | FUN_8016ab2c `8016AB2C` | SIM | - | wr:param_2[0x346] =,param_2[0x347] =,param_2[0x348] =,param_2[0x354] =,param_2[0x3a2] = rd:param_2[0x33d],param_2[0x33e],param_2[0x33f],param_2[0x346],param_2[0x347],param_2[0x348] | 9 | ESCREVE NO PLAYER |
| 0x04 | +0x10 | FUN_8016ad6c `8016AD6C` | SIM | - | wr: rd: | 1 | STATELESS (decomp) |
| 0x06 | +0x8 | FUN_8016add4 `8016ADD4` | SIM | - | wr:param_2[0x27] =,param_2[0x6c] = rd:param_2[0x27],param_2[0x6c] | 1 | ESCREVE NO PLAYER |
| 0x06 | +0x10 | FUN_8016ae88 `8016AE88` | SIM | - | wr: rd: | 2 | STATELESS (decomp) |
| 0x1B | +0x8 | FUN_8016aed0 `8016AED0` | SIM | - | wr: rd: | 2 | STATELESS (decomp) |
| 0x1B | +0x10 | - `8016AF78` | NÃO | P | P | P | PENDENTE |
| 0x1C | +0x8 | FUN_8016af7c `8016AF7C` | SIM | - | wr: rd: | 2 | STATELESS (decomp) |
| 0x1C | +0x10 | - `8016B038` | NÃO | P | P | P | PENDENTE |
| 0x0E | +0x8 | FUN_8016b03c `8016B03C` | SIM | - | wr:param_2[0x3de] = rd:param_2[0x3de],param_2[0x40] | 3 | ESCREVE NO PLAYER |
| 0x0E | +0x10 | FUN_8016b39c `8016B39C` | SIM | - | wr: rd: | 3 | STATELESS (decomp) |
| 0x0D | +0x8 | FUN_8016b3f0 `8016B3F0` | SIM | - | wr:param_2[0x354] =,param_2[0x584] = rd:param_2[0x354],param_2[0x40],param_2[0x584] | 5 | ESCREVE NO PLAYER |
| 0x0D | +0x10 | - `8016B910` | NÃO | P | P | P | PENDENTE |
| 0x0F | +0x8 | - `8016B924` | NÃO | P | P | P | PENDENTE |
| 0x0F | +0x10 | - `8016B990` | NÃO | P | P | P | PENDENTE |
| 0x13 | +0x8 | FUN_8016b994 `8016B994` | SIM | - | wr:param_2[0x354] =,param_2[0x3de] =,param_2[0x57d] = rd:param_2[0x354],param_2[0x3de],param_2[0x57d] | 4 | ESCREVE NO PLAYER |
| 0x13 | +0x10 | - `8016BA9C` | NÃO | P | P | P | PENDENTE |
| 0x15 | +0x8 | FUN_8016bab8 `8016BAB8` | SIM | - | wr:param_2[0x3de] = rd:param_2[0x361],param_2[0x362],param_2[0x363],param_2[0x364],param_2[0x3de] | 3 | ESCREVE NO PLAYER |
| 0x15 | +0x10 | - `8016BBC8` | NÃO | P | P | P | PENDENTE |
| 0x1A | +0x8 | FUN_8016bbdc `8016BBDC` | SIM | - | wr:param_2[0x354] =,param_2[0x3de] = rd:param_2[0x354],param_2[0x3de],param_2[0x40] | 4 | ESCREVE NO PLAYER |
| 0x1A | +0x10 | - `8016BDB4` | NÃO | P | P | P | PENDENTE |
| 0x16 | +0x8 | - `8016BDC8` | NÃO | P | P | P | PENDENTE |
| 0x18 | +0x8 | FUN_8016bdd0 `8016BDD0` | SIM | - | wr:param_2[0x354] =,param_2[0x3de] = rd:param_2[0x354],param_2[0x3de],param_2[0x40] | 3 | ESCREVE NO PLAYER |
| 0x18 | +0x10 | FUN_8016bfb8 `8016BFB8` | SIM | - | wr: rd: | 2 | STATELESS (decomp) |
| 0x17 | +0x8 | FUN_8016bff8 `8016BFF8` | SIM | - | wr:param_2[0x3de] = rd:param_2[0x3de] | 7 | ESCREVE NO PLAYER |
| 0x17 | +0x10 | FUN_8016c190 `8016C190` | SIM | - | wr: rd: | 2 | STATELESS (decomp) |
| 0x09 | +0x8 | FUN_8016c1d0 `8016C1D0` | SIM | - | wr: rd: | 2 | STATELESS (decomp) |
| 0x09 | +0x10 | - `8016C230` | NÃO | P | P | P | PENDENTE |
| 0x0A | +0x8 | FUN_8016c234 `8016C234` | SIM | - | wr:param_2[0x3aa] =,param_2[0x3de] =,param_2[0x6c] = rd:param_2[0x3aa],param_2[0x3de],param_2[0x6c] | 3 | ESCREVE NO PLAYER |
| 0x0A | +0x10 | - `8016C400` | NÃO | P | P | P | PENDENTE |
| 0x0B | +0x8 | FUN_8016c404 `8016C404` | SIM | - | wr:param_2[0x3de] =,param_2[0x6c] = rd:param_2[0x3de],param_2[0x6c] | 2 | ESCREVE NO PLAYER |
| 0x0B | +0x10 | - `8016C474` | NÃO | P | P | P | PENDENTE |
| 0x0C | +0x8 | FUN_8016c478 `8016C478` | SIM | - | wr:param_2[0x27] =,param_2[0x2e] =,param_2[0x3aa] =,param_2[0x3de] =,param_2[0x52] = rd:param_2[0x27],param_2[0x2e],param_2[0x3aa],param_2[0x3de],param_2[0x52],param_2[0x54] | 5 | ESCREVE NO PLAYER |
| 0x0C | +0x10 | - `8016C708` | NÃO | P | P | P | PENDENTE |
| 0x19 | +0x8 | FUN_8016c70c `8016C70C` | SIM | - | wr:param_2[0x354] =,param_2[0x3de] = rd:param_2[0x354],param_2[0x3de] | 8 | ESCREVE NO PLAYER |
| 0x19 | +0x10 | - `8016C8EC` | NÃO | P | P | P | PENDENTE |
| 0x22 | +0x8 | FUN_8016c918 `8016C918` | SIM | - | wr: rd: | 2 | STATELESS (decomp) |
| 0x22 | +0x10 | - `8016C978` | NÃO | P | P | P | PENDENTE |
| 0x1F | +0x8 | FUN_8016c97c `8016C97C` | SIM | - | wr:param_2[0x354] =,param_2[0x3de] = rd:param_2[0x33d],param_2[0x33e],param_2[0x33f],param_2[0x354],param_2[0x3de] | 8 | ESCREVE NO PLAYER |
| 0x1F | +0x10 | - `8016CC9C` | NÃO | P | P | P | PENDENTE |
| 0x20 | +0x8 | FUN_8016ccb0 `8016CCB0` | SIM | - | wr:param_2[0x354] =,param_2[0x3de] = rd:param_2[0x33d],param_2[0x33e],param_2[0x33f],param_2[0x354],param_2[0x3de] | 8 | ESCREVE NO PLAYER |
| 0x20 | +0x10 | - `8016CFD0` | NÃO | P | P | P | PENDENTE |
| 0x16 | +0x10 | - `8016D7B8` | NÃO | P | P | P | PENDENTE |
| 0x14 | +0x10 | - `8016D7C0` | NÃO | P | P | P | PENDENTE |
| 0x14 | +0x8 | - `8016D878` | NÃO | P | P | P | PENDENTE |
| 0x12 | +0x10 | - `8016D888` | NÃO | P | P | P | PENDENTE |
| 0x12 | +0x8 | FUN_8016d90c `8016D90C` | SIM | - | wr:param_2[0x354] =,param_2[0x3de] = rd:param_2[0x354],param_2[0x3de] | 3 | ESCREVE NO PLAYER |
| 0x11 | +0x10 | - `8016D99C` | NÃO | P | P | P | PENDENTE |
| 0x11 | +0x8 | FUN_8016d9f4 `8016D9F4` | SIM | - | wr:param_2[0x354] =,param_2[0x3de] = rd:param_2[0x354],param_2[0x3de] | 3 | ESCREVE NO PLAYER |
| 0x10 | +0x10 | - `8016DA88` | NÃO | P | P | P | PENDENTE |
| 0x10 | +0x8 | FUN_8016daf0 `8016DAF0` | SIM | - | wr:param_2[0x354] =,param_2[0x3de] = rd:param_2[0x354],param_2[0x3de] | 3 | ESCREVE NO PLAYER |
| 0x08 | +0x10 | - `8016DB80` | NÃO | P | P | P | PENDENTE |
| 0x08 | +0x8 | - `8016DB88` | NÃO | P | P | P | PENDENTE |
| 0x07 | +0x10 | - `8016DB8C` | NÃO | P | P | P | PENDENTE |
| 0x07 | +0x8 | - `8016DB94` | NÃO | P | P | P | PENDENTE |
