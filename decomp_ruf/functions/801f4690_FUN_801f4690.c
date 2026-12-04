// ===== 801f4690 FUN_801f4690 =====

int FUN_801f4690(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_80376a64;
    FUN_802deaf8((int *)(param_1 + 0x20));
    if ((int *)(param_1 + 0x20) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 0x20),0);
    }
    if (0 < param_2) {
      FUN_801f4aa4(param_1);
    }
  }
  return param_1;
}
