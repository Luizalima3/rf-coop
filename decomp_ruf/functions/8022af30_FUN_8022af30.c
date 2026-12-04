// ===== 8022af30 FUN_8022af30 =====

uint FUN_8022af30(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 1) {
    if ((0x1f < param_2) && (param_2 < 0xe0)) {
      return (uint)*(ushort *)(&DAT_80379d08 + (param_2 - 0x20) * 2);
    }
    if ((0x889e < param_2) && (param_2 < 0x9873)) {
      uVar2 = param_2 & 0xff;
      bVar1 = false;
      if (((0x3f < uVar2) && (uVar2 < 0xfd)) && (uVar2 != 0x7f)) {
        bVar1 = true;
      }
      if (!bVar1) {
        return 0;
      }
      iVar3 = uVar2 - 0x40;
      if (0x3f < iVar3) {
        iVar3 = uVar2 - 0x41;
      }
      return ((param_2 >> 8 & 0xff) - 0x88) * 0xbc + iVar3 + 0x2be;
    }
    if ((0x813f < param_2) && (param_2 < 0x879e)) {
      uVar2 = param_2 & 0xff;
      bVar1 = false;
      if (((0x3f < uVar2) && (uVar2 < 0xfd)) && (uVar2 != 0x7f)) {
        bVar1 = true;
      }
      if (!bVar1) {
        return 0;
      }
      iVar3 = uVar2 - 0x40;
      if (0x3f < iVar3) {
        iVar3 = uVar2 - 0x41;
      }
      return (uint)*(ushort *)(&DAT_80379e88 + (((param_2 >> 8 & 0xff) - 0x81) * 0xbc + iVar3) * 2);
    }
  }
  else if ((0x20 < param_2) && (param_2 < 0x100)) {
    return param_2 - 0x20;
  }
  return 0;
}
