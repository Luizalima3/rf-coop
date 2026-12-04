// ===== 8028bebc FUN_8028bebc =====

void FUN_8028bebc(char param_1)

{
  DAT_80539bc0 = 0;
  DAT_80539bd0 = 0;
  DAT_80539bd1 = 0;
  DAT_80539bd2 = 0;
  DAT_80539bd3 = 0;
  DAT_80571b50 = 0;
  FUN_802b73e0();
  FUN_8028b7a8();
  DAT_80539be8 = 0;
  DAT_80539be9 = 5;
  DAT_80571b51 = 0;
  FUN_8028b784();
  if (DAT_80539be0 != (code *)0x0) {
    (*DAT_80539be0)(4,(int)param_1);
  }
  return;
}
