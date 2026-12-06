# Camera dupla no RF Frontier - investigacao 06/12/2026

**Escopo:** somente investigacao estatica, leitura de arquivos e preparacao
offline. Nenhuma escrita na RAM, nenhuma cave executada, nenhuma ISO/save
alterada, nenhum commit. A ferramenta de navegacao integrada foi negada por
configuracao; as referencias externas foram lidas via HTTP por shell.

---

## 1. Referencias externas (tecnicas aplicaveis)

### 1.1 2P-Reloaded (Shadow the Hedgehog)
Repositorio: github.com/ShadowTheHedgehogHacking/2P-Reloaded.
O repo publico contem apenas README, arquivos ISO editados, tres patches
ASM e um arquivo Gecko (code/GUPR8P.ini); a distribuicao real e xdelta.
Nao ha codigo-fonte C. Tecnicas observadas nos codigos:

- uma variavel global de "split ativo" (0/1) e lida dentro da funcao de
  renderizacao para escolher qual jogador esta sendo desenhado;
- os códigos "Vertical SplitScreen" e "Horizontal SplitScreen"altera
  alternam um valor de modo (1 vs 2) e o desativam apos determinado frame;
- o modo widescreen altera constantes de projecao e escreve valores como
  0.75/-0.75 e 1.0/-1.0 em duas palavras de matriz (equivalente a escalar
  e deslocar a projecao para meia tela);
- ha codigo injetado em area de cave que monta esses valores;
- opcoes separadas ajustam FOV, escondem pontuacao e legendas para dar
  espaco ao segundo viewport;
- o README alerta que o mod e muito intensivo de CPU e recomenda
  overclock do PowerPC no Dolphin.

### 1.2 2P-ShdTH (codigo ASM publico)
Repositorio: github.com/ShadowTheHedgehogHacking/2P-ShdTH. Arquivos
relevantes lidos:

- `RenderChunks_Per_Splitscreen.asm`: o estado de visibilidade de chunks
  passa de 0/1 para 0/1/2/3 (1 = P1, 2 = P2, 3 = ambos). No render, le a
  variavel de split ativo e suprime chunks do outro jogador. A logica de
  visibilidade e calculada para os dois jogadores uma unica vez; o render
  apenas filtra.
- `Partner_Use_Activated_PlayerCamera.asm`: parceiros usam a camera do
  jogador ativo; ha uma variavel que identifica de qual player e o controle.
- `BossCams_V4_Core.asm`: ha dois pares de "holder/holderRoot" por jogador;
  antes de renderizar, o par correspondente e copiado para a estrutura ativa.
**Licao transferivel (sem copiar enderecos):** separar estado de camera por
jogador, escolher qual estado esta ativo no momento do desenho, e repetir
apenas o desenho com projecao/viewport diferentes. A logica de mundo roda
uma vez; o render e que e filtrado/duplicado.

### 1.3 Documentacao GX
A API GX do Wii separa claramente: GXSetProjection (matriz de projecao),
GXLoadPosMtxImm/GXLoadNrmMtxImm (matrizes de posicao/normal), GXSetViewport
e GXSetScissor (regioes no EFB), GXSetScissorBoxOffset, e GXCopyDisp para
apresentar o quadro. Isso confirma que trocar projecao e viewport entre
passes e uma operacao normal da pipeline, nao uma gambiarra.

---

## 2. Mapa do pipeline do RF Frontier (CONFIRMADO estaticamente)

### 2.1 Projecao
- `FUN_802342E8` constroi matriz de projecao a partir de 6 limites e
  escreve 16 floats.
- `FUN_8004C888` chama essa funcao com os limites basados em
  `FLOAT_805721C8..D4` e guarda o resultado em `0x803C6308`.
  Valores lidos de `data7.bin`: `0`, `480`, `0`, `640`, `0`, `-1`;
  `FLOAT_805721D8 = 1.0`.
- `DAT_803C6300` e um cache do modo de projecao.
- `FUN_8004CA7C(mode)` reenvia a projecao: se `mode != cache`, chama
  `FUN_802543B0(&0x803C6308,1)` (equivalente a GXSetProjection),
  `FUN_802544A0(&0x803C6348,0)`, `FUN_80254548(0)` e mais funcoes de
  estado, depois atualiza o cache.
