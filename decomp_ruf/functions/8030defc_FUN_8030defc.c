// ===== 8030defc FUN_8030defc =====

int FUN_8030defc(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 0x10) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 0x10),0);
    }
    if ((int *)(param_1 + 4) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 4),0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
