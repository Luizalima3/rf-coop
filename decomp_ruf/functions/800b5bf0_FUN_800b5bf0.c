// ===== 800b5bf0 FUN_800b5bf0 =====

void FUN_800b5bf0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_8049f178;
  puVar2 = &DAT_8049f150;
  iVar1 = 0;
  do {
    if ((code *)*puVar3 != (code *)0x0) {
      (*(code *)*puVar3)(*puVar2);
      *puVar3 = 0;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 10);
  FUN_800b5c78();
  return;
}
