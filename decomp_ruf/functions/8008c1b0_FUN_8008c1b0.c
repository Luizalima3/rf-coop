// ===== 8008c1b0 FUN_8008c1b0 =====

undefined4 FUN_8008c1b0(int param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  int local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_14 = *pfVar1;
  local_10 = pfVar1[1];
  local_c = pfVar1[2];
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x30))();
  local_20 = *pfVar1;
  local_10 = local_10 + FLOAT_80572958;
  local_1c = pfVar1[1] + FLOAT_80572958;
  local_18 = pfVar1[2];
  iVar2 = FUN_80088abc(param_1 + *(int *)(param_1 + 0x4150) * 0x4150,&local_20,&local_14,&local_24,
                       &local_28);
  if (((iVar2 == 0) || (local_28 == 1)) || (local_28 != 2)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
    DAT_80571158 = local_24;
  }
  return uVar3;
}
