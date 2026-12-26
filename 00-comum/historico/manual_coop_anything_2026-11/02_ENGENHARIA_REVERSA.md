# 02 — Engenharia reversa (método)

Fonte principal: `playbook/reverse-engineering.md`, `playbook/methods.md`, `playbook/research.md`, `playbook/decomp-and-recomp.md` do clone. Todo endereço RFF citado vem dos documentos do nosso projeto, não do repositório externo.

## Ordem de ataque recomendada pelo repositório (FATO)

O `playbook/reverse-engineering.md` manda, nesta ordem:

1. **Procurar código-fonte primeiro.** SDKs liberados, scripts de jogo, projetos de descompilação (`zeldaret`, `ac-decomp`, `sm64`), reescritas de engine (OpenMW, KeeperFX, OpenJK, Arx Libertatis, reone, fallout2-ce). Isso muda tudo.
2. **Camada de scripts.** Muitas engines guardam lógica em scripts dentro de arquivos; vale escrever um leitor do formato e despejar os scripts em texto.
3. **Descompilar código nativo** com Ghidra/IDA e usar xrefs para achar quem lê e escreve cada variável.
4. **Mapear rede, save e carregamento de fase** antes de escrever netcode.
5. **Manter tudo no workspace**, com notas escritas durante o trabalho.

**Aplicação ao RFF (FATO):** não há símbolos no disco extraído (`header.bin`, `region.bin`, `sys/bi2.bin`, `sys/boot.bin`, `sys/fst.bin`, `sys/main.dol`), nem `.map`, `.sym`, `.elf`, `.rel`, `.arc`, `.arg`, `.rso`, `.lst`, `.nm`. O `.map` que existe é o *linker map do nosso mod*, não do jogo, e por isso não foi importado — a regra manda reportar e parar. Também não há decompilação pública do RFF (pesquisa em 29/11/2026 não encontrou resultados). Conclusão: seguimos a etapa 3 (Ghidra + deassemblagem) sem a vantagem da etapa 1.

## O que o repositório diz sobre descompilação

`playbook/decomp-and-recomp.md` e o write-up de Skyward Sword mostram o contraste:

- O `ss-coop` só conseguiu criar um segundo Link porque existe a decomp byte-a-byte `zeldaret/ss` (CC0). Com ela, os autores leram endereços, layouts de classe e funções **em vez de adivinhar**.
- O write-up diz explicitamente que a decomp "made this possible ... addresses, class layouts and functions could be read instead of guessed".
- `playbook/console-emulators.md` recomenda: se houver decomp que reconstrua o jogo byte a byte, crie seu próprio ator em um slot não usado; se não houver, limite-se a escrever memória.

**Para o RFF (FATO + HIPÓTESE):** começar uma decompilação própria é trabalho de meses. Portanto "criar um segundo Raguna com animação" não é uma tarefa de uma sessão; é um projeto paralelo. Isso não impede o marcador/boneco controlado, que o próprio playbook aceita.

## Técnicas concretas que usamos e onde aparecem no repositório

| Técnica | Onde no repositório | Como aparece no RFF |
|---|---|---|
| Identidade do jogo antes de seguir receita | `AGENTS.md`, regra 5 | RUFEMV, NTSC-U, Disco 1 Rev 0; `main.dol` com 3.803.104 bytes |
| Procurar string e seguir xref | `playbook/reverse-engineering.md` | String `Raguna` em `0x803541FC` com xref em `0x800AA9E8` |
| Encontrar tabelas de ponteiro de função | `playbook/reverse-engineering.md` | Tabela dos 33 construtores em `0x803502D0`; vtables `0x80363E80`, `0x803500D0`, `0x80351608`, `0x80378F60` |
| Seguir chamador único | `playbook/reverse-engineering.md` | `FUN_800716F4` tem um único chamador (`FUN_80071230`); `ReadAllControllerChannels` tem um único chamador (`FUN_8003CDC0`) |
| Ler assembly para confirmar decomp | `playbook/reverse-engineering.md` | Várias correções vieram de `lfs`/`stfs` e `cmplwi` lidos direto |
| Separar observado de deduzido | `AGENTS.md`, regra 4 | Tabela em `00-comum/historico/janela-b-estatica/achados_estaticos.md` com coluna "Confiança" |
| Parar na contradição | `AGENTS.md`, regra 6 | Medição da Janela A refutou `ator+0x1C/+0x20/+0x24` como posição; o registro foi corrigido |
| Watchpoint de escrita | `playbook/console-emulators.md` (Dolphin Memory Engine) | Usado para descobrir que `0x807B7FDC` é vértice de câmera, não posição |
| Breakpoint de leitura | `playbook/console-emulators.md` (Felk fork) | Usado em `0x803BFF84` e `0x803BFF58` para achar `FUN_800A86F0` e helpers de vetor |

## Descobertas estruturais do RFF que valem como método (FATO)

