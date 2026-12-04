// ===== 80287c9c FUN_80287c9c =====

undefined * FUN_80287c9c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  
  puVar3 = (undefined *)0x0;
  FUN_8022c2b0();
  if (DAT_8050f7e9 == '\0') {
    puVar1 = &DAT_8050f100;
    iVar2 = 0;
    iVar4 = 10;
    do {
      if (*(char *)((int)puVar1 + 0x13d) == '\0') {
        FUN_80289ba4();
        puVar3 = &DAT_8050f1e4 + iVar2 * 0x60;
        break;
      }
      puVar1 = puVar1 + 0x18;
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else {
    puVar3 = (undefined *)*DAT_8050f118;
  }
  FUN_8022c2d8();
  return puVar3;
}
