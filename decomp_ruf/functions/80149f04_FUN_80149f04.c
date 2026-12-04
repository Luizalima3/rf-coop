// ===== 80149f04 FUN_80149f04 =====

byte FUN_80149f04(int *param_1)

{
  return *(byte *)(DAT_805712f8 + *param_1 * 0xac + 0x38) >> 6 & 1;
}
