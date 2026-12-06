# Rune Factory Frontier (2008)

| | |
|---|---|
| Engine | Nintendo Wii / RVL SDK (KPAD/WPAD), sem decomp público |
| Versions tested | NTSC-U RUFEMV, Disco 1 Rev 0; Dolphin 2609b |
| Projects | projeto local do owner (sem URL pública ainda) |
| QA level | automated |
| Last updated | 2026-11-29 |

## Where things stand

Não é possível jogar a história em co-op hoje. Duas instâncias do Dolphin
compartilham progresso (HP/RP/ouro/madeira/nível/atributos) e trocam a posição
do jogador por UDP, mas **não existe segundo personagem controlável**: o alvo
usado como "puppet" é uma struct de item, não um ator. O mod é externo (via
`dolphin-memory-engine`); a ISO não é modificada.

## Existing work

- Nenhum projeto encontrado em `cranebeaker/coop-anything` (busca na API de
  issues/PRs por "Rune Factory": 0 resultados, 2026-11-29).
- Nenhum decomp público encontrado para Rune Factory Frontier.
- Este trabalho: implementação local a partir do playbook do próprio repo.

## How the game works (for co-op)

- O jogo lê 4 canais KPAD por frame em `0x80043290`; `KPADRead` em `0x802BA63C`.
- Cada canal tem 16 `KPADStatus` em `0x803BF6E8 + n*0x954` e uma struct de
  input em `0x803BFF2C + n*0x954` (canal 1 = `0x803C0880`).
- Ator do jogador: base `0x804B9DA0`, posição X/Y/Z em `0x804B9F14`.
- `0x807B7FDC` é saída de câmera do renderizador, não posição autoritativa.
- Setter central de variáveis: `FUN_800A4914` com ~0x8B IDs; bloco em
  `0x804990xx`.
- Sem netcode. Sem decomp. Sem toolchain de REL configurada.

## What we changed

| Item | Root cause | Fix | Teste que prova |
|---|---|---|---|
| Canal 1 lido no endereço errado | `0x803C0280` estava errado | `0x803C0880` | leitura ao vivo: `dev_type` por canal |
| Posição lida da câmera | `0x807B7FDC` salta com a rotação | usar `0x804B9F14` | varredura diferencial: Z 43.48 → -5.55 ao andar |
| Sync aplicava pacotes atrasados | guest não checava `seq` | `ultimo_seq_aplicado` | inspeção do código + execução do QA |
| Falso "NPC" puppet | struct de item interpretada como posição | aviso no código e doc | ponteiros decodificados: nomes de armas |
| Sem teste automático | playtest humano | `teste_qa_coop.py` | duas fases, erro 0.0, tolerância 40 |

## QA

```
py 02-implementacao/C-dolphin/testes/teste_qa_coop.py --fase 5 --tolerancia 40
```

Sobe duas pontes UDP, injeta duas poses sintéticas distintas e verifica que o
alvo chega perto de cada uma. Última execução (2026-11-29): fase 1 erro 0.0,
fase 2 erro 0.0, separação 169.7 → **PASSOU**. Não há playtest humano como teste.

## How to play

Abrir dois Dolphins com pastas `-u` separadas, dar Play nos dois, rodar
`02-implementacao/C-dolphin/automacao/iniciar_coop.bat`. Ctrl+C encerra e restaura valores. Pacote sem ISO gerado
por `preparar_pacote.py`.

## Known issues

- Não há segundo personagem: o "puppet" é um marcador/struct de item.
- Sem animação, colisão, interação ou câmera para o segundo jogador.
- Sem sincronização de inimigos com dono único + epoch.
- Somente um Wiimote conectado no hardware de teste; ele fica no Dolphin 2.
- O repositório público do owner ainda contém histórico antigo com dados
  locais; precisa de force push antes de ser linkado.

## Next steps

- Etapa B: spawnar um ator real (REL customizado ou achar a rotina de criação
  de entidades). Sem decomp, verificar se há slot de ator nunca usado.
- Etapa D: dono único + epoch para inimigos; copiar resultados, não eventos.
- Publicar o código limpo e abrir PR draft neste repo com `up_for_adoption: true`.
