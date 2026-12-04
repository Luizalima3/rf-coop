// ===== 801d4bec FUN_801d4bec =====

void FUN_801d4bec(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  double dVar3;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
  local_18 = *pfVar1;
  local_14 = pfVar1[1];
  local_10 = pfVar1[2];
  FUN_802343a4(&local_18,pfVar2,&local_18);
  dVar3 = thunk_FUN_8025f2dc((double)local_18,(double)local_10);
  (**(code **)(*param_1 + 0x24))((double)(float)dVar3,param_1);
  return;
}
