// ===== 80230830 FUN_80230830 =====

uint FUN_80230830(uint param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  
  if (0xff < param_1) {
    return 0;
  }
  if ((param_1 < 0x80) || (0x9f < param_1)) {
    return param_1 & 0xff;
  }
  if ((0x151 < param_1) && (param_1 < 0x2123)) {
    puVar1 = &DAT_8037ab40;
    iVar2 = 0;
    iVar3 = 0x20;
    do {
      if (param_1 == *puVar1) {
        return iVar2 + 0x80U & 0xff;
      }
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}
