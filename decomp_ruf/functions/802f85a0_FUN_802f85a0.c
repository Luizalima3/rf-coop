// ===== 802f85a0 FUN_802f85a0 =====

undefined4 * FUN_802f85a0(void)

{
  FUN_8022c2b0();
  if (DAT_80571d98 == '\0') {
    DAT_805483e4 = 0;
    DAT_805483e8 = &DAT_805483e8;
    DAT_805483ec = &DAT_805483e8;
    FUN_802551b8(&DAT_805483e4,FUN_802f8628,(undefined4 *)&DAT_805483d8);
    DAT_80571d98 = '\x01';
  }
  FUN_8022c2d8();
  return &DAT_805483e4;
}
