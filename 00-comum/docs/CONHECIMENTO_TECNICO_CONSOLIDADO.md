# CONHECIMENTO TÉCNICO CONSOLIDADO — RF-Coop

> **Status:** documento de consolidação (12/12/2026). Consolida o que está registrado nos relatórios
> históricos e nas investigações de 11–12/12/2026. Não substitui o `LOG.md` (cronologia completa) nem
> os relatórios originais, que permanecem intactos.
> **Legenda:** C = comprovado · FE = forte evidência · H = hipótese · D = desconhecido.
> Quando dois documentos divergem, as duas versões são preservadas com data e origem.

---

## 1. Objetivo e estado geral do projeto

- **Objetivo final:** coop local verdadeiro em *Rune Factory: Frontier* (RUFEMV), NTSC-U.
- **Meta prática:** dois personagens na mesma partida (Raguna + Bianca/PC07), com dois controles independentes.
- **Ambiente:** Dolphin 2609b (Interpreter64 SC), GDB stub, shim DME puro-Python, hook de frame em
  `0x800F35E8`, monitor C++ próprio a 15 Hz.
- **Estado atual (C):**
  - O jogo executa e é monitorável a 15 Hz; Raguna é estável.
  - **Nenhum spawn da Bianca foi realizado.**
  - A criação de um segundo personagem está bloqueada por: classe do slot 5 (`0x1B`, precisa `0x23`),
    deadlock do caminho assíncrono quando L1 já está carregado, e o risco do modo 1 no despawn.
  - A transição de área real foi capturada e **não** liberou L1 (refcount 1 durante 183 s de lista vazia).
- **Não funciona ainda:** segundo personagem visível, segundo controle validado, spawn sem W4.

## 2. Arquitetura do jogo

| Estrutura | Endereço | Detalhes | Estado |
|---|---|---|---|
| MEM1 | `0x80000000..0x81800000` | 24 MiB | C |
| MEM2 | `0x90000000..0x94000000` | 64 MiB | C |
| Pool de objetos | `0x804863D8` | 33 slots × 4 B; todos alocados no boot (`FUN_800716F4`) | C |
| Blocos de estado | `0x804866E4 + slot*0x34` | 52 B; `+0x18`=estado principal (0 livre/1 criando/2 ativo); `+0x00/+0x08/+0x10`=sub-estados; `+0x04/+0x14/+0x0C`=handles; `+0x1C..+0x30`=dados de spawn | C |
| Lista global de atores | `0x8046B7E4` | header de 0x2C B: head `+0`, tail `+4`, **count `+8` (== `0x8046B7EC`)**, free_head `+0xC`; nós de 12 B `[next, prev, ator]` | C |
| Objeto Raguna (slot 7) | `pool[7]` | vtable `0x80363E80`; `+0x260` vivo; `+0x268` raiz visual; `+0x26C` 12 objetos embutidos (stride `0xAC`, vtable `0x803501E8`) | C |
| Objeto slot 5 | `pool[5] = 0x929E8CE0` | vtable `0x80363E80`; `+0x260 = 0` (não vivo); bloco zerado; `pool[5]+0x260 = 0x929E8F40` (endereço do campo, não o ponteiro) | C |
| Tabela de classes | `0x803369D8`, stride `0x18` | `p = u16(def+8)`; `id_L1 = T[p]`, `id_L2 = T[p+1]`, `T = 0x803509A0`; `id_L3 = def+0xC`; 144 classes com `p=0` | C |
| Classificação slot 5 | byte A `0x8049B14D`, **byte B decisivo `0x8049B14E`** | `FUN_8007DAE8` case 5: **classe = B + 0x1B** (byte A ignorado); atual B=0 → `0x1B`; PC07=`0x23` exige B=`0x08` | C |
| Vtable Raguna | `0x80363E80` | `+0x18=FUN_8013DCB0`, `+0x48=FUN_8013DC80`, `+0x4C=FUN_80064B54`, `+0x98=FUN_8006E668` | C |
| Vtable slot 0 ("NPC" em docs) | `0x803500D0` | `+0x48=FUN_80066FAC` | C |
| Vtable componente `+0x26C` | `0x803501E8` | `.data`, 0x50 B, herança 0/0, `+0x00/+0x04`=0 | C |
| Manager de controle | `0x805711C0` | índice global em `+0x3314` (0/1); `ctrl[0]`, `ctrl[1]` | FE |
| Mailbox | `0x80408220` | comunicação cave ↔ programa externo | C |
| Cave do hook | `0x80408000` | hook.bin (268 B); dispatcher v3 em `0x80409100` | C |
| Hook de frame | `0x800F35E8` | original `0x4BF70F65` (`bl 0x8006454C`) → patch `0x48314A19` (`bl 0x80408000`) | C |

## 3. Banco de funções investigadas

