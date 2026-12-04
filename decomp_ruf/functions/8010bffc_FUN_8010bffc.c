// ===== 8010bffc FUN_8010bffc =====

bool FUN_8010bffc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_800a7460();
  iVar2 = FUN_8010b96c(iVar2);
  iVar2 = FUN_800adf14(iVar2,0,3);
  iVar4 = 0;
  do {
    iVar3 = (*(code *)(&PTR_FUN_803616e8)[iVar2])();
    if ((iVar3 == 1) || (iVar3 == 2)) break;
    iVar4 = iVar4 + 1;
    iVar1 = iVar2 + 1 >> 0x1f;
    iVar2 = (iVar1 * 4 | (uint)((iVar2 + 1) * 0x40000000 + iVar1) >> 0x1e) - iVar1;
  } while (iVar4 < 4);
  if (iVar3 != 2) {
    iVar4 = iVar2 + 1 >> 0x1f;
    FUN_8010b974((iVar4 * 4 | (uint)((iVar2 + 1) * 0x40000000 + iVar4) >> 0x1e) - iVar4,-1);
  }
  return iVar3 != 2;
}
