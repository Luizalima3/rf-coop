// ===== 8025bbd4 FUN_8025bbd4 =====

uint FUN_8025bbd4(void)

{
  DAT_80570bf8 = DAT_80570bf8 * 0x41c64e6d + 0x3039;
  return DAT_80570bf8 >> 0x10 & 0x7fff;
}
