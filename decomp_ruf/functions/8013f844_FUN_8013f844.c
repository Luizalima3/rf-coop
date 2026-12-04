// ===== 8013f844 FUN_8013f844 =====

char FUN_8013f844(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = '\0';
  for (iVar4 = 0; iVar4 < DAT_805712b4; iVar4 = iVar4 + 1) {
    iVar2 = FUN_8013f718(iVar4);
    iVar3 = FUN_8013f438(iVar4);
    iVar2 = (**(code **)(*(int *)(iVar3 + 0xc) + 0x40))(iVar3,iVar2);
    if (iVar2 == 1) {
      cVar1 = cVar1 + '\x01';
    }
  }
  return cVar1;
}
