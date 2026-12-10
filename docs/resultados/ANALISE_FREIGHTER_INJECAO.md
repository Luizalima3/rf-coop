# ANÁLISE FREIGHTER + INJEÇÃO DE CÓDIGO NO DOL

## RF-Coop · 09/12/2026 · READ-ONLY

## O que é o Freighter

Ferramenta de build/patch de DOL usada pela cena de mods de GameCube/Wii (origem: projeto de "custom cloth/scene mods" do Wind Waker, adotada pelo ww-multiplayer). Função: dado um ELF compilado com devkitPPC, encontra/gerencia **caves** no DOL e produz o binário patcheado + mapa de símbolos. *(HIPÓTESE de detalhes internos — baseada nos docs do ww-multiplayer; não instalada aqui.)*

## Pipeline real (ww-multiplayer) — passo a passo

1. **Escrita do módulo C** — funções com atributos de seção próprias (`__attribute__((section(".cave")))`) para o linker agrupar.
2. **Linker script** — posiciona a seção no endereço da cave (ex.: `0x80408000`), garante alinhamento 4 e entry point.
3. **`powerpc-eabi-gcc` + `-nostdlib -mcpu=750 -mhard-float`** → ELF.
4. **`powerpc-eabi-objcopy -O binary`** → binário cru (código posicionável).
5. **Freighter/build.py** — lê o DOL original, localiza a cave, cola o binário, gera o DOL modificado + **arquivo de mapa** (símbolo→endereço).
6. **Hooks:** substituição de 4 bytes por `b`/`bl` relativo — mesma fórmula que já usamos (`0x48000001 | delta`), com **validação dos bytes originais antes** e trampoline que executa a instrução original.
7. **JIT/iCache do Dolphin:** o problema de cache stale é resolvido com `icbi`/`isync` após escrita em RAM dinâmica, ou simplesmente patch **antes** do boot (DOL estático não sofre do problema). Nosso caso (patch em RAM pós-boot) precisa `icbi` — já documentado nos nossos docs JIT 06/12.
8. **Reversão:** manter cópia do DOL original + backup dos 4 bytes; Freighter permite rebuild limpo.

## Como os espaços (caves) são identificados

- Leitura dos headers do DOL (text/bss sizes) + procura de regiões não referenciadas entre seções e fim do TEXT0/1.
- **Regra our-project:** ausência de XREF ≠ livre — valido dinamicamente com dumps antes de usar (mesma regra deles, conforme docs).

## Chamadas a funções originais

Duas formas usadas:

1. **Trampoline:** salvar instrução original em epílogo do módulo e `b` de volta (nosso padrão atual).
2. **Call direto por endereço:** `((void(*)(...))0x800XXXXX)(args)` — válido porque o módulo roda no mesmo espaço de endereços; usado intensivamente no ww-multiplayer para chamar `fopAcM_*` (spawn/attach de actors).

## Exemplo concreto (padrão do projeto, simplified)

```c
// module.c — compilado para cave 0x80408000
typedef void (*fn_t)(int, int);
#define ORIG_UPDATE ((fn_t)0x8006454C)

void my_hook(int actor, int frame) {
    // nossa lógica (ex.: aplicar comandos P2)
    apply_p2(actor);
    ORIG_UPDATE(actor, frame);      // trampoline direto
}
```

## Aplicação ao RF-Coop

| Etapa WW | Nosso equivalente | Status |
| --- | --- | --- |
| devkitPPC | a instalar | bloqueio |
| linker script p/ cave | ausente | a criar |
| build.py/Freighter | `inject_hook.py` parcial | ampliar |
| hooks validados | ✅ já fazemos | — |
| mapa de símbolos | ✅ Ghidra dump | — |

## Limitações

- Não transfira **endereços** do WW — motor/memória diferentes (usamos os nossos, já provados no dump).
- Freighter não é obrigatório: nosso `inject_hook.py` + objcopy cobrem o fluxo; Freighter só automatiza.
