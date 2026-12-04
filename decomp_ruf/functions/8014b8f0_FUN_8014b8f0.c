// ===== 8014b8f0 FUN_8014b8f0 =====

void FUN_8014b8f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x168) + 1;
  if (8 < iVar1) {
    iVar1 = 7;
  }
  if (*(int *)(param_1 + 0x168) == iVar1) {
    return;
  }
  FUN_8014b494(param_1,iVar1);
  return;
}
