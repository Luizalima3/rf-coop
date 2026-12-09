# MISSÃO MESTRA — DESCObERTAS SOBRE REGISTRO GLOBAL DO CONTROLADOR

## RF-Coop — Rune Factory Frontier NTSC-U

**Data:** 09/12/2026 · Modo READ-ONLY · Fonte: dump Ghidra real

---

## 1. Os 4 callbacks de `FUN_800A3310` (TAREFA 2)

Os callbacks NÃO registram nem inicializam o controlador — **são adaptadores de acesso ao "script/blackboard"** do herói (via `FUN_80097DA4()` = ponteiro global, offset **+0x5C**):

| Callback | Endereço | Faz o quê | Função real chamada | Modo |
| --- | --- | --- | --- | --- |
| `FUN_80096BC0` | 0x80096BC0 | **LEITURA** de propriedade (id `param_9`, tipo `-2`) do blackboard do herói | `FUN_8010EBD4(..., *(hero+0x5C), -2, &out, 0x2, ...)` | ESTÁTICA |
| `FUN_80096C00` | 0x80096C00 | **ESCRITA** de propriedade (id = `param_10`, tipo `-3`) no blackboard | `FUN_8010EBD4(..., hero+0x5C, -3, &val, 0x1, ...)` | ESTÁTICA |
| `FUN_80096C40` | 0x80096C40 | **LEITURA multi-valor** (tipo default) — copia `local_18` para `*param_9` | `FUN_8010EC48(..., hero+0x5C, ...)` | ESTÁTICA |
| `FUN_80096C94` | 0x80096C94 | **TESTE de existência/flag** (retorna bool via countLeadingZeros) | `FUN_8010EBD4(..., hero+0x5C, param_9, 0, 0x1, ...)` | ESTÁTICA |

**Respostas:**

- **A. Quem registra o controlador?** NINGUMA dessas 4. O registro acontece dentro de `FUN_800A3310` (não desmontada por completo) — os callbacks são apenas *shapes* de acesso a propriedades.
- **B. Inicializa estruturas auxiliares?** Não.
- **C. Associa controlador ao jogador?** Não — usam o herói global via `FUN_80097DA4()` (**dependência de P1**).
- **D. Configura buffers de comandos?** Não.
- **E. Cleanup?** Não.
- **F. Ordem:** definidos por `FUN_800A3310` como tabela de ops (read/write/read-multi/has) — a ordem de chamada depende do sistema de propriedades, não fixa.
- **G. 1× ou várias×?** Várias× por uso do sistema de propriedades.
- **H/I.** **CRÍTICO:** todos leem `FUN_80097DA4()+0x5C` = **herói global**. Um controlador P2 construído com esses callbacks ficaria **acoplado ao P1** no sistema de propriedades. Para P2 independente seria necessário alternar o retorno de `FUN_80097DA4` ou duplicar os callbacks com outra base — primeiro indício real de que **Alternativa B tem acoplamento oculto**.

## 2. Consumidores de `+0x3314` (TAREFA 3)

| Função | Endereço | Acesso | Semântica |
| --- | --- | --- | --- |
| `FUN_800A3580(entity, idx)` | 0x800A3580 | **ESCRITA** | `if (idx < 2) *(int*)(entity+0x3314) = idx` — **VALIDA idx<2** |
| `FUN_800A3590(entity)` | 0x800A3590 | **LEITURA** | retorna `*(entity+0x3314)` |
| `FUN_800A2D40(entity)` | 0x800A2D40 | **LEITURA** | retorna `*(entity + idx*4 + 4)` — **tabela de 2 ponteiros em entity+0x04/+0x08** |
| `FUN_800A3570/800A3578` | 0x800A3570/78 | leitura | campos vizinhos +0x3318/+0x331C |

**Descoberta crítica (ESTÁTICA):** `+0x3314` **não é um índice global de jogador** — é um **índice LOCAL da entidade (0 ou 1) para uma tabela de 2 ponteiros de controlador embutida na própria entidade** em `entity+0x04` e `entity+0x08`!

```c
FUN_800A2D40(ent) { return *(ent + *(int*)(ent+0x3314)*4 + 4); }
// equivale a: ent->controllers[ent->ctrl_index]
```

