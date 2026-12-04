// ===== 80046600 FUN_80046600 =====

void FUN_80046600(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_803c1df0 == 0) {
    puVar2 = &DAT_803c1e40;
    iVar1 = 0;
    do {
      FUN_80048df4(puVar2);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 3;
    } while (iVar1 < 10);
  }
  iVar1 = 0;
  puVar2 = &DAT_803c1eb8;
  do {
    FUN_800492e4(puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 4;
  } while (iVar1 < 3);
  if (DAT_803c1de7 != '\0') {
    puVar2 = &DAT_803c1ee8;
    iVar1 = 0;
    do {
      FUN_800496d4(puVar2);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 3;
    } while (iVar1 < 6);
  }
  FUN_8022ca4c((undefined4 *)&DAT_803c26c0,&DAT_80571048,2);
  return;
}
