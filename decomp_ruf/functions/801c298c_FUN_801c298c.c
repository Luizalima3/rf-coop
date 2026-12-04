// ===== 801c298c FUN_801c298c =====

undefined4 FUN_801c298c(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  double dVar4;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_18 = *pfVar2;
  local_14 = pfVar2[1];
  local_10 = pfVar2[2];
  FUN_802343a4(&local_18,pfVar1,&local_18);
  dVar4 = FUN_80234428(&local_18);
  if (dVar4 < (double)FLOAT_80575d1c) {
    dVar4 = FUN_80234428(&local_18);
    if (dVar4 < (double)FLOAT_80575d20) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}
