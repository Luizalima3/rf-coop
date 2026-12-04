// ===== 80149f3c FUN_80149f3c =====

byte FUN_80149f3c(int *param_1)

{
  return *(byte *)(DAT_805712f8 + *param_1 * 0xac + 0x38) >> 4 & 1;
}
