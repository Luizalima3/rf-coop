// ===== 80043c20 GetPlayerInputStruct =====

/* Getter confirmado por Ghidra: retorna &DAT_803bff2c + jogador*0x255 (palavras) = 0x803BFF2C +
   jogador*0x954. Valido para jogador 0..3; fora disso retorna NULL. Cada estrutura de input tem
   0x10C bytes. Usado por RefreshPlayerInputPointers (800a8474) e por outras 10 funcoes. */

undefined4 * GetPlayerInputStruct(uint param_1)

{
  if ((int)param_1 < 0) {
    return (undefined4 *)0x0;
  }
  if (param_1 < 4) {
    return &DAT_803bff2c + param_1 * 0x255;
  }
  return (undefined4 *)0x0;
}
