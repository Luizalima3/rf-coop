// ===== 800a4500 FUN_800a4500 =====

undefined4 FUN_800a4500(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_80097da4();
  if (*(int *)(*(int *)(iVar1 + 0x4c) + 0x10) == 0) {
    if (param_1 == 0) {
      uVar2 = DAT_804863d8;
    }
    else {
      iVar1 = FUN_80074e90(param_1);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (&DAT_804863d8)[param_1];
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
