# Investigação Comparativa — SMSCoop × Rune Factory Frontier

**Data:** 02/12/2026 · **Modo:** somente leitura · branch `main`, HEAD `86612a6`, working tree limpo.

---

## 1. Correspondência direta das operações

| SMSCoop (SMS) | Rune Factory Frontier | Endereço | Classificação |
|---|---|---|---|
| `new TMario()` | `FUN_800716F4` — aloca **33 objetos de uma vez** no boot | `0x800716F4` | CONFIRMADO |
| `mario->load(*stream)` | `FUN_8005854C` + `FUN_800622F8` — carrega recursos e cria o container visual | `0x8005854C`, `0x800622F8` | CONFIRMADO |
| `mViewObjList.push_back(mario)` | `FUN_8007B03C` — insere nó na lista ligada | `0x8007B03C` | CONFIRMADO |
| `mario->setGamePad(...)` | Não existe equivalente por ator; só o global `0x805711CC` | `0x805711CC` | CONFIRMADO (ausência) |
| `TMario_perform_coop` (hook da perform) | Cadeia `FUN_800938DC` → `FUN_800F35D4` → `FUN_8006454C` | `0x80093900`, `0x800F35E8` | CONFIRMADO (estrutura) |

### Diferença arquitetural decisiva

**CONFIRMADO:** em RFF o `new` equivalente **não é por evento**. `FUN_800716F4` cria os 33 objetos no boot, através de tabela de dispatch `PTR_LAB_803502d0` (`bctr` em `0x80071738`) e alocadores de heap `FUN_80040CD8`/`FUN_80040DB8`/`FUN_80094E80` com tamanho `0x164C` (ou `0xB34`). O ponteiro é gravado no pool por `stwx r25,r26,r27` em `0x800717C0`.

```asm
0x80071724: cmplwi r29, 0x20       # 33 iterações
0x80071730: lwzx   r3, r3, r27     # tabela de classes
0x80071738: bctr                  # dispatch por classe
0x80071764: li     r4, 0x164c     # tamanho do objeto
0x80071768: bl     0x80040db8     # alocador de heap
0x800717BC: bl     0x80066204     # construtor
0x800717C0: stwx   r25, r26, r27  # pool[i] = objeto
```

Portanto **não é necessário "criar" um objeto** — ele já existe em algum slot do pool. O problema é **carregar/inicializar/registrar** um slot secundário, não alocá-lo.

---

## 2. Equivalente a `TMario::load()` (CONFIRMADO)

`FUN_800622F8` (`0x800622F8`) executa a inicialização do container visual:

```asm
0x80062320: bl  FUN_8007DAD4      # registro da classe
0x80062350: bl  FUN_8007D13C      # recurso → ID em +0xA4
0x80062364: bl  FUN_8007D13C      # recurso → ID em +0xA8
0x80062384: bl  FUN_80058314      # carrega recurso 1
0x80062398: bl  FUN_80057FD8      # carrega recurso 2
0x800623AC: bl  FUN_8005854C      # aloca/cria objeto HXMB
0x800623B4: stw r3, 0x70(r31)     # <-- ator+0x70 = container
```

`FUN_8005854C` (`0x8005854C`) é o ponto de alocação do container:

```asm
0x80058588: bl  FUN_8003140C      # consulta tamanho da classe
0x800585B8: bl  FUN_80040DB8      # aloca (mesmo alocador do pool)
```

**CONFIRMADO:** o container é um objeto alocado em heap com um recurso HXMB (modelo/material), ligado ao ator por `+0x70`. A cadeia é equivalente a `load()`, embora os recursos sejam identificados por tabela de classes (`FUN_8007DAD4`/`FUN_8007D13C`), não por stream de arquivo.

---

## 3. Equivalente a `push_back()` (CONFIRMADO)

`FUN_8007B03C` (`0x8007B03C`) insere um nó na lista ligada:

```asm
0x8007B060: bl  FUN_8007AEDC      # aloca nó
0x8007B064: stw r31, 8(r3)        # nó->ator = r31
0x8007B074: stw r3, 0(r4)         # atualiza ponteiro "next"
0x8007B080: stw r3, 4(r30)        # atualiza cabeça/cauda
```

A cabeça da lista é `0x8046B7E4` (calculado de `lis -0x7fb9` + `addi -0x481c`, e confirmado por `0x80469948 + 0x1E9C`).