- `FUN_802543B0` escreve a matriz no contexto GX em `0x80576C88+0x528`
  e marca o bit `0x8000000` em `+0x5FC`.

### 2.2 Viewport / scissor
- `FUN_802539E0(left,right,top,bottom,flags,arr)` emite comandos FIFO
  `0xEE`, `0xEF`, `0xF1`, `0xF2` em `0xCC008000` - sao os registros de
  viewport/scissor/clip. E chamada por `FUN_8004CA7C` com constantes.
- `FUN_80251EB4` e `FUN_80251E90` configuram estados de pixel/alpha no
  contexto GX (`0x80576C88+0xB8..0xC4`, `+0x254`, bits em `+0x5FC`).

### 2.3 Matriz de visao / modelo
- `FUN_8004CC20(param, matriz)` e o ponto central. Se `matriz == NULL`,
  copia `FUN_8004D970()+0x28` para `0x803C6378..0x803C63A4` e zera/define
  os termos de `0x803C63D8..0x803C6404`. Se ha matriz, compoe
  `FUN_802337A0(view, matriz, &0x803C6378)` e copia 12 floats para
  `0x803C63D8..`. Depois chama `FUN_80233964`, `FUN_802544A0`,
  `FUN_802544F0`, `FUN_80254548`.
- `FUN_802544A0` emite `0xB0000 | indice` e 12 floats para o FIFO
  (equivalente a GXLoadPosMtxImm).
- `FUN_802544F0` emite `0x80000 | indice*3` e 9 floats
  (equivalente a GXLoadNrmMtxImm).
- `FUN_80254548` atualiza o indice de matriz em `0x80576C88+0x80` e marca
  `0x4000000` em `+0x5FC`.
- Chamadores de `FUN_8004CC20`: `FUN_80031620` (2 chamadas, uma por ramo
  de esqueleto), `FUN_8004C888`, `FUN_8004D368` e `FUN_8007BF90`.
**Ponto decisivo:** `FUN_80031620` chama `FUN_8004CC20(0, ent+0x50)` ou
`FUN_8004CC20(0, NULL)` imediatamente antes de desenhar cada personagem.
Ou seja, a matriz global e recarregada no GX por entidade. Isso **refuta**
a conclusao anterior de que a matriz global impede duas cameras: basta
trocar o conteudo de `0x803C6378` (ou chamar `FUN_8004CC20` com a matriz
da camera 2) entre os dois passes.

### 2.4 Desenho e atualizacao
- Desenho: `FUN_800318A8` -> `FUN_800317E0` -> `bctrl 0x80031878` ->
  `FUN_8007C164` -> `FUN_80031620` -> `FUN_8003A22C` (stream de vertices).
- Atualizacao logica: `FUN_800938DC` -> `FUN_800F35D4` -> `FUN_8006454C`;
  matriz mundo do ator em `+0x40` e escrita por `FUN_802337A0`.
- Timers/animacao: `FUN_80035500`/`FUN_800355AC` tem 25 chamadores; devem
  rodar uma unica vez por frame.
- UI: desenhada fora do caminho `FUN_800318A8`; deve permanecer em tela
  cheia apos os dois passes.

**Nao executar duas vezes:** movimento, IA, fisica, atualizacao de
animacao, timers, particulas com tempo, eventos de jogo. Repetir somente:
configurar projecao/viewport/scissor, carregar matrizes, percorrer a lista
de desenho e enviar vertices.

---

## 3. Estados a salvar/restaurar entre passes

| Estado | Endereco/funcao | Acao |
|---|---|---|
| Projecao | `0x803C6308`, cache `0x803C6300`, `FUN_802543B0` | recalcular para meia tela e forcar reenvio |
| Matriz visao/modelo | `0x803C6378..0x803C6404`, `FUN_8004CC20` | trocar antes de cada passe |
| Matriz normal | `0x803C63A8..`, `FUN_802544F0` | recarregada por `FUN_8004CC20` |
| Indice de matriz GX | `0x80576C88+0x80`, `FUN_80254548` | mascarar 0x3F |
| Viewport/scissor | FIFO `0xEE/0xEF/0xF1/0xF2` via `FUN_802539E0` | configurar por passe e restaurar |
| Depth/cull/alpha/TEV | `0x80576C88+0xB8..+0xC4`, `+0x254`, `FUN_80251EB4/90` | preservar ou reconfigurar |
| Texturas/efeitos | caminho `FUN_8003DD7C` | normalmente idempotente; validar |
| EFB | uma unica EFB, sem copy intermediario | desenhar P1 e P2 na mesma EFB |