| Função | Endereço | Responsabilidade | Chamadores | Evidência | Estado |
|---|---|---|---|---|---|
| `FUN_80059270` | `0x80059270` | Init único de cena (guarda `DAT_80571114`); chama a cadeia do controlador com `&DAT_803D29F8` | `decomp_001.c:19800` | `decomp_001.c:13668-13748` | C |
| `FUN_8011966C` | `0x8011966C` | Updater de cena: chama `FUN_80116698` com ids 0x1d/1e/1f/20 conforme estado | frame | `decomp_008.c:13282-13352` | C |
| `FUN_80116608` | `0x80116608` | Estado hold/repeat: varre buffer `+0x20` dos 10 registros (estado entre frames) | `FUN_80116698` | `decomp_008.c:11371-11392` | C |
| `FUN_8006E668` | `0x8006E668` | **REFUTADO como update**: rotina de som/direção (flags de terreno, vtables +0x100/108/110/118, escreve `*in_r6`); chamador virtual não localizado | D (indireto) | `decomp_002.c:8655-8800` | C (corpo) |
| `FUN_8014D9A4` | `0x8014D9A4` | **LEITOR de comando no ator**: `FUN_800a3168(mgr,id)` | `FUN_8013DD20` (id 0x36 ×2) | `decomp_010.c:14136-14146` | C |
| `FUN_800a3168` | `0x800A3168` | Decodifica id (bit/idx/canal via `FUN_800a3130`) e consulta binding via `FUN_800a6adc` | `FUN_8014D9A4`, `FUN_801a0d34` | `decomp_003.c:20783-20799` | C |
| `FUN_800a6adc` | `0x800A6ADC` | ~~Consulta o **binding corrente** do ctrl selecionado (bytecode `ctrl+0x10`, via `FUN_8009C758`)~~ **[REFUTADO 12/12: lê o bitmap GLOBAL `0x8049287E` via `FUN_800A6A24`; não acessa ctrl nem `+0x3314`]** | leitura de comando | (corpo lido: `decomp_004.c:2246-2269`) | C |
| `FUN_8013DD20` | `0x8013DD20` | **AMPLIADO**: efeito acoplado +0x2C8 **e leitura de comando** (`FUN_8014d9a4(0x36)`) | `FUN_80074EB8` (vtable+0x0C) | `decomp_010.c:2008-2089` | C |
| `FUN_800A7934/A3264/9BF34` | `0x800A7934` etc. | Leitor genérico do **buffer** `+0x28` (script/menus; leitor do ator usa BINDING via FUN_8014D9A4/a3168 — ver §3) | script/menu | `decomp_004.c:3176-3186`; `decomp_003.c:20845-20856`; `:15759-15774` | C |
| `FUN_8006E668` | `0x8006E668` | **REFUTADO como update**: rotina de som/direção (flags de terreno, vtables +0x100/108/110/118, escreve `*in_r6`); chamador virtual não localizado | D (indireto) | `decomp_002.c:8655-8800` | C (corpo) |
| `FUN_8014D9A4` | `0x8014D9A4` | **LEITOR de comando no ator**: `FUN_800a3168(mgr,id)` | `FUN_8013DD20` (id 0x36 ×2) | `decomp_010.c:14136-14146` | C |
| `FUN_800a3168` | `0x800A3168` | Decodifica id (bit/idx/canal via `FUN_800a3130`) e consulta binding via `FUN_800a6adc` | `FUN_8014D9A4`, `FUN_801a0d34` | `decomp_003.c:20783-20799` | C |
| `FUN_800a6adc` | `0x800A6ADC` | ~~Consulta o **binding corrente** do ctrl selecionado (bytecode `ctrl+0x10`, via `FUN_8009C758`)~~ **[REFUTADO 12/12: lê o bitmap GLOBAL `0x8049287E` via `FUN_800A6A24`; não acessa ctrl nem `+0x3314`]** | leitura de comando | (corpo lido: `decomp_004.c:2246-2269`) | C |
| `FUN_8013DD20` | `0x8013DD20` | **AMPLIADO**: efeito acoplado +0x2C8 **e leitura de comando** (`FUN_8014d9a4(0x36)`) | `FUN_80074EB8` (vtable+0x0C) | `decomp_010.c:2008-2089` | C |
| `FUN_8014D92C/968/9DC` | `0x8014D92C` etc. | Escritores de binding via `FUN_8009f6fc/9f64c` (bytecode EMFF 0x5f464d45) | scripts | `decomp_010.c:14107-14160`; `decomp_003.c:18070-18178` | C |
| `FUN_8006454C` | `0x8006454C` | **CORRIGIDO:** montagem de matriz visual do ator; NÃO lê input | `FUN_800F35D4` (`decomp_006.c:18278`) | `decomp_002.c:1615-1983` | C (corpo integral) |
| `FUN_800F35D4` | `0x800F35D4` | Update do ator: chama `FUN_8006454C` + `vtable(+0x148)+0x10` (ações) | `FUN_800938DC`, `FUN_80067CF0` | `decomp_006.c:18273-18283` | C |
| `FUN_800938DC` | `0x800938DC` | `+0x10`: se `+0x254≠3`: `FUN_800F35D4` + 12 componentes — **PONTO DO ESCOPO C2** | `FUN_80074EB8` (vtable) | `decomp_003.c:9215-9234` | C |
| `FUN_8010D6F0` | `0x8010D6F0` | Dispatcher de eventos de script; **lê `manager+0x3314`** (risco p/ escopo) | `FUN_8010EBD4` | `decomp_008.c:3861-3980` | C (risco) |
| `FUN_80074FD4` | `0x80074FD4` | Atualiza slot 0 (`pool[0]`) via +0x54/+0xC/+0x10 ANTES de chamar `FUN_80074EB8`; cena antes da varredura | frame | `decomp_002.c:12532-12553` | C |
| `FUN_80097234` | `0x80097234` | Setup de cena; grava cache `mgr+0xCC6/7` via `FUN_800a2be4`; não alimenta `FUN_800A2D40` | `FUN_80074FD4` | `decomp_003.c:12276-12355` | C |
| `FUN_800ACD2C` | `0x800ACD2C` | **Produtor cmd 0**: stick de `DAT_805711CC+0x58/0x5C` × `FLOAT_80572BE0` → `FUN_800A796C(val,0)` | frame | `decomp_004.c:7550-7563` | C |
| `FUN_801568d4` | `0x801568d4` | Atualiza registro 0x60 (`+0x50=D_80492824`, `+0x51=D_80492825`, `+0x53=(+0x51/5)*5`) | subsistema input | `decomp_011.c:6553-6567` | C |
| `FUN_800c841c/83dc/845c` | `0x800c841c` etc. | Save/load da tabela de registros: **0x1A40 B = 70×0x60** | save | `decomp_005.c:3010-3038` | C |
| `FUN_8018e064/8018ea18` | `0x8018E064/EA18` | Consomem `FUN_800a7934(9)` (menus/cena) — FORA do ator | cena/menu | `decomp_013.c:8986, 9390` | C |
| `FUN_800a2b74/9be04` | `0x800A2B74/9BE04` | Fila de ação por ctrl: grava `ctrl+0x10/+0x1C/+0x24/+0x50/+0x54/+0x58=4` | `FUN_80116698` (fim) | `decomp_003.c:20443-20457, 15698-15736` | C (corpo); consumidor PENDENTE |
| `FUN_80097F68` | `0x80097F68` | Constrói o descritor-manager (~25 subobjetos do heap Script `DAT_80468c48`; `param_9[1]`=struct de controle 0x1C B) | `FUN_80059270` (`:13742`) | `decomp_003.c:12996-13508` | C |
| `FUN_800593D0` | `0x800593D0` | Teardown simétrico: `FUN_800996E4(&DAT_803D29F8)`, zera `DAT_80571114` | teardown de cena | `decomp_001.c:13754-13766` | C |
| `FUN_80097D44` | `0x80097D44` | Zera descritor e grava `DAT_805711C0 = param_1` (ÚNICO escritor; boot) | boot `decomp_001.c:15091` | `decomp_003.c:12868-12896` | C |
| `FUN_80116698` | `0x80116698` | **PRODUTOR de comandos**: escreve cmd 1–8 no ctrl do índice global via `FUN_800A2D40(FUN_80097DA4())`+`FUN_8009BF04`; ids de evento 0x1d/0x1e/0x1f/0x20 | updater de cena `decomp_008.c:13336-13352` | `decomp_008.c:11396+` | C |
| `FUN_8007E64C` | `0x8007E64C` | **CORRIGIDO**: chama `FUN_8006454c(ent)` e itera filhos `ent+0x324` (vtable+0x10); NÃO é loop de controle por ator | `FUN_801e7280` (`decomp_016.c:12825`), câmera `decomp_004.c:14942`, `decomp_015.c:14360` | `decomp_002.c:19296-19316` | C (corpo) |
| `FUN_800716F4` | `0x800716F4` | Aloca/constroi os 33 objetos do pool no boot | init do jogo | `decomp_002.c:10897-10942` | C |
| `FUN_800A4260` | `0x800A4260` | Entrada de spawn (checa estado; chama `FUN_80072D2C`) | frame-loop/hook | `decomp_004.c:110-164` | C |
| `FUN_800731A8/184/C8` | idem | Testam estado 0/1/2 do bloco | `FUN_800A4260` | idem | C |
| `FUN_80072D2C` | `0x80072D2C` | Loaders assíncronos + gate de count | `FUN_800A4260` | `decomp_002.c:11060-11290` | C |
| `FUN_80072AC4` | `0x80072AC4` | Núcleo de spawn alternativo (gate em `:11006`) | `FUN_800A4340` | `decomp_004.c:215` | C |
| `FUN_800731EC` | `0x800731EC` | Finalizador por frame: `vtable+0x48`, registro, flags | frame-loop | `decomp_002.c:11294-11341` | C |
| `FUN_80093AD4` | `0x80093AD4` | Grava `+0x260=1`, raiz, monta visual | `FUN_8013DC80` | Anexo A4/A8 | C |
| `FUN_800F2B5C` | `0x800F2B5C` | Gate/construtor visual; chama `FUN_800622F8` | `FUN_80093AD4`, `FUN_80066FAC` (`0x80066FD4`), `0x80210560` | bl scan | C (chamada) |
| `FUN_800622F8` | `0x800622F8` | Montagem visual; aquisição síncrona L1/L2/L3 | `FUN_8007DF64` (`0x8007DF94`), `FUN_800F2B5C` (`0x800F2B7C`) | `decomp_002.c:154-261` | C |
| `FUN_8007DF64` | `0x8007DF64` | Construtor de família: init de dezenas de campos; chama `FUN_800622F8` | `vtable+0x48` de **101 vtables** | `decomp_002.c:19029-19120`; scan DOL | C |
| `FUN_8007E160` | `0x8007E160` | Chama `vtable+0x48` do objeto recebido | `FUN_800afb38:10065`, `FUN_801e7148:12728` | `decomp_002.c:19126-19146` | C |
| `FUN_800AFB38` | `0x800AFB38` | Método `+0xC0`; adquire L1/L2 manual, chama `+0x48`, inicializa subsistemas | ~77 vtables | `decomp_004.c:9990-10178` | C |
| `FUN_800EB5A0` | `0x800EB5A0` | Método `+0xC0` da vtable `0x80357768`; chama `FUN_800AFB38` | `FUN_800AFB38` | `decomp_006.c:12708-12721` | C |
| `FUN_801e7148` | `0x801E7148` | Init de entidade: chama `+0x48`, ajusta flags | 8 sítios (ver §5) | `decomp_016.c:12713-12752` | C |
| `FUN_800eae04` | `0x800EAE04` | **Fábrica**: aloca `0x1690` B, `FUN_8015348c`, grava vtable `0x80357768`, despacha `+0xC4` tipo `0xB4` | D (indireto) | `decomp_006.c:10539-10569` | C (corpo) |
| `FUN_800eaf18` | `0x800EAF18` | Fábrica irmã (tipo `0xB5`, `0x1690` B) | D | `decomp_006.c:10575-10604` | C (corpo) |
| `FUN_8007E210` | `0x8007E210` | `+0xC4`: grava `[0x54]` e chama `+0xC0` | fábricas | `decomp_002.c:19152-19161` | C |
| `FUN_80057FD8` | `0x80057FD8` | L1 síncrono: cria ou `+0x18 += 1` | `FUN_800622F8`, `FUN_800afb38` | `decomp_001.c:12765-12797` | C |
| `FUN_80058314` | `0x80058314` | L2: `+0x20 += 1` sempre; cria se handle -1 | idem | `decomp_001.c:12912-12941` | C |
| `FUN_80058D20` | `0x80058D20` | L3: contador+1 sempre; cria se contador<2 | idem | `decomp_001.c:13420-13457` | C |
| `FUN_80057C10/57D6C` | `0x80057C10` | Liberação L1 (modo 0 respeita / 1 libera) | vários | `decomp_001.c:12614-12761` | C |
| `FUN_80057C80` | `0x80057C80` | Liberação L2 (modo 0 respeita / 1 libera) | `FUN_80058468` | `decomp_001.c:12631-12666` | C |
| `FUN_80058468` | `0x80058468` | Wrapper de liberação L2 → sempre modo 1 | callback L2 `FUN_80073090` | `decomp_001.c:12976-12988` | C |
| `FUN_80058F78` | `0x80058F78` | Liberação L3 (modo 0 respeita / 1 zera e libera) | despawn, callbacks | `decomp_001.c:13528-13583` | C |
| `FUN_80073390` | `0x80073390` | Despawn nativo: libera L1/L3 modo 1; chama destrutor | `FUN_800A4580`, unload de cena | `decomp_002.c:11347-11376` | C |
| `FUN_80065254` | `0x80065254` | Cleanup: libera L1/L3 **modo 0** | `FUN_800A7C60` (slot 0), outros | `decomp_002.c:2352-2370` | C |
| `FUN_800734A0` | `0x800734A0` | Libera L1/L3 **modo 0** | `FUN_80065254:2366` | `decomp_002.c:11382-11399` | C |
| `FUN_80073584` | `0x80073584` | **Teardown total**: destrói atores e **zera os 33 pool[i]** | `FUN_8005CADC` | `decomp_002.c:11438-11484` | C |
| `FUN_80073C94` | `0x80073C94` | Destrói todos os atores da lista | `FUN_80073584`, `0x80073D0C` | `decomp_002.c:11771-11783` | C |
| `FUN_800A7C60` | `0x800A7C60` | Reconstrói ator por slot/área | comando de script `0x122`, proximidade | `decomp_004.c:3380-3459` | C |
| `FUN_800A4580` | `0x800A4580` | Despawn de ator | `FUN_800A7C60`, outros | `decomp_004.c:291-303` | C |
| `FUN_800A4340` | `0x800A4340` | Spawn/reposição de ator | `FUN_800A7C60`, outros | `decomp_004.c:170-237` | C |
| `FUN_8007AEDC` | `0x8007AEDC` | Inserção na lista: count++ | `FUN_8007B03C` | `decomp_002.c:16450` | C |
| `FUN_8007AFCC` | `0x8007AFCC` | Remoção: count-- | `FUN_8007AFF0` | `decomp_002.c:16467` | C |
| `FUN_8007B03C` | `0x8007B03C` | Registra ator (busca antes de inserir) | `FUN_800731EC` | `decomp_002.c:16502-16517` | C |
| `FUN_8007E64C` | `0x8007E64C` | Processa controle do ator | frame | docs 10/12 | C (chamada) |
| `FUN_80074EB8` | `0x80074EB8` | Processa atores marcados (`+0x9C` bit 31) nas listas `0x8046B7E4` e `0x8046AD74`, chamando `+0x54/+0xC/+0x10`; não remove nós e não chama `+0x98` | `FUN_80074FD4` (`:12551`); setup de cena (`:12964`) | `decomp_002.c:12494-12528` | C (iteração); dispatcher CONTRADITO |
| `FUN_8013DF88` | `0x8013DF88` | `+0x54` da vtable Raguna: spawna ator (`FUN_800A4340`), vincula `+0x2C8`/`+0xB20`, alterna bits 26/29 de `+0x9C`; NÃO é destruidor | `FUN_80074EB8` (via vtable) | `decomp_010.c:2093+` | C (parcial); papel exato NÃO COMPROVADO |
| `FUN_8013DD20` | `0x8013DD20` | `+0x0C`: update da máquina de estados/efeito do objeto acoplado em `+0x2C8` (timer, `FUN_800d7768`, `FUN_8015811c`, `FUN_80093790`); não toca `+0x9C` nem listas | `FUN_80074EB8` (via vtable) | `decomp_010.c:2008-2089` | C |
| `FUN_800938DC` | `0x800938DC` | `+0x10`: se `+0x254 != 3`, chama `FUN_800F35D4` e atualiza os 12 componentes de `+0x26C` (stride 0xAC) via `+0x10` de cada um | `FUN_80074EB8` (via vtable) | `decomp_003.c:9217-9234` | C |
| `FUN_8009ABD8` | `0x8009ABD8` | Inicializa a estrutura do controlador RECEBIDA: `+0x14/+0x18` = parâmetros; `+0x00..+0x0C` = 4 métodos; `+0x10 = FUN_800A3A04()`. Sem índice global. | **único chamador:** `FUN_80097EA8` (`:12986`) | `decomp_003.c:14938-14952` | C (corpo); uso com ctrl[1] PROVÁVEL |
| `FUN_80097EA8` | `0x80097EA8` | Recebe descritor `param_9`: `ctrl = param_9[1]` → `FUN_8009ABD8`; registra 4 callbacks em `FUN_800A3310(*param_9, FUN_80096bc0/6c00/6c40/6c94)`; init canal 10 (`FUN_801A62C4(param_9[6],…)`) | função de cena `decomp_003.c:12962` | `decomp_003.c:12970-12992` | C (corpo); produtor do descritor PENDENTE |
| `FUN_802559FC` | `0x802559FC` | **Helper EABI de salvar GPRs** (NÃO é acessor de contexto) | compilador | disassembly: `stw r23,-0x24(r11)…`; par `FUN_80255A48` | C |
| `FUN_8005CADC` | `0x8005CADC` | Chama teardown total | D (indireto; referência em `0x8034FE5C`) | `decomp_001.c:16796-16821` | C (corpo) |

