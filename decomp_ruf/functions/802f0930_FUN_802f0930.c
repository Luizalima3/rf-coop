// ===== 802f0930 FUN_802f0930 =====

int FUN_802f0930(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0xb4,FUN_802f0874,0xc,3);
    if ((int *)(param_1 + 8) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 8),0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
