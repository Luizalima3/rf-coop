// ===== 8018bf38 FUN_8018bf38 =====

undefined4 FUN_8018bf38(int param_1)

{
  int *piVar1;
  double dVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined *local_20;
  
  FUN_800c4b50(DAT_804863d8);
  dVar2 = FUN_8018cc50();
  FUN_8018ccb0((double)(float)(dVar2 * (double)*(float *)(param_1 + 0x58)),param_1);
  piVar1 = DAT_804863d8;
  if (DAT_804863d8 != (int *)0xfffffab4) {
    *(int *)(param_1 + 100) = DAT_804863d8[0x170];
    *(undefined1 *)(param_1 + 0x68) = *(undefined1 *)(DAT_804863d8 + 0x171);
  }
  FUN_800693a8((int)piVar1,0,0);
  FUN_8006c6c0(piVar1,0x23a,1,1,1);
  FUN_8018d5ec(param_1,1);
  local_28 = DAT_8036fe24;
  local_24 = DAT_8036fe28;
  local_20 = PTR_FUN_8036fe2c;
  FUN_8018ca94(param_1,0,&local_28);
  return 1;
}