## 4. Caminhos de criação de atores

**Caminho normal (C):** `FUN_800A4260(slot, pos)` → `FUN_80072D2C` → loaders assíncronos → callbacks → `FUN_800731EC` (finalize) → `vtable+0x48` → `FUN_80093AD4` → `FUN_800F2B5C` → `FUN_800622F8` → registro em `0x8046B7E4`.

**Caminho A (fila assíncrona, C):** L1 = `FUN_800580A0`. Se L1 já carregado: reuso → `+0x18 += 1` → `FUN_80072D2C` grava `principal=2` e retorna → o finalize (que exige `principal==1`) nunca roda. **Deadlock documentado.** L2/L3 só são acionados se L1 for novo.

**Caminho B (síncrono no construtor, C):** dentro de `FUN_800622F8`, L2 `FUN_80058314` (+1 sempre), L1 `FUN_80057FD8` (+1 no reuso), L3 `FUN_80058D20` (contador+1 sempre). Só roda após o finalize.

**W4 (H/FE):** pré-gravar no bloco do slot 5 `principal=1` e `subs=2/2/2` (16 B) força o finalize e permite o Caminho B com Raguna vivo. **Riscos comprovados:** o despawn usa modo 1 (`FUN_80073390`), que libera L1/L3 mesmo em uso por outro personagem. Rollback por despawn é inseguro; rollback deve ser por savestate.
> Contradição preservada: `DECISOES_TECNICAS_SPAWN_PC07.md` pt.3 afirmou "W4 não adquire refs"; a `AUDITORIA_FINAL_ESTRATEGIA_W4PP_SPAWN_PC07.md` + adendo pt.4 refutam: o Caminho B adquire refs próprias. A versão mais recente é a do pt.4.

**Família `FUN_800AFB38` (ver §5):** chama `+0x48` diretamente, sem a máquina de estados.

## 5. Família de entidades FUN_800AFB38

- Vtables com `FUN_800AFB38` em `+0xC0`: ~77 (ex.: `0x803542AC`, `0x80357570`); `0x80357768` tem `FUN_800EB5A0` em `+0xC0`.
- Layout idêntico em `0x80357768`, `0x803542AC`, `0x80357570`:
  `+0x18 = FUN_800B29B0` (destrutor), `+0x48 = FUN_8007DF64` (construtor),
  `+0x4C = FUN_800B62F4`, `+0x98 = FUN_800661D8` (update), `+0xC0 = FUN_800AFB38`/`FUN_800EB5A0` (init).
- `+0xC4 = FUN_8007E210` (grava `[0x54]` e chama `+0xC0`).
- **Origem de `piVar1`:** é o objeto recebido em r4; o par `(classe, objeto)` viaja em r3:r4. `FUN_802559FC` é o helper EABI `__savegpr` (disassembly), e `FUN_80255A48` restaura no fim (`decomp_004.c:10176`).
- `piVar1[0x54]` = índice de slot usado em `DAT_8048645C` / `DAT_8049E2E0`.
- **Fábrica:** `FUN_800EAE04` aloca `0x1690` B, chama `FUN_8015348C`, grava vtable `0x80357768`, e despacha `+0xC4` com tipo `0xB4` (`decomp_006.c:10545-10567`). Irmã: `FUN_800EAF18` (tipo `0xB5`). Chamador da fábrica: **D** (indireto).
- **Registro, update, desenho e destruição:** não comprovados para o objeto (existem os métodos, mas não os chamadores). Registro indireto: desconhecido.
- **Possível dupla aquisição L1/L2:** `FUN_800AFB38` adquire com ids `piVar1[0x29]/[0x2a]` (`decomp_004.c:10058-10063`) e depois o `+0x48` (`FUN_8007DF64` → `FUN_800622F8`) grava os mesmos campos a partir do def e readquire (`decomp_002.c:185-192`). Se os campos já estavam preenchidos: incremento duplo; se era a primeira inicialização: ids `0` e `-1` (`FUN_8007DF64:19097-19102`). **Aquisição potencialmente duplicada** — não determinável estaticamente; liberação desconhecida.
- **Veredito atual:** subsistema de entidades real (família de classes com ctor/update/dtor), mas **não identificado o suficiente** para servir de base comprovada ao segundo personagem.

