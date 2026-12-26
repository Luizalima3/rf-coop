# PLANO T111 — Captura correlacionada da cadeia de renderização (slots 0, 5 e 7)

> **Data:** 25/12/2026 · **Natureza:** plano de sessão. NADA foi executado no
> Dolphin. Toda operação no emulador exige **autorização explícita nesta
> sessão** (AGENTS.md da raiz; autorizações antigas não valem).
> **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA · H = HIPÓTESE ·
> P = PENDENTE.

## 1. Pergunta única da T111

**Qual objeto o jogo submete efetivamente ao desenho como corpo do jogador local — e ele é o ator que recebe a escrita de movimento (slot 0, T83)?**

Sem essa resposta, qualquer cave de ataque/animação trabalha sobre um ator não comprovado (alerta da T108 sobre `DAT_8049B004` ser global por grupo).

## 2. Base de evidência já confirmada (não refazer)

| Fato | Estado | Fonte |
|---|---|---|
| Cadeia de desenho do PC00: ator → `vtable+0x14` (PC00 `0x803500D0` → `FUN_80067DCC`) → `FUN_800F2CBC` → `FUN_80064B98(ator, máscara)` → `FUN_800318A8(*(ator+0x70))` → listas `+0x78/+0x80/+0x88` → callback `+0x5C` (`0x8007C164` skinned / `0x8007BF90` não-skinned) → `FUN_80031620` → `FUN_8004CC20` + `FUN_8003A22C` (submissão) | C | `PROCEDIMENTO_MEDICAO_DESENHO_POR_FRAME.md`, `AUDITORIA_PASSES_RENDER_E_INSTANCIAS_PC00.md` |
| 3 chamadas/ator/frame em `FUN_80064B98` (máscaras `0x1/0x2/0x4`); só a lista `+0x78` tem entradas (10 no PC00, 8 no Raguna) | C (intervalos medidos 13/12) | idem, §11 |
| Raguna (vtable `0x80363E80`): `+0x14 = FUN_800555DC` é **setter de posição**, não desenho — o caminho de desenho do PC07 é **outro e ainda não mapeado** | C para o corpo | idem, §2 |
| Setter de movimento: `0x800661F4` escreve `slot0+0x84` (462 hits em caminhada; LR `0x800C27E0` em `FUN_800C234C` ← `FUN_800C68F0`) | C (T83) | `TAREFA_83_CAPTURA_PRODUTOR_LOCOMOCAO.md` |
| Puppet slot 5 e Raguna slot 7: composição idêntica (8 filhos, mesmos ponteiros de esqueleto, recursos L1 compartilhados), distância de 20 u em X | C (13/12) | `AUDITORIA_VISUAL_SLOT5_E_CORRELACAO.md` |
| Contador `0x80570FF4` = retrace de vídeo; ler antes/depois de cada parada | C | procedimento, §3 |
| **Discrepância não explicada:** PC00/slot 0 em `(-150.5, 1, 800.4)` longe de Raguna `(52, 1, 323)` — a raiz PC00 identificada pode NÃO ser a Eunice da tela | P | auditoria de passes, §4 |

Endereços de ator/raiz (`0x929E48E0`, `0x929EA3A0`, `0x929E8CE0`, `0x929FC940`) são **por sessão** — re-mapear no início de cada captura via `pool[0..32]`.

## 3. Ferramentas existentes (sem criar nada novo)

- `preflight_dois_dolphins.py` (T95) — somente leitura, antes de qualquer boot.
- Stub GDB do perfil `dolphin1` (porta 9090) — leitura + breakpoints internos (`Z1`/`z1`); **nunca** `P`/`G`/`M`; remoção garantida em `finally` (procedimento §5.5).
- `capturar_watchpoint.py` com `--tamanho-watchpoint` (T70) — watchpoint de 4 B em `slot0+0x84`.
- `captura_jogo.py` — imagem da janela Dolphin por PrintWindow (evidência visual).
- Leitura DME via shim — `pool[0..32]`, vtables, raízes, posições, listas.

