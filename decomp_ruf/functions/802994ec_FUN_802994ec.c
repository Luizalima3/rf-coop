// ===== 802994ec FUN_802994ec =====

void FUN_802994ec(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (DAT_8053debc < 4) {
    if (param_1 == 0) {
      uVar2 = 4;
      (&DAT_8053de44)[(uint)DAT_8053debc * 0x22] = 4;
    }
    else {
      uVar2 = 5;
    }
    uVar1 = (uint)DAT_8053debd;
    if ((uVar1 != 0x80) && (((&DAT_8053deb0)[uVar1 * 8] & 2) != 0)) {
      (*(code *)(&DAT_8053deac)[uVar1 * 2])
                (&DAT_8053d994 + (uint)DAT_8053debc * 0x11c,uVar2,0,param_1);
    }
    DAT_8053debc = 4;
  }
  return;
}
