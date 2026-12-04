// ===== 8011c9f8 FUN_8011c9f8 =====

undefined4 * FUN_8011c9f8(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x269] = &DAT_80362910;
    FUN_8011ca88(param_1);
    FUN_802ed9f4((int)(param_1 + 0x34),-1);
    if (param_1 != (undefined4 *)0xffffffe8) {
      if (param_1 + 0xf != (int *)0x0) {
        FUN_802dea2c(param_1 + 0xf,0);
      }
      FUN_802eef60((int)(param_1 + 6),0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
