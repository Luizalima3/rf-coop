// ===== 802465c8 FUN_802465c8 =====

int FUN_802465c8(void)

{
  int iVar1;
  
  if (DAT_80571908 == 0) {
    return 0;
  }
  iVar1 = DAT_8057190c * 0x38;
  DAT_8057190c = (DAT_8057190c + 1U) - ((DAT_8057190c + 1U) / DAT_80571910) * DAT_80571910;
  return DAT_80571914 + iVar1;
}
