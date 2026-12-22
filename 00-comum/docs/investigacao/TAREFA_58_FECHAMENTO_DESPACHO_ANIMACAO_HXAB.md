# TAREFA 58 - DESPACHO RECORRENTE DA ANIMACAO HXAB E ORIENTACAO DO ATOR

> Data: 22/12/2026. HEAD: `eb2ace8f` (auditoria T57). Natureza: analise
> estatica no decomp versionado + leitura SOMENTE-LEITURA em Dolphin ja aberto
> (`SessaoLeitura`, `PROCESS_ACCESS_READ`). Nenhuma escrita, nenhum breakpoint,
> nenhum hook, nenhum savestate, nenhum spawn/despawn, nenhum Dolphin
> aberto/encerrado. `REUTILIZACAO_SLOT5_COMPROVADA = False`.
> Legenda: C = confirmado estaticamente · D = confirmado dinamicamente ·
> O = apenas offline · H = hipotese · P = pendente · R = refutado.

## 1. Correcao de premissa

A premissa "nao foi localizado um chamador recorrente por frame do metodo
`+0x4C`" esta **REFUTADA (C)**: existe uma cadeia recorrente completa que
chega a `+0x4C` a cada frame do update de ator.

O que se confirmou e o que se explicou:

- `+0x4C` da vtable do ator `0x80363E80` e mesmo `FUN_80064B54` (resolvido no
  DOL real, nao por nome).
- O update por frame `FUN_80074EB8` chama `+0x0C` = `FUN_8013DD20`, que chama
  `FUN_80093790`, que chama `FUN_800F2C58`, que chama `FUN_800625B8`, que
  despacha `+0x4C`.
- O relogio `+0x54` congelado observado anteriormente **nao** prova ausencia da
  cadeia: nas duas instancias abertas o laco de update de atores estava
  PAUSADO no momento da leitura (evidencia em §6).

## 2. Vtable real do ator `0x80363E80` (lida do DOL) - C

| Entrada | Alvo | Papel conhecido |
|---|---|---|
| `+0x08` | `FUN_8013DBCC` | construtor base |
| `+0x0C` | `FUN_8013DD20` | update do efeito acoplado -> `FUN_80093790` |
| `+0x10` | `FUN_800938DC` | update dos 12 componentes |
| `+0x18` | `FUN_8013DCB0` | destrutor de classe |
| `+0x48` | `FUN_8013DC80` | construtor virtual |
| **`+0x4C`** | **`FUN_80064B54`** | **avalia a animacao do no visual** |
| `+0x54` | `FUN_8013DF88` | spawn/vinculo de ator |
| `+0x8C` | `FUN_800F3888` | confere o def e reconstroi o visual |
| `+0x98` | `FUN_8006E668` | som/direcao (nao input) |

## 3. Cadeia recorrente ate o avaliador HXAB - C

```text
FUN_80074EB8  (update por frame das listas 0x8046B7E4 / 0x8046AD74)
  -> vtable +0x0C = FUN_8013DD20
       -> FUN_80093790(param_1)          (decomp_003.c:9169-9211)
            -> FUN_800F2C58(param_1)     (decomp_006.c:17834-17847)
                 -> FUN_800625B8(param_1) (decomp_002.c:267-...)
                      -> vtable +0x4C = FUN_80064B54(param_1)
                           -> FUN_800355AC(*(param_1+0x70), 0)
                                -> FUN_80035500(no)  avanca +0x54
```

`FUN_80035500` (`decomp_000.c:4269-4302`):

```text
duracao = *(HXAB + 0x18)
+0x54  += +0x58 * *(HXAB + 0x1C)
se (+0x54 >= duracao) e flag bit0 limpa: +0x54 = duracao (para)
```

## 4. Guardas que podem interromper a cadeia - C

| Guarda | Condicao de parada | Consequencia |
|---|---|---|
| `FUN_80093790` | `ator+0x254 == 3` | pula `FUN_800F2C58` |
| `FUN_800625B8` | `ator+0xF8 == 0` (flag de esqueleto) | nao chama `+0x4C` |
| `FUN_800355AC` | `no+0x48 == 0` (sem HXAB) | retorna sem avancar |
| `FUN_80035500` | `+0x54 >= duracao` e flag bit0 limpa | relogio para no fim |
| `+0x58` | velocidade 0 | relogio nao avanca |

## 5. Animacao por componente - C

A vtable do componente (12 subobjetos em `ator+0x26C`) e `0x803501E8`. Seu
metodo `+0x10` e `FUN_8007038C`. A auditoria do corpo inteiro (244 linhas)
mostra chamadas a `FUN_802337A0`, `FUN_80233A2C`, `FUN_800315C0`,
`FUN_80070760`, `FUN_8007091C` - **nenhuma chamada a `FUN_800355AC`**.
Conclusao: os componentes convertem/aplicam matrizes, mas **nao avancam o
relogio HXAB**. O avancador continua sendo o `+0x4C` do no visual.

## 6. Evidencia dinamica somente-leitura (22/12/2026) - D

Ferramenta: `SessaoLeitura` (OpenProcess com `PROCESS_ACCESS_READ` apenas).

