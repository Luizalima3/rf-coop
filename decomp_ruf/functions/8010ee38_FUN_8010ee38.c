// ===== 8010ee38 FUN_8010ee38 =====

ushort * FUN_8010ee38(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  
  puVar2 = (undefined4 *)FUN_8010ee30();
  iVar1 = puVar2[1];
  puVar3 = (ushort *)*puVar2;
  if (0 < iVar1) {
    do {
      if (*puVar3 == param_1) {
        return puVar3;
      }
      puVar3 = puVar3 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return (ushort *)0x0;
}
