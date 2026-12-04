// ===== 80149f20 FUN_80149f20 =====

byte FUN_80149f20(int *param_1)

{
  return *(byte *)(DAT_805712f8 + *param_1 * 0xac + 0x38) >> 5 & 1;
}
