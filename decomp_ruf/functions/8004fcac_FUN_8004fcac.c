// ===== 8004fcac FUN_8004fcac =====

int FUN_8004fcac(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 0xc) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 0xc),0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
