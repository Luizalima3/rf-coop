// ===== 80052cb0 FUN_80052cb0 =====

void FUN_80052cb0(undefined *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = &DAT_803cba90;
  iVar2 = 0;
  iVar3 = 10;
  do {
    if (puVar1 == param_1) {
      (&DAT_803cc1cc)[iVar2 * 0x1d0] = 0;
      return;
    }
    puVar1 = puVar1 + 0x740;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}