## 4. Fases

**F0 — Offline (sem Dolphin, pode rodar a qualquer momento).** Conferir stub no `Dolphin.ini` do perfil, preparar roteiro de registro (CSV `frame,r3,r4,submissão,imagem`), definir orçamento de paradas (≤ 30 por medição).

**F1 — Boot autorizado + preflight.** Dolphin com perfil `dolphin1` e stub ativo; confirmar porta 9090; teste `Z1` instalar/remover com `OK`; carregar cena da casa; **input humano real** (sem automação de comandos na travessia).

**F2 — Remapeamento por sessão (parado).** Ler `pool[0..32]`: para slots 0, 5 e 7 registrar ator, vtable, vivo, classe (`+0xAC`), raiz (`+0x70`), posição mundial. **Checkpoint da discrepância:** a posição do ator com vtable PC00 bate com a figura na tela? Se NÃO bater, registrar como achado e seguir mesmo assim (a correlação de desenho decide, não a posição).

**F3 — Referência parada.** No mesmo intervalo de retrace: imagem da tela + raízes e contagem de entradas das listas `+0x78` dos três atores.

**F4 — Caminhada (correlação de movimento).** Pessoa caminha com o controle real; em paralelo:
1. watchpoint 4 B em `slot0+0x84` (setter `0x800661F4`) — registra quando o slot 0 recebe movimento;
2. `Z1` em `FUN_80064B98` — registra `r3`/`r4` por frame (PC00 vs. outros);
3. imagem da tela em 2–3 momentos da caminhada.
Descartar amostras em que o contador de retrace mudou entre leituras (regra §3 do procedimento).

**F5 — Ponto de decisão do desenho.** Se F4 não fechar a identidade: `Z1` em `FUN_8003A22C` ou no callback `0x8007C164` (submissão efetiva), registrando a cadeia pai→raiz→ator de cada geometria submetida durante a caminhada, e comparar com a raiz do slot 0.

**F6 — Slot 5 como controle distinto.** Confirmar que o caminho de desenho do puppet (PC07, caminho ainda não mapeado) é independente do do jogador local e que sua raiz nunca coincide com a submissão da F5.

**F7 — Análise e relatório.** Tabela frame × objeto × submissão × imagem; relatório `TAREFA_111_*.md` com legenda C/FE/H/P; atualização de `ESTADO_CONSOLIDADO.md`, `INDICE_CONTINUIDADE_IA.md` e README.

## 5. Árvore de decisão

| Resultado da F4/F5 | Conclusão | Consequência |
|---|---|---|
| Submissão do frame de caminhada deriva da raiz do ator que recebe `0x800661F4` | **Slot 0 é o corpo renderizado** (D) | Destrava seleção de animação/ataque sobre o slot 0; T111 encerrada com D |
| Submissão deriva de outra raiz (ex.: ator do slot 7) | **Slot 0 NÃO é o corpo** — refuta a premissa | Nova tarefa: mapear quem copia a transformação para o corpo desenhado (nó `+0xC0` detentor da raiz é o primeiro suspeito) |
| Imagem mostra corpo parado enquanto slot 0 se move | Há cópia/atraso em estrutura intermediária | Seguir cadeia de transformação antes de qualquer gameplay |
| Não conclusivo | Registrar exatamente o que faltou | Repetir com orçamento maior ou breakpoint mais profundo |

## 6. Segurança e limites

- Somente leitura + breakpoints internos do Dolphin; nenhuma escrita em RAM/ROM/save; nenhum spawn/despawn; savestates intocados.
- Breakpoints param o jogo: orçamento pequeno e retomada garantida (`z1` + `c` em `finally`); o jogo nunca termina parado.
- Não reiniciar o Dolphin sem autorização explícita (o stub exige reinício — pedir antes da F1).
- Suíte offline deve continuar verde após a tarefa (nada de Python de produção é alterado).
- A identidade só é declarada com correlação **imagem + submissão + movimento no mesmo intervalo**; posição coincidente sozinha não prova (lição da discrepância de coordenadas).
