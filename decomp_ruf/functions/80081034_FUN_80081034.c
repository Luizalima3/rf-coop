// ===== 80081034 FUN_80081034 =====

uint FUN_80081034(void)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_80492821;
  bVar1 = DAT_80492823 + DAT_80492822 * '\x06' + 1;
  if ((1 < bVar1) && (bVar1 < 0x1f)) {
    return uVar2;
  }
  if (bVar1 != 1) {
    return uVar2;
  }
  if (4 < DAT_80492824) {
    return uVar2;
  }
  if (uVar2 == 0) {
    return 3;
  }
  return uVar2 - 1;
}