- `FUN_800A3580(ent, 0)` no fim da criação (decomp_003.c:20960) inicializa o índice para o **1º** controlador.
- Os 2 ponteiros de controlador (`+0x04`, `+0x08`) são preenchidos pelo loop de 2 iterações de `FUN_800A3310` (piVar9[1] = resultado de `FUN_8009BBBC`, 2× — decomp_003.c:20950–20959).
- **O valor 1 é válido** (validação `idx<2`).
- **A entidade já possui espaço para DOIS controladores!**

Isso muda tudo: o jogo **já tem suporte nativo** a 2 controladores por entidade — basta preencher o 2º slot (`entity+0x08`) com um controlador válido e alternar `+0x3314` entre 0/1.

## 3. Objetos arena 10 / `FUN_801A62C4` (TAREFA 4)

`FUN_801A62C4(list, data, count)` (decomp_014.c:4817): constrói uma **lista de vetores de 0xC bytes** (`[ptr, ?++, size>>1]`) — é um **wrap de tabela de dados** (sprite/anim/lookup), não um "listener". Específico de P1? Não — é genérico; `param_9[6]` é um campo da estrutura de recursos.

## 4. Mapa de comandos (TAREFA 5) — do uso real no jogo

Extraído de decomp_008.c (11428–11598) e decomp_009.c — valores escritos pelo gameplay:

| Cmd | Escrita típica | Significado provável |
| --- | --- | --- |
| 0 | `FUN_8009BF04(ctrl,0,...)` vários contextos | ação/atk principal |
| 1 | `(bVar10+9)/10` e `iVar3` | direção/eixo |
| 2 | `(bVar10+9)/10`, `iVar3` | eixo secundário/velocidade |
| 3 | `(uint)bVar10` | estado/movimento |
| 4 | `-(bVar9&5)>>0x1f`, `uVar5&0xff` | flag/botão |
| 5 | resultado de vtable+0x30 | alvo/interação |
| 6 | 0 ou 2 | modo/submodo |
| 7 | `FUN_80116608(...)` | ângulo/direção calc |
| 8 | `bVar9>>1&1` | toggle |
| 9 | lido por `FUN_8009BF34(ctrl,&out,9)` | persistente |

Intervalo válido: **0–9** (`FUN_8009BF04` valida `code<=9`). Códigos 0x8D–0x218/0x21A/0x21D são da **vtable de leitura de propriedades** (`FUN_8009A8D0`), não do buffer +0x28.

## 5. Registro global (TAREFA 6)

- **Tabela de controladores = embutida na entidade** (`+0x04`, `+0x08`) — não é tabela global separada.
- `DAT_805711C0` = **ponteiro da entidade herói** (não do controlador) usado como atalho por `FUN_80097DA4`.
- Remoção: `FUN_8009BD68` (unlink da lista da arena) + `FUN_800996E4`.
- **Rota nativa de atualização individual EXISTE:** `FUN_800A3220(entity, code, val)` → `FUN_800A2D40(entity)` → ctrl do índice atual da entidade. Se `+0x3314=1`, os comandos vão para o 2º controlador **sem tocar globais P1**.
- `FUN_800A7AA8(idx)` = wrapper global: `FUN_800A3580(hero, idx)` — troca o controlador ativo do herói (usado pelo jogo para cutscenes etc.).

## 6. Implicações para a arquitetura P2

1. Alocar ctrl2 (mesma cadeia `FUN_80097EA8`, já mapeada na Missão 4).
2. Escrever `pool5+0x08 = ctrl2` (o 2º slot da tabela local — **não documentado antes**).
3. `FUN_800A3580(pool5, 1)` para ativar.
4. Dispatcher escreve comandos em `ctrl2+0x28+cmd*4` (cmd 0–9).
5. **Risco residual:** callbacks de propriedade (Tarefa 2) ficam presos ao herói; se a lógica da entidade 2 usar o sistema de propriedades, ela lerá dados do P1 — mitigável trocando `FUN_80097DA4` durante a janela (volta ao problema dos globais) **ou** verificando se pool5 usa esse sistema.

**Ponto 1×/frame:** ainda não identificado — permanece bloqueio.
