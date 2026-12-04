// ===== 800c8b98 FUN_800c8b98 =====

void FUN_800c8b98(int param_1,int param_2,uint param_3)

{
  if (0x62 < param_3) {
    param_3 = 99;
  }
  *(char *)(param_1 + param_2 * 0x60 + 0x50) = (char)param_3;
  return;
}
