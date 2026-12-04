// ===== 80164674 FUN_80164674 =====

void FUN_80164674(int param_1,int param_2)

{
  int *piVar1;
  
  *(int *)(param_1 + 8) = param_2;
  piVar1 = FUN_8010322c(param_2);
  *(int **)(param_1 + 0xc) = piVar1;
  return;
}
