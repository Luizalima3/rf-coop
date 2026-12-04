// ===== 802de0e8 FUN_802de0e8 =====

int FUN_802de0e8(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (DAT_80570f00 < 0) {
    DAT_80570f00 = FUN_8026f5f8(&DAT_80570f08,0);
    if (DAT_80570f00 < 0) {
      iVar1 = DAT_80570f00;
    }
  }
  return iVar1;
}
