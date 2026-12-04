// ===== 801f4c50 FUN_801f4c50 =====

int FUN_801f4c50(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 0xf04) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 0xf04),0);
    }
    FUN_8025571c(param_1 + 0x3c4,FUN_801f3130,0xc,0xf0);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
