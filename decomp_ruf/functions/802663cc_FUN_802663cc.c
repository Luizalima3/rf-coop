// ===== 802663cc FUN_802663cc =====

undefined4 FUN_802663cc(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  FUN_802689dc();
  if (0 < DAT_80500d14) {
    FUN_8000449c(param_1,DAT_80500d18 * 0xc + -0x7faff2e4,0xc);
    DAT_80500d18 = DAT_80500d18 + 1;
    DAT_80500d14 = DAT_80500d14 + -1;
    if (DAT_80500d18 == 2) {
      DAT_80500d18 = 0;
    }
    uVar1 = 1;
  }
  FUN_802689d4();
  return uVar1;
}
