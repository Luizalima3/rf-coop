// ===== 8018c6d8 FUN_8018c6d8 =====

undefined4 FUN_8018c6d8(int param_1)

{
  int *piVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined *local_10;
  
  FUN_800c4b50(DAT_804863d8);
  piVar1 = DAT_804863d8;
  FUN_800693a8((int)DAT_804863d8,0,0);
  if (*(int *)(param_1 + 100) != 0x2e8) {
    FUN_8006c6c0(piVar1,*(int *)(param_1 + 100),(uint)*(byte *)(param_1 + 0x68),1,1);
    *(undefined4 *)(param_1 + 100) = 0x2e8;
    *(undefined1 *)(param_1 + 0x68) = 1;
  }
  FUN_8018d5ec(param_1,0);
  local_18 = DAT_8036fe78;
  local_14 = DAT_8036fe7c;
  local_10 = PTR_FUN_8036fe80;
  FUN_8018ca94(param_1,0,&local_18);
  return 1;
}
