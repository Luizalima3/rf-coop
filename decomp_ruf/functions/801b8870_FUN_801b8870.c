// ===== 801b8870 FUN_801b8870 =====

void FUN_801b8870(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 != 0) {
    iVar1 = FUN_801b8864(param_1);
    uVar2 = FUN_801b97a8(iVar3,iVar1);
    iVar3 = FUN_801b8864(param_1);
    FUN_80119ffc(iVar3,uVar2);
  }
  return;
}
