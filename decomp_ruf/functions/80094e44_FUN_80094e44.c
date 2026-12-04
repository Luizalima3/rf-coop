// ===== 80094e44 FUN_80094e44 =====

int FUN_80094e44(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  for (iVar2 = *(int *)(*(int *)(param_1 + 8) + 4); iVar2 != *(int *)(param_1 + 0xc);
      iVar2 = *(int *)(iVar2 + 4)) {
    if (iVar1 < *(int *)(iVar2 + 0xc)) {
      iVar1 = *(int *)(iVar2 + 0xc);
    }
  }
  return iVar1;
}
