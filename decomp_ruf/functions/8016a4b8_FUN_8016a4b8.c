// ===== 8016a4b8 FUN_8016a4b8 =====

void FUN_8016a4b8(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  param_2[0x52] = param_2[0x52] | 0x4000000;
  FUN_800b516c((int)param_2);
  (**(code **)(*param_2 + 0x1a4))(param_2);
  FUN_800b2e68((int)param_2);
  iVar1 = (**(code **)(*param_2 + 0x140))(param_2);
  if ((iVar1 != 0) && (DAT_804863d8 != 0)) {
    FUN_8006d7cc(DAT_804863d8);
  }
  return;
}
