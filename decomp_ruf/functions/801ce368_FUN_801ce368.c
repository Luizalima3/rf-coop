// ===== 801ce368 FUN_801ce368 =====

void FUN_801ce368(int param_1,int param_2,int param_3,uint param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x324) + param_2 * 4);
  if (piVar1 == (int *)0x0) {
    return;
  }
  FUN_801d2a98(piVar1,param_1,param_3,param_4);
  return;
}
