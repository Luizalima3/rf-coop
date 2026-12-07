# Auditoria da Câmera Dupla — 06/12/2026

**Modo:** análise estática (decomp + documentos). Nenhuma escrita.

---

## 1. Pipeline gráfico documentado

| Função | Papel (evidência) |
| --- | --- |
| `FUN_802342E8` | pipeline principal de render (documentado) |
| `FUN_8004CA7C` | setup de câmera |
| `FUN_802543B0` | carrega matrices no GX |
| `FUN_802539E0` | setup de matriz |
| `FUN_8004CC20` | aplica matriz de desenho |
| `FUN_80031620` | matrizes de ossos (por entidade) |
| `FUN_802544A0/44F0/54548` | GX FIFO commands |

## 2. Análise estática (CAMINHO_DESENHO_DECOMP_06_12.md)

**Fatos comprovados:**

1. A matriz de câmera é passada como `r3` para o callback de desenho
   (`FUN_8007C164(camera, ent)` — seção 1.2 do documento de decomp).
2. A seleção de matriz de bone usa `ent+0x38 → mesh+0x28` (modo) e
   `param_1+0x38/+0x3C` (tabela de bones) — **cada entidade tem sua
   própria cadeia de matrizes de bone**.
3. O frustum cull (`FUN_8007b7cc → b204/b504`) usa a câmera passada
   globalmente (`FUN_8004d970()`) — **câmera é um estado global único**
   por frame.

**Implicações para câmera dupla:**

| Componente | Independente por ator? | Comprovação |
| --- | --- | --- |
| Matriz de bone/modelo | ✅ Sim — cadeia própria por entidade | `FUN_80031620` |
| Matriz de mundo | ✅ Sim — `pool+0x40` copiado para `raiz+0x00` | `MAPA_POOL_ESQUELETO.md` |
| **Câmera (projeção/visão)** | ❌ **Não — global única** (`FUN_8004d970`, `FUN_800450e8`) | pipeline |
| Viewport/scissor | ❌ Não investigado | — |

**Conclusão estática:** o pipeline **permite** dois personagens com
modelos e matrizes independentes desenhados **na mesma câmera** (já
comprovado visualmente em 06/12 — dois corpos na taverna). Câmeras
independentes exigem **dois passes de render com troca de câmera entre
eles** — possível em GX (viewport/scissor por passe), mas:

- o jogo desenha a cena inteira em um passe com uma câmera global;
- um segundo passe duplicaria o custo de render (o jogo já roda a
  ~30 FPS);
- a interface (UI/HUD) teria que ser renderizada uma vez só.

## 3. Classificação

**CÂMERA DUPLA: NÃO TESTADO** (bloqueado pelos componentes anteriores —
controle e animação independentes). A viabilidade estática existe
(2 passes GX), mas é o componente de maior custo e deve vir por último.

## 4. Pré-requisitos para implementar (futuro)

1. Confirmação de movimento/interação independentes (dispatcher).
2. Segundo passe de render: interceptar o ponto onde a câmera é
   aplicada (`FUN_8004CA7C`/`FUN_8004CC20`) e repetir o passe com a
   matriz do 2º ator, trocando viewport/scissor.
3. Máscara de UI para desenhar o HUD apenas no primeiro passe.
