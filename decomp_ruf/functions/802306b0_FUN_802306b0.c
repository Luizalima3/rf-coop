// ===== 802306b0 FUN_802306b0 =====

byte * FUN_802306b0(byte *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  bVar1 = *param_1;
  uVar2 = (uint)bVar1;
  if (uVar2 != 0) {
    param_1 = param_1 + 1;
  }
  if ((bVar1 & 0x80) == 0) {
    iVar3 = 0;
    iVar4 = iVar3;
  }
  else if ((bVar1 & 0xe0) == 0xc0) {
    uVar2 = bVar1 & 0x1f;
    iVar3 = 1;
    iVar4 = iVar3;
  }
  else if ((bVar1 & 0xf0) == 0xe0) {
    uVar2 = bVar1 & 0xf;
    iVar3 = 2;
    iVar4 = iVar3;
  }
  else {
    if ((bVar1 & 0xf8) != 0xf0) {
      return (byte *)0x0;
    }
    uVar2 = bVar1 & 7;
    iVar3 = 3;
    iVar4 = iVar3;
  }
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    if ((bVar1 & 0xc0) != 0x80) {
      return (byte *)0x0;
    }
    uVar2 = uVar2 << 6 | bVar1 & 0x3f;
  }
  if (uVar2 < 0x80) {
    if (iVar4 != 0) {
      return (byte *)0x0;
    }
  }
  else if (uVar2 < 0x800) {
    if (iVar4 != 1) {
      return (byte *)0x0;
    }
  }
  else if ((uVar2 < 0x10000) && (iVar4 != 2)) {
    return (byte *)0x0;
  }
  if ((uVar2 < 0xd800) || (0xdfff < uVar2)) {
    *param_2 = uVar2;
    return param_1;
  }
  return (byte *)0x0;
}
