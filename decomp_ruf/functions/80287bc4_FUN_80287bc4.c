// ===== 80287bc4 FUN_80287bc4 =====

void FUN_80287bc4(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  
  iVar1 = FUN_80255a08();
  puVar3 = (undefined *)0x0;
  FUN_8022c2b0();
  puVar5 = &DAT_8050f224;
  iVar4 = 0;
  do {
    iVar2 = FUN_802592d8((int)puVar5,iVar1,6);
    if (iVar2 == 0) {
      puVar3 = &DAT_8050f1e4 + iVar4 * 0x60;
      break;
    }
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 0x60;
  } while (iVar4 < 10);
  if (puVar3 == (undefined *)0x0) {
    puVar3 = &DAT_8050f5e4;
    iVar4 = 0;
    do {
      iVar2 = FUN_802592d8((int)puVar3,iVar1,6);
      if (iVar2 == 0) break;
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0x60;
    } while (iVar4 < 6);
  }
  FUN_8022c2d8();
  FUN_80255a54();
  return;
}
