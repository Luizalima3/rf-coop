// ===== 8017424c FUN_8017424c =====

undefined4 FUN_8017424c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 == 1) {
    if (DAT_804863d8[0x44] != 0) {
      uVar2 = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    (**(code **)(*DAT_804863d8 + 0x54))((double)FLOAT_80574ea0,DAT_804863d8,0x60,0,1);
    uVar2 = 1;
    *(undefined4 *)(param_1 + 0x4c) = 1;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return uVar2;
}
