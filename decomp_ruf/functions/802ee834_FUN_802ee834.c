// ===== 802ee834 FUN_802ee834 =====

int FUN_802ee834(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1 + *(int *)(iVar1 + 0x10);
}