## 6. Recursos e gerenciamento de memória

| Recurso | Tabela | Campos | Criação | Liberação |
|---|---|---|---|---|
| L1 (modelo) | `0x80469958` | entrada: `+0x00` recurso, `+0x10` id, `+0x18` contador, `+0x1C` handle | `FUN_80057FD8` (síncrono) / `FUN_800580A0` (assíncrono) | `FUN_80057C10` → `FUN_80057D6C` |
| L2 (textura) | `0x80846958` | entrada stride `0xC`: `+0x1C` handle, `+0x20` contador, `+0x24` flag | `FUN_80058314` | `FUN_80058468` → `FUN_80057C80` |
| L3 (animação) | `0x8084A200` | entrada stride `0x14`: `+0x00` handle, `+0x0C` contador | `FUN_80058D20` | `FUN_80058F78` |

- **Semântica dos contadores (C):** criação ⇒ 0 (não incrementa); reuso ⇒ +1. L2 e L3 incrementam sempre.
- **Modos (C):** 0 = respeita refcount; 1 = libera incondicionalmente (`decomp_001.c:12658-12663`, `13548-13552`).
- **IDs (C):** todos os 144 defs têm `p=0` → L1/L2 id 0 são globais; L3 individualiza (PC05=12, PC07=16).
- **Compartilhamento (C):** o jogo assume um consumidor por recurso; dois personagens simultâneos não são suportados nativamente.
- **Dinâmica (C):** durante a transição de área de `monitor_transicao_cpp_20261211_185611.json`, L1 permaneceu refcount 1/handle 1; L2 e L3 zero. Nenhuma liberação ocorreu.

## 7. Ciclo de vida dos objetos

Distinções (todas C salvo indicado):

- **Raguna:** pool pré-alocado → spawn por `FUN_800A4260` → loaders → finalize → construtor (`+0x48`) → registro na lista → update por frame → despawn `FUN_80073390` (modo 1).
- **NPC (classe `0x803500D0`):** construtor `FUN_80066FAC` → `FUN_800F2B5C` → `FUN_800622F8` (mesmo caminho visual). Como chega ao `+0x48` (fila ou chamada direta): **D**.
- **PC07/Bianca:** mesma classe/vtable de Raguna; o slot 5 está livre (`+0x260=0`), classe `0x1B`; **nunca spawnada**.
- **Família `FUN_800AFB38`:** fábrica aloca `0x1690` B → vtable → `+0xC4` → `+0xC0` init → `+0x48` ctor. Registro/update/draw/dtor: **D**.
- **Transição de área (C):** `FUN_800A7C60` por slot. Slot 0 usa modo 0 (`FUN_80065254`); demais slots usam `FUN_800A4580` (modo 1) + `FUN_800A4340`. A ordem depende dos dados do script (não disponíveis) → **D**.
- **Reutilização de slots:** `pool[i]` nunca é realocado no fluxo normal; `FUN_80073584` é o único ponto conhecido que zera `pool[i]` (teardown total; quando roda: D).

## 8. Controle de entrada

- **Manager `0x805711C0`:** índice global de controle em `+0x3314` (0/1), lido a cada acesso (C por docs+estático).
- `ctrl[0]` inicializado; `ctrl[1]` é bloco cru de `0x400` B (vtable lixo, `+0x14/+0x18` nulos) — evidência ao vivo 10/12: `ctrl0=0x80B3EDE0` vs `ctrl1=0x80B3B900` (FE).
- **Inicialização nativa:** `FUN_8009ABD8(ctrl1, FUN_80118C38(2), FUN_80118BE8(2))` + índice (H).
- **Alternância escopada:** salvar `manager+0x3314` → 1 → `FUN_8007E64C(ator)` → restaurar. Hook original `0x800A2D40` permanece intacto (projeto).
- **Gates oficiais (ainda falsos):** `FRAME_HOOK_DISPATCHER_LINK_CONFIRMED` ❌, `CTRL2_NATIVE_INIT_CONFIRMED` ❌, `CHANNEL1_INPUT_CONFIRMED` ❌.
- **Falta para o segundo controle:** validar `ctrl[1]` nativo, associar personagem↔controle, provar input independente (canal 1).
- **Correção 12/12 (C):** o bitmap de input usado por `FUN_8014D9A4`/`FUN_800A3168`/`FUN_800A6ADC` é o buffer **global** `0x8049287E` (`0x1800` bits; `FUN_800A3A04`/`FUN_800A39FC`); não é o binding do ctrl nem depende de `+0x3314`.
- **Controlador `0x8036F2C8` (C):** subclasse de objeto de cena (base `0x80351200`) criada por `FUN_80085A3C` com a flag de descritor `0x2000000`; seu `+0x0C` (`FUN_80180574`) lê o stick direto e move posição própria, e seu `+0x10` (`FUN_80180028`) posiciona pool[0] e o alvo opcional `+0x2F`. Não é o ator Raguna nem `DAT_80571140`; associação ao jogador **não demonstrada** (`AUDITORIA_IDENTIDADE_CONTROLADOR_MOVIMENTO_RAGUNA.md`).

## 9. Hooks, caves e patches

| Item | Valor | Estado |
|---|---|---|
| Hook de frame | `0x800F35E8` | C |
| Instrução original | `0x4BF70F65` (`bl 0x8006454C`) | C |
| Patch aplicado | `0x48314A19` (`bl 0x80408000`) | C (10/12) |
| Cave | `0x80408000` | C |
| `hook.bin` | 268 B (SHA-256 `3ff2ef9c…` registrado no ESTADO_CONSOLIDADO §3) | parcial |
| Dispatcher v3 | `0x80409100`, 188 B | estático |
| Controller v3 | 204 B | estático |
| Mailbox | `0x80408220` | C |
| Execução da cave | breakpoint atingido em 10/12 | C (uma vez) |
| Reinstalação do hook | pendente (sessão perdida por AppHang) | P |
| AppHangB1 | investigação congelada por decisão do usuário | P |
| Hook ModernGekko `0x8003CE20` | **INVÁLIDO** — é `blr` | C |

## 10. Monitoramento e evidências dinâmicas

**Monitor C++ (aprovado como operacional):**
- Fonte: `00-comum/ferramentas/debug/monitor_transicao_area.cpp`
  SHA-256 `a7d40afbfde2641e96a1b8ddcb49cc5192afc17876750a7fcb7ace99af650f02`.
- Executável: `00-comum/ferramentas/debug/monitor_transicao_area.exe`
  SHA-256 `0f2471dc9e91eb1e095ecb07a6ee6d56f5899313e6b75e43db7326b82374a950`.
- Compilação: Zig 0.17.1 (`zig c++ -O2 -std=c++17 ... -o ....exe`).
- Configuração: `PROCESS_QUERY_INFORMATION | PROCESS_VM_READ` (0x0410); write_* bloqueados; nenhum GDB; nenhum savestate.
- Frequências validadas: 5 Hz (150/150), 10 Hz (300/300), 15 Hz (450/450), todas 0 erros/0 perdas.
- Comparação simultânea com Python/DME a 5 Hz: **100% dos campos idênticos**.
- Python preservado como referência:
  `monitor_transicao_area.py` SHA-256 `7823adf9747e54279c23eb949b1e11af0b0d9e5a0f2cba690d83d308d7d1e941`;
  `diag_etapa1_dinamico.py` SHA-256 `c7a09464c5a114af9f9138a6a8216b3f82ea243056891be12d798918bba3a5d9`;
  `diag_etapa1_slot5.py` SHA-256 `f8c706c6413141df73efe81f71698d8f902f9526b0c0df8f40e121d64c8a7163`.

**Evidências (em `00-comum/evidencias/spawn_pc07_controlado/`):**