1. **Pool de atores é um array de ponteiros, não uma lista de structs.** Base `0x804863D8`, passo 4, 33 entradas (`0x804863D8 + i*4`, i = 0..32). Evidência: `FUN_80073584` compara `cmplwi r27,0x21` e avança `addi r30,r30,0x4`. A hipótese antiga de passo `0x1640` foi descartada: não existe `mulli`/`mullw` por `0x1640` em 791.006 instruções.
2. **Tabela paralela de estado.** Base `0x804866E4`, passo `0x34`, 33 entradas. `FUN_80073544` faz `mulli r5,r3,0x34`. O campo `+0x18` guarda 0/1/2 (0 = vazio, 1 = carregando, 2 = pronto).
3. **Tabela de construtores.** `0x803502D0`, 33 ponteiros; o único xref é a leitura em `0x80071730` dentro de `FUN_800716F4`. O slot 7 aponta para `0x80071b10`.
4. **Agrupamento por construtor final.** Slot 0 → `FUN_80066204`; slots 1..13 → `FUN_8013DB70`; slots 14..29 e 32 → `FUN_800934F4`; slots 30..31 → `FUN_802228B0`. Classificar cada slot como jogador/NPC/monstro sem símbolos é **HIPÓTESE**.
5. **IDs de recurso.** Tabela `0x803509A0`, passo 4; lida como 16 bits por `FUN_8007D13C`. Os pares de slots compartilham ID: slots 6 e 7 têm ID 3. Isso é fato sobre a tabela; a consequência para o Raguna é hipótese.
6. **Árvore de desenho.** `FUN_80031520` copia 0x30 bytes (matriz) e percorre filhos com contagem em `+0x34`, base em `+0x38`, passo em `+0x3C`; o chamador `bctrl` está em `0x80031878` dentro do despachante `FUN_800317E0`, que exige flags `0x3010` em `+0x34` da entidade.
7. **Ordem no frame.** Dentro de `FUN_8007091C`, a matriz é escrita antes de `FUN_800315C0` copiar para a raiz, e `FUN_800318A8`/`FUN_800317E0` (desenho) rodam depois. A ordem global entre `ReadAllControllerChannels` e essas funções é **HIPÓTESE**.
8. **A posição autoritativa não é a que parece.** `ator+0x4/+0x8/+0xC` é cache; `ator+0x84/+0x88/+0x8C` é a posição usada no desenho; `ator+0x174` (`0x804B9F14`) é a posição do jogador usada pelos nossos scripts; `0x807B7FDC` é saída de câmera/vértice transformado, não posição.

## Correções que mostram o valor de registrar a evidência

- **Direção do analógico:** `bl 0x8027A174` está em `0x80043540` (não em `0x80043544`); o retorno vai para `r25+0x104`. A identificação como `WPADProbe`-like vem da assinatura de 2 argumentos, das constantes `-1`/`-2`/`253` e do chamador interno de `KPADRead`. Continua sem símbolo oficial: **HIPÓTESE forte**.
- **Deslocamento de canal:** o patch Gecko `040432C8 3B600001` troca `li r27,0` por `li r27,1`, fazendo o jogo ler canais 1,2,3,4 em vez de 0,1,2,3. Está desligado (`0x3B600000`).
- **Endereço do canal 1:** `GetPlayerInputStruct(1)` = `0x803BFF2C + 0x954` = **`0x803C0880`**, não `0x803C0280`. Corrigido nos scripts.
- **Slot 7 não é "o número 7" em todo lugar:** em `FUN_80097798`, `FUN_800A74E4(-1,-1) == 7` é um índice de agenda que dispara descarga de slots 1..0x20; não é uma checagem do slot 7.
- **`0x8049912E` é o slot usado por `FUN_8013DF88`** via `FUN_800A4340`, escrito pelo setter ID `0x4B`. Nenhum sítio estático passa literal 7 a `FUN_800A4260`.

## Perguntas em aberto que dependem de medição (para a Janela A)

1. Quem escreve `ator+0x70` (a raiz da árvore) no Raguna? Watchpoint em `0x804B9F10` (ator BSS `0x804B9DA0`).
2. `FUN_80040040` é chamado com alguma entrada do pool? Ler `r3` no breakpoint.
3. `FUN_800A4260(8, float3)` carrega o slot 8 e ele chega a ser desenhado com vtable `0x80363E80`?
4. Os 12 callbacks em `+0x26C` são inicializados no slot 8?
5. Escrever `+0x290` (0x11/0x12) e `+0x254` no slot 8 gera animação independente?
6. Qual campo do ator associa controle a ator, já que `DAT_805711C8`/`DAT_805711CC` são globais e de jogador único?

**Nenhuma dessas perguntas foi respondida neste estudo estático.** Não inventar respostas.

[Voltar ao índice](00_INDICE.md) · [Próximo: co-op a partir de single-player](03_COOP_SINGLE_PLAYER.md)
