// ===== 8010ac30 FUN_8010ac30 =====

int FUN_8010ac30(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 8) != (int *)0x0) {
      FUN_8030571c((int *)(param_1 + 8));
    }
    if ((int *)(param_1 + 4) != (int *)0x0) {
      FUN_8030571c((int *)(param_1 + 4));
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
