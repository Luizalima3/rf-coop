// ===== 8013fd24 FUN_8013fd24 =====

void FUN_8013fd24(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_8013f718(param_1);
  iVar2 = FUN_8013f438(param_1);
  iVar1 = (**(code **)(*(int *)(iVar2 + 0xc) + 0x44))(iVar2,iVar1);
  if (iVar1 == 0) {
    iVar1 = FUN_8013f438(param_1);
    uVar3 = (**(code **)(*(int *)(iVar1 + 0xc) + 8))(iVar1,param_1);
    FUN_8014d92c((uVar3 & 0xffff) + 2);
  }
  iVar1 = FUN_8013f718(param_1);
  iVar2 = FUN_8013f438(param_1);
  (**(code **)(*(int *)(iVar2 + 0xc) + 0x24))(iVar2,iVar1);
  return;
}
