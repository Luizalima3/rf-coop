// ===== 802f86b4 thunk_FUN_802debd0 =====

int thunk_FUN_802debd0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_2;
  piVar1 = (int *)param_2[1];
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  *param_1 = *param_1 + -1;
  *param_2 = 0;
  param_2[1] = 0;
  return iVar2;
}
