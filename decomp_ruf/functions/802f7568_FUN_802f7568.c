// ===== 802f7568 FUN_802f7568 =====

int FUN_802f7568(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 4) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 4),0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
