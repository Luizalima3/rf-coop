// ===== 80306924 FUN_80306924 =====

int FUN_80306924(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 900) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 900),0);
    }
    if ((int *)(param_1 + 0x378) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 0x378),0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