| Arquivo | SHA-256 | Conteúdo |
|---|---|---|
| `diag_etapa1_20261211_025343.json` | (no `.sha256`) | 1ª leitura Etapa 1 (jogo pausado) |
| `diag_etapa1_20261211_025836.json` | (no `.sha256`) | Evidência Etapa 1b (lista limpa, count 2 vs 1 nó) |
| `diag_etapa1_20261211_134116.json` | `3961536af1e5c55f34de75b42cd1d59fb9400ad02e4944adc5daca329ed965d5` | raguna_subobjetos no JSON |
| `diag_etapa1_dinamico_20261211_165019.json` | `01c03a45db881af5f14347abf49b07e81612cc82f2bedd7447647398ba7011cb` | 1ª validação dinâmica (8,8 s, 12 amostras, 6 avanços) |
| `monitor_transicao_20261211_180127.json` | `3d4961825b3072cf061bb621dad688af4752c0126c9ecdfdc991aeb1c2475090` | Python 150 s a 5 Hz (750/750) |
| `monitor_transicao_20261211_183538.json` | `1d56ee86c8eff0f7fba435430dc4ddf626fbbda3c81646d0425c9d4543c709cf` | Python simultâneo (comparação) |
| `monitor_transicao_cpp_20261211_182929.json` | `bfdc01350f253dda6ff26a701b7a9274c1c785a3b777ca80d2cb41190356173c` | C++ 5 Hz, 30 s |
| `monitor_transicao_cpp_20261211_183133.json` | `48a7ed5fc339baf0c549c9d5f91c8c3fd003e44a8f53be7a0df9fe6f60bf61d4` | C++ 5 s (SHA validado) |
| `monitor_transicao_cpp_20261211_183220.json` | `c57b74fd9a1a44611d255d09ba91cd87eb9a86a4a91a00c55f839b3901f5c791` | C++ 10 Hz, 30 s |
| `monitor_transicao_cpp_20261211_183259.json` | `293be724dcfd0884e6476ad713ed2a83482cd7fc60738d63664a510bda939cd5` | C++ 15 Hz, 30 s |
| `monitor_transicao_cpp_20261211_183546.json` | `ebd3912a209be2c9f5044c796770ed15587526288880d702d0fc9fad30d7d12b` | C++ 5 Hz simultâneo ao Python |
| `monitor_transicao_cpp_20261211_184849.json` | `d89362d1be085454deb32754a3b1d9b83874a0f53b243c90593667f9cfcf92b9` | 150 s a 15 Hz (sem eventos) |
| `monitor_transicao_cpp_20261211_185611.json` | `63175e77247334e80c1a485f793e05cd6e1442b59be790e54e934cbb7221a306` | **300 s a 15 Hz com transição real** |
| `monitor_transicao_cpp_20261211_190742.json` | `cee04d19d6bfacc95f76a1e1aae39e83869d8a022263a3a198791ee62e179156` | 5 s com campo `recurso` do L1 |

**Transição de área observada (`…185611`, C):** timestamps UTC (nome do arquivo em hora local, UTC-3):
- `21:52:35.242` (amostra 1253): despawn total — lista 1 nó → 0; slot 9 `(estado 2, vivo 1)` → `(0,0)`.
- `21:55:29.333` (3863): posição do objeto slot 7 muda `(52,1,323)` → `(880,19.5,-336)`.
- `21:55:38.404` (3999): reconstrução — lista 0 → 1 nó **novo** (`2152240740`); slot 7 `vivo` 0→1; raiz 0→`0x92A02060`.
- `21:55:38.467` (4000): slot 7 estado 0→2 (66 ms depois).
- **L1 permaneceu `(registro 0x91934700, refcount 1, handle 1)` em todas as 4498 amostras.** L2/L3 = 0. `pool[5]` constante.
- **Limitações:** resolução 66,7 ms; "vivo=1, estado=0" durou menos que 1 intervalo; timestamps de amostra em UTC.

## 11. Ferramentas e ambiente

| Ferramenta | Caminho/versão | Uso | Limitações |
|---|---|---|---|
| Dolphin | 2609b, Interpreter64 SC | emulador | ~1–2 FPS no interpretador; AppHang (congelado) |
| DME shim | `00-comum/ferramentas/dme_shim/dolphin_memory_engine/__init__.py` | leitura/escrita via WinAPI | descobre MEM1 por âncoras; exige `PROCESS_ACCESS` ajustado para leitura |
| Monitor C++ | `00-comum/ferramentas/debug/monitor_transicao_area.exe` | captura 5–15 Hz | `eventos` vazio; jitter de Sleep ±15 ms; multi-instância sem desambiguação |
| Python | 3.11 | análise, shim | mais lento (leitura ~0,6 ms vs 0,11 ms C++) |
| Zig/Clang | `02-implementacao/B-modernegekko/automacao/tools/zig-x86_64-windows-0.17.1/zig-x86_64-windows-0.17.1/zig.exe` (0.17.1) | compilação do C++ para Windows x64 | ferramenta local do repo |
| Capstone | Python 5.0.7 | desmontagem estática | requer `skipdata=True` para percorrer o `.text` inteiro |
| main.dol | `01-engenharia-reversa/decomp/decomp_ruf/original/main.dol` | fonte estática (todas as seções) | material proprietário (fora do Git) |
| devkitPPC | `C:\devkitPro\devkitPPC` | apenas checagem de sintaxe (não gera .exe Windows) | nunca usar para o executável host |
| GDB stub | porta 9090 | retomar core | uso único por sessão |

## 12. Pesquisa comparativa

| Projeto | O que faz | Conceito aproveitável | Não copiável |
|---|---|---|---|
| **Wind Waker Multiplayer** (`StephenSHorton/ww-multiplayer`) | C injetado + app Go externo; mailbox em `0x80412F00`; hook de frame em `fapGm_Execute` com callback-pointer shim + bl-replay; puppets de atores (KAMOME/NPC_OB1) com `puppet_reap` por frame; pose por TCP | Arquitetura mailbox + hook por frame + C thin; "primeiro um objeto simples aparece"; reap/recreate por frame | Estruturas, funções e endereços de WW; cada jogo tem suas classes |
| **2P-ShdTH** | Patches de ISO + códigos Gecko habilitando 2P em modos do Sonic | Ideia de aproveitar funcionalidades do próprio jogo | Específico de Shadow the Hedgehog |
| **Co-op Anything** (guia) | Quatro métodos: netplay, memory sync, servidor privado, remote play; hooks Gecko C2 | Confirmação de que não precisamos de servidor para coop local; taxonomia | Nada descartável diretamente |
| **Dolphin Netplay** | Sincroniza entradas entre emuladores | Útil apenas se o jogo tivesse multiplayer local | **Não cria** segundo personagem em jogo single-player |

## 13. Hipóteses e veredictos

| Hipótese | Evidências favoráveis | Evidências contrárias | Veredito |
|---|---|---|---|
| `+0x26C` são subobjetos alocados e independentes | igualdade de ponteiros entre vivo/histórico | é array embutido (stride 0xAC) ctor `FUN_8007021c` `decomp_003.c:9072` | **REFUTADA** (eram objetos embutidos) |
| `0x8049B14D` é o byte decisivo da classe | patch de 2 B funcionou | o código usa `0x8049B14E` no case 5 | **CORRIGIDA**: B=`0x8049B14E` |
| `0x8046B7EC` é um limite de atores | valor coincidia com count | é `header+8` (count) | **REFUTADA** |
| W4 não adquire refs | pt.3 | Caminho B incrementa L1/L2/L3 | **REFUTADA** (pt.4) |
| A transição libera L1 criando janela para Bianca | ideia inicial | L1 manteve refcount 1 durante 183 s de lista vazia | **CONTRARIADA nesta captura**; não refutada para outras portas |
| W4 é seguro para teste longo | spawn conclui | modo 1 libera recursos compartilhados | **NÃO APROVADA** para sessões longas |
| Despawn serve como rollback | — | modo 1 provado | **REFUTADA** |
| `FUN_800A4490` é destruidor | documento antigo | é update/animação | **REFUTADA** |
| `FUN_802559FC` é acessor de contexto | decomp parecia retornar contexto | é helper EABI de save GPR | **REFUTADA** |
| `FUN_800AFB38` é caminho alternativo completo de spawn | chamada direta de ctor | sem registro/update/desenho comprovados | **INCONCLUSIVA** |
| `pool[i]` nunca é zerado | A3 anterior | `FUN_80073584:11483` zera todos | **CORRIGIDA**: teardown total zera |
| data5.bin é indispensável | docs anteriores | o DOL contém a seção data5 | **CORRIGIDA** (para análise estática) |
| ModernGekko não tem hook válido | `0x8003CE20` = blr | histórico mostra boot a 30 FPS (sem hooks) | preservadas as duas: executa, mas sem hooks |

## 14. Pendências reais

| Pendência | O que falta | Já feito | Por que não resolvida | Evidência que resolveria | Próxima ação mínima |
|---|---|---|---|---|---|
| Chamador da fábrica `FUN_800EAE04` | tabela de fábricas | fábrica localizada | busca indireta não concluída | ponteiro para `0x800EAE04` em data | varrer DOL por ponteiros das fábricas |
| Registro/update/draw/dtor da família AFB38 | cadeia de vida | métodos identificados nas vtables | sem chamador comprovado | dispatcher `+0x98` e chamadores de `+0x18` | rastrear dispatcher por frame |
| Consumidor da tabela `0x80021C80` | quem a percorre | estrutura decodificada | 0 refs ao endereço-base | lis/addi com base 0x8002xxx | varredura validada com base alternativa |
| Semântica de `+0xB20` | campo de acoplamento | — | não auditado em execução | diff A/B estático completo + leitura | decomp de `FUN_80094864` |
| Dispatcher por frame do `+0x98` | função que varre vtable | método `0x8006E668`/`0x800661D8` conhecido | não localizado | lwz +0x98 sobre lista de atores | busca no frame-loop |
| Recarga automática pós-liberação | comportamento dinâmico | modo 1 provado | exige teste dinâmico com despawn | captura monitor antes/depois de despawn | teste dinâmico autorizado |
| Origem do +1 do L1 | dono da referência | contadores 1 constantes | sem histórico de quem incrementou | captura desde o boot ou instrumentação | monitor desde boot limpo |
| Segundo controle independente | `ctrl[1]` + associação | arquitetura definida | gates falsos | `FUN_8009ABD8` executado + input canal 1 | teste dinâmico escopado |
| Ordem dos slots na transição | sequência do script | eventos registrados | dados de script indisponíveis | mais transições com multi-slot | múltiplas capturas |

