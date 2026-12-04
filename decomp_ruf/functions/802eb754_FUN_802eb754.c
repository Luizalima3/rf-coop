// ===== 802eb754 FUN_802eb754 =====

undefined4 * FUN_802eb754(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8039cfd0;
    (*(code *)PTR_FUN_8039cfe8)();
    if (param_1[0x10] != 0) {
      FUN_8026d4a0(DAT_80571d40);
      param_1[0x10] = 0;
    }
    FUN_8025571c((int)(param_1 + 10),FUN_800fe97c,4,4);
    if (param_1 + 1 != (int *)0x0) {
      FUN_802dea2c(param_1 + 1,0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
