// ===== 80200e6c FUN_80200e6c =====

void FUN_80200e6c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xc); iVar1 = iVar1 + 1) {
    FUN_80004338((int)&DAT_80499240 + iVar3,*(int *)(*(int *)(param_1 + 0x2c) + iVar2) + 0xbc,4);
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + 4;
  }
  return;
}