| Medida | PID 24664 | PID 1456 |
|---|---|---|
| frame avancando | sim (~60/s) | sim |
| ator da lista | `0x929EA3A0`, vtable `0x80363E80`, slot 7 | `0x929EF340`, vtable `0x80351608` |
| `+0xF8` (flag esqueleto) | 1 | 1 |
| `+0x254` | 0 | 0 |
| `+0x9C` | `0xA8000000` (bit31=1) | `0xA8000000` |
| no `+0x70` | `0x92A020C0` | `0x92A020C0` |
| HXAB (`no+0x48`) | `0x921C3700` (magic HXAB, duracao 180, passo 1) | `0x92144000` (duracao 65, passo 1) |
| `+0x54` / `+0x58` | 56.0 / 1.0, congelado por varios segundos | 12.0 / 1.0, congelado |
| contadores do dispatcher (hook instalado) | hook ausente nesta instancia | `total=78596`, `hits=0`; **delta 0 em 2 s** |

A ultima linha e decisiva: em PID 1456 o hook `0x800F35E8 = 0x48314A18` esta
instalado, mas `hits/total` nao avancam - o **laco de update de atores nao esta
executando** (jogo em menu/dialogo ou fora de gameplay). Por isso o relogio
HXAB fica parado mesmo com `+0xF8=1`, `+0x254=0`, HXAB valido e velocidade 1.

Isso NAO prova que o relogio avanca em gameplay; prova que a observacao
anterior ocorreu com o laco pausado, eliminando a explicacao "nao existe
chamador".

## 7. Orientacao - o que nao se pode assumir

- `+0x14` continua **H**, nao yaw comprovado.
- `FUN_801AA230` (`decomp_014.c:8263`) realmente acumula um angulo em
  `obj+0xF14` (`piVar9[0x3c5]`, indice de palavra) e suaviza a orientacao, mas
  **nao esta na vtable `0x80363E80`** nem na do componente, e **nao tem
  chamador direto no dump** - so pode ser alcancada virtualmente por outra
  classe. Atribui-la ao nosso ator seria inventar. P.

## 8. Classificacao

| Afirmacao | Classificacao |
|---|---|
| `+0x4C` do ator = `FUN_80064B54` | C |
| Cadeia recorrente `+0x0C -> ... -> +0x4C -> FUN_800355AC` existe | C |
| Componentes nao avancam o relogio HXAB | C |
| Relogio congelado observado com o laco de update pausado | D |
| Relogio HXAB avanca durante gameplay | P (a testar) |
| `+0x14` e o yaw | H |
| `FUN_801AA230` atende nosso ator | P (sem evidencia; provavelmente outra classe) |

## 9. Proximo experimento revisado

**Captura somente-leitura em gameplay confirmado**, amostrando por frame:

1. `hits/total` do dispatcher (prova de laco ativo; exige a instancia com hook);
2. `no+0x54`, `no+0x58`, `no+0x30`, `HXAB+0x18`, `HXAB+0x1C`;
3. `ator+0xF8`, `ator+0x254`, `ator+0x9C`;
4. TRS `+0x98..+0xBC` de 2-3 ossos para correlacionar pose com relogio.

Criterio de sucesso: com o laco ativo (hits/total crescendo), `+0x54` deve
avancar ~`+0x58 * HXAB+0x1C` por chamada. Se avancar, o problema do puppet nao
e o despacho, e sim nao ter uma animacao/trilha atribuida (proximo alvo:
`FUN_800F33F8`/`FUN_800F34C8`). Se nao avancar com o laco ativo, a guarda real
sera medida (e nao adivinhada).

Risco: nenhum (leitura). Reproducibilidade: alta. Nao exige GDB nem DAP.

## 10. Experimento de carga PC00N executado (22/12/2026) - D

Com autorizacao explicita do usuario e slot 5 em estado 0 (recuperado por reset
verificado da palavra de estado, backup em JSON):

- escritas: `idx 0x19->0`, `L3 0x0C->2`, mailbox `{1,5,pos}`;
- observado em 30 s: mailbox consumida, estado `0->2`, **`+0x260=0`, raiz 0,
  fora da lista** - nenhum ator criado;
- def e mailbox RESTAURADOS (verificado), estado residual limpo novamente;
- conclusao: reproduz a T38 - a rota da mailbox atalha para estado 2 sem
  `+0x48` quando L2 ja esta residente. **Nao serve para carregar o PC00N.**

## 11. Proximo passo preparado: cave de chamada nativa

Para construir de verdade pela rota nativa (`FUN_800A4340 -> FUN_80072AC4`)
e preciso, numa sessao dedicada:

1. auditar os geradores `00-comum/ferramentas/caves_hooks/gerar_spawn_call_v*.py`
   e escolher um (nao usar `instalar_v3_e_spawn.py` nem `instalar_v4_completo.py`);
2. gerar a cave offline e verificar o binario com Capstone (branch, ABI, r3/r4);
3. injetar com backup das regioes (cave + patch `0x800F35E8`) e rollback validado;
4. com slot 5 livre e savestate de recuperacao disponivel, disparar a chamada
   `FUN_800A4340(5, &pos)` e observar `+0x260 0->1`, raiz, lista e estado;
5. restaurar def/estado ao final.

Requisitos: Dolphin com savestate de recuperacao, autorizacao de escrita por
etapa e contexto suficiente para o ciclo completo. Nenhuma cave foi gerada ou
instalada ate agora.
