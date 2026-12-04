// ===== 802f74ec FUN_802f74ec =====

undefined4 * FUN_802f74ec(void)

{
  if (DAT_80571d90 == '\0') {
    DAT_805483b8 = 0;
    DAT_805483bc = 0;
    DAT_805483c0 = &DAT_805483c0;
    DAT_805483c4 = &DAT_805483c0;
    DAT_805483c8 = 0;
    DAT_805483cc = 0;
    FUN_802551b8(&DAT_805483b8,FUN_802f7568,(undefined4 *)&DAT_805483a8);
    DAT_80571d90 = '\x01';
  }
  return &DAT_805483b8;
}
