// ===== 8008c318 FUN_8008c318 =====

bool FUN_8008c318(int param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_18 = *pfVar1;
  local_14 = pfVar1[1];
  local_10 = pfVar1[2];
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x30))();
  local_24 = *pfVar1;
  local_14 = local_14 + FLOAT_80572958;
  local_20 = pfVar1[1] + FLOAT_80572958;
  local_1c = pfVar1[2];
  iVar2 = FUN_80088d34(param_1 + *(int *)(param_1 + 0x4150) * 0x4150,&local_24,&local_18,&local_28);
  if (iVar2 != 0) {
    DAT_80571164 = local_28;
  }
  return iVar2 != 0;
}
