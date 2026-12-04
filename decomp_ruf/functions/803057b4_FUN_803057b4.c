// ===== 803057b4 FUN_803057b4 =====

undefined4 * FUN_803057b4(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8039d5c0;
    FUN_802f9794(param_1 + 7);
    FUN_802f94e4();
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
