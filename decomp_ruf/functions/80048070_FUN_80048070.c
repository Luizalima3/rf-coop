// ===== 80048070 FUN_80048070 =====

void FUN_80048070(void)

{
  if (DAT_80571054 != (int *)0x0) {
    FUN_8024b034((int)DAT_80571054);
    FUN_802434b8(DAT_80571054);
    DAT_80571054 = (int *)0x0;
  }
  if (DAT_80571058 != (int *)0x0) {
    FUN_8024b034((int)DAT_80571058);
    FUN_802434b8(DAT_80571058);
    DAT_80571058 = (int *)0x0;
  }
  return;
}
