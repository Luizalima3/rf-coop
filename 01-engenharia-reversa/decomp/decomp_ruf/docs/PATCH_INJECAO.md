# Patch para injeção do segundo Raguna - Rune Factory Frontier NTSC-U

## Convenção de chamada
- FUN_800A4260(int slot, f32 *pos)   // r3=slot, r4=&pos
- Hook em 0x8003CE20 (1x por frame)

## Mailbox para controle
- Endereço: 0x80408220
- mb[0] = 1 quando deve spawnar
- mb[1] = slot (1-32, exceto 11, 24)
- mb[2..4] = posição X, Y, Z como floats (little-endian u32)
- mb[0] = 0 após processar

## Patch de injeção
- Endereço: 0x8003CE20
- Substituir: instrução original (4 bytes)
- Inserir: jump para nosso código

## Código binário compilado
- Tamanho: 288 bytes
- Endereço de base: 0x80408000

## Arquivos criados
- E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\build\mod.bin
- E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\src\main.c
- E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\symbols\NTSC-U.txt
- E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\symbols.h