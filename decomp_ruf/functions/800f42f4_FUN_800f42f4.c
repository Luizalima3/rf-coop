// ===== 800f42f4 FUN_800f42f4 =====

uint FUN_800f42f4(int *param_1)

{
  int iVar1;
  uint uVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = param_1[0x12];
  if (iVar1 == 3) {
    if (*(int *)(param_1[0x11] + 0x120) != 0) {
      return 0;
    }
  }
  else if (2 < iVar1) {
    if (iVar1 == 5) {
      if ((*(int *)(DAT_804863d8 + 0x290) != 0) || (*(int *)(DAT_804863d8 + 0xa48) == 0)) {
        return 0;
      }
      iVar1 = *(int *)(*(int *)(DAT_804863d8 + 0xa48) + 0x74);
      if ((iVar1 < 0x1c4) || (0x1c7 < iVar1)) {
        return 0;
      }
    }
    else if ((iVar1 < 5) && (*(int *)(param_1[0x11] + 0x124) != 2)) {
      return 0;
    }
  }
  local_14 = FLOAT_80573b84;
  local_18 = FLOAT_80573b84;
  local_1c = FLOAT_80573b84;
  local_20 = FLOAT_80573b84;
  local_24 = FLOAT_80573b84;
  local_28 = FLOAT_80573b84;
  (**(code **)(*param_1 + 0x1c))(param_1,&local_1c,&local_28);
  (**(code **)(*param_1 + 0x20))(param_1,&local_28);
  uVar2 = FUN_800cfe68((int)(param_1 + 8),&local_1c,&local_28);
  return (-uVar2 | uVar2) >> 0x1f;
}
