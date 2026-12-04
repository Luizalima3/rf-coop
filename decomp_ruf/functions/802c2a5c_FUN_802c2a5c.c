// ===== 802c2a5c FUN_802c2a5c =====

int FUN_802c2a5c(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 0x24) != (int *)0x0) {
      FUN_802d79c0((int *)(param_1 + 0x24),0);
    }
    FUN_802d1e84(param_1,0);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
