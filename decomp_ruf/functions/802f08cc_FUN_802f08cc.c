// ===== 802f08cc FUN_802f08cc =====

undefined4 * FUN_802f08cc(void)

{
  if (DAT_80571d70 == '\0') {
    FUN_802f03ac(&DAT_80548270);
    FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
    DAT_80571d70 = '\x01';
  }
  return &DAT_80548270;
}
