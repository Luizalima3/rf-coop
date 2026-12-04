// ===== 80094e18 FUN_80094e18 =====

int FUN_80094e18(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = *(int *)(*(int *)(param_1 + 8) + 4); iVar1 != *(int *)(param_1 + 0xc);
      iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
