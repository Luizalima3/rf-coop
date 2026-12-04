// ===== 800b2674 FUN_800b2674 =====

void FUN_800b2674(int *param_1)

{
  int iVar1;
  
  if (param_1[0x3a6] == 0) {
    param_1[0x3a6] = 1;
    FUN_800b3b64((int)param_1,1);
  }
  iVar1 = (**(code **)(*param_1 + 0x140))(param_1);
  if (iVar1 != 0) {
    if (DAT_804863d8 != 0) {
      FUN_8006d7cc(DAT_804863d8);
    }
    (**(code **)(*param_1 + 0x144))(param_1,0);
    FUN_800b2e68((int)param_1);
    DAT_80571140 = 0;
    uRam80571144 = 0x46;
  }
  return;
}
