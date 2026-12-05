# Próxima Ação — Renderização

> **ATUALIZAÇÃO 05/12:** os dados 1-4 e 6 do experimento abaixo **já foram
> obtidos** na Fase 1 (criação do Raguna 2 no slot 5):
>
> | # | dado | resultado 05/12 |
> |---|---|---|
> | 1 | container do slot 5 | `0x92A07FC0` (66 filhos) |
> | 2 | count camada 0 | 6 entradas |
> | 3 | array camada 0 | ponteiros válidos |
> | 4 | camadas 1 e 2 | ler de novo |
> | 5 | entrada de pool passo `0x8C` | **PENDENTE** — não varrido |
> | 6 | callback `+0x5C` | `0x8007C164` CONFIRMADO |
>
> Resultado visual: **NÃO renderiza** (screenshots 23-11-04 a 23-17-03).
>
> **Próximo experimento (prioridade 1):** confirmar dinamicamente, via
> GDB, se `FUN_800318A8` é chamada com r3 = `0x92A07FC0` (raiz do Raguna 2)
> e se o `bctrl 0x80031878` recebe r4 = `0x92A0B318` com CTR = `0x8007C164`.
>
> **Contradição a resolver:** a captura de 05/12 mostrou r3 sempre
> `0x91db3ce0` no breakpoint `0x800318a8` — MAS a captura de 29/11 (LOG
> FATO 5) mostrou r3 = `0x92A020C0` (raiz do Raguna) na parada 27. O
> breakpoint em `0x8005a8e4` captura o caminho de UPDATE (pool[0]), não o
> de desenho do herói. Os dois caminhos coexistem.
>
> **Experimento mínimo recomendado (SOMENTE LEITURA)**

**Objetivo original (histórico):** determinar se o container criado pelo
mecanismo nativo (`ator+0x70`) já possui listas de desenho próprias e se
existe uma entrada de pool apontando para ele.

Esse é o único dado que falta para decidir se basta usar `FUN_800A4260` ou
se é necessário registrar manualmente a entrada de esqueleto.

---

## Dados necessários

| # | dado | endereço/função | como ler |
|---|---|---|---|
| 1 | container do slot candidato | `pool[slot]+0x70` | ler u32 |
| 2 | contador da camada 0 | `container+0x78` | ler u32 |
| 3 | array da camada 0 | `container+0x78+4` | ler u32 e as entradas |
| 4 | contador/camadas 1 e 2 | `container+0x80`, `+0x88` | ler u32 |
| 5 | entrada de pool com passo `0x8C` que aponta para o container | `FUN_80089454` / base a derivar | varredura somente leitura comparando `+0x7A4` |
| 6 | callback `+0x5C` das entidades das listas | cada entidade | ler u32; esperado `0x8007C164` |

---

## Como obter sem modificar o jogo

1. Confirmar um slot com `estado == 0` via `FUN_800731A8` (já documentado).
2. **Com autorização:** executar a criação nativa `FUN_800A4260(slot, &pos)`.
3. **Somente leitura:** ler os 6 dados acima na RAM.
4. **Somente leitura:** comparar com o container do Raguna original (`pool[7]+0x70`).

Critério objetivo:

- Se o container tiver listas com `count > 0` e callback `0x8007C164`, o registro no sistema de desenho está **CONFIRMADO**.
- Se además existir entrada com passo `0x8C` apontando para ele, a atualização de esqueleto também está **CONFIRMADA**.
- Se faltar a entrada `0x8C`, o próximo passo é descobrir qual função a cria — sem inventar endereço.

---

## Riscos

| Risco | Classificação |
|---|---|
| Ler memória de slot errado e interpretar lixo | MÉDIO — validar `estado` antes |
| Endereços de heap mudam entre sessões | CONFIRMADO em `AGENTS.md` — derivar de `pool+0x70` |
| Globais `DAT_803BE670...` compartilhados entre esqueletos | DESCONHECIDO |
| A criação nativa mudar o Raguna original | DESCONHECIDO — por isso precisa de autorização e captura |
| Hooks antigos deixados ativos | verificar `git status` e estado do projeto antes |

---

## Operações que exigem autorização explícita

- Chamar `FUN_800A4260` (escrita na RAM).
- Instalar qualquer breakpoint de escrita ou sonda.
- Injetar cave/hook.
- Reiniciar Dolphin ou carregar savestate.
- Tirar captura que envolva modificação do estado do jogo.

**Somente leitura está permitido agora.** A Etapa 2 do `PLANO_DE_IMPLEMENTACAO.md` continua bloqueada até autorização.

---

## Por que não fazer mais assembly estático por enquanto

As funções críticas já foram desmontadas e confirmadas:

- `FUN_800317E0` — despachante (confirmado nesta missão).
- `FUN_800318A8` — chamador com camadas (confirmado nesta missão).
- `FUN_8007C164` — callback de desenho (confirmado em missão anterior).
- `FUN_800623B4` — escrita de `+0x70` (confirmado em missão anterior).
- `FUN_8007B194` / `FUN_80089454` — atualização de esqueleto (documentado em `LOG.md`).

A próxima incógnita é **dinâmica**: o estado real do container recém-criado. Mais disassembly não a resolverá.
