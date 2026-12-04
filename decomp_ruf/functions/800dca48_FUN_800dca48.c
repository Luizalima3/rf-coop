// ===== 800dca48 FUN_800dca48 =====

void FUN_800dca48(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    *(int *)(param_1 + 8) = param_2;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if ((int *)*piVar1 == (int *)0x0) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = param_2;
  return;
}
