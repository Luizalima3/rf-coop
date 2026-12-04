// ===== 8008f3c4 FUN_8008f3c4 =====

undefined4 FUN_8008f3c4(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = (uint)*(byte *)*param_1;
  if (uVar2 != 2) {
    if (uVar2 < 2) {
      if (uVar2 != 0) {
        uVar1 = param_1[0x23];
        if ((int)(uVar1 << 1 | uVar1 >> 0x1f) < 0) {
          uVar2 = countLeadingZeros(uVar2 - 2);
          param_1[0x23] = (uVar2 & 0x20) << 0x19 | uVar1 & 0xbfffffff;
        }
        uVar3 = 1;
        *(undefined1 *)*param_1 = 2;
      }
    }
    else if (uVar2 < 4) {
      uVar1 = param_1[0x23];
      if ((int)(uVar1 << 1 | uVar1 >> 0x1f) < 0) {
        uVar2 = countLeadingZeros(uVar2 - 4);
        param_1[0x23] = (uVar2 & 0x20) << 0x19 | uVar1 & 0xbfffffff;
      }
      uVar3 = 1;
      *(undefined1 *)*param_1 = 4;
    }
  }
  return uVar3;
}
