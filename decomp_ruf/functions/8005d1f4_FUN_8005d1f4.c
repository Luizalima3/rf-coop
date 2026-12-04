// ===== 8005d1f4 FUN_8005d1f4 =====

bool FUN_8005d1f4(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_804863d8 + 0x70))();
  if (iVar1 != 0) {
    DAT_80571184 = 0;
  }
  return *(int *)(param_1 + 0x1c) != 0 || iVar1 != 0;
}
