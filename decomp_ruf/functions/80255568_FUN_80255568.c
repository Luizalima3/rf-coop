// ===== 80255568 FUN_80255568 =====

int * FUN_80255568(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    if (((uint)param_1[4] < (uint)param_1[2]) && (param_1[3] != 0)) {
      iVar1 = *param_1 + param_1[1] * param_1[4];
      while (param_1[4] != 0) {
        iVar1 = iVar1 - param_1[1];
        (*(code *)param_1[3])(iVar1,0xffffffff);
        param_1[4] = param_1[4] + -1;
      }
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
