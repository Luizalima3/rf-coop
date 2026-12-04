// ===== 80045b44 FUN_80045b44 =====

int FUN_80045b44(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x14);
  }
  *(int *)(param_1 + 0x14) = iVar1;
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x18);
  }
  *(int *)(param_1 + 0x18) = iVar1;
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    FUN_80045ad4(*(int **)(param_1 + 0x14),param_2);
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    FUN_80045b0c(*(int **)(param_1 + 0x18),param_2);
  }
  return param_1;
}