---

## 4. Comparacao das alternativas

| Alternativa | Vantagens | Riscos | Custo | Dolphin |
|---|---|---|---|---|
| A - dois passes sequenciais na mesma EFB | menor alteracao; reutiliza `FUN_800318A8`; matriz ja e recarregada por entidade | exige sincronizar projecao/viewport/scissor e cache; UI pode ser desenhada duas vezes | ~2x desenho de mundo; logica uma vez | compativel |
| B - regioes diferentes da EFB (viewport+scissor) | isola geometricamente os jogadores; natural com GX | exige ajuste de scissor box e profundidade; cortes nas bordas | igual a A | compativel |
| C - EFBs separadas e composicao | cameras totalmente independentes | exige copiar EFB, texturas e composicao; muito custoso e invasivo | alto | possivel, mas arriscado |
| D - arquitetura adaptada dos mods GC/Wii | padrao comprovado em Shadow | nao ha fonte C; apenas patches; enderecos nao transferiveis | medio | comprovado nesses jogos |

**Recomendacao:** hibrido A+B - dois passes sequenciais na mesma EFB,
com viewport e scissor distintos e projecao recalculada por passe. A UI e
desenhada uma vez, em tela cheia, apos os dois passes. C so se A+B falhar.

---

## 5. Pontos de hook e plano de implementacao

1. **Antes do passe 1:** salvar projecao (`0x803C6308`), matriz
   (`0x803C6378`), cache `0x803C6300` e estado de viewport; aplicar
   projecao/viewport da metade esquerda (ou superior).
2. **Passe 1:** chamar o despachante de desenho com a raiz do Raguna 1.
3. **Entre passes:** recompor projecao da metade direita (ou inferior) e
   chamar `FUN_8004CC20` com a matriz da camera 2; trocar viewport/scissor.
4. **Passe 2:** chamar o mesmo despachante com a raiz do Raguna 2.
5. **Depois:** restaurar projecao/viewport/scissor originais; desenhar UI.

**Nao hookar:** `0x800F35E8` / `FUN_800F35D4` / `FUN_8006454C` (update).
**Hook candidato:** ponto de chamada de `FUN_800318A8` (a identificar com
precisao; ainda nao mapeado nesta investigacao) e o retorno de
`FUN_8004CA7C` para forcar o reenvio de projecao.

**Pre-requisito:** cave montada com Keystone (registradores numericos) e
autorizacao para injetar. Nada disso foi executado.

## 6. Prototipo offline

`00-comum/ferramentas/prototipo_split_screen.py` calcula as matrizes de
projecao para vertical/horizontal a partir dos limites lidos de
`data7.bin`, imprime os valores e gera (somente em memoria) um stub
PowerPC com Keystone. Nao escreve na RAM nem injeta nada.

## 7. Plano de teste (futuro, NAO executado)

- Capture A/B: uma camera vs duas, comparando matriz `0x803C6378` e
  projecao `0x803C6308` no inicio de cada passe.
- Verificar que frame counter e timers avancam uma unica vez por frame.
- Verificar que cada metade mostra apenas seu personagem (scissor).
- Verificar que a UI aparece uma unica vez e em tela cheia.
- Verificar estabilidade apos troca de cena.
- Controle positivo: jogo sem o mod continua identico.

## 8. Riscos e limitacoes

- `FUN_802539E0` e `FUN_802543B0` sao reconstrucoes de compiler; o
  mapeamento exato para GXSetViewport/GXSetProjection e inferido pelo
  formato dos comandos FIFO, nao confirmado por simbolos.
- Ponto exato de chamada de `FUN_800318A8` ainda nao identificado.
- Nao ha fonte C dos mods de referencia; tecnicas extraidas de patches.
- Nenhum teste funcional foi feito; camera dupla **nao** esta implementada
  nem validada.

