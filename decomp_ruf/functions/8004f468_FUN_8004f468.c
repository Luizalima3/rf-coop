// ===== 8004f468 FUN_8004f468 =====

void FUN_8004f468(void)

{
  int iVar1;
  int iVar2;
  double dVar3;
  
  iVar2 = 0;
  do {
    if ((iVar2 < 4) && (iVar1 = FUN_8004f428(iVar2), iVar1 == 1)) {
      dVar3 = FUN_8004eeec();
      if (DAT_803c6df0 != 0) {
        FUN_802f7250(dVar3,DAT_803c6df0,iVar2);
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}
