// ===== 8014b81c FUN_8014b81c =====

void FUN_8014b81c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x170) + 1;
  if (2 < iVar1) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0x170) = iVar1;
  return;
}
