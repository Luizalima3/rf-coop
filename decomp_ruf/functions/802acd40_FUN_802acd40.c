// ===== 802acd40 FUN_802acd40 =====

undefined1 * FUN_802acd40(int param_1,uint param_2)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return (undefined1 *)0x0;
  }
  if (0x3d < param_2) {
    return (undefined1 *)0x0;
  }
  uVar1 = (uint)*(byte *)(param_1 + param_2 + 0x24);
  if (uVar1 == 0) {
    return (undefined1 *)0x0;
  }
  return &DAT_80541270 + (uVar1 - 1) * 0xa4;
}
