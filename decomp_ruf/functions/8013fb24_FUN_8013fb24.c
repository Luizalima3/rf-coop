// ===== 8013fb24 FUN_8013fb24 =====

void FUN_8013fb24(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  for (iVar3 = 0; iVar3 < DAT_805712b4; iVar3 = iVar3 + 1) {
    iVar1 = FUN_8013f718(iVar3);
    iVar2 = FUN_8013f438(iVar3);
    iVar1 = (**(code **)(*(int *)(iVar2 + 0xc) + 0x3c))(iVar2,iVar1);
    if (iVar1 == 1) {
      iVar1 = FUN_8013f718(iVar3);
      iVar2 = FUN_8013f438(iVar3);
      (**(code **)(*(int *)(iVar2 + 0xc) + 0x20))(iVar2,iVar1);
    }
  }
  return;
}
