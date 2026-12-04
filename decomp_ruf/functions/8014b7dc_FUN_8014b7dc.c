// ===== 8014b7dc FUN_8014b7dc =====

void FUN_8014b7dc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x170) + 1;
  if ((*(int *)(param_1 + 0x170) == 1) && (*(int *)(param_1 + 0x168) == 6)) {
    iVar1 = 0;
  }
  if (2 < iVar1) {
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x170) = iVar1;
  return;
}