**CORREÇÃO:** documentos anteriores desta missão citavam `0x804B7E4`. O endereço correto é **`0x8046B7E4`**. Ambos os cálculos independentes convergem para o mesmo valor.

Complemento: `FUN_80031268` (`0x80031268`) cria o nó de cena via `FUN_80030F50`, e `FUN_80040040` grava o recurso e o id no nó (`stw r4,0x70(r3)` / `stw r5,0x74(r3)`).

**CONFIRMADO:** existe um mecanismo nativo equivalente ao `push_back()`. A questão é saber **quando** e **para qual slot** ele é chamado.

---

## 4. Onde a analogia com SMSCoop quebra

### 4.1 Ativação fixada em slot 0 / pool[0] (CONFIRMADO)

`FUN_800731EC` (`0x800731EC`):

```asm
0x80073204: li  r29, 0             # slot fixo 0
0x80073208: addi r30, r30, 0x63d8  # pool base 0x804863D8
0x8007326C: lwz r3, 0(r30)         # pool[0], não pool[slot]
0x80073288: bctrl                 # virtual +0x48
```

**CONFIRMADO por assembly.** Em SMSCoop, `perform` sempre recebe o objeto correto (`mario`) como parâmetro. Em RFF, a ativação usa um índice fixo — não há parâmetro de ator.

**HIPÓTESE:** `pool[0]` pode ser reatribuído dinamicamente antes da ativação; se for fixo, o mecanismo nativo não serve para slots secundários.

### 4.2 Controle global (CONFIRMADO)

SMSCoop faz `mario->setGamePad(app->mGamePads[i])` — associação **por objeto**. RFF usa `0x805711CC` como ponteiro global da struct de input ativa (`RefreshPlayerInputPointers` em `0x800A8474`), lido por UI, menus e herói.

**CONFIRMADO:** não existe campo de canal por ator identificado. **REFUTADO:** "ler 4 canais = 4 jogadores".

### 4.3 Global de contexto (CONFIRMADO)

SMSCoop ainda alterna `gpMarioOriginal` — problema semelhante ao RFF com `pool[0]` e `0x805711CC`. Isso valida a observação do usuário: mesmo com dois objetos, o jogo mantém dependências globais.

---

## 5. O que a referência SMSCoop muda na estratégia

| Estratégia anterior | Situação |
|---|---|
| "Chamar `FUN_800A4260` e pronto" | **REFUTADO** — ativação usa slot 0/pool[0] |
| "Copiar struct do Raguna para outro endereço" | **REFUTADO** — falhou em testes anteriores (recursos compartilhados) |
| **Nova: usar o objeto já existente em slot livre + carregar recursos nativamente + registrar nó + redirecionar contexto global** | **PROVÁVEL** — é o equivalente exato de SMSCoop |

A analogia correta com SMSCoop não é "criar novo objeto", mas:

1. **Selecionar** o objeto já alocado em slot livre (equivalente a `new`, que em RFF aconteceu no boot).
2. **Carregar** seus recursos via `FUN_8005854C`/`FUN_800622F8` (equivalente a `load()`).
3. **Registrar** o nó via `FUN_8007B03C`/`FUN_80031268` (equivalente a `push_back()`).
4. **Garantir** que a matriz em `ator+0x40` seja válida e copiada para a raiz por `FUN_80031520`.
5. **Redirecionar** o contexto global (`pool[0]`, `0x805711CC`) somente durante a atualização do segundo ator.

---

## 6. O que ainda é DESCONHECIDO

- Se `pool[0]` é dinamicamente reatribuído ao ator em criação.
- Qual slot livre tem recursos compatíveis com a classe Raguna (`FUN_8007DAE8` depende dos bytes em `0x8049AFE0 + slot*56 + 85/86`).
- Como descarregar/reutilizar um slot sem afetar o original (`FUN_80072AC4`, `FUN_800A4490`).
- Como associar o canal 1 sem alterar `0x805711CC` globalmente.

---

## 7. Conclusão

A arquitetura do RFF **é compatível** com a abordagem SMSCoop: existem objeto próprio, carga de recursos própria, registro em lista e atualização por entidade. A diferença é que o "new" é feito em lote no boot e a ativação parece fixada em `pool[0]`.

**Veredito: PROVÁVEL que seja viável; o bloqueio é de redirecionamento de contexto, não de ausência de estrutura.**

Nada foi modificado. Nenhum hook, injeção, escrita ou teste dinâmico foi executado.