## 14a. Análise profunda do input 13/12 (resumo) — CORRIGIDO por 14b

> **Nota 14/12:** a afirmação "FUN_800A7934 é o leitor do ator" abaixo foi **CORRIGIDA**
> pela auditoria G1+G3 (§14b): é leitor de script/menus. O leitor dentro do ator continua
> PENDENTE (hipótese: fila `FUN_8009BE04`).
> **[SUPERSEDIDO 12/12: a hipótese da fila foi REFUTADA (`FUN_8009BE04` dispara binding
> por ctrl) e o consumidor localizado é `FUN_8013DD20`→`FUN_8014D9A4(0x36)`, que lê o
> bitmap global `0x8049287E`.]**

Detalhes em `ANALISE_PROFUNDA_INPUT_INDEPENDENTE_P2.md`. Principais:
- `FUN_8006454C` não lê input (matriz visual); controle em `FUN_800938DC→FUN_800F35D4`.
- Produtor `FUN_8011966c→FUN_80116698`; registros 0x60 B; hold via buffer `+0x20`.
- ctrl[1] sem produtor nativo; única escrita de `+0x3314` = `FUN_800A3580(reg,0)`.
- Risco: `FUN_8010D6F0` lê `+0x3314`.
- Projeto híbrido: alternância em `FUN_800938DC(pool5)` + produtor canal 1 no hook de frame.

## 14b. Auditoria G1+G3 14/12 (resumo) — parcialmente superseded por 14c

Detalhes em `AUDITORIA_G1_G3_POC1_INPUT_P2.md`. `FUN_800A7934` = script/menus (cmd 2/9);
tabela `-0x7fb63b00` = 70×0x60 B runtime; cena roda antes da varredura (`FUN_80074FD4`);
produtor cmd 0 = `FUN_800ACD2C`; cmds 1–8 → fila `FUN_8009BE04` (hipótese forte)
**[REFUTADA em §14c: `FUN_8009BE04` dispara binding por ctrl, não enfileira]**;
POC-1 = Estratégia C. Antes era §14b "Análise arquitetural" — renomeada §14c.

## 14c. Auditoria G4–G11 14/12 (resumo) — PARCIALMENTE SUPERSEDIDA

> **Nota 12/12:** o "gargalo único: leitor de `ctrl+0x28` no ator — candidato
> `FUN_8006E668`" foi **SUPERSEDIDO**: `FUN_8006E668` é rotina de som/direção
> (não consome input) e o consumidor do ator é `FUN_8013DD20` → `FUN_8014D9A4(0x36)`,
> que lê o **bitmap global** `0x8049287E` (`FUN_800A6ADC` não acessa ctrl nem
> `+0x3314`). Ver `AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md`
> e §28 do `ESTADO_CONSOLIDADO.md`. O restante desta seção permanece válido.

Detalhes em `AUDITORIA_G4_G11_CONSUMIDORES_FILA_INPUT_P2.md`. **REFUTADO:**
`FUN_8009BE04` não é fila — é disparo de binding por ctrl (`ctrl+0x10`, tabela
`ctrl+0xC0+t*4`, gating `+0x70/71/72`, exige `+0x58==1`, grava `+0x58=4`).
Fila real = `mgr+0x4C` (`FUN_8009BBBC/9BD68`), bytecode `FUN_8009F0xx` (scripts de cena).
**CORRIGIDO:** `FUN_80116698` não é pura (fila mgr+0x4C, mgr+0xCC4, som, binding).
Comandos = estado (não consome). Binding por ctrl; fila compartilhada.
**Gargalo único:** leitor de `ctrl+0x28` no ator — candidato `FUN_8006E668` (+0x98).
Estratégia C = PROVÁVEL. POC-1 projetada (2 caves + registro P2 dedicado).

## 14d. Análise arquitetural 13/12 (resumo)

Detalhes em `RELATORIO_ARQUITETURAL_SEGUNDO_PERSONAGEM_13_12.md`. Cadeia completa
`FUN_80059270 → FUN_80097F68(&DAT_803D29F8) → FUN_80097E68 → FUN_80097EA8 → FUN_8009ABD8`
confirmada; ctrl[1] raw é intencional (`FUN_800A3310` aloca 2×0x400 B + idx=0,
`decomp_003.c:20944-20961`); manager singleton (`FUN_80097D44` único escritor);
produtor global `FUN_80116698` sem índice de jogador; `FUN_8007E64C` corrigido.
Gargalos G1/G2/G3 e caminhos (C2 recomendado, C3 fallback, C1 descartado) no relatório.

## 15. Histórico cronológico

Resumo (a cronologia completa está em `LOG.md`):

| Data | Marco | Referência |
|---|---|---|
| 02/12 | Experimentos dinâmicos G1/G2; testes PowerPC offline | `01-engenharia-reversa/sondas`, relatórios `*_02_12` |
| 03/12 | Conclusão de correções v4/v9; reverificação de assembly | `RELATORIO_FINAL_CORRECOES_V4_V9.md` |
| 04/12 | Estrutura de entidade descoberta | `ESTRUTURA_ENTIDADE_DESCOBERTA_04_12.md` |
| 05/12 | Regras técnicas do projeto (AGENTS) | `AGENTS.md` |
| 06/12 | Backup da classe do slot 5 (`b5=0000`, limite=1); implementação coop local | `backup_classe_slot5_teste.json`, `COOP_LOCAL_IMPLEMENTACAO_06_12.md` |
| 10/12 | Sessão Dolphin: hook 268 B, pool[5] desvinculado, AppHangB1 | `RELATORIO_SESSAO_20261210.md` |
| 11/12 | AppHang congelado; auditoria de criação de ator/controlador; Etapa 1/1b; validação dinâmica confirmada | `AUDITORIA_CRIACAO_ATOR_E_CONTROLADOR_11_12.md`, `diag_etapa1_*` |
| 12/12 | Spawn PC07 (W4, decisões); monitor C++ aprovado; transição de área capturada; varredura PPC validada; fábrica `FUN_800EAE04` localizada | `DECISOES_TECNICAS_SPAWN_PC07.md`, `monitor_transicao_cpp_185611`, este documento |

## 15a. Tipos de cena, montaria 0x1F41 e registro de tipos (12/12/2026)

- **Descritores de cena (C):** `FUN_8007D150(DAT_805706E8)` seleciona 1 de 64 cenas;
  cada descritor tem contagem em `+0x5C` e array em `+0x60`; entradas de 0x24 B
  (`+0` tipo, `+4/8/C` floats, `+0x10` float, `+0x14`, `+0x18` flags, `+0x1C`,
  `+0x20` id). Varredura completa: 764 descritores (soma das contagens = 764).
- **Singleton (C):** um único descritor em todo o jogo tem a flag `0x02000000`:
  cena 7 #1, tipo 1, id `0x1F41` → o controlador `0x8036F2C8` é instanciado uma vez.
- **Sistema de montaria (C):** `FUN_801B0718` liga `+0xAC` e espelha a posição em
  `pool[0]`; `FUN_801B08A8` grava `+0xBC` = ator do pool; `FUN_801B0A04` desliga
  `+0xAC`; `FUN_801B0B54` desanexa, reposiciona e anima; comandos de script
  `0x11D/0x11E/0x11F` (`decomp_008.c:4367-4428`). `PROVÁVEL`: `0x1F41` = montaria,
  `+0xBC` = rider/carga, `pool[0]` = ator espelho.
- **Registro de tipos (C):** `FUN_8008722C` é carga de recurso visual, não registro.
  O registro é a lista em `0x8046DDEC` (`cena+0x524`), entradas de 0x28 B
  (`+4` recurso, `+8`, `+0xC`, `+0x10` tipo, `+0x20`), populada por
  `FUN_80089228` a partir de chunks HXHB/HXGB/HXMB/HXAB de um recurso **externo ao
  repositório**. Consulta: `FUN_800871EC/721C`; switch por tipo: `FUN_8008696C`.
- Detalhe: `AUDITORIA_COMPLETA_PROXIMA_ETAPA_RF_COOP.md`.

## 15b. Caminho de movimento normal do jogador (12/12/2026)

