// ===== 80081094 FUN_80081094 =====

uint FUN_80081094(void)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_80492823 + (uint)DAT_80492822 * 6 + 1 & 0xff;
  if (4 < DAT_80492824) {
    return uVar1;
  }
  if (uVar1 < 2) {
    return 0x1e;
  }
  return uVar1 - 1;
}
