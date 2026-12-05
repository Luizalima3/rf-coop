# Proposta de correcao do playbook (evidencia: Rune Factory Frontier)

Arquivo sugerido: `playbook/reverse-engineering.md`.

## Trecho a acrescentar

> **Structs de item podem imitar posições 3D.** Em Rune Factory Frontier, um
> endereço em BSS parecia uma struct de ator: três floats plausíveis
> `(-90, 45, 150)`, estáveis entre sessões, e escrever neles movia "algo".
> Seguindo os ponteiros da struct (UTF-16BE) descobriu-se que apontavam para
> nomes de armas (`Two-handed Sword 21`, `Spear`, `Lance`, `Halberd`) e
> descrições — era uma struct de item/drop, não um NPC.
>
> Regra: antes de aceitar um candidato a "segundo corpo", siga os ponteiros da
> struct e decodifique strings. Se apontarem para nomes de itens, descarte.
> Um marcador que se move não é um personagem: não tem animação nem interação.
> Não conte esse marcador como `players_visible: yes` no diretório.

## Por que isso importa

O playbook atual recomenda "escreva em cada candidato e veja qual o motor
relê". Isso encontrou nosso candidato, mas não provou que ele era um ator.
A checagem de ponteiros/strings é um passo extra que faltava.

## Evidência

- `0x804A8940` → ponteiros `0x9288E254`, `0x92882ED8`, `0x9288E27C`, ...
- Strings decodificadas: "Two-handed Sword 21", "Spear", "Lance", "Halberd",
  "Heavy Lance" e descrições de armas.
- Tentativas de achar um NPC real (vtable do jogador, varredura de vtables,
  nomes de NPC e ponteiros para eles, gerenciador de entidades) falharam.