- **Cadeia (C):** stick `DAT_805711CC+0x58/0x5C` → `FUN_800C677C`/`FUN_800C6880`
  → `FUN_800C0B1C` (chamada por `FUN_800C0808` ← `pool[0] +0x10 = FUN_80067CF0`)
  → `FUN_800B00C0` grava `DAT_80571140+0xD30..+0xD38` e `+0xD50`
  → `DAT_80571140+0x0C = FUN_800B3C44` → `FUN_8007E314` → `vtable+0x170 =
  FUN_800B4428` (integração, colisão de solo, rampa) grava `+0xCF4..+0xCFC` e
  `+0x84..+0x8C` → `+0x10 = FUN_800B5F28` monta a matriz e grava o nó `+0x1668`.
- **Ordem de frame (C):** `pool[0]` (`+0x54/+0x0C/+0x10`) → lista `0x8046B7E4`
  (atores, inclui Raguna) → lista `0x8046AD74` (inclui `DAT_80571140`).
- **Identidade:** `DAT_80571140` (vtables `0x80366250` e variantes) **não é** um
  ator Raguna (`0x80363E80`); a fábrica `FUN_800EB4F0` não chama `FUN_8013DB70`.
- **PENDENTE:** associação entre `DAT_80571140` e o ator Raguna (`+0xE0`/nó);
  nenhum escritor estático de `ator+0xE0` recebendo o player foi encontrado.
- Detalhe: `AUDITORIA_DEFINITIVA_CAMINHO_MOVIMENTO_RAGUNA.md`.

## 15c. Associação Raguna ↔ player object (12/12/2026)

- **Chamadores de `FUN_800651D4` (`+0xE0`) — C:** `FUN_800731EC` (finalize slot 0x18
  → `DAT_80486404`), `FUN_800C5518` (montaria: `pool[0]+0xE0 = DAT_80571140`) e
  `FUN_800802F8` (anexação de subobjetos). Nenhuma chamada associa um ator
  `0x80363E80` a `DAT_80571140`.
- **C:** a única associação comprovada com o player é a da montaria, e a direção é
  `pool[0] → +0xE0 → DAT_80571140`.
- **C:** `DAT_80571140` não é ator Raguna; é entidade própria do jogador
  (movimento/ações/matriz/nó), classe `0x16A8` com vtables `0x80366250` e variantes.
- **PROVÁVEL:** o ator `0x80363E80` é uma entidade de personagem separada; a
  associação indireta com o player é **PENDENTE** (exige medição read-only).
- Detalhe: `AUDITORIA_ASSOCIACAO_RAGUNA_PLAYER_OBJECT.md`.
- **Plano consolidado (12/12):** `PLANO_DESTRAVAMENTO_MOVIMENTO_COOP.md` reúne a
  cadeia do Player Object, a tabela de escritores de posição, os bloqueios e o
  plano de medição. Decisão: **PARCIALMENTE**; nenhuma arquitetura de movimento
  aprovada.

## 15d. Controlador 0x8036F2C8: identidade fechada (12/12/2026)

- **R como controlador do jogador:** o movimento stick de `FUN_80180574` exige
  `+0xAC == 1`, e `+0xAC` só é escrito pelos scripts de montaria
  (`FUN_801B0718` = 1; `FUN_801B0A04` = 0). Fora disso ele só corrige altura de
  solo. É o sistema de montaria/anexação `0x1F41` da cena 7.
- **C:** `+0xBC` (`param_1[0x2F]`) só é escrito por `FUN_801B08A8`, chamada do
  comando de script `0x11E` com ator do pool (`FUN_800A4500(id)`); limpo por
  `FUN_801B0B54` (`0x11F`). Em jogo normal é 0. Identidade concreta: P.
- **R:** `plyr_*` são nomes de ícones de HUD/menus (junto de `vol_*`,
  `B_btn_*`, `btryPwr_*`, `T_Dialog`), não modelos de personagem.
- **C:** `DAT_80571140` tem 34 funções / 163 sítios de acesso em `text1`
  (limite inferior) — escala de um contexto por jogador.
- **Câmera:** classe própria (`FUN_80195CE8`/`FUN_801963A4`) sobre a tabela por
  cena; alvo primário P; FE fraco de âncora de altura em `pool[0]`.
- Detalhe: `AUDITORIA_IDENTIDADE_CONTROLADOR_E_ENTIDADE_JOGADOR.md`.

## 15e. Input físico por canal (12/12/2026)

- **C:** o jogo lê 4 canais de controle (`ReadAllControllerChannels`,
  `0x80043290`): bloco por canal de `0x954` B em `0x803BF6E8+canal*0x954`,
  `KPADReadControllerSamples` (`0x802BA63C`), struct de input do jogador em
  `+0x844` (`0x803BFF2C` no canal 0; 0x10C B).
- **C:** o stick `+0x58/+0x5C` é escrito por `ProbeControllerType` (`0x80043540`,
  `0x800435A4/AC`) a partir das amostras KPAD `+0x60/+0x64`.
- **C:** `DAT_805711CC = GetPlayerInputStruct(DAT_805711C8)`
  (`RefreshPlayerInputPointers`, `0x800A8474`; `GetPlayerInputStruct`,
  `0x80043C20`). `DAT_805711C8` = índice do jogador 0–3; só recebe 0 no DOL
  (`FUN_800A8424`).
- **C:** a hipótese histórica `0x803BFF2C + stride 0x954` está confirmada.
- **P:** segundo Player Object em runtime; controlador físico no Dolphin;
  identidade do corpo visível.
- Detalhe: `AUDITORIA_PRODUTOR_INPUT_E_SEGUNDO_PLAYER_OBJECT.md`.

## 15f. Ciclo de vida e duplicação do Player Object (12/12/2026)

- **C:** fábrica `FUN_800EB4F0` → `FUN_8014FB80` → `+0xC4 FUN_8007E210` (grava
  `+0x54` = índice) → `+0xC0 FUN_800AFB38` (L1/L2, nó `+0x59A`, visual via
  `+0x48 FUN_8007DF64`→`FUN_800622F8`, contadores globais `DAT_8049E2E0[idx]`).
  Tamanho `0x16A8` B no caso 0. Registro em `0x8046AD74` por `FUN_80075094`.
- **C:** destrutor `FUN_800E41CC → FUN_800AF8A0` libera nó/subobjetos/memória e
  **não** limpa `DAT_80571140`.
- **C:** a tabela de ações correntes é global (`DAT_805711D4+0x128`; troca por
  `FUN_8016D4D0/D614`); o Player guarda o objeto corrente em `+0xDA4`.
- **C:** 34 funções / 163 sítios acessam `DAT_80571140`; 14 são UI
  somente-leitura, ~10 exigem escopo.
- **H (incompleta):** alternância escopada de `DAT_80571140`; não resolve a
  tabela de ações global nem reentrância.
- **P:** corpo visível de Raguna; associação Player↔ator; coexistência de duas
  instâncias; segundo controle em runtime.
- Detalhe: `AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md`.

## 15g. Registro, update e teardown de duas instâncias (12/12/2026)

- **C:** lista `0x8046AD74` = `[head,+0][tail,+4][count,+8][free,+0xC]`, genérica,
  sem checagem de unicidade (`FUN_8007AEDC/B03C/AFCC`); nó do Player em `+0x15C`.
- **C:** teardown `FUN_80074C4C` remove o nó antes de `vtable+0x18 =
  FUN_800B29B0`, que **zera `DAT_80571140` incondicionalmente**
  (`decomp_004.c:12219`); depois `vtable+0x08 = FUN_800E41CC → FUN_800AF8A0`.
- **C (risco/vazamento):** destruir P2 com o global apontando para P1 apaga P1;
  `DAT_8049E470[idx]` é decrementado, `DAT_8049E2E0[idx]` não.
- **C:** tabela de ações estática/global (`DAT_804BF068..`, `FUN_8016CFE4`);
  Player aponta ação corrente em `+0xDA4`; estado interno dos objetos: P.
- **P:** gate `+0x9C` bit 31 do Player (sem escritor localizado; pode ser herdado
  do heap), inscrição/desenho do nó, transição de área com dois Players.
- Detalhe: `AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md`.

## 15h. IDs de binding × movimento do P2 (12/12/2026)

- **C:** `FUN_8014D9A4` tem 176 sítios literais; nenhum nos métodos do Player
  Object (`0x800Bxxxx`). O movimento normal do Player é nativo
  (`FUN_800B00C0 → FUN_800B4428 → FUN_800B5F28`) e não usa binding.
- **C:** os IDs no ciclo do ator são `0x36` (efeito/interação) e `0x35`
  (animação); o restante é UI, menu, script e efeito.
- **C:** o stick alimenta também a máscara de direção `DAT_803541C0` usada pelos
  registros/bindings (dois consumidores).
- **C:** a troca de ação do Player é nativa (`FUN_800B31A0/31DC` →
  `FUN_8016D4D0/D614`), não pelo interpretador de binding.
- **P:** estado interno dos objetos de ação da tabela `DAT_805711D4+0x128`;
  canal KPAD 1 funcional em runtime; POC não aprovada.
- Detalhe: `AUDITORIA_IDS_BINDING_MOVIMENTO_P2.md`.

## 15i. Plano do segundo Player (12/12/2026)

