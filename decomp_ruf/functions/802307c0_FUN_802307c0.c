// ===== 802307c0 FUN_802307c0 =====

ushort * FUN_802307c0(ushort *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = (uint)*param_1;
  if (uVar2 != 0) {
    param_1 = param_1 + 1;
  }
  if ((0xd7ff < uVar2) && (uVar2 < 0xe000)) {
    if (0xdbff < uVar2) {
      return (ushort *)0x0;
    }
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    if ((uVar1 < 0xdc00) || (0xdfff < uVar1)) {
      return (ushort *)0x0;
    }
    uVar2 = ((uVar2 & 0x3ff) << 10 | uVar1 & 0x3ff) + 0x10000;
  }
  *param_2 = uVar2;
  return param_1;
}
