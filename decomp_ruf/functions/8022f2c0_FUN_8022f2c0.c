// ===== 8022f2c0 FUN_8022f2c0 =====

void FUN_8022f2c0(int param_1,int param_2)

{
  while( true ) {
    if (0 < *(int *)(param_1 + 0x2cc)) {
      return;
    }
    if (*(int *)(param_1 + 0x2d0) <= param_2) break;
    param_1 = FUN_8022f10c(param_1,param_2);
    if (param_1 == 0) {
      return;
    }
  }
  return;
}
