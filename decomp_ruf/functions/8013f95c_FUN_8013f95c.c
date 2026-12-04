// ===== 8013f95c FUN_8013f95c =====

void FUN_8013f95c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  for (iVar4 = 0; iVar4 < DAT_805712b4; iVar4 = iVar4 + 1) {
    iVar1 = FUN_8013f438(iVar4);
    uVar2 = (**(code **)(*(int *)(iVar1 + 0xc) + 8))(iVar1,iVar4);
    iVar1 = FUN_8014d8ac((uVar2 & 0xffff) + 2);
    if (iVar1 != 0) {
      iVar1 = FUN_8013f718(iVar4);
      iVar3 = FUN_8013f438(iVar4);
      iVar1 = (**(code **)(*(int *)(iVar3 + 0xc) + 0x3c))(iVar3,iVar1);
      if (iVar1 == 0) {
        iVar1 = FUN_8013f718(iVar4);
        iVar3 = FUN_8013f438(iVar4);
        iVar1 = (**(code **)(*(int *)(iVar3 + 0xc) + 0x40))(iVar3,iVar1);
        if (iVar1 == 0) {
          iVar1 = FUN_8013f718(iVar4);
          iVar3 = FUN_8013f438(iVar4);
          iVar1 = (**(code **)(*(int *)(iVar3 + 0xc) + 0x44))(iVar3,iVar1);
          if (iVar1 == 0) {
            iVar1 = FUN_8013f718(iVar4);
            iVar3 = FUN_8013f438(iVar4);
            (**(code **)(*(int *)(iVar3 + 0xc) + 0x18))(iVar3,iVar1);
          }
        }
      }
    }
  }
  return;
}
