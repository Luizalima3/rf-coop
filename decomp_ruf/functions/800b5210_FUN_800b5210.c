// ===== 800b5210 FUN_800b5210 =====

undefined4 FUN_800b5210(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x15d8);
  if (piVar1 != (int *)0x0) {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[8]) {
      if (*piVar1 == param_2) {
        return 1;
      }
    }
  }
  return 0;
}
