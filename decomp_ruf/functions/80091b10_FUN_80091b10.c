// ===== 80091b10 FUN_80091b10 =====

undefined4 FUN_80091b10(int param_1,uint param_2)

{
  if (param_2 < 0x14) {
    return *(undefined4 *)(param_1 + param_2 * 4 + 0xbf8);
  }
  return 0;
}
