// ===== 800d5520 FUN_800d5520 =====

void FUN_800d5520(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = -1;
  iVar3 = *(int *)(param_1 + 0x4b0) + param_2;
  *(int *)(param_1 + 0x4b0) = iVar3;
  if (0 < param_2) {
    iVar4 = 1;
  }
  iVar1 = FUN_800d56bc(param_1);
  iVar3 = FUN_800d55e4(iVar3,iVar1);
  iVar1 = 0;
  while ((iVar2 = FUN_800d56bc(param_1), iVar1 < iVar2 &&
         (*(int *)(param_1 + iVar3 * 4 + 0x480) == 0))) {
    iVar2 = FUN_800d56bc(param_1);
    iVar3 = FUN_800d55e4(iVar3 + iVar4,iVar2);
    iVar1 = iVar1 + 1;
  }
  *(int *)(param_1 + 0x4b0) = iVar3;
  return;
}
