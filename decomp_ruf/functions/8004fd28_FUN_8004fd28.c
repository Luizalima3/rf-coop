// ===== 8004fd28 FUN_8004fd28 =====

int FUN_8004fd28(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 0x370) != (int *)0x0) {
      FUN_8030571c((int *)(param_1 + 0x370));
    }
    FUN_8025571c(param_1 + 0x32c,FUN_8004f528,4,0x11);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
