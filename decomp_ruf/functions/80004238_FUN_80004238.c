// ===== 80004238 FUN_80004238 =====

void FUN_80004238(void)

{
  undefined **ppuVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  for (ppuVar1 = &PTR_FUN_80006420; puVar2 = ppuVar1[2], puVar2 != (undefined *)0x0;
      ppuVar1 = ppuVar1 + 3) {
    puVar3 = ppuVar1[1];
    if (puVar3 != *ppuVar1) {
      FUN_80004338((uint)puVar3,(uint)*ppuVar1,(int)puVar2);
      FUN_80004304((uint)puVar3,(int)puVar2);
    }
  }
  for (ppuVar1 = &PTR_DAT_800064a4; ppuVar1[1] != (undefined *)0x0; ppuVar1 = ppuVar1 + 2) {
    FUN_8000443c((int)*ppuVar1,0,(uint)ppuVar1[1]);
  }
  return;
}
