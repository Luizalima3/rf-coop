// ===== 802156d0 FUN_802156d0 =====

int FUN_802156d0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if ((((*(int *)(param_1 + 1000) == 0) ||
       (piVar1 = *(int **)(*(int *)(param_1 + 1000) + param_2 * 4 + 0x10), piVar1 == (int *)0x0)) ||
      (param_3 < 0)) || (*piVar1 <= param_3)) {
    return 0;
  }
  return piVar1[param_3 + 1];
}
