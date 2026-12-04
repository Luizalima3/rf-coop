// ===== 80202704 FUN_80202704 =====

void FUN_80202704(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    iVar3 = 0;
    iVar2 = 0;
    for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xc); iVar1 = iVar1 + 1) {
      FUN_80004338((int)&DAT_80499330 + iVar3,*(int *)(*(int *)(param_1 + 0x2c) + iVar2) + 0xbc,4);
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + 4;
    }
    FUN_80255794(*(int *)(param_1 + 0x90),FUN_802027a8,FUN_80122258,0);
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return;
}
