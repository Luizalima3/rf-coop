// ===== 803067a4 FUN_803067a4 =====

void FUN_803067a4(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_80571dc0 != '\0') {
    iVar2 = FUN_802302b4();
    do {
      puVar4 = FUN_802f08cc();
      uVar1 = countLeadingZeros(puVar4[0x14]);
      if (uVar1 >> 5 != 0) {
        return;
      }
      iVar3 = FUN_802302b4();
    } while ((uint)(iVar3 - iVar2) / (DAT_800000f8 >> 2) == 0);
  }
  return;
}
