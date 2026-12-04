// ===== 802f475c FUN_802f475c =====

int * FUN_802f475c(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    if (param_1 + 6 != (int *)0x0) {
      FUN_802dea2c(param_1 + 6,0);
    }
    if (param_1 + 3 != (int *)0x0) {
      FUN_802dea2c(param_1 + 3,0);
    }
    if (param_1 != (int *)0x0) {
      FUN_802dea2c(param_1,0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
