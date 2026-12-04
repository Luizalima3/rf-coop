// ===== 80174ea8 FUN_80174ea8 =====

undefined4 FUN_80174ea8(int *param_1)

{
  float *pfVar1;
  double dVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (DAT_804863d8 != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_1c = *pfVar1;
    local_18 = pfVar1[1];
    local_14 = pfVar1[2];
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_28 = local_1c;
    local_24 = local_18;
    local_20 = local_14;
    FUN_802343a4(&local_28,pfVar1,&local_28);
    dVar2 = FUN_80234440(&local_28);
    if ((double)(FLOAT_80574f1c * (float)param_1[0x5c]) <= dVar2) {
      return 1;
    }
  }
  FUN_80175468();
  return 1;
}
