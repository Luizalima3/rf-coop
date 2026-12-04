// ===== 800ffa28 FUN_800ffa28 =====

int FUN_800ffa28(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 0x24) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 0x24),0);
    }
    FUN_802eef60(param_1,0);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
