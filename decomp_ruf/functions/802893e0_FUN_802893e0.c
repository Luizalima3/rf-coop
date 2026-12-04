// ===== 802893e0 FUN_802893e0 =====

undefined4 FUN_802893e0(uint param_1)

{
  undefined4 uVar1;
  
  FUN_8022c2b0();
  if (param_1 < 0x10) {
    uVar1 = (&DAT_8050fe20)[param_1 & 0xff];
  }
  else {
    uVar1 = 0;
  }
  FUN_8022c2d8();
  return uVar1;
}