- **C:** update real do Player via `FUN_8005A4F0/A814` (fase 2 chama
  `DAT_80571140+0x0C/+0x10` se `+0x9C < 0`; fase 4 varre `0x8046AD74` com gate
  `+0x140`).
- **C:** nenhuma escrita explícita de bit 31 em `+0x9C` foi encontrada; a origem
  do valor é P (runtime).
- **FE:** objetos de ação stateless (50+ métodos sem escrita no objeto de ação);
  ~24 não decompilados P.
- **C:** teardown zera `DAT_80571140` sem identidade e não decrementa
  `DAT_8049E2E0`; correção mínima proposta `if (DAT_80571140 == param_1)`.
- **FE:** arquitetura C (Player original + segundo personagem com estado próprio,
  mundo compartilhado); nenhuma POC aprovada.
- Detalhe: `PLANO_IMPLEMENTACAO_SEGUNDO_PLAYER.md`.

## 15j. Decisão arquitetural pré-POC do P2 (12/12/2026)

- **C:** registro atual: `FUN_80075094` grava `DAT_80571140` e insere em
  `0x8046AD74` (nó em `+0x15C`); a fábrica não registra. Registro manual é
  possível em estrutura (H).
- **C:** update do Player: direto (`FUN_8005A4F0/A814`, gate `+0x9C < 0`) e pela
  lista (`+0x9C < 0` e `+0x140()==0`; `+0x140 = FUN_8005A80C` retorna `+0x1A8`).
- **C/P:** bit 31 de `+0x9C` é preservado, nunca escrito explicitamente; origem
  PENDING (heap/template).
- **C:** teardown zera o global incondicionalmente após `FUN_8006D7CC` (que pode
  ler o global via `FUN_800C4F2C`); `DAT_8049E470--`, `DAT_8049E2E0` sem par.
- **PARCIAL:** 36 ações, 74 métodos, 37 analisados sem estado, 37 não
  decompilados.
- **Arquitetura:** A/C híbrida; primeiro marco = segundo Player Object. Nenhuma
  POC aprovada.
- Detalhe: `DECISAO_ARQUITETURAL_PRE_POC_P2.md`.

## 15k. Desenho do ciclo de vida do P2 (12/12/2026)

- **Planejado (não executado):** contexto do mod com P1/P2, registro manual sem
  `FUN_80075094`, update escopado de `DAT_80571140`, input escopado de
  `DAT_805711C8`/`DAT_805711CC` + `FUN_800B00C0`, teardown escopado com correção
  de identidade.
- **Invariantes:** P1 preservado, canal 0 restaurado, refcounts não decrescentes,
  sem ponteiros de P2 em listas de P1, contadores não negativos.
- **Rollback:** savestate; despawn não é rollback.
- **P:** bit 31 de `+0x9C`, chamadas diretas `m0C/m10`, segundo índice na fábrica,
  callbacks com o global, 37 métodos de ação, render e transição de área.
- **Revisão (12/12):** o desenho é proposta, não ciclo fechado; registro manual é
  PARCIAL, segundo índice é NÃO COMPROVADO, escopo do global não cobre todos os
  efeitos, teardown por identidade é FE não validado. Rollback especificado por
  ledger de recursos + savestate.
- Detalhes: `DESENHO_CICLO_VIDA_P2.md` e `REVISAO_DESENHO_CICLO_VIDA_P2.md`.

## 15l. Auditoria mestra de continuidade (12/12/2026)

- **C:** vtable `0x80366250` fechada: `+0x5C/+0x60/+0x15C` vazios; `+0x4C` =
  `FUN_80064B54`; `+0x17C` = `FUN_80080058`; `+0x58` só campos do objeto;
  `+0x154/+0x178` → `FUN_800B3CE4` → `FUN_800B31DC` → tabela de ações;
  `+0xB8 = FUN_800B2674` único com `DAT_80571140` direto (fora de `m0C/m10`).
- **C/FE:** `FUN_8016D4D0/D614` leem a tabela e escrevem no Player
  (`+0xDA4`, `+0xEB4`, `+0xDA8`, `+0xDAC`); nenhuma escrita na tabela.
- **C:** 36 ações, 74 métodos únicos, 37 decompilados sem estado, 37 pendentes.
- **C (assembly 12/12):** os slots compartilhados `+0x18 = FUN_80150140` e
  `+0x1C = FUN_800B3E60` são `blr` puro (`4E800020`) — funções vazias, sem estado
  (cada uma é exatamente 4 B; a função seguinte começa em +4, `FUN_80150144` e
  `FUN_800B3E64`).
- **FE (assembly 12/12):** ferramenta reproduzível reconstruiu a tabela de ações
  pelo índice: **36 ações e 76 métodos únicos** (a contagem anterior de 74
  estava errada). Auditou todos: 0 escritas diretas no objeto de ação ou nos 3
  globais; 49 sem chamada indireta; callbacks separados por tipo de objeto =
  **65 `bctrl` na vtable do Player (24 métodos)**, **2 na vtable do objeto de
  ação (2 métodos, PENDENTE)** e **1 não resolvido** em subobjeto do Player
  (`0x8016B994`). Chamadas `bl` seguidas por 1 nível: nenhuma escrita global
  encontrada. Profundidade dos callbacks: P. Artefatos em
  `01-engenharia-reversa/acoes/auditoria_assembly/`.
- **P:** bit 31 de `+0x9C`, segundo índice na fábrica, segundo controle em
  runtime, associação Player↔ator, render/câmera.
- Detalhe: `AUDITORIA_MESTRE_CONTINUIDADE_RF_COOP.md`.

## 15m. Auditoria recursiva dos callbacks das ações (12/12/2026)

- **C:** 36 ações, 76 métodos, 68 `bctrl` (65 Player, 2 ACTION, 1 não resolvido),
  100 `bl`; profundidade 3 com detecção de ciclos.
- **C (recursivo):** 46 sem efeitos no grafo, 1 com callbacks no Player, 25 com
  acesso não resolvido, 3 com `bctrl` não resolvido, 1 com callback no objeto de
  ação.
- **R:** as 4 antigas "possíveis escritas no objeto de ação via `bl`".
- **R:** "nenhum método alcança globais" em profundidade 2: RNG
  (`0x80040B64`) e contador `DAT_80571300` (`0x8014C1B4`) são escritos por
  caminhos de 3 métodos.
- **C:** ACTION `+0x38` da ação `0x21` = `0x8016A334`; `+0x30` = NULL com chamada
  incondicional (alcançabilidade P).
- **C:** `Player+0x15F4 = &Player+0x15EC`, vtable `0x80368CE8`, slot `+0x0C =
  0x801551CC`.
- **P:** 25 acessos, 3 `bctrl`, alcançabilidade do NULL, profundidade além do limite.
- **Compartilhamento da tabela: NÃO COMPROVADO.**
- Detalhe: `AUDITORIA_RECURSIVA_CALLBACKS_ACOES_P2.md`.

## 15n. Caminho de animação do ator (12/12/2026)

- **C:** `ator+0x148` = componente embutido (vtable `0x803501E8`, init
  `FUN_8007021C` via `FUN_800F2A1C`); `+0x10 = FUN_8007038C`, sem globais.
- **C:** `FUN_80255A0C` = `__savegpr`; `FUN_800F31D8` usa `r3`/`r4` (a tese de
  contexto oculto pelo thunk está REFUTADA).
- **C:** `FUN_800EF65C` valida animação×classe por tabelas estáticas, sem Player.
- **C:** `FUN_80094864`: componente = `DAT_8049F1B6[(id-0x287)*0x10]`; `r5` = id,
  `r6` = `param_3`; grava tabelas por classe×componente.
- **Compartilhado (P impacto):** tabelas por classe/componente entre atores da
  mesma classe.
- **P:** `FUN_800EF88C`, bounds do índice, independência dinâmica.
- Detalhe: `CONSOLIDACAO_EVIDENCIAS_RF_COOP.md` §7B.

## 16. Regras operacionais e de segurança

Herdadas do `AGENTS.md` (raiz) e das instruções de sessão:

1. Nunca inventar endereços, funções ou resultados; distinguir fato, hipótese e teste pendente.
2. Não escrever na RAM/ROM/save/cave sem backup, plano de reversão e **autorização explícita e específica**.
3. Não aplicar patches nem carregar savestates sem autorização.
4. Não executar scripts de spawn/despawn sem autorização.
5. **Não usar `FUN_80073390(5)` como rollback.** Não executar `FUN_80073390(5)` nem `FUN_800A4490(5)` sem autorização específica.
6. Não executar `instalar_v3_e_spawn.py` nem `instalar_v4_completo.py` sem autorização.
7. Não fazer commits/push sem autorização.
8. Priorizar ferramentas de monitoramento **somente leitura**.
9. **Não confundir execução confirmada do jogo com spawn confirmado do segundo personagem.**
10. Materiais proprietários permanecem locais e fora do Git.
11. Não usar `0x8003CE20` como hook (é `blr`); hook auditado é `0x800F35E8`.
12. Central de documentação: `00-comum/docs/`.
