// ===== 802f8208 FUN_802f8208 =====

void FUN_802f8208(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa4) + param_2;
  *(int *)(param_1 + 0xa4) = iVar1;
  if (*(int *)(param_1 + 0xa8) < iVar1) {
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa8);
    return;
  }
  return;
}
